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

// Function: func_00220B70
// Address: 0x220b70 - 0x220c20
void func_00220B70_0x220b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00220B70_0x220b70");
#endif

    switch (ctx->pc) {
        case 0x220b70u: goto label_220b70;
        case 0x220b74u: goto label_220b74;
        case 0x220b78u: goto label_220b78;
        case 0x220b7cu: goto label_220b7c;
        case 0x220b80u: goto label_220b80;
        case 0x220b84u: goto label_220b84;
        case 0x220b88u: goto label_220b88;
        case 0x220b8cu: goto label_220b8c;
        case 0x220b90u: goto label_220b90;
        case 0x220b94u: goto label_220b94;
        case 0x220b98u: goto label_220b98;
        case 0x220b9cu: goto label_220b9c;
        case 0x220ba0u: goto label_220ba0;
        case 0x220ba4u: goto label_220ba4;
        case 0x220ba8u: goto label_220ba8;
        case 0x220bacu: goto label_220bac;
        case 0x220bb0u: goto label_220bb0;
        case 0x220bb4u: goto label_220bb4;
        case 0x220bb8u: goto label_220bb8;
        case 0x220bbcu: goto label_220bbc;
        case 0x220bc0u: goto label_220bc0;
        case 0x220bc4u: goto label_220bc4;
        case 0x220bc8u: goto label_220bc8;
        case 0x220bccu: goto label_220bcc;
        case 0x220bd0u: goto label_220bd0;
        case 0x220bd4u: goto label_220bd4;
        case 0x220bd8u: goto label_220bd8;
        case 0x220bdcu: goto label_220bdc;
        case 0x220be0u: goto label_220be0;
        case 0x220be4u: goto label_220be4;
        case 0x220be8u: goto label_220be8;
        case 0x220becu: goto label_220bec;
        case 0x220bf0u: goto label_220bf0;
        case 0x220bf4u: goto label_220bf4;
        case 0x220bf8u: goto label_220bf8;
        case 0x220bfcu: goto label_220bfc;
        case 0x220c00u: goto label_220c00;
        case 0x220c04u: goto label_220c04;
        case 0x220c08u: goto label_220c08;
        case 0x220c0cu: goto label_220c0c;
        case 0x220c10u: goto label_220c10;
        case 0x220c14u: goto label_220c14;
        case 0x220c18u: goto label_220c18;
        case 0x220c1cu: goto label_220c1c;
        default: break;
    }

    ctx->pc = 0x220b70u;

label_220b70:
    // 0x220b70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x220b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_220b74:
    // 0x220b74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x220b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_220b78:
    // 0x220b78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x220b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_220b7c:
    // 0x220b7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x220b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_220b80:
    // 0x220b80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x220b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_220b84:
    // 0x220b84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x220b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_220b88:
    // 0x220b88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x220b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_220b8c:
    // 0x220b8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x220b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_220b90:
    // 0x220b90: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x220b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_220b94:
    // 0x220b94: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_220b98:
    if (ctx->pc == 0x220B98u) {
        ctx->pc = 0x220B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B94u;
        // 0x220b98: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220B9Cu;
        goto label_220b9c;
    }
    ctx->pc = 0x220B94u;
    {
        const bool branch_taken_0x220b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220B94u;
        // 0x220b98: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220b94) {
            ctx->pc = 0x220BF0u;
            goto label_220bf0;
        }
    }
    ctx->pc = 0x220B9Cu;
label_220b9c:
    // 0x220b9c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x220b9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_220ba0:
    // 0x220ba0: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x220ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_220ba4:
    // 0x220ba4: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x220ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_220ba8:
    // 0x220ba8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x220ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_220bac:
    // 0x220bac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x220bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_220bb0:
    // 0x220bb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x220bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_220bb4:
    // 0x220bb4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x220bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_220bb8:
    // 0x220bb8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x220bb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_220bbc:
    // 0x220bbc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x220bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_220bc0:
    // 0x220bc0: 0x40f809  jalr        $v0
label_220bc4:
    if (ctx->pc == 0x220BC4u) {
        ctx->pc = 0x220BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BC0u;
        // 0x220bc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220BC8u;
        goto label_220bc8;
    }
    ctx->pc = 0x220BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x220BC8u);
        ctx->pc = 0x220BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BC0u;
        // 0x220bc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220BC0u, 0x220BC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x220BC8u;
label_220bc8:
    // 0x220bc8: 0xc05e9c0  jal         func_17A700
label_220bcc:
    if (ctx->pc == 0x220BCCu) {
        ctx->pc = 0x220BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BC8u;
        // 0x220bcc: 0x8e44003c  lw          $a0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220BD0u;
        goto label_220bd0;
    }
    ctx->pc = 0x220BC8u;
    SET_GPR_U32(ctx, 31, 0x220BD0u);
    ctx->pc = 0x220BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220BC8u;
    // 0x220bcc: 0x8e44003c  lw          $a0, 0x3C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A700u, 0x220BC8u, 0x220BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220BD0u;
label_220bd0:
    // 0x220bd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x220bd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220bd4:
    // 0x220bd4: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x220bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_220bd8:
    // 0x220bd8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x220bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_220bdc:
    // 0x220bdc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x220bdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_220be0:
    // 0x220be0: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x220be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_220be4:
    // 0x220be4: 0x40f809  jalr        $v0
label_220be8:
    if (ctx->pc == 0x220BE8u) {
        ctx->pc = 0x220BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BE4u;
        // 0x220be8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220BECu;
        goto label_220bec;
    }
    ctx->pc = 0x220BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x220BECu);
        ctx->pc = 0x220BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BE4u;
        // 0x220be8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220BE4u, 0x220BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x220BECu;
label_220bec:
    // 0x220bec: 0x0  nop
    ctx->pc = 0x220becu;
    // NOP
label_220bf0:
    // 0x220bf0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_220bf4:
    if (ctx->pc == 0x220BF4u) {
        ctx->pc = 0x220BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BF0u;
        // 0x220bf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220BF8u;
        goto label_220bf8;
    }
    ctx->pc = 0x220BF0u;
    {
        const bool branch_taken_0x220bf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x220BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BF0u;
        // 0x220bf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220bf0) {
            ctx->pc = 0x220C00u;
            goto label_220c00;
        }
    }
    ctx->pc = 0x220BF8u;
label_220bf8:
    // 0x220bf8: 0xc05c294  jal         func_170A50
label_220bfc:
    if (ctx->pc == 0x220BFCu) {
        ctx->pc = 0x220BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220BF8u;
        // 0x220bfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220C00u;
        goto label_220c00;
    }
    ctx->pc = 0x220BF8u;
    SET_GPR_U32(ctx, 31, 0x220C00u);
    ctx->pc = 0x220BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220BF8u;
    // 0x220bfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x220BF8u, 0x220C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C00u;
label_220c00:
    // 0x220c00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x220c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_220c04:
    // 0x220c04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x220c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_220c08:
    // 0x220c08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x220c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_220c0c:
    // 0x220c0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x220c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_220c10:
    // 0x220c10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x220c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_220c14:
    // 0x220c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_220c18:
    // 0x220c18: 0x3e00008  jr          $ra
label_220c1c:
    if (ctx->pc == 0x220C1Cu) {
        ctx->pc = 0x220C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C18u;
        // 0x220c1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220C20u;
        goto label_fallthrough_0x220c18;
    }
    ctx->pc = 0x220C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C18u;
        // 0x220c1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x220c18:
    ctx->pc = 0x220C20u;
}
