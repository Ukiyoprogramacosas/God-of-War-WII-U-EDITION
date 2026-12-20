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

// Function: func_00250EA0
// Address: 0x250ea0 - 0x250f40
void func_00250EA0_0x250ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250EA0_0x250ea0");
#endif

    switch (ctx->pc) {
        case 0x250ea0u: goto label_250ea0;
        case 0x250ea4u: goto label_250ea4;
        case 0x250ea8u: goto label_250ea8;
        case 0x250eacu: goto label_250eac;
        case 0x250eb0u: goto label_250eb0;
        case 0x250eb4u: goto label_250eb4;
        case 0x250eb8u: goto label_250eb8;
        case 0x250ebcu: goto label_250ebc;
        case 0x250ec0u: goto label_250ec0;
        case 0x250ec4u: goto label_250ec4;
        case 0x250ec8u: goto label_250ec8;
        case 0x250eccu: goto label_250ecc;
        case 0x250ed0u: goto label_250ed0;
        case 0x250ed4u: goto label_250ed4;
        case 0x250ed8u: goto label_250ed8;
        case 0x250edcu: goto label_250edc;
        case 0x250ee0u: goto label_250ee0;
        case 0x250ee4u: goto label_250ee4;
        case 0x250ee8u: goto label_250ee8;
        case 0x250eecu: goto label_250eec;
        case 0x250ef0u: goto label_250ef0;
        case 0x250ef4u: goto label_250ef4;
        case 0x250ef8u: goto label_250ef8;
        case 0x250efcu: goto label_250efc;
        case 0x250f00u: goto label_250f00;
        case 0x250f04u: goto label_250f04;
        case 0x250f08u: goto label_250f08;
        case 0x250f0cu: goto label_250f0c;
        case 0x250f10u: goto label_250f10;
        case 0x250f14u: goto label_250f14;
        case 0x250f18u: goto label_250f18;
        case 0x250f1cu: goto label_250f1c;
        case 0x250f20u: goto label_250f20;
        case 0x250f24u: goto label_250f24;
        case 0x250f28u: goto label_250f28;
        case 0x250f2cu: goto label_250f2c;
        case 0x250f30u: goto label_250f30;
        case 0x250f34u: goto label_250f34;
        case 0x250f38u: goto label_250f38;
        case 0x250f3cu: goto label_250f3c;
        default: break;
    }

    ctx->pc = 0x250ea0u;

label_250ea0:
    // 0x250ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_250ea4:
    // 0x250ea4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x250ea4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_250ea8:
    // 0x250ea8: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
label_250eac:
    if (ctx->pc == 0x250EACu) {
        ctx->pc = 0x250EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250EA8u;
        // 0x250eac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250EB0u;
        goto label_250eb0;
    }
    ctx->pc = 0x250EA8u;
    {
        const bool branch_taken_0x250ea8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x250EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250EA8u;
        // 0x250eac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ea8) {
            ctx->pc = 0x250EF0u;
            goto label_250ef0;
        }
    }
    ctx->pc = 0x250EB0u;
label_250eb0:
    // 0x250eb0: 0x25060048  addiu       $a2, $t0, 0x48
    ctx->pc = 0x250eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
label_250eb4:
    // 0x250eb4: 0x8d070044  lw          $a3, 0x44($t0)
    ctx->pc = 0x250eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_250eb8:
    // 0x250eb8: 0x8cc30080  lw          $v1, 0x80($a2)
    ctx->pc = 0x250eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_250ebc:
    // 0x250ebc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250ec0:
    // 0x250ec0: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x250ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_250ec4:
    // 0x250ec4: 0x8d040024  lw          $a0, 0x24($t0)
    ctx->pc = 0x250ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_250ec8:
    // 0x250ec8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x250ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_250ecc:
    // 0x250ecc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250ed0:
    // 0x250ed0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x250ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_250ed4:
    // 0x250ed4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x250ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_250ed8:
    // 0x250ed8: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x250ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_250edc:
    // 0x250edc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x250edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_250ee0:
    // 0x250ee0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x250ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_250ee4:
    // 0x250ee4: 0x1000000c  b           . + 4 + (0xC << 2)
label_250ee8:
    if (ctx->pc == 0x250EE8u) {
        ctx->pc = 0x250EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250EE4u;
        // 0x250ee8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250EECu;
        goto label_250eec;
    }
    ctx->pc = 0x250EE4u;
    {
        const bool branch_taken_0x250ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250EE4u;
        // 0x250ee8: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ee4) {
            ctx->pc = 0x250F18u;
            goto label_250f18;
        }
    }
    ctx->pc = 0x250EECu;
label_250eec:
    // 0x250eec: 0x0  nop
    ctx->pc = 0x250eecu;
    // NOP
label_250ef0:
    // 0x250ef0: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x250ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_250ef4:
    // 0x250ef4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250ef8:
    // 0x250ef8: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x250ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_250efc:
    // 0x250efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250f00:
    // 0x250f00: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x250f00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_250f04:
    // 0x250f04: 0x8d0200d4  lw          $v0, 0xD4($t0)
    ctx->pc = 0x250f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 212)));
label_250f08:
    // 0x250f08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_250f0c:
    // 0x250f0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x250f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_250f10:
    // 0x250f10: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_250f14:
    // 0x250f14: 0x0  nop
    ctx->pc = 0x250f14u;
    // NOP
label_250f18:
    // 0x250f18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250f1c:
    // 0x250f1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x250f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250f20:
    // 0x250f20: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250f24:
    // 0x250f24: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x250f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_250f28:
    // 0x250f28: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x250f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_250f2c:
    // 0x250f2c: 0x40f809  jalr        $v0
label_250f30:
    if (ctx->pc == 0x250F30u) {
        ctx->pc = 0x250F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F2Cu;
        // 0x250f30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250F34u;
        goto label_250f34;
    }
    ctx->pc = 0x250F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250F34u);
        ctx->pc = 0x250F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F2Cu;
        // 0x250f30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250F2Cu, 0x250F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250F34u;
label_250f34:
    // 0x250f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_250f38:
    // 0x250f38: 0x3e00008  jr          $ra
label_250f3c:
    if (ctx->pc == 0x250F3Cu) {
        ctx->pc = 0x250F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F38u;
        // 0x250f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250F40u;
        goto label_fallthrough_0x250f38;
    }
    ctx->pc = 0x250F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F38u;
        // 0x250f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250f38:
    ctx->pc = 0x250F40u;
}
