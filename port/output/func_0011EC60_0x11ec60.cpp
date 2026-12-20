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

// Function: func_0011EC60
// Address: 0x11ec60 - 0x11ecd8
void func_0011EC60_0x11ec60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011EC60_0x11ec60");
#endif

    switch (ctx->pc) {
        case 0x11ec60u: goto label_11ec60;
        case 0x11ec64u: goto label_11ec64;
        case 0x11ec68u: goto label_11ec68;
        case 0x11ec6cu: goto label_11ec6c;
        case 0x11ec70u: goto label_11ec70;
        case 0x11ec74u: goto label_11ec74;
        case 0x11ec78u: goto label_11ec78;
        case 0x11ec7cu: goto label_11ec7c;
        case 0x11ec80u: goto label_11ec80;
        case 0x11ec84u: goto label_11ec84;
        case 0x11ec88u: goto label_11ec88;
        case 0x11ec8cu: goto label_11ec8c;
        case 0x11ec90u: goto label_11ec90;
        case 0x11ec94u: goto label_11ec94;
        case 0x11ec98u: goto label_11ec98;
        case 0x11ec9cu: goto label_11ec9c;
        case 0x11eca0u: goto label_11eca0;
        case 0x11eca4u: goto label_11eca4;
        case 0x11eca8u: goto label_11eca8;
        case 0x11ecacu: goto label_11ecac;
        case 0x11ecb0u: goto label_11ecb0;
        case 0x11ecb4u: goto label_11ecb4;
        case 0x11ecb8u: goto label_11ecb8;
        case 0x11ecbcu: goto label_11ecbc;
        case 0x11ecc0u: goto label_11ecc0;
        case 0x11ecc4u: goto label_11ecc4;
        case 0x11ecc8u: goto label_11ecc8;
        case 0x11ecccu: goto label_11eccc;
        case 0x11ecd0u: goto label_11ecd0;
        case 0x11ecd4u: goto label_11ecd4;
        default: break;
    }

    ctx->pc = 0x11ec60u;

label_11ec60:
    // 0x11ec60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11ec60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11ec64:
    // 0x11ec64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11ec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_11ec68:
    // 0x11ec68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11ec68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_11ec6c:
    // 0x11ec6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11ec6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11ec70:
    // 0x11ec70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11ec70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11ec74:
    // 0x11ec74: 0x8e221050  lw          $v0, 0x1050($s1)
    ctx->pc = 0x11ec74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4176)));
label_11ec78:
    // 0x11ec78: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
label_11ec7c:
    if (ctx->pc == 0x11EC7Cu) {
        ctx->pc = 0x11EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC78u;
        // 0x11ec7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EC80u;
        goto label_11ec80;
    }
    ctx->pc = 0x11EC78u;
    {
        const bool branch_taken_0x11ec78 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x11EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC78u;
        // 0x11ec7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ec78) {
            ctx->pc = 0x11ECBCu;
            goto label_11ecbc;
        }
    }
    ctx->pc = 0x11EC80u;
label_11ec80:
    // 0x11ec80: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x11ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_11ec84:
    // 0x11ec84: 0x0  nop
    ctx->pc = 0x11ec84u;
    // NOP
label_11ec88:
    // 0x11ec88: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x11ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_11ec8c:
    // 0x11ec8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11ec8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11ec90:
    // 0x11ec90: 0x8c42083c  lw          $v0, 0x83C($v0)
    ctx->pc = 0x11ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2108)));
label_11ec94:
    // 0x11ec94: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x11ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_11ec98:
    // 0x11ec98: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11ec9c:
    // 0x11ec9c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x11ec9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_11eca0:
    // 0x11eca0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x11eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_11eca4:
    // 0x11eca4: 0x40f809  jalr        $v0
label_11eca8:
    if (ctx->pc == 0x11ECA8u) {
        ctx->pc = 0x11ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECA4u;
        // 0x11eca8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11ECACu;
        goto label_11ecac;
    }
    ctx->pc = 0x11ECA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11ECACu);
        ctx->pc = 0x11ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECA4u;
        // 0x11eca8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11ECA4u, 0x11ECACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11ECACu;
label_11ecac:
    // 0x11ecac: 0x8e221050  lw          $v0, 0x1050($s1)
    ctx->pc = 0x11ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4176)));
label_11ecb0:
    // 0x11ecb0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11ecb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_11ecb4:
    // 0x11ecb4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_11ecb8:
    if (ctx->pc == 0x11ECB8u) {
        ctx->pc = 0x11ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECB4u;
        // 0x11ecb8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11ECBCu;
        goto label_11ecbc;
    }
    ctx->pc = 0x11ECB4u;
    {
        const bool branch_taken_0x11ecb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECB4u;
        // 0x11ecb8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ecb4) {
            ctx->pc = 0x11EC88u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_11ec88;
        }
    }
    ctx->pc = 0x11ECBCu;
label_11ecbc:
    // 0x11ecbc: 0xae20105c  sw          $zero, 0x105C($s1)
    ctx->pc = 0x11ecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4188), GPR_U32(ctx, 0));
label_11ecc0:
    // 0x11ecc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11ecc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11ecc4:
    // 0x11ecc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11ecc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11ecc8:
    // 0x11ecc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11ecc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11eccc:
    // 0x11eccc: 0x3e00008  jr          $ra
label_11ecd0:
    if (ctx->pc == 0x11ECD0u) {
        ctx->pc = 0x11ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECCCu;
        // 0x11ecd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11ECD4u;
        goto label_11ecd4;
    }
    ctx->pc = 0x11ECCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11ECCCu;
        // 0x11ecd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11ECCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11ECD4u;
label_11ecd4:
    // 0x11ecd4: 0x0  nop
    ctx->pc = 0x11ecd4u;
    // NOP
    ctx->pc = 0x11ecd8u;
}
