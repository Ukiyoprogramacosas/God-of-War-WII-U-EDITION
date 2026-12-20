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

// Function: func_00182C68
// Address: 0x182c68 - 0x182d68
void func_00182C68_0x182c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182C68_0x182c68");
#endif

    switch (ctx->pc) {
        case 0x182c68u: goto label_182c68;
        case 0x182c6cu: goto label_182c6c;
        case 0x182c70u: goto label_182c70;
        case 0x182c74u: goto label_182c74;
        case 0x182c78u: goto label_182c78;
        case 0x182c7cu: goto label_182c7c;
        case 0x182c80u: goto label_182c80;
        case 0x182c84u: goto label_182c84;
        case 0x182c88u: goto label_182c88;
        case 0x182c8cu: goto label_182c8c;
        case 0x182c90u: goto label_182c90;
        case 0x182c94u: goto label_182c94;
        case 0x182c98u: goto label_182c98;
        case 0x182c9cu: goto label_182c9c;
        case 0x182ca0u: goto label_182ca0;
        case 0x182ca4u: goto label_182ca4;
        case 0x182ca8u: goto label_182ca8;
        case 0x182cacu: goto label_182cac;
        case 0x182cb0u: goto label_182cb0;
        case 0x182cb4u: goto label_182cb4;
        case 0x182cb8u: goto label_182cb8;
        case 0x182cbcu: goto label_182cbc;
        case 0x182cc0u: goto label_182cc0;
        case 0x182cc4u: goto label_182cc4;
        case 0x182cc8u: goto label_182cc8;
        case 0x182cccu: goto label_182ccc;
        case 0x182cd0u: goto label_182cd0;
        case 0x182cd4u: goto label_182cd4;
        case 0x182cd8u: goto label_182cd8;
        case 0x182cdcu: goto label_182cdc;
        case 0x182ce0u: goto label_182ce0;
        case 0x182ce4u: goto label_182ce4;
        case 0x182ce8u: goto label_182ce8;
        case 0x182cecu: goto label_182cec;
        case 0x182cf0u: goto label_182cf0;
        case 0x182cf4u: goto label_182cf4;
        case 0x182cf8u: goto label_182cf8;
        case 0x182cfcu: goto label_182cfc;
        case 0x182d00u: goto label_182d00;
        case 0x182d04u: goto label_182d04;
        case 0x182d08u: goto label_182d08;
        case 0x182d0cu: goto label_182d0c;
        case 0x182d10u: goto label_182d10;
        case 0x182d14u: goto label_182d14;
        case 0x182d18u: goto label_182d18;
        case 0x182d1cu: goto label_182d1c;
        case 0x182d20u: goto label_182d20;
        case 0x182d24u: goto label_182d24;
        case 0x182d28u: goto label_182d28;
        case 0x182d2cu: goto label_182d2c;
        case 0x182d30u: goto label_182d30;
        case 0x182d34u: goto label_182d34;
        case 0x182d38u: goto label_182d38;
        case 0x182d3cu: goto label_182d3c;
        case 0x182d40u: goto label_182d40;
        case 0x182d44u: goto label_182d44;
        case 0x182d48u: goto label_182d48;
        case 0x182d4cu: goto label_182d4c;
        case 0x182d50u: goto label_182d50;
        case 0x182d54u: goto label_182d54;
        case 0x182d58u: goto label_182d58;
        case 0x182d5cu: goto label_182d5c;
        case 0x182d60u: goto label_182d60;
        case 0x182d64u: goto label_182d64;
        default: break;
    }

    ctx->pc = 0x182c68u;

label_182c68:
    // 0x182c68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x182c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_182c6c:
    // 0x182c6c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x182c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_182c70:
    // 0x182c70: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x182c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_182c74:
    // 0x182c74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x182c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_182c78:
    // 0x182c78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x182c78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_182c7c:
    // 0x182c7c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x182c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_182c80:
    // 0x182c80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x182c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_182c84:
    // 0x182c84: 0x24a52d90  addiu       $a1, $a1, 0x2D90
    ctx->pc = 0x182c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
label_182c88:
    // 0x182c88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_182c8c:
    // 0x182c8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_182c90:
    // 0x182c90: 0xc0a28ac  jal         func_28A2B0
label_182c94:
    if (ctx->pc == 0x182C94u) {
        ctx->pc = 0x182C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C90u;
        // 0x182c94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182C98u;
        goto label_182c98;
    }
    ctx->pc = 0x182C90u;
    SET_GPR_U32(ctx, 31, 0x182C98u);
    ctx->pc = 0x182C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182C90u;
    // 0x182c94: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x182C90u, 0x182C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C98u;
label_182c98:
    // 0x182c98: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x182c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_182c9c:
    // 0x182c9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x182c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_182ca0:
    // 0x182ca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x182ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_182ca4:
    // 0x182ca4: 0xc05ff44  jal         func_17FD10
label_182ca8:
    if (ctx->pc == 0x182CA8u) {
        ctx->pc = 0x182CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CA4u;
        // 0x182ca8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182CACu;
        goto label_182cac;
    }
    ctx->pc = 0x182CA4u;
    SET_GPR_U32(ctx, 31, 0x182CACu);
    ctx->pc = 0x182CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182CA4u;
    // 0x182ca8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FD10u, 0x182CA4u, 0x182CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CACu;
label_182cac:
    // 0x182cac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_182cb0:
    if (ctx->pc == 0x182CB0u) {
        ctx->pc = 0x182CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CACu;
        // 0x182cb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182CB4u;
        goto label_182cb4;
    }
    ctx->pc = 0x182CACu;
    {
        const bool branch_taken_0x182cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x182CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CACu;
        // 0x182cb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182cac) {
            ctx->pc = 0x182CCCu;
            goto label_182ccc;
        }
    }
    ctx->pc = 0x182CB4u;
label_182cb4:
    // 0x182cb4: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x182cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_182cb8:
    // 0x182cb8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x182cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_182cbc:
    // 0x182cbc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x182cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_182cc0:
    // 0x182cc0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x182cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_182cc4:
    // 0x182cc4: 0x40f809  jalr        $v0
label_182cc8:
    if (ctx->pc == 0x182CC8u) {
        ctx->pc = 0x182CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CC4u;
        // 0x182cc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182CCCu;
        goto label_182ccc;
    }
    ctx->pc = 0x182CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x182CCCu);
        ctx->pc = 0x182CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CC4u;
        // 0x182cc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182CC4u, 0x182CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x182CCCu;
label_182ccc:
    // 0x182ccc: 0x26320034  addiu       $s2, $s1, 0x34
    ctx->pc = 0x182cccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_182cd0:
    // 0x182cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x182cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_182cd4:
    // 0x182cd4: 0xc05da7e  jal         func_1769F8
label_182cd8:
    if (ctx->pc == 0x182CD8u) {
        ctx->pc = 0x182CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CD4u;
        // 0x182cd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182CDCu;
        goto label_182cdc;
    }
    ctx->pc = 0x182CD4u;
    SET_GPR_U32(ctx, 31, 0x182CDCu);
    ctx->pc = 0x182CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182CD4u;
    // 0x182cd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1769F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1769F8u, 0x182CD4u, 0x182CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182CDCu;
label_182cdc:
    // 0x182cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x182cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_182ce0:
    // 0x182ce0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_182ce4:
    if (ctx->pc == 0x182CE4u) {
        ctx->pc = 0x182CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CE0u;
        // 0x182ce4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182CE8u;
        goto label_182ce8;
    }
    ctx->pc = 0x182CE0u;
    {
        const bool branch_taken_0x182ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x182CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CE0u;
        // 0x182ce4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ce0) {
            ctx->pc = 0x182D50u;
            goto label_182d50;
        }
    }
    ctx->pc = 0x182CE8u;
label_182ce8:
    // 0x182ce8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x182ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_182cec:
    // 0x182cec: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x182cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_182cf0:
    // 0x182cf0: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x182cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_182cf4:
    // 0x182cf4: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x182cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_182cf8:
    // 0x182cf8: 0x40f809  jalr        $v0
label_182cfc:
    if (ctx->pc == 0x182CFCu) {
        ctx->pc = 0x182CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CF8u;
        // 0x182cfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182D00u;
        goto label_182d00;
    }
    ctx->pc = 0x182CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x182D00u);
        ctx->pc = 0x182CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182CF8u;
        // 0x182cfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182CF8u, 0x182D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x182D00u;
label_182d00:
    // 0x182d00: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x182d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_182d04:
    // 0x182d04: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_182d08:
    if (ctx->pc == 0x182D08u) {
        ctx->pc = 0x182D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D04u;
        // 0x182d08: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182D0Cu;
        goto label_182d0c;
    }
    ctx->pc = 0x182D04u;
    {
        const bool branch_taken_0x182d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D04u;
        // 0x182d08: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d04) {
            ctx->pc = 0x182D20u;
            goto label_182d20;
        }
    }
    ctx->pc = 0x182D0Cu;
label_182d0c:
    // 0x182d0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x182d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_182d10:
    // 0x182d10: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x182d10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_182d14:
    // 0x182d14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_182d18:
    // 0x182d18: 0xc05fbb2  jal         func_17EEC8
label_182d1c:
    if (ctx->pc == 0x182D1Cu) {
        ctx->pc = 0x182D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D18u;
        // 0x182d1c: 0x463024  and         $a2, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182D20u;
        goto label_182d20;
    }
    ctx->pc = 0x182D18u;
    SET_GPR_U32(ctx, 31, 0x182D20u);
    ctx->pc = 0x182D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182D18u;
    // 0x182d1c: 0x463024  and         $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17EEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EEC8u, 0x182D18u, 0x182D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D20u;
label_182d20:
    // 0x182d20: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x182d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_182d24:
    // 0x182d24: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x182d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
label_182d28:
    // 0x182d28: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x182d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_182d2c:
    // 0x182d2c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x182d2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_182d30:
    // 0x182d30: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x182d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_182d34:
    // 0x182d34: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x182d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_182d38:
    // 0x182d38: 0x652824  and         $a1, $v1, $a1
    ctx->pc = 0x182d38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_182d3c:
    // 0x182d3c: 0x40f809  jalr        $v0
label_182d40:
    if (ctx->pc == 0x182D40u) {
        ctx->pc = 0x182D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D3Cu;
        // 0x182d40: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182D44u;
        goto label_182d44;
    }
    ctx->pc = 0x182D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x182D44u);
        ctx->pc = 0x182D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D3Cu;
        // 0x182d40: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182D3Cu, 0x182D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x182D44u;
label_182d44:
    // 0x182d44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x182d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_182d48:
    // 0x182d48: 0xc05dee0  jal         func_177B80
label_182d4c:
    if (ctx->pc == 0x182D4Cu) {
        ctx->pc = 0x182D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D48u;
        // 0x182d4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182D50u;
        goto label_182d50;
    }
    ctx->pc = 0x182D48u;
    SET_GPR_U32(ctx, 31, 0x182D50u);
    ctx->pc = 0x182D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182D48u;
    // 0x182d4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177B80u, 0x182D48u, 0x182D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D50u;
label_182d50:
    // 0x182d50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x182d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_182d54:
    // 0x182d54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x182d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_182d58:
    // 0x182d58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_182d5c:
    // 0x182d5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_182d60:
    // 0x182d60: 0x3e00008  jr          $ra
label_182d64:
    if (ctx->pc == 0x182D64u) {
        ctx->pc = 0x182D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D60u;
        // 0x182d64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x182D68u;
        goto label_fallthrough_0x182d60;
    }
    ctx->pc = 0x182D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D60u;
        // 0x182d64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x182d60:
    ctx->pc = 0x182D68u;
}
