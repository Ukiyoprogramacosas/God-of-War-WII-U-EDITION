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

// Function: func_00236708
// Address: 0x236708 - 0x236790
void func_00236708_0x236708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236708_0x236708");
#endif

    switch (ctx->pc) {
        case 0x236730u: goto label_236730;
        case 0x236738u: goto label_236738;
        case 0x23674cu: goto label_23674c;
        case 0x236758u: goto label_236758;
        case 0x23676cu: goto label_23676c;
        case 0x236778u: goto label_236778;
        default: break;
    }

    ctx->pc = 0x236708u;

    // 0x236708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23670c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23670cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236710: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236714: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x236714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x236718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23671c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23671cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236724: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x236724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236728: 0xc05fed4  jal         func_17FB50
    ctx->pc = 0x236728u;
    SET_GPR_U32(ctx, 31, 0x236730u);
    ctx->pc = 0x23672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236728u;
    // 0x23672c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FB50u, 0x236728u, 0x236730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236730u;
label_236730:
    // 0x236730: 0xc05fc98  jal         func_17F260
    ctx->pc = 0x236730u;
    SET_GPR_U32(ctx, 31, 0x236738u);
    ctx->pc = 0x236734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236730u;
    // 0x236734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F260u, 0x236730u, 0x236738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236738u;
label_236738:
    // 0x236738: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x236738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23673c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23673Cu;
    {
        const bool branch_taken_0x23673c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23673c) {
            ctx->pc = 0x236740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23673Cu;
            // 0x236740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236750u;
            goto label_236750;
        }
    }
    ctx->pc = 0x236744u;
    // 0x236744: 0xc05fb4a  jal         func_17ED28
    ctx->pc = 0x236744u;
    SET_GPR_U32(ctx, 31, 0x23674Cu);
    ctx->pc = 0x236748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236744u;
    // 0x236748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ED28u, 0x236744u, 0x23674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23674Cu;
label_23674c:
    // 0x23674c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_236750:
    // 0x236750: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x236750u;
    SET_GPR_U32(ctx, 31, 0x236758u);
    ctx->pc = 0x236754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236750u;
    // 0x236754: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x236750u, 0x236758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236758u;
label_236758:
    // 0x236758: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x236758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23675c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x23675Cu;
    {
        const bool branch_taken_0x23675c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23675c) {
            ctx->pc = 0x236760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23675Cu;
            // 0x236760: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23677Cu;
            goto label_23677c;
        }
    }
    ctx->pc = 0x236764u;
    // 0x236764: 0xc05fa5e  jal         func_17E978
    ctx->pc = 0x236764u;
    SET_GPR_U32(ctx, 31, 0x23676Cu);
    ctx->pc = 0x17E978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E978u, 0x236764u, 0x23676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23676Cu;
label_23676c:
    // 0x23676c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23676cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236770: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236770u;
    SET_GPR_U32(ctx, 31, 0x236778u);
    ctx->pc = 0x236774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236770u;
    // 0x236774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236770u, 0x236778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236778u;
label_236778:
    // 0x236778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23677c:
    // 0x23677c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23677cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236784: 0x3e00008  jr          $ra
    ctx->pc = 0x236784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236784u;
        // 0x236788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23678Cu;
    // 0x23678c: 0x0  nop
    ctx->pc = 0x23678cu;
    // NOP
    ctx->pc = 0x236790u;
}
