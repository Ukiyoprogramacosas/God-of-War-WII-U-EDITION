#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_001C1A38
// Address: 0x1c1a38 - 0x1c1ac0
void func_001C1A38_0x1c1a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C1A38_0x1c1a38");
#endif

    ctx->pc = 0x1c1a38u;

    // 0x1c1a38: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c1a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1a3c: 0x8ca40060  lw          $a0, 0x60($a1)
    ctx->pc = 0x1c1a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1c1a40: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1c1a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1c1a44: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1A44u;
    {
        const bool branch_taken_0x1c1a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A44u;
        // 0x1c1a48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1a44) {
            ctx->pc = 0x1C1A78u;
            goto label_1c1a78;
        }
    }
    ctx->pc = 0x1C1A4Cu;
    // 0x1c1a4c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c1a50: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1c1a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x1c1a54: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c1a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c1a58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c1a5c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1c1a60: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c1a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c1a64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1a68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c1a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c1a6c: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1A6Cu;
    {
        const bool branch_taken_0x1c1a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c1a6c) {
            ctx->pc = 0x1C1A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1A6Cu;
            // 0x1c1a70: 0x8ca20064  lw          $v0, 0x64($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1A80u;
            goto label_1c1a80;
        }
    }
    ctx->pc = 0x1C1A74u;
    // 0x1c1a74: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x1c1a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c1a78:
    // 0x1c1a78: 0x8ca20064  lw          $v0, 0x64($a1)
    ctx->pc = 0x1c1a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
    // 0x1c1a7c: 0x0  nop
    ctx->pc = 0x1c1a7cu;
    // NOP
label_1c1a80:
    // 0x1c1a80: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x1c1a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x1c1a84: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c1a84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1a88: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1c1a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1a8c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1c1a8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1c1a90: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x1c1a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x1c1a94: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1c1a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1c1a98: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x1c1a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x1c1a9c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1c1a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c1aa0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c1aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c1aa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1aa8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1c1aa8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1c1aac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c1aacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c1ab0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1c1ab0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1c1ab4: 0xacc2037c  sw          $v0, 0x37C($a2)
    ctx->pc = 0x1c1ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 892), GPR_U32(ctx, 2));
    // 0x1c1ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1AB8u;
        // 0x1c1abc: 0xa4a4002a  sh          $a0, 0x2A($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 42), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1AC0u;
}
