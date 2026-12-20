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

// Function: func_00246138
// Address: 0x246138 - 0x2461f8
void func_00246138_0x246138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246138_0x246138");
#endif

    switch (ctx->pc) {
        case 0x246168u: goto label_246168;
        case 0x246178u: goto label_246178;
        case 0x246188u: goto label_246188;
        case 0x2461e0u: goto label_2461e0;
        default: break;
    }

    ctx->pc = 0x246138u;

    // 0x246138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24613c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24613cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246140: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x246144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24614c: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x24614cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x246150: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x246150u;
    {
        const bool branch_taken_0x246150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x246154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246150u;
        // 0x246154: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246150) {
            ctx->pc = 0x246190u;
            goto label_246190;
        }
    }
    ctx->pc = 0x246158u;
    // 0x246158: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x246158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x24615c: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x24615cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x246160: 0xc04f824  jal         func_13E090
    ctx->pc = 0x246160u;
    SET_GPR_U32(ctx, 31, 0x246168u);
    ctx->pc = 0x246164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246160u;
    // 0x246164: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x246160u, 0x246168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246168u;
label_246168:
    // 0x246168: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x246168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24616c: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x24616cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x246170: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x246170u;
    SET_GPR_U32(ctx, 31, 0x246178u);
    ctx->pc = 0x246174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246170u;
    // 0x246174: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x246170u, 0x246178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246178u;
label_246178:
    // 0x246178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x246178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24617c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24617cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246180: 0xc087010  jal         func_21C040
    ctx->pc = 0x246180u;
    SET_GPR_U32(ctx, 31, 0x246188u);
    ctx->pc = 0x246184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246180u;
    // 0x246184: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C040u, 0x246180u, 0x246188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246188u;
label_246188:
    // 0x246188: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x246188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x24618c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x24618cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_246190:
    // 0x246190: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x246190u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x246194: 0x2442bb10  addiu       $v0, $v0, -0x44F0
    ctx->pc = 0x246194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949648));
    // 0x246198: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x246198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x24619c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24619Cu;
    {
        const bool branch_taken_0x24619c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24619Cu;
        // 0x2461a0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24619c) {
            ctx->pc = 0x2461E0u;
            goto label_2461e0;
        }
    }
    ctx->pc = 0x2461A4u;
    // 0x2461a4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2461a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2461a8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2461A8u;
    {
        const bool branch_taken_0x2461a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2461a8) {
            ctx->pc = 0x2461ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2461A8u;
            // 0x2461ac: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2461C4u;
            goto label_2461c4;
        }
    }
    ctx->pc = 0x2461B0u;
    // 0x2461b0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x2461b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2461b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2461b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2461b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2461B8u;
    {
        const bool branch_taken_0x2461b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2461BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2461B8u;
        // 0x2461bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2461b8) {
            ctx->pc = 0x2461E4u;
            goto label_2461e4;
        }
    }
    ctx->pc = 0x2461C0u;
    // 0x2461c0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2461c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_2461c4:
    // 0x2461c4: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x2461c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x2461c8: 0x2442bb48  addiu       $v0, $v0, -0x44B8
    ctx->pc = 0x2461c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949704));
    // 0x2461cc: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2461CCu;
    {
        const bool branch_taken_0x2461cc = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2461D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2461CCu;
        // 0x2461d0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2461cc) {
            ctx->pc = 0x2461E0u;
            goto label_2461e0;
        }
    }
    ctx->pc = 0x2461D4u;
    // 0x2461d4: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x2461d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2461d8: 0xc0870f8  jal         func_21C3E0
    ctx->pc = 0x2461D8u;
    SET_GPR_U32(ctx, 31, 0x2461E0u);
    ctx->pc = 0x2461DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2461D8u;
    // 0x2461dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C3E0u, 0x2461D8u, 0x2461E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2461E0u;
label_2461e0:
    // 0x2461e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2461e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2461e4:
    // 0x2461e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2461e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2461e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2461e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2461ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2461ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2461F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2461ECu;
        // 0x2461f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2461ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2461F4u;
    // 0x2461f4: 0x0  nop
    ctx->pc = 0x2461f4u;
    // NOP
    ctx->pc = 0x2461f8u;
}
