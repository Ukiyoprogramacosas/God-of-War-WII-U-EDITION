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

// Function: func_00209828
// Address: 0x209828 - 0x209890
void func_00209828_0x209828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209828_0x209828");
#endif

    switch (ctx->pc) {
        case 0x209884u: goto label_209884;
        default: break;
    }

    ctx->pc = 0x209828u;

    // 0x209828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x209828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20982c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20982cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209830: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x209830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x209834: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x209834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x209838: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x209838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x20983c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x20983cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x209840: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x209840u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x209844: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x209844u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x209848: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x209848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x20984c: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x20984cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x209850: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x209850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x209854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x209854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x209858: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x209858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x20985c: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x20985cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x209860: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x209860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x209864: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x209864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x209868: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x209868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20986c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x20986cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x209870: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x209870u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[1]);
    // 0x209874: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x209874u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x209878: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x209878u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[2]);
    // 0x20987c: 0xc082520  jal         func_209480
    ctx->pc = 0x20987Cu;
    SET_GPR_U32(ctx, 31, 0x209884u);
    ctx->pc = 0x209880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20987Cu;
    // 0x209880: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x209480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209480u, 0x20987Cu, 0x209884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209884u;
label_209884:
    // 0x209884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209888: 0x3e00008  jr          $ra
    ctx->pc = 0x209888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209888u;
        // 0x20988c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209890u;
}
