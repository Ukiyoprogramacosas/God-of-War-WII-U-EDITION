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

// Function: func_00167748
// Address: 0x167748 - 0x1677d0
void func_00167748_0x167748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00167748_0x167748");
#endif

    switch (ctx->pc) {
        case 0x167748u: goto label_167748;
        case 0x16774cu: goto label_16774c;
        case 0x167750u: goto label_167750;
        case 0x167754u: goto label_167754;
        case 0x167758u: goto label_167758;
        case 0x16775cu: goto label_16775c;
        case 0x167760u: goto label_167760;
        case 0x167764u: goto label_167764;
        case 0x167768u: goto label_167768;
        case 0x16776cu: goto label_16776c;
        case 0x167770u: goto label_167770;
        case 0x167774u: goto label_167774;
        case 0x167778u: goto label_167778;
        case 0x16777cu: goto label_16777c;
        case 0x167780u: goto label_167780;
        case 0x167784u: goto label_167784;
        case 0x167788u: goto label_167788;
        case 0x16778cu: goto label_16778c;
        case 0x167790u: goto label_167790;
        case 0x167794u: goto label_167794;
        case 0x167798u: goto label_167798;
        case 0x16779cu: goto label_16779c;
        case 0x1677a0u: goto label_1677a0;
        case 0x1677a4u: goto label_1677a4;
        case 0x1677a8u: goto label_1677a8;
        case 0x1677acu: goto label_1677ac;
        case 0x1677b0u: goto label_1677b0;
        case 0x1677b4u: goto label_1677b4;
        case 0x1677b8u: goto label_1677b8;
        case 0x1677bcu: goto label_1677bc;
        case 0x1677c0u: goto label_1677c0;
        case 0x1677c4u: goto label_1677c4;
        case 0x1677c8u: goto label_1677c8;
        case 0x1677ccu: goto label_1677cc;
        default: break;
    }

    ctx->pc = 0x167748u;

label_167748:
    // 0x167748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_16774c:
    // 0x16774c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16774cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_167750:
    // 0x167750: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x167750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_167754:
    // 0x167754: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_167758:
    // 0x167758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16775c:
    // 0x16775c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x16775cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_167760:
    // 0x167760: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x167760u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_167764:
    // 0x167764: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_167768:
    if (ctx->pc == 0x167768u) {
        ctx->pc = 0x167768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167764u;
        // 0x167768: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16776Cu;
        goto label_16776c;
    }
    ctx->pc = 0x167764u;
    {
        const bool branch_taken_0x167764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x167764) {
            ctx->pc = 0x167768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167764u;
            // 0x167768: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1677BCu;
            goto label_1677bc;
        }
    }
    ctx->pc = 0x16776Cu;
label_16776c:
    // 0x16776c: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x16776cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_167770:
    // 0x167770: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x167770u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_167774:
    // 0x167774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x167774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167778:
    // 0x167778: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x167778u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_16777c:
    // 0x16777c: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x16777cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_167780:
    // 0x167780: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x167780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_167784:
    // 0x167784: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_167788:
    if (ctx->pc == 0x167788u) {
        ctx->pc = 0x167788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167784u;
        // 0x167788: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16778Cu;
        goto label_16778c;
    }
    ctx->pc = 0x167784u;
    {
        const bool branch_taken_0x167784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167784u;
        // 0x167788: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167784) {
            ctx->pc = 0x1677B0u;
            goto label_1677b0;
        }
    }
    ctx->pc = 0x16778Cu;
label_16778c:
    // 0x16778c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x16778cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_167790:
    // 0x167790: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_167794:
    if (ctx->pc == 0x167794u) {
        ctx->pc = 0x167798u;
        goto label_167798;
    }
    ctx->pc = 0x167790u;
    {
        const bool branch_taken_0x167790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167790) {
            ctx->pc = 0x1677B0u;
            goto label_1677b0;
        }
    }
    ctx->pc = 0x167798u;
label_167798:
    // 0x167798: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x167798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_16779c:
    // 0x16779c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x16779cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1677a0:
    // 0x1677a0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1677a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1677a4:
    // 0x1677a4: 0x40f809  jalr        $v0
label_1677a8:
    if (ctx->pc == 0x1677A8u) {
        ctx->pc = 0x1677A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677A4u;
        // 0x1677a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677ACu;
        goto label_1677ac;
    }
    ctx->pc = 0x1677A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1677ACu);
        ctx->pc = 0x1677A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677A4u;
        // 0x1677a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1677A4u, 0x1677ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1677ACu;
label_1677ac:
    // 0x1677ac: 0x0  nop
    ctx->pc = 0x1677acu;
    // NOP
label_1677b0:
    // 0x1677b0: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
label_1677b4:
    if (ctx->pc == 0x1677B4u) {
        ctx->pc = 0x1677B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677B0u;
        // 0x1677b4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677B8u;
        goto label_1677b8;
    }
    ctx->pc = 0x1677B0u;
    {
        const bool branch_taken_0x1677b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1677B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677B0u;
        // 0x1677b4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677b0) {
            ctx->pc = 0x167770u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_167770;
        }
    }
    ctx->pc = 0x1677B8u;
label_1677b8:
    // 0x1677b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1677b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1677bc:
    // 0x1677bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1677bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1677c0:
    // 0x1677c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1677c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1677c4:
    // 0x1677c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1677c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1677c8:
    // 0x1677c8: 0x3e00008  jr          $ra
label_1677cc:
    if (ctx->pc == 0x1677CCu) {
        ctx->pc = 0x1677CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677C8u;
        // 0x1677cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677D0u;
        goto label_fallthrough_0x1677c8;
    }
    ctx->pc = 0x1677C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1677CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677C8u;
        // 0x1677cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1677C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1677c8:
    ctx->pc = 0x1677D0u;
}
