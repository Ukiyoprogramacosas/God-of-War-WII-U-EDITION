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

// Function: func_00136260
// Address: 0x136260 - 0x1362b0
void func_00136260_0x136260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00136260_0x136260");
#endif

    switch (ctx->pc) {
        case 0x136260u: goto label_136260;
        case 0x136264u: goto label_136264;
        case 0x136268u: goto label_136268;
        case 0x13626cu: goto label_13626c;
        case 0x136270u: goto label_136270;
        case 0x136274u: goto label_136274;
        case 0x136278u: goto label_136278;
        case 0x13627cu: goto label_13627c;
        case 0x136280u: goto label_136280;
        case 0x136284u: goto label_136284;
        case 0x136288u: goto label_136288;
        case 0x13628cu: goto label_13628c;
        case 0x136290u: goto label_136290;
        case 0x136294u: goto label_136294;
        case 0x136298u: goto label_136298;
        case 0x13629cu: goto label_13629c;
        case 0x1362a0u: goto label_1362a0;
        case 0x1362a4u: goto label_1362a4;
        case 0x1362a8u: goto label_1362a8;
        case 0x1362acu: goto label_1362ac;
        default: break;
    }

    ctx->pc = 0x136260u;

label_136260:
    // 0x136260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x136260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_136264:
    // 0x136264: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x136264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_136268:
    // 0x136268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13626c:
    // 0x13626c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13626cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_136270:
    // 0x136270: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x136270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_136274:
    // 0x136274: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x136274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_136278:
    // 0x136278: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x136278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_13627c:
    // 0x13627c: 0x40f809  jalr        $v0
label_136280:
    if (ctx->pc == 0x136280u) {
        ctx->pc = 0x136280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13627Cu;
        // 0x136280: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136284u;
        goto label_136284;
    }
    ctx->pc = 0x13627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136284u);
        ctx->pc = 0x136280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13627Cu;
        // 0x136280: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13627Cu, 0x136284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136284u;
label_136284:
    // 0x136284: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x136284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
label_136288:
    // 0x136288: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x136288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_13628c:
    // 0x13628c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x13628cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_136290:
    // 0x136290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136294:
    // 0x136294: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x136294u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_136298:
    // 0x136298: 0xac430040  sw          $v1, 0x40($v0)
    ctx->pc = 0x136298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
label_13629c:
    // 0x13629c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13629cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1362a0:
    // 0x1362a0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1362a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_1362a4:
    // 0x1362a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1362a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1362a8:
    // 0x1362a8: 0x3e00008  jr          $ra
label_1362ac:
    if (ctx->pc == 0x1362ACu) {
        ctx->pc = 0x1362ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362A8u;
        // 0x1362ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362B0u;
        goto label_fallthrough_0x1362a8;
    }
    ctx->pc = 0x1362A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1362ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362A8u;
        // 0x1362ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1362A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1362a8:
    ctx->pc = 0x1362B0u;
}
