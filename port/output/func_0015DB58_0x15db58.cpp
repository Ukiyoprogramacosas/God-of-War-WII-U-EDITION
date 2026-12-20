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

// Function: func_0015DB58
// Address: 0x15db58 - 0x15dbb8
void func_0015DB58_0x15db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015DB58_0x15db58");
#endif

    switch (ctx->pc) {
        case 0x15db58u: goto label_15db58;
        case 0x15db5cu: goto label_15db5c;
        case 0x15db60u: goto label_15db60;
        case 0x15db64u: goto label_15db64;
        case 0x15db68u: goto label_15db68;
        case 0x15db6cu: goto label_15db6c;
        case 0x15db70u: goto label_15db70;
        case 0x15db74u: goto label_15db74;
        case 0x15db78u: goto label_15db78;
        case 0x15db7cu: goto label_15db7c;
        case 0x15db80u: goto label_15db80;
        case 0x15db84u: goto label_15db84;
        case 0x15db88u: goto label_15db88;
        case 0x15db8cu: goto label_15db8c;
        case 0x15db90u: goto label_15db90;
        case 0x15db94u: goto label_15db94;
        case 0x15db98u: goto label_15db98;
        case 0x15db9cu: goto label_15db9c;
        case 0x15dba0u: goto label_15dba0;
        case 0x15dba4u: goto label_15dba4;
        case 0x15dba8u: goto label_15dba8;
        case 0x15dbacu: goto label_15dbac;
        case 0x15dbb0u: goto label_15dbb0;
        case 0x15dbb4u: goto label_15dbb4;
        default: break;
    }

    ctx->pc = 0x15db58u;

label_15db58:
    // 0x15db58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15db5c:
    // 0x15db5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15db5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15db60:
    // 0x15db60: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x15db60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_15db64:
    // 0x15db64: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x15db64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_15db68:
    // 0x15db68: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15db68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15db6c:
    // 0x15db6c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x15db6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_15db70:
    // 0x15db70: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x15db70u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15db74:
    // 0x15db74: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x15db74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_15db78:
    // 0x15db78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15db78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15db7c:
    // 0x15db7c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15db80:
    // 0x15db80: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15db80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15db84:
    // 0x15db84: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x15db84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_15db88:
    // 0x15db88: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15db88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15db8c:
    // 0x15db8c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x15db8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_15db90:
    // 0x15db90: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x15db90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_15db94:
    // 0x15db94: 0x40f809  jalr        $v0
label_15db98:
    if (ctx->pc == 0x15DB98u) {
        ctx->pc = 0x15DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB94u;
        // 0x15db98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB9Cu;
        goto label_15db9c;
    }
    ctx->pc = 0x15DB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15DB9Cu);
        ctx->pc = 0x15DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB94u;
        // 0x15db98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB94u, 0x15DB9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DB9Cu;
label_15db9c:
    // 0x15db9c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x15db9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_15dba0:
    // 0x15dba0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15dba4:
    // 0x15dba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15dba8:
    // 0x15dba8: 0xac62c0b8  sw          $v0, -0x3F48($v1)
    ctx->pc = 0x15dba8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294951096), GPR_U32(ctx, 2));
label_15dbac:
    // 0x15dbac: 0x3e00008  jr          $ra
label_15dbb0:
    if (ctx->pc == 0x15DBB0u) {
        ctx->pc = 0x15DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBACu;
        // 0x15dbb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DBB4u;
        goto label_15dbb4;
    }
    ctx->pc = 0x15DBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBACu;
        // 0x15dbb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DBB4u;
label_15dbb4:
    // 0x15dbb4: 0x0  nop
    ctx->pc = 0x15dbb4u;
    // NOP
    ctx->pc = 0x15dbb8u;
}
