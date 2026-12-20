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

// Function: func_00181130
// Address: 0x181130 - 0x1811a0
void func_00181130_0x181130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00181130_0x181130");
#endif

    switch (ctx->pc) {
        case 0x18115cu: goto label_18115c;
        case 0x181168u: goto label_181168;
        case 0x181174u: goto label_181174;
        case 0x181188u: goto label_181188;
        default: break;
    }

    ctx->pc = 0x181130u;

    // 0x181130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x181130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x181134: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x181134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x181138: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x181138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x18113c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x18113cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181140: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x181140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x181144: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18114c: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x18114cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x181150: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x181150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181154: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x181154u;
    SET_GPR_U32(ctx, 31, 0x18115Cu);
    ctx->pc = 0x181158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181154u;
    // 0x181158: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x181154u, 0x18115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18115Cu;
label_18115c:
    // 0x18115c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18115cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181160: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x181160u;
    SET_GPR_U32(ctx, 31, 0x181168u);
    ctx->pc = 0x181164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181160u;
    // 0x181164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x181160u, 0x181168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181168u;
label_181168:
    // 0x181168: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x181168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18116c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x18116Cu;
    SET_GPR_U32(ctx, 31, 0x181174u);
    ctx->pc = 0x181170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18116Cu;
    // 0x181170: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18116Cu, 0x181174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181174u;
label_181174:
    // 0x181174: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x181174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181178: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x181178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18117c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x18117cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x181180: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x181180u;
    SET_GPR_U32(ctx, 31, 0x181188u);
    ctx->pc = 0x181184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181180u;
    // 0x181184: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x181180u, 0x181188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181188u;
label_181188:
    // 0x181188: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x181188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18118c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18118cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181190: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x181190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181198: 0x3e00008  jr          $ra
    ctx->pc = 0x181198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181198u;
        // 0x18119c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1811A0u;
}
