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

// Function: func_0019C528
// Address: 0x19c528 - 0x19c5a8
void func_0019C528_0x19c528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C528_0x19c528");
#endif

    switch (ctx->pc) {
        case 0x19c590u: goto label_19c590;
        default: break;
    }

    ctx->pc = 0x19c528u;

    // 0x19c528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c52c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19c52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19c530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c538: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x19c538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x19c53c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x19c53cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x19c540: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x19c540u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x19c544: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19c544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c548: 0x3c020780  lui         $v0, 0x780
    ctx->pc = 0x19c548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1920 << 16));
    // 0x19c54c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x19c54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x19c550: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x19c550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19c554: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19c554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19c558: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x19c558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x19c55c: 0x8c84cd58  lw          $a0, -0x32A8($a0)
    ctx->pc = 0x19c55cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19c560: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x19c560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x19c564: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x19c564u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x19c568: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x19c568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x19c56c: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x19c56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x19c570: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19c570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19c574: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19c574u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19c578: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x19c578u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x19c57c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x19c57cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x19c580: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x19c580u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x19c584: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x19c584u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x19c588: 0xc07616a  jal         func_1D85A8
    ctx->pc = 0x19C588u;
    SET_GPR_U32(ctx, 31, 0x19C590u);
    ctx->pc = 0x1D85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D85A8u, 0x19C588u, 0x19C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C590u;
label_19c590:
    // 0x19c590: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c594: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19c594u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c598: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C5A0u;
        // 0x19c5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C5A8u;
}
