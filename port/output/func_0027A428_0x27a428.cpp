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

// Function: func_0027A428
// Address: 0x27a428 - 0x27a4c8
void func_0027A428_0x27a428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027A428_0x27a428");
#endif

    switch (ctx->pc) {
        case 0x27a458u: goto label_27a458;
        case 0x27a470u: goto label_27a470;
        case 0x27a47cu: goto label_27a47c;
        case 0x27a488u: goto label_27a488;
        case 0x27a490u: goto label_27a490;
        case 0x27a498u: goto label_27a498;
        case 0x27a4a8u: goto label_27a4a8;
        default: break;
    }

    ctx->pc = 0x27a428u;

    // 0x27a428: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x27a428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x27a42c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27a42cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27a430: 0x8c431714  lw          $v1, 0x1714($v0)
    ctx->pc = 0x27a430u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A1714u));
    // 0x27a434: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27a434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27a438: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x27A438u;
    {
        const bool branch_taken_0x27a438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A438u;
        // 0x27a43c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a438) {
            ctx->pc = 0x27A460u;
            goto label_27a460;
        }
    }
    ctx->pc = 0x27A440u;
    // 0x27a440: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x27a440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x27a444: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27a444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27a448: 0xac621760  sw          $v0, 0x1760($v1)
    ctx->pc = 0x27a448u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A1760u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A1760u, _value); } while (0);
    // 0x27a44c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x27a44cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x27a450: 0xc0a4f10  jal         func_293C40
    ctx->pc = 0x27A450u;
    SET_GPR_U32(ctx, 31, 0x27A458u);
    ctx->pc = 0x27A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A450u;
    // 0x27a454: 0x8e041720  lw          $a0, 0x1720($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C40u, 0x27A450u, 0x27A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A458u;
label_27a458:
    // 0x27a458: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27A458u;
    {
        const bool branch_taken_0x27a458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A458u;
        // 0x27a45c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a458) {
            ctx->pc = 0x27A468u;
            goto label_27a468;
        }
    }
    ctx->pc = 0x27A460u;
label_27a460:
    // 0x27a460: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x27a460u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x27a464: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x27a464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_27a468:
    // 0x27a468: 0xc0a4f0c  jal         func_293C30
    ctx->pc = 0x27A468u;
    SET_GPR_U32(ctx, 31, 0x27A470u);
    ctx->pc = 0x27A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A468u;
    // 0x27a46c: 0x8c441728  lw          $a0, 0x1728($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C30u, 0x27A468u, 0x27A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A470u;
label_27a470:
    // 0x27a470: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x27a470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x27a474: 0xc0a4f0c  jal         func_293C30
    ctx->pc = 0x27A474u;
    SET_GPR_U32(ctx, 31, 0x27A47Cu);
    ctx->pc = 0x27A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A474u;
    // 0x27a478: 0x8c64172c  lw          $a0, 0x172C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5932)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C30u, 0x27A474u, 0x27A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A47Cu;
label_27a47c:
    // 0x27a47c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x27a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x27a480: 0xc0a4f0c  jal         func_293C30
    ctx->pc = 0x27A480u;
    SET_GPR_U32(ctx, 31, 0x27A488u);
    ctx->pc = 0x27A484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A480u;
    // 0x27a484: 0x8c641730  lw          $a0, 0x1730($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5936)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C30u, 0x27A480u, 0x27A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A488u;
label_27a488:
    // 0x27a488: 0xc0a4f0c  jal         func_293C30
    ctx->pc = 0x27A488u;
    SET_GPR_U32(ctx, 31, 0x27A490u);
    ctx->pc = 0x27A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A488u;
    // 0x27a48c: 0x8e041720  lw          $a0, 0x1720($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5920)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C30u, 0x27A488u, 0x27A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A490u;
label_27a490:
    // 0x27a490: 0xc0a648c  jal         func_299230
    ctx->pc = 0x27A490u;
    SET_GPR_U32(ctx, 31, 0x27A498u);
    ctx->pc = 0x299230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299230u, 0x27A490u, 0x27A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A498u;
label_27a498:
    // 0x27a498: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x27a498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x27a49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27a49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a4a0: 0xc0a5a12  jal         func_296848
    ctx->pc = 0x27A4A0u;
    SET_GPR_U32(ctx, 31, 0x27A4A8u);
    ctx->pc = 0x27A4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A4A0u;
    // 0x27a4a4: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x296848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296848u, 0x27A4A0u, 0x27A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A4A8u;
label_27a4a8:
    // 0x27a4a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27A4A8u;
    {
        const bool branch_taken_0x27a4a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4A8u;
        // 0x27a4ac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4a8) {
            ctx->pc = 0x27A4BCu;
            goto label_27a4bc;
        }
    }
    ctx->pc = 0x27A4B0u;
    // 0x27a4b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x27a4b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a4b4: 0x80a64a0  j           func_299280
    ctx->pc = 0x27A4B4u;
    ctx->pc = 0x27A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A4B4u;
    // 0x27a4b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299280u;
    func_00299280_0x299280(rdram, ctx, runtime); return;
    ctx->pc = 0x27A4BCu;
label_27a4bc:
    // 0x27a4bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x27a4bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27a4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x27A4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4C0u;
        // 0x27a4c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A4C8u;
}
