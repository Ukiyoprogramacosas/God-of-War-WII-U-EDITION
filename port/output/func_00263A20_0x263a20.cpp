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

// Function: func_00263A20
// Address: 0x263a20 - 0x263a88
void func_00263A20_0x263a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263A20_0x263a20");
#endif

    switch (ctx->pc) {
        case 0x263a20u: goto label_263a20;
        case 0x263a24u: goto label_263a24;
        case 0x263a28u: goto label_263a28;
        case 0x263a2cu: goto label_263a2c;
        case 0x263a30u: goto label_263a30;
        case 0x263a34u: goto label_263a34;
        case 0x263a38u: goto label_263a38;
        case 0x263a3cu: goto label_263a3c;
        case 0x263a40u: goto label_263a40;
        case 0x263a44u: goto label_263a44;
        case 0x263a48u: goto label_263a48;
        case 0x263a4cu: goto label_263a4c;
        case 0x263a50u: goto label_263a50;
        case 0x263a54u: goto label_263a54;
        case 0x263a58u: goto label_263a58;
        case 0x263a5cu: goto label_263a5c;
        case 0x263a60u: goto label_263a60;
        case 0x263a64u: goto label_263a64;
        case 0x263a68u: goto label_263a68;
        case 0x263a6cu: goto label_263a6c;
        case 0x263a70u: goto label_263a70;
        case 0x263a74u: goto label_263a74;
        case 0x263a78u: goto label_263a78;
        case 0x263a7cu: goto label_263a7c;
        case 0x263a80u: goto label_263a80;
        case 0x263a84u: goto label_263a84;
        default: break;
    }

    ctx->pc = 0x263a20u;

label_263a20:
    // 0x263a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_263a24:
    // 0x263a24: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x263a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_263a28:
    // 0x263a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_263a2c:
    // 0x263a2c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x263a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_263a30:
    // 0x263a30: 0x1048000a  beq         $v0, $t0, . + 4 + (0xA << 2)
label_263a34:
    if (ctx->pc == 0x263A34u) {
        ctx->pc = 0x263A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A30u;
        // 0x263a34: 0x8cc30030  lw          $v1, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A38u;
        goto label_263a38;
    }
    ctx->pc = 0x263A30u;
    {
        const bool branch_taken_0x263a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x263A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A30u;
        // 0x263a34: 0x8cc30030  lw          $v1, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263a30) {
            ctx->pc = 0x263A5Cu;
            goto label_263a5c;
        }
    }
    ctx->pc = 0x263A38u;
label_263a38:
    // 0x263a38: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x263a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_263a3c:
    // 0x263a3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x263a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_263a40:
    // 0x263a40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x263a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_263a44:
    // 0x263a44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_263a48:
    // 0x263a48: 0xe440016c  swc1        $f0, 0x16C($v0)
    ctx->pc = 0x263a48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 364), bits); }
label_263a4c:
    // 0x263a4c: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x263a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_263a50:
    // 0x263a50: 0xac88000c  sw          $t0, 0xC($a0)
    ctx->pc = 0x263a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
label_263a54:
    // 0x263a54: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x263a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_263a58:
    // 0x263a58: 0xe440003c  swc1        $f0, 0x3C($v0)
    ctx->pc = 0x263a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 60), bits); }
label_263a5c:
    // 0x263a5c: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
label_263a60:
    if (ctx->pc == 0x263A60u) {
        ctx->pc = 0x263A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A5Cu;
        // 0x263a60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A64u;
        goto label_263a64;
    }
    ctx->pc = 0x263A5Cu;
    {
        const bool branch_taken_0x263a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x263A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A5Cu;
        // 0x263a60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263a5c) {
            ctx->pc = 0x263A80u;
            goto label_263a80;
        }
    }
    ctx->pc = 0x263A64u;
label_263a64:
    // 0x263a64: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x263a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_263a68:
    // 0x263a68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263a6c:
    // 0x263a6c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263a6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_263a70:
    // 0x263a70: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x263a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263a74:
    // 0x263a74: 0x40f809  jalr        $v0
label_263a78:
    if (ctx->pc == 0x263A78u) {
        ctx->pc = 0x263A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A74u;
        // 0x263a78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A7Cu;
        goto label_263a7c;
    }
    ctx->pc = 0x263A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263A7Cu);
        ctx->pc = 0x263A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A74u;
        // 0x263a78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263A74u, 0x263A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263A7Cu;
label_263a7c:
    // 0x263a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263a80:
    // 0x263a80: 0x3e00008  jr          $ra
label_263a84:
    if (ctx->pc == 0x263A84u) {
        ctx->pc = 0x263A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A80u;
        // 0x263a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263A88u;
        goto label_fallthrough_0x263a80;
    }
    ctx->pc = 0x263A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263A80u;
        // 0x263a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x263a80:
    ctx->pc = 0x263A88u;
}
