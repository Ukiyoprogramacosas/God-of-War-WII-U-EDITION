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

// Function: func_0019F718
// Address: 0x19f718 - 0x19f7b8
void func_0019F718_0x19f718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F718_0x19f718");
#endif

    switch (ctx->pc) {
        case 0x19f718u: goto label_19f718;
        case 0x19f71cu: goto label_19f71c;
        case 0x19f720u: goto label_19f720;
        case 0x19f724u: goto label_19f724;
        case 0x19f728u: goto label_19f728;
        case 0x19f72cu: goto label_19f72c;
        case 0x19f730u: goto label_19f730;
        case 0x19f734u: goto label_19f734;
        case 0x19f738u: goto label_19f738;
        case 0x19f73cu: goto label_19f73c;
        case 0x19f740u: goto label_19f740;
        case 0x19f744u: goto label_19f744;
        case 0x19f748u: goto label_19f748;
        case 0x19f74cu: goto label_19f74c;
        case 0x19f750u: goto label_19f750;
        case 0x19f754u: goto label_19f754;
        case 0x19f758u: goto label_19f758;
        case 0x19f75cu: goto label_19f75c;
        case 0x19f760u: goto label_19f760;
        case 0x19f764u: goto label_19f764;
        case 0x19f768u: goto label_19f768;
        case 0x19f76cu: goto label_19f76c;
        case 0x19f770u: goto label_19f770;
        case 0x19f774u: goto label_19f774;
        case 0x19f778u: goto label_19f778;
        case 0x19f77cu: goto label_19f77c;
        case 0x19f780u: goto label_19f780;
        case 0x19f784u: goto label_19f784;
        case 0x19f788u: goto label_19f788;
        case 0x19f78cu: goto label_19f78c;
        case 0x19f790u: goto label_19f790;
        case 0x19f794u: goto label_19f794;
        case 0x19f798u: goto label_19f798;
        case 0x19f79cu: goto label_19f79c;
        case 0x19f7a0u: goto label_19f7a0;
        case 0x19f7a4u: goto label_19f7a4;
        case 0x19f7a8u: goto label_19f7a8;
        case 0x19f7acu: goto label_19f7ac;
        case 0x19f7b0u: goto label_19f7b0;
        case 0x19f7b4u: goto label_19f7b4;
        default: break;
    }

    ctx->pc = 0x19f718u;

label_19f718:
    // 0x19f718: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19f71c:
    // 0x19f71c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f71cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_19f720:
    // 0x19f720: 0x8c42c9ec  lw          $v0, -0x3614($v0)
    ctx->pc = 0x19f720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953452)));
label_19f724:
    // 0x19f724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_19f728:
    // 0x19f728: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_19f72c:
    if (ctx->pc == 0x19F72Cu) {
        ctx->pc = 0x19F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F728u;
        // 0x19f72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F730u;
        goto label_19f730;
    }
    ctx->pc = 0x19F728u;
    {
        const bool branch_taken_0x19f728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F728u;
        // 0x19f72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f728) {
            ctx->pc = 0x19F7A8u;
            goto label_19f7a8;
        }
    }
    ctx->pc = 0x19F730u;
label_19f730:
    // 0x19f730: 0xc067da4  jal         func_19F690
label_19f734:
    if (ctx->pc == 0x19F734u) {
        ctx->pc = 0x19F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F730u;
        // 0x19f734: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F738u;
        goto label_19f738;
    }
    ctx->pc = 0x19F730u;
    SET_GPR_U32(ctx, 31, 0x19F738u);
    ctx->pc = 0x19F734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F730u;
    // 0x19f734: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x19F730u, 0x19F738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F738u;
label_19f738:
    // 0x19f738: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x19f738u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_19f73c:
    // 0x19f73c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x19f73cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_19f740:
    // 0x19f740: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19f740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19f744:
    // 0x19f744: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x19f744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_19f748:
    // 0x19f748: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19f748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f74c:
    // 0x19f74c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19f74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f750:
    // 0x19f750: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19f750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19f754:
    // 0x19f754: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x19f754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_19f758:
    // 0x19f758: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x19f758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19f75c:
    // 0x19f75c: 0x40f809  jalr        $v0
label_19f760:
    if (ctx->pc == 0x19F760u) {
        ctx->pc = 0x19F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F75Cu;
        // 0x19f760: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F764u;
        goto label_19f764;
    }
    ctx->pc = 0x19F75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19F764u);
        ctx->pc = 0x19F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F75Cu;
        // 0x19f760: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F75Cu, 0x19F764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F764u;
label_19f764:
    // 0x19f764: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19f764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_19f768:
    // 0x19f768: 0xc04c992  jal         func_132648
label_19f76c:
    if (ctx->pc == 0x19F76Cu) {
        ctx->pc = 0x19F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F768u;
        // 0x19f76c: 0x24843ee8  addiu       $a0, $a0, 0x3EE8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F770u;
        goto label_19f770;
    }
    ctx->pc = 0x19F768u;
    SET_GPR_U32(ctx, 31, 0x19F770u);
    ctx->pc = 0x19F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F768u;
    // 0x19f76c: 0x24843ee8  addiu       $a0, $a0, 0x3EE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x19F768u, 0x19F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F770u;
label_19f770:
    // 0x19f770: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19f770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19f774:
    // 0x19f774: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19f774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_19f778:
    // 0x19f778: 0xac62c9f0  sw          $v0, -0x3610($v1)
    ctx->pc = 0x19f778u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953456), GPR_U32(ctx, 2));
label_19f77c:
    // 0x19f77c: 0xc04c992  jal         func_132648
label_19f780:
    if (ctx->pc == 0x19F780u) {
        ctx->pc = 0x19F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F77Cu;
        // 0x19f780: 0x24843ef0  addiu       $a0, $a0, 0x3EF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F784u;
        goto label_19f784;
    }
    ctx->pc = 0x19F77Cu;
    SET_GPR_U32(ctx, 31, 0x19F784u);
    ctx->pc = 0x19F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F77Cu;
    // 0x19f780: 0x24843ef0  addiu       $a0, $a0, 0x3EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x19F77Cu, 0x19F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F784u;
label_19f784:
    // 0x19f784: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19f784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19f788:
    // 0x19f788: 0xac62c9f4  sw          $v0, -0x360C($v1)
    ctx->pc = 0x19f788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953460), GPR_U32(ctx, 2));
label_19f78c:
    // 0x19f78c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x19f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_19f790:
    // 0x19f790: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19f790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19f794:
    // 0x19f794: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x19f794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_19f798:
    // 0x19f798: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x19f798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_19f79c:
    // 0x19f79c: 0x40f809  jalr        $v0
label_19f7a0:
    if (ctx->pc == 0x19F7A0u) {
        ctx->pc = 0x19F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F79Cu;
        // 0x19f7a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F7A4u;
        goto label_19f7a4;
    }
    ctx->pc = 0x19F79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19F7A4u);
        ctx->pc = 0x19F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F79Cu;
        // 0x19f7a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F79Cu, 0x19F7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F7A4u;
label_19f7a4:
    // 0x19f7a4: 0x0  nop
    ctx->pc = 0x19f7a4u;
    // NOP
label_19f7a8:
    // 0x19f7a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19f7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19f7ac:
    // 0x19f7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f7b0:
    // 0x19f7b0: 0x3e00008  jr          $ra
label_19f7b4:
    if (ctx->pc == 0x19F7B4u) {
        ctx->pc = 0x19F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7B0u;
        // 0x19f7b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F7B8u;
        goto label_fallthrough_0x19f7b0;
    }
    ctx->pc = 0x19F7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7B0u;
        // 0x19f7b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19f7b0:
    ctx->pc = 0x19F7B8u;
}
