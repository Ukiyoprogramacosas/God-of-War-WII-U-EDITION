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

// Function: func_00110E40
// Address: 0x110e40 - 0x110ef0
void func_00110E40_0x110e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00110E40_0x110e40");
#endif

    switch (ctx->pc) {
        case 0x110e40u: goto label_110e40;
        case 0x110e44u: goto label_110e44;
        case 0x110e48u: goto label_110e48;
        case 0x110e4cu: goto label_110e4c;
        case 0x110e50u: goto label_110e50;
        case 0x110e54u: goto label_110e54;
        case 0x110e58u: goto label_110e58;
        case 0x110e5cu: goto label_110e5c;
        case 0x110e60u: goto label_110e60;
        case 0x110e64u: goto label_110e64;
        case 0x110e68u: goto label_110e68;
        case 0x110e6cu: goto label_110e6c;
        case 0x110e70u: goto label_110e70;
        case 0x110e74u: goto label_110e74;
        case 0x110e78u: goto label_110e78;
        case 0x110e7cu: goto label_110e7c;
        case 0x110e80u: goto label_110e80;
        case 0x110e84u: goto label_110e84;
        case 0x110e88u: goto label_110e88;
        case 0x110e8cu: goto label_110e8c;
        case 0x110e90u: goto label_110e90;
        case 0x110e94u: goto label_110e94;
        case 0x110e98u: goto label_110e98;
        case 0x110e9cu: goto label_110e9c;
        case 0x110ea0u: goto label_110ea0;
        case 0x110ea4u: goto label_110ea4;
        case 0x110ea8u: goto label_110ea8;
        case 0x110eacu: goto label_110eac;
        case 0x110eb0u: goto label_110eb0;
        case 0x110eb4u: goto label_110eb4;
        case 0x110eb8u: goto label_110eb8;
        case 0x110ebcu: goto label_110ebc;
        case 0x110ec0u: goto label_110ec0;
        case 0x110ec4u: goto label_110ec4;
        case 0x110ec8u: goto label_110ec8;
        case 0x110eccu: goto label_110ecc;
        case 0x110ed0u: goto label_110ed0;
        case 0x110ed4u: goto label_110ed4;
        case 0x110ed8u: goto label_110ed8;
        case 0x110edcu: goto label_110edc;
        case 0x110ee0u: goto label_110ee0;
        case 0x110ee4u: goto label_110ee4;
        case 0x110ee8u: goto label_110ee8;
        case 0x110eecu: goto label_110eec;
        default: break;
    }

    ctx->pc = 0x110e40u;

label_110e40:
    // 0x110e40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_110e44:
    // 0x110e44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x110e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_110e48:
    // 0x110e48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x110e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_110e4c:
    // 0x110e4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x110e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_110e50:
    // 0x110e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x110e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_110e54:
    // 0x110e54: 0x8e110058  lw          $s1, 0x58($s0)
    ctx->pc = 0x110e54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_110e58:
    // 0x110e58: 0x52200021  beql        $s1, $zero, . + 4 + (0x21 << 2)
label_110e5c:
    if (ctx->pc == 0x110E5Cu) {
        ctx->pc = 0x110E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E58u;
        // 0x110e5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110E60u;
        goto label_110e60;
    }
    ctx->pc = 0x110E58u;
    {
        const bool branch_taken_0x110e58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x110e58) {
            ctx->pc = 0x110E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110E58u;
            // 0x110e5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110EE0u;
            goto label_110ee0;
        }
    }
    ctx->pc = 0x110E60u;
label_110e60:
    // 0x110e60: 0x8e020218  lw          $v0, 0x218($s0)
    ctx->pc = 0x110e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 536)));
label_110e64:
    // 0x110e64: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_110e68:
    if (ctx->pc == 0x110E68u) {
        ctx->pc = 0x110E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E64u;
        // 0x110e68: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110E6Cu;
        goto label_110e6c;
    }
    ctx->pc = 0x110E64u;
    {
        const bool branch_taken_0x110e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110e64) {
            ctx->pc = 0x110E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110E64u;
            // 0x110e68: 0x8e02007c  lw          $v0, 0x7C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E78u;
            goto label_110e78;
        }
    }
    ctx->pc = 0x110E6Cu;
label_110e6c:
    // 0x110e6c: 0xc0443bc  jal         func_110EF0
label_110e70:
    if (ctx->pc == 0x110E70u) {
        ctx->pc = 0x110E74u;
        goto label_110e74;
    }
    ctx->pc = 0x110E6Cu;
    SET_GPR_U32(ctx, 31, 0x110E74u);
    ctx->pc = 0x110EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110EF0u, 0x110E6Cu, 0x110E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110E74u;
label_110e74:
    // 0x110e74: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x110e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_110e78:
    // 0x110e78: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_110e7c:
    if (ctx->pc == 0x110E7Cu) {
        ctx->pc = 0x110E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E78u;
        // 0x110e7c: 0x8e020068  lw          $v0, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110E80u;
        goto label_110e80;
    }
    ctx->pc = 0x110E78u;
    {
        const bool branch_taken_0x110e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110e78) {
            ctx->pc = 0x110E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110E78u;
            // 0x110e7c: 0x8e020068  lw          $v0, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110E90u;
            goto label_110e90;
        }
    }
    ctx->pc = 0x110E80u;
label_110e80:
    // 0x110e80: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x110e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_110e84:
    // 0x110e84: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_110e88:
    if (ctx->pc == 0x110E88u) {
        ctx->pc = 0x110E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E84u;
        // 0x110e88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110E8Cu;
        goto label_110e8c;
    }
    ctx->pc = 0x110E84u;
    {
        const bool branch_taken_0x110e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110e84) {
            ctx->pc = 0x110E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110E84u;
            // 0x110e88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110EE0u;
            goto label_110ee0;
        }
    }
    ctx->pc = 0x110E8Cu;
label_110e8c:
    // 0x110e8c: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x110e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_110e90:
    // 0x110e90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x110e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_110e94:
    // 0x110e94: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x110e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_110e98:
    // 0x110e98: 0x30640400  andi        $a0, $v1, 0x400
    ctx->pc = 0x110e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_110e9c:
    // 0x110e9c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x110e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_110ea0:
    // 0x110ea0: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x110ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_110ea4:
    // 0x110ea4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x110ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_110ea8:
    // 0x110ea8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x110ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_110eac:
    // 0x110eac: 0x2463bcd0  addiu       $v1, $v1, -0x4330
    ctx->pc = 0x110eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950096));
label_110eb0:
    // 0x110eb0: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x110eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
label_110eb4:
    // 0x110eb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_110eb8:
    // 0x110eb8: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x110eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_110ebc:
    // 0x110ebc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x110ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_110ec0:
    // 0x110ec0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x110ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_110ec4:
    // 0x110ec4: 0x8e050080  lw          $a1, 0x80($s0)
    ctx->pc = 0x110ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_110ec8:
    // 0x110ec8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x110ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_110ecc:
    // 0x110ecc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x110eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_110ed0:
    // 0x110ed0: 0x40f809  jalr        $v0
label_110ed4:
    if (ctx->pc == 0x110ED4u) {
        ctx->pc = 0x110ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110ED0u;
        // 0x110ed4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110ED8u;
        goto label_110ed8;
    }
    ctx->pc = 0x110ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x110ED8u);
        ctx->pc = 0x110ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110ED0u;
        // 0x110ed4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110ED0u, 0x110ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x110ED8u;
label_110ed8:
    // 0x110ed8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x110ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_110edc:
    // 0x110edc: 0x0  nop
    ctx->pc = 0x110edcu;
    // NOP
label_110ee0:
    // 0x110ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x110ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_110ee4:
    // 0x110ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x110ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_110ee8:
    // 0x110ee8: 0x3e00008  jr          $ra
label_110eec:
    if (ctx->pc == 0x110EECu) {
        ctx->pc = 0x110EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EE8u;
        // 0x110eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x110EF0u;
        goto label_fallthrough_0x110ee8;
    }
    ctx->pc = 0x110EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110EE8u;
        // 0x110eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x110ee8:
    ctx->pc = 0x110EF0u;
}
