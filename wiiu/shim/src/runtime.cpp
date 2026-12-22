#include "ps2_runtime.h"

uint32_t PS2Memory::eeTimerLoad(uint32_t address) noexcept {
    (void)address;
    return 0;
}

bool PS2Memory::eeTimerStore(uint32_t address, uint32_t value) noexcept {
    (void)address;
    (void)value;
    return false;
}

uint32_t PS2Memory::eeDmaLoad(uint32_t address) noexcept {
    (void)address;
    return 0;
}

bool PS2Memory::eeDmaStore(uint32_t address, uint32_t value) {
    (void)address;
    (void)value;
    return false;
}

void PS2Memory::gsDisplayStore(uint32_t address, uint64_t value) {
    (void)address;
    (void)value;
}

uint64_t PS2Memory::gsStatusLoad() {
    return 0;
}

bool PS2Runtime::dispatchGuestBranch(uint8_t *rdram, R5900Context *ctx, uint32_t targetPc,
                                     uint32_t sourcePc, uint32_t fallthroughPc,
                                     GuestBranchKind kind, const char *reason) {
    (void)rdram;
    (void)sourcePc;
    (void)fallthroughPc;
    (void)kind;
    (void)reason;
    ctx->pc = targetPc;
    return true;
}

void PS2Runtime::handleSyscall(uint8_t *rdram, R5900Context *ctx, uint32_t encodedSyscall) {
    (void)rdram;
    (void)ctx;
    (void)encodedSyscall;
}

void PS2Runtime::handleBreak(uint8_t *rdram, R5900Context *ctx, uint32_t code) {
    (void)rdram;
    (void)ctx;
    (void)code;
}

void PS2Runtime::handleBreak(uint8_t *rdram, R5900Context *ctx) {
    handleBreak(rdram, ctx, 0u);
}

void PS2Runtime::clearLLBit(R5900Context *ctx) {
    (void)ctx;
    llBit_ = false;
}

bool PS2Runtime::eeCheckpointDue(uint32_t cycles) noexcept {
    (void)cycles;
    return false;
}

void PS2Runtime::SignalException(R5900Context *ctx, PS2Exception exception) {
    (void)ctx;
    (void)exception;
}

uint32_t PS2Runtime::Load32(uint8_t *rdram, R5900Context *ctx, uint32_t address) {
    (void)ctx;
    return ps2_load_u32(rdram, address);
}

uint64_t PS2Runtime::Load64(uint8_t *rdram, R5900Context *ctx, uint32_t address) {
    (void)ctx;
    return ps2_load_u64(rdram, address);
}

Ps2Vec128 PS2Runtime::Load128(uint8_t *rdram, R5900Context *ctx, uint32_t address) {
    (void)ctx;
    return ps2_load_u128(rdram, address);
}

void PS2Runtime::Store32(uint8_t *rdram, R5900Context *ctx, uint32_t address, uint32_t value) {
    (void)ctx;
    ps2_store_u32(rdram, address, value);
}

void PS2Runtime::Store64(uint8_t *rdram, R5900Context *ctx, uint32_t address, uint64_t value) {
    (void)ctx;
    ps2_store_u64(rdram, address, value);
}

void PS2Runtime::Store128(uint8_t *rdram, R5900Context *ctx, uint32_t address, const Ps2Vec128 &value) {
    (void)ctx;
    ps2_store_u128(rdram, address, value);
}

void PS2Runtime::setFunctionTable(const RecompiledFunction *table, uint32_t base, uint32_t slotCount) {
    functionTable_ = table;
    functionTableBase_ = base;
    functionTableSlotCount_ = slotCount;
}

PS2Runtime::RecompiledFunction PS2Runtime::lookupFunction(uint32_t guestPc) const {
    if (!functionTable_) return nullptr;
    if (guestPc < functionTableBase_) return nullptr;
    const uint32_t index = (guestPc - functionTableBase_) >> 2;
    if (index >= functionTableSlotCount_) return nullptr;
    return functionTable_[index];
}

void PS2Runtime::run(uint8_t *rdram, R5900Context *ctx, uint32_t startPc) {
    ctx->pc = startPc;
}

void ps2PmulthExec(R5900Context *ctx, int rs, int rt, int rd) {
    const __m128i zero = _mm_setzero_si128();
    const __m128i a = rs ? ps2_vec_to_m128i(ctx->r[rs]) : zero;
    const __m128i b = rt ? ps2_vec_to_m128i(ctx->r[rt]) : zero;
    const __m128i lo16 = _mm_mullo_epi16(a, b);
    const __m128i hi16 = _mm_mulhi_epi16(a, b);
    uint32_t p[8];
    _mm_storeu_si128(reinterpret_cast<__m128i *>(p), _mm_unpacklo_epi16(lo16, hi16));
    _mm_storeu_si128(reinterpret_cast<__m128i *>(p + 4), _mm_unpackhi_epi16(lo16, hi16));
    ctx->lo = static_cast<uint64_t>(p[0]) | (static_cast<uint64_t>(p[1]) << 32);
    ctx->hi = static_cast<uint64_t>(p[2]) | (static_cast<uint64_t>(p[3]) << 32);
    ctx->lo1 = static_cast<uint64_t>(p[4]) | (static_cast<uint64_t>(p[5]) << 32);
    ctx->hi1 = static_cast<uint64_t>(p[6]) | (static_cast<uint64_t>(p[7]) << 32);
    if (rd)
        ctx->r[rd] = ps2_vec_from_m128i(_mm_set_epi32(static_cast<int>(p[6]), static_cast<int>(p[4]), static_cast<int>(p[2]), static_cast<int>(p[0])));
}
