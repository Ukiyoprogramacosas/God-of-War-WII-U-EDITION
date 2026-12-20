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

// Function: func_0019EFB8
// Address: 0x19efb8 - 0x19f040
void func_0019EFB8_0x19efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019EFB8_0x19efb8");
#endif

    switch (ctx->pc) {
        case 0x19efccu: goto label_19efcc;
        case 0x19efd4u: goto label_19efd4;
        case 0x19efecu: goto label_19efec;
        case 0x19eff4u: goto label_19eff4;
        case 0x19f00cu: goto label_19f00c;
        case 0x19f014u: goto label_19f014;
        case 0x19f02cu: goto label_19f02c;
        default: break;
    }

    ctx->pc = 0x19efb8u;

    // 0x19efb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19efbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19efc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19efc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19efc4: 0xc05d656  jal         func_175958
    ctx->pc = 0x19EFC4u;
    SET_GPR_U32(ctx, 31, 0x19EFCCu);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x19EFC4u, 0x19EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFCCu;
label_19efcc:
    // 0x19efcc: 0xc067684  jal         func_19DA10
    ctx->pc = 0x19EFCCu;
    SET_GPR_U32(ctx, 31, 0x19EFD4u);
    ctx->pc = 0x19EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFCCu;
    // 0x19efd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DA10u, 0x19EFCCu, 0x19EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFD4u;
label_19efd4:
    // 0x19efd4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19efd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x19efd8: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x19efd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x19efdc: 0x24a53d58  addiu       $a1, $a1, 0x3D58
    ctx->pc = 0x19efdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15704));
    // 0x19efe0: 0x24c6dd90  addiu       $a2, $a2, -0x2270
    ctx->pc = 0x19efe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958480));
    // 0x19efe4: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x19EFE4u;
    SET_GPR_U32(ctx, 31, 0x19EFECu);
    ctx->pc = 0x19EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFE4u;
    // 0x19efe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x19EFE4u, 0x19EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFECu;
label_19efec:
    // 0x19efec: 0xc067868  jal         func_19E1A0
    ctx->pc = 0x19EFECu;
    SET_GPR_U32(ctx, 31, 0x19EFF4u);
    ctx->pc = 0x19E1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E1A0u, 0x19EFECu, 0x19EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFF4u;
label_19eff4:
    // 0x19eff4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19eff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x19eff8: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x19eff8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x19effc: 0x24a53d70  addiu       $a1, $a1, 0x3D70
    ctx->pc = 0x19effcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15728));
    // 0x19f000: 0x24c6e7e8  addiu       $a2, $a2, -0x1818
    ctx->pc = 0x19f000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961128));
    // 0x19f004: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x19F004u;
    SET_GPR_U32(ctx, 31, 0x19F00Cu);
    ctx->pc = 0x19F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F004u;
    // 0x19f008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x19F004u, 0x19F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F00Cu;
label_19f00c:
    // 0x19f00c: 0xc067adc  jal         func_19EB70
    ctx->pc = 0x19F00Cu;
    SET_GPR_U32(ctx, 31, 0x19F014u);
    ctx->pc = 0x19EB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EB70u, 0x19F00Cu, 0x19F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F014u;
label_19f014:
    // 0x19f014: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19f014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x19f018: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x19f018u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x19f01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f020: 0x24a53d80  addiu       $a1, $a1, 0x3D80
    ctx->pc = 0x19f020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15744));
    // 0x19f024: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x19F024u;
    SET_GPR_U32(ctx, 31, 0x19F02Cu);
    ctx->pc = 0x19F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F024u;
    // 0x19f028: 0x24c6ec90  addiu       $a2, $a2, -0x1370 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x19F024u, 0x19F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F02Cu;
label_19f02c:
    // 0x19f02c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19f02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f034: 0x3e00008  jr          $ra
    ctx->pc = 0x19F034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F034u;
        // 0x19f038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F03Cu;
    // 0x19f03c: 0x0  nop
    ctx->pc = 0x19f03cu;
    // NOP
    ctx->pc = 0x19f040u;
}
