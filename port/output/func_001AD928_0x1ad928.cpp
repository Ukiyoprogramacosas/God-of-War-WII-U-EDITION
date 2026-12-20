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

// Function: func_001AD928
// Address: 0x1ad928 - 0x1ad998
void func_001AD928_0x1ad928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AD928_0x1ad928");
#endif

    switch (ctx->pc) {
        case 0x1ad928u: goto label_1ad928;
        case 0x1ad92cu: goto label_1ad92c;
        case 0x1ad930u: goto label_1ad930;
        case 0x1ad934u: goto label_1ad934;
        case 0x1ad938u: goto label_1ad938;
        case 0x1ad93cu: goto label_1ad93c;
        case 0x1ad940u: goto label_1ad940;
        case 0x1ad944u: goto label_1ad944;
        case 0x1ad948u: goto label_1ad948;
        case 0x1ad94cu: goto label_1ad94c;
        case 0x1ad950u: goto label_1ad950;
        case 0x1ad954u: goto label_1ad954;
        case 0x1ad958u: goto label_1ad958;
        case 0x1ad95cu: goto label_1ad95c;
        case 0x1ad960u: goto label_1ad960;
        case 0x1ad964u: goto label_1ad964;
        case 0x1ad968u: goto label_1ad968;
        case 0x1ad96cu: goto label_1ad96c;
        case 0x1ad970u: goto label_1ad970;
        case 0x1ad974u: goto label_1ad974;
        case 0x1ad978u: goto label_1ad978;
        case 0x1ad97cu: goto label_1ad97c;
        case 0x1ad980u: goto label_1ad980;
        case 0x1ad984u: goto label_1ad984;
        case 0x1ad988u: goto label_1ad988;
        case 0x1ad98cu: goto label_1ad98c;
        case 0x1ad990u: goto label_1ad990;
        case 0x1ad994u: goto label_1ad994;
        default: break;
    }

    ctx->pc = 0x1ad928u;

label_1ad928:
    // 0x1ad928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ad928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ad92c:
    // 0x1ad92c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1ad92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1ad930:
    // 0x1ad930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ad934:
    // 0x1ad934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ad938:
    // 0x1ad938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ad938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1ad93c:
    // 0x1ad93c: 0x8e11001c  lw          $s1, 0x1C($s0)
    ctx->pc = 0x1ad93cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1ad940:
    // 0x1ad940: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
label_1ad944:
    if (ctx->pc == 0x1AD944u) {
        ctx->pc = 0x1AD944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD940u;
        // 0x1ad944: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD948u;
        goto label_1ad948;
    }
    ctx->pc = 0x1AD940u;
    {
        const bool branch_taken_0x1ad940 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad940) {
            ctx->pc = 0x1AD944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD940u;
            // 0x1ad944: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD984u;
            goto label_1ad984;
        }
    }
    ctx->pc = 0x1AD948u;
label_1ad948:
    // 0x1ad948: 0x82220009  lb          $v0, 0x9($s1)
    ctx->pc = 0x1ad948u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_1ad94c:
    // 0x1ad94c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1ad950:
    if (ctx->pc == 0x1AD950u) {
        ctx->pc = 0x1AD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD94Cu;
        // 0x1ad950: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD954u;
        goto label_1ad954;
    }
    ctx->pc = 0x1AD94Cu;
    {
        const bool branch_taken_0x1ad94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD94Cu;
        // 0x1ad950: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad94c) {
            ctx->pc = 0x1AD980u;
            goto label_1ad980;
        }
    }
    ctx->pc = 0x1AD954u;
label_1ad954:
    // 0x1ad954: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1ad954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1ad958:
    // 0x1ad958: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x1ad958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_1ad95c:
    // 0x1ad95c: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x1ad95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_1ad960:
    // 0x1ad960: 0x40f809  jalr        $v0
label_1ad964:
    if (ctx->pc == 0x1AD964u) {
        ctx->pc = 0x1AD964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD960u;
        // 0x1ad964: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD968u;
        goto label_1ad968;
    }
    ctx->pc = 0x1AD960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD968u);
        ctx->pc = 0x1AD964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD960u;
        // 0x1ad964: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD960u, 0x1AD968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD968u;
label_1ad968:
    // 0x1ad968: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ad968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ad96c:
    // 0x1ad96c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1ad96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_1ad970:
    // 0x1ad970: 0x8c44ca20  lw          $a0, -0x35E0($v0)
    ctx->pc = 0x1ad970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953504)));
label_1ad974:
    // 0x1ad974: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ad974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ad978:
    // 0x1ad978: 0xc04f6c6  jal         func_13DB18
label_1ad97c:
    if (ctx->pc == 0x1AD97Cu) {
        ctx->pc = 0x1AD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD978u;
        // 0x1ad97c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD980u;
        goto label_1ad980;
    }
    ctx->pc = 0x1AD978u;
    SET_GPR_U32(ctx, 31, 0x1AD980u);
    ctx->pc = 0x1AD97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD978u;
    // 0x1ad97c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1AD978u, 0x1AD980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD980u;
label_1ad980:
    // 0x1ad980: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ad980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ad984:
    // 0x1ad984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ad984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ad988:
    // 0x1ad988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad98c:
    // 0x1ad98c: 0x3e00008  jr          $ra
label_1ad990:
    if (ctx->pc == 0x1AD990u) {
        ctx->pc = 0x1AD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD98Cu;
        // 0x1ad990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD994u;
        goto label_1ad994;
    }
    ctx->pc = 0x1AD98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD98Cu;
        // 0x1ad990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD994u;
label_1ad994:
    // 0x1ad994: 0x0  nop
    ctx->pc = 0x1ad994u;
    // NOP
    ctx->pc = 0x1ad998u;
}
