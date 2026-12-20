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

// Function: func_001BAF58
// Address: 0x1baf58 - 0x1bb000
void func_001BAF58_0x1baf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BAF58_0x1baf58");
#endif

    switch (ctx->pc) {
        case 0x1baf58u: goto label_1baf58;
        case 0x1baf5cu: goto label_1baf5c;
        case 0x1baf60u: goto label_1baf60;
        case 0x1baf64u: goto label_1baf64;
        case 0x1baf68u: goto label_1baf68;
        case 0x1baf6cu: goto label_1baf6c;
        case 0x1baf70u: goto label_1baf70;
        case 0x1baf74u: goto label_1baf74;
        case 0x1baf78u: goto label_1baf78;
        case 0x1baf7cu: goto label_1baf7c;
        case 0x1baf80u: goto label_1baf80;
        case 0x1baf84u: goto label_1baf84;
        case 0x1baf88u: goto label_1baf88;
        case 0x1baf8cu: goto label_1baf8c;
        case 0x1baf90u: goto label_1baf90;
        case 0x1baf94u: goto label_1baf94;
        case 0x1baf98u: goto label_1baf98;
        case 0x1baf9cu: goto label_1baf9c;
        case 0x1bafa0u: goto label_1bafa0;
        case 0x1bafa4u: goto label_1bafa4;
        case 0x1bafa8u: goto label_1bafa8;
        case 0x1bafacu: goto label_1bafac;
        case 0x1bafb0u: goto label_1bafb0;
        case 0x1bafb4u: goto label_1bafb4;
        case 0x1bafb8u: goto label_1bafb8;
        case 0x1bafbcu: goto label_1bafbc;
        case 0x1bafc0u: goto label_1bafc0;
        case 0x1bafc4u: goto label_1bafc4;
        case 0x1bafc8u: goto label_1bafc8;
        case 0x1bafccu: goto label_1bafcc;
        case 0x1bafd0u: goto label_1bafd0;
        case 0x1bafd4u: goto label_1bafd4;
        case 0x1bafd8u: goto label_1bafd8;
        case 0x1bafdcu: goto label_1bafdc;
        case 0x1bafe0u: goto label_1bafe0;
        case 0x1bafe4u: goto label_1bafe4;
        case 0x1bafe8u: goto label_1bafe8;
        case 0x1bafecu: goto label_1bafec;
        case 0x1baff0u: goto label_1baff0;
        case 0x1baff4u: goto label_1baff4;
        case 0x1baff8u: goto label_1baff8;
        case 0x1baffcu: goto label_1baffc;
        default: break;
    }

    ctx->pc = 0x1baf58u;

label_1baf58:
    // 0x1baf58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1baf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1baf5c:
    // 0x1baf5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1baf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1baf60:
    // 0x1baf60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1baf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1baf64:
    // 0x1baf64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1baf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1baf68:
    // 0x1baf68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1baf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1baf6c:
    // 0x1baf6c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1baf6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1baf70:
    // 0x1baf70: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1baf70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1baf74:
    // 0x1baf74: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x1baf74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_1baf78:
    // 0x1baf78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1baf78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1baf7c:
    // 0x1baf7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1baf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1baf80:
    // 0x1baf80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1baf80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1baf84:
    // 0x1baf84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1baf84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1baf88:
    // 0x1baf88: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1baf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1baf8c:
    // 0x1baf8c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1baf8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1baf90:
    // 0x1baf90: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1baf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1baf94:
    // 0x1baf94: 0x40f809  jalr        $v0
label_1baf98:
    if (ctx->pc == 0x1BAF98u) {
        ctx->pc = 0x1BAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF94u;
        // 0x1baf98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAF9Cu;
        goto label_1baf9c;
    }
    ctx->pc = 0x1BAF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BAF9Cu);
        ctx->pc = 0x1BAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF94u;
        // 0x1baf98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAF94u, 0x1BAF9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BAF9Cu;
label_1baf9c:
    // 0x1baf9c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1baf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1bafa0:
    // 0x1bafa0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1bafa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1bafa4:
    // 0x1bafa4: 0x8c441204  lw          $a0, 0x1204($v0)
    ctx->pc = 0x1bafa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4612)));
label_1bafa8:
    // 0x1bafa8: 0xc060aec  jal         func_182BB0
label_1bafac:
    if (ctx->pc == 0x1BAFACu) {
        ctx->pc = 0x1BAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFA8u;
        // 0x1bafac: 0x24a559b0  addiu       $a1, $a1, 0x59B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAFB0u;
        goto label_1bafb0;
    }
    ctx->pc = 0x1BAFA8u;
    SET_GPR_U32(ctx, 31, 0x1BAFB0u);
    ctx->pc = 0x1BAFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFA8u;
    // 0x1bafac: 0x24a559b0  addiu       $a1, $a1, 0x59B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BB0u, 0x1BAFA8u, 0x1BAFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFB0u;
label_1bafb0:
    // 0x1bafb0: 0xc08aeb8  jal         func_22BAE0
label_1bafb4:
    if (ctx->pc == 0x1BAFB4u) {
        ctx->pc = 0x1BAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFB0u;
        // 0x1bafb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAFB8u;
        goto label_1bafb8;
    }
    ctx->pc = 0x1BAFB0u;
    SET_GPR_U32(ctx, 31, 0x1BAFB8u);
    ctx->pc = 0x1BAFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFB0u;
    // 0x1bafb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BAE0u, 0x1BAFB0u, 0x1BAFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFB8u;
label_1bafb8:
    // 0x1bafb8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1bafb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1bafbc:
    // 0x1bafbc: 0x8c45cc58  lw          $a1, -0x33A8($v0)
    ctx->pc = 0x1bafbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954072)));
label_1bafc0:
    // 0x1bafc0: 0x52050005  beql        $s0, $a1, . + 4 + (0x5 << 2)
label_1bafc4:
    if (ctx->pc == 0x1BAFC4u) {
        ctx->pc = 0x1BAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFC0u;
        // 0x1bafc4: 0x8e23006c  lw          $v1, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAFC8u;
        goto label_1bafc8;
    }
    ctx->pc = 0x1BAFC0u;
    {
        const bool branch_taken_0x1bafc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bafc0) {
            ctx->pc = 0x1BAFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAFC0u;
            // 0x1bafc4: 0x8e23006c  lw          $v1, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAFD8u;
            goto label_1bafd8;
        }
    }
    ctx->pc = 0x1BAFC8u;
label_1bafc8:
    // 0x1bafc8: 0xc061d42  jal         func_187508
label_1bafcc:
    if (ctx->pc == 0x1BAFCCu) {
        ctx->pc = 0x1BAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFC8u;
        // 0x1bafcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAFD0u;
        goto label_1bafd0;
    }
    ctx->pc = 0x1BAFC8u;
    SET_GPR_U32(ctx, 31, 0x1BAFD0u);
    ctx->pc = 0x1BAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFC8u;
    // 0x1bafcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187508u, 0x1BAFC8u, 0x1BAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFD0u;
label_1bafd0:
    // 0x1bafd0: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x1bafd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_1bafd4:
    // 0x1bafd4: 0x0  nop
    ctx->pc = 0x1bafd4u;
    // NOP
label_1bafd8:
    // 0x1bafd8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1bafd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1bafdc:
    // 0x1bafdc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1bafdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1bafe0:
    // 0x1bafe0: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1bafe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1bafe4:
    // 0x1bafe4: 0x40f809  jalr        $v0
label_1bafe8:
    if (ctx->pc == 0x1BAFE8u) {
        ctx->pc = 0x1BAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFE4u;
        // 0x1bafe8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BAFECu;
        goto label_1bafec;
    }
    ctx->pc = 0x1BAFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BAFECu);
        ctx->pc = 0x1BAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFE4u;
        // 0x1bafe8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAFE4u, 0x1BAFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BAFECu;
label_1bafec:
    // 0x1bafec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bafecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1baff0:
    // 0x1baff0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1baff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1baff4:
    // 0x1baff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1baff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1baff8:
    // 0x1baff8: 0x3e00008  jr          $ra
label_1baffc:
    if (ctx->pc == 0x1BAFFCu) {
        ctx->pc = 0x1BAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFF8u;
        // 0x1baffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BB000u;
        goto label_fallthrough_0x1baff8;
    }
    ctx->pc = 0x1BAFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFF8u;
        // 0x1baffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1baff8:
    ctx->pc = 0x1BB000u;
}
