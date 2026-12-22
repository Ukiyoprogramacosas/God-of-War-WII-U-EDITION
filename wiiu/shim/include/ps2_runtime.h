#pragma once

#include <cstdint>
#include <cstddef>
#include <array>
#include <cstring>
#include <string_view>

#include "ps2_runtime_macros.h"

enum PS2Exception : uint32_t {
    EXCEPTION_INTEGER_OVERFLOW = 0x0Cu,
    EXCEPTION_ADDRESS_ERROR_LOAD = 0x04u,
    EXCEPTION_ADDRESS_ERROR_STORE = 0x05u,
    EXCEPTION_SYSCALL = 0x08u,
    EXCEPTION_BREAKPOINT = 0x09u,
    EXCEPTION_RESERVED_INSTRUCTION = 0x0Au,
};

struct R5900Context {
    std::array<Ps2Vec128, 32> r{};
    std::array<Ps2Vec128, 32> vu0_vf{};
    Ps2Vec128 vu0_acc{};
    uint64_t hi = 0;
    uint64_t lo = 0;
    uint32_t pc = 0;
    uint32_t npc = 0;
    uint32_t branch_pc = 0;
    uint32_t in_delay_slot = 0;
    uint32_t fcr31 = 0;
    std::array<uint32_t, 32> f{};
    uint32_t hi1 = 0;
    uint32_t lo1 = 0;
    uint32_t sa = 0;
    uint32_t cop0_status = 0;
    uint32_t cop0_cause = 0;
    uint32_t cop0_epc = 0;
    uint32_t cop0_errorepc = 0;
    uint32_t cop0_count = 0;
    uint32_t cop0_compare = 0;
    uint32_t cop0_random = 0;
    uint32_t cop0_wired = 0;
    uint32_t cop0_taglo = 0;
    uint32_t vu0_status = 0;
    uint32_t vu0_q = 0;
    uint32_t vu0_fbrst = 0;
    uint32_t vu0_vpu_stat = 0;
    uint32_t f_acc = 0;
};

class PS2Memory {
public:
    static constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
    static constexpr uint32_t PS2_SCRATCHPAD_SIZE = 16u * 1024u;

    uint8_t *rdram() { return rdram_; }
    const uint8_t *rdram() const { return rdram_; }

    uint32_t eeTimerLoad(uint32_t address) noexcept;
    bool eeTimerStore(uint32_t address, uint32_t value) noexcept;
    uint32_t eeDmaLoad(uint32_t address) noexcept;
    bool eeDmaStore(uint32_t address, uint32_t value);
    void gsDisplayStore(uint32_t address, uint64_t value);
    uint64_t gsStatusLoad();

    void setRdram(uint8_t *ptr) { rdram_ = ptr; }

private:
    uint8_t *rdram_ = nullptr;
};

class PS2Runtime {
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);

    enum class GuestBranchKind : uint32_t {
        DirectCall = 0,
        IndirectCall = 1,
        Return = 2,
        IndirectJump = 3,
        DirectJump = 4,
    };

    explicit PS2Runtime(PS2Memory &memory) : memory_(memory) {}

    PS2Memory &memory() { return memory_; }
    const PS2Memory &memory() const { return memory_; }

    bool dispatchGuestBranch(uint8_t *rdram, R5900Context *ctx, uint32_t targetPc,
                             uint32_t sourcePc, uint32_t fallthroughPc,
                             GuestBranchKind kind, const char *reason);
    void handleSyscall(uint8_t *rdram, R5900Context *ctx, uint32_t encodedSyscall);
    void handleBreak(uint8_t *rdram, R5900Context *ctx, uint32_t code);
    void handleBreak(uint8_t *rdram, R5900Context *ctx);
    void clearLLBit(R5900Context *ctx);
    bool eeCheckpointDue(uint32_t cycles = 32u) noexcept;
    void SignalException(R5900Context *ctx, PS2Exception exception);

    uint32_t Load32(uint8_t *rdram, R5900Context *ctx, uint32_t address);
    uint64_t Load64(uint8_t *rdram, R5900Context *ctx, uint32_t address);
    Ps2Vec128 Load128(uint8_t *rdram, R5900Context *ctx, uint32_t address);
    void Store32(uint8_t *rdram, R5900Context *ctx, uint32_t address, uint32_t value);
    void Store64(uint8_t *rdram, R5900Context *ctx, uint32_t address, uint64_t value);
    void Store128(uint8_t *rdram, R5900Context *ctx, uint32_t address, const Ps2Vec128 &value);

    void setFunctionTable(const RecompiledFunction *table, uint32_t base, uint32_t slotCount);
    RecompiledFunction lookupFunction(uint32_t guestPc) const;
    void run(uint8_t *rdram, R5900Context *ctx, uint32_t startPc);

private:
    PS2Memory &memory_;
    const RecompiledFunction *functionTable_ = nullptr;
    uint32_t functionTableBase_ = 0;
    uint32_t functionTableSlotCount_ = 0;
    bool llBit_ = false;
};

void ps2PmulthExec(R5900Context *ctx, int rs, int rt, int rd);

extern const uint32_t g_ps2RecompiledFunctionTableBase;
extern const uint32_t g_ps2RecompiledFunctionTableEnd;
extern const uint32_t g_ps2RecompiledFunctionTableSlotCount;
extern PS2Runtime::RecompiledFunction g_ps2RecompiledFunctionTable[];
