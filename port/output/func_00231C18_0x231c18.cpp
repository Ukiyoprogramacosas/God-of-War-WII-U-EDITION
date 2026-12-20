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

// Function: func_00231C18
// Address: 0x231c18 - 0x231d08
void func_00231C18_0x231c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00231C18_0x231c18");
#endif

    switch (ctx->pc) {
        case 0x231c18u: goto label_231c18;
        case 0x231c1cu: goto label_231c1c;
        case 0x231c20u: goto label_231c20;
        case 0x231c24u: goto label_231c24;
        case 0x231c28u: goto label_231c28;
        case 0x231c2cu: goto label_231c2c;
        case 0x231c30u: goto label_231c30;
        case 0x231c34u: goto label_231c34;
        case 0x231c38u: goto label_231c38;
        case 0x231c3cu: goto label_231c3c;
        case 0x231c40u: goto label_231c40;
        case 0x231c44u: goto label_231c44;
        case 0x231c48u: goto label_231c48;
        case 0x231c4cu: goto label_231c4c;
        case 0x231c50u: goto label_231c50;
        case 0x231c54u: goto label_231c54;
        case 0x231c58u: goto label_231c58;
        case 0x231c5cu: goto label_231c5c;
        case 0x231c60u: goto label_231c60;
        case 0x231c64u: goto label_231c64;
        case 0x231c68u: goto label_231c68;
        case 0x231c6cu: goto label_231c6c;
        case 0x231c70u: goto label_231c70;
        case 0x231c74u: goto label_231c74;
        case 0x231c78u: goto label_231c78;
        case 0x231c7cu: goto label_231c7c;
        case 0x231c80u: goto label_231c80;
        case 0x231c84u: goto label_231c84;
        case 0x231c88u: goto label_231c88;
        case 0x231c8cu: goto label_231c8c;
        case 0x231c90u: goto label_231c90;
        case 0x231c94u: goto label_231c94;
        case 0x231c98u: goto label_231c98;
        case 0x231c9cu: goto label_231c9c;
        case 0x231ca0u: goto label_231ca0;
        case 0x231ca4u: goto label_231ca4;
        case 0x231ca8u: goto label_231ca8;
        case 0x231cacu: goto label_231cac;
        case 0x231cb0u: goto label_231cb0;
        case 0x231cb4u: goto label_231cb4;
        case 0x231cb8u: goto label_231cb8;
        case 0x231cbcu: goto label_231cbc;
        case 0x231cc0u: goto label_231cc0;
        case 0x231cc4u: goto label_231cc4;
        case 0x231cc8u: goto label_231cc8;
        case 0x231cccu: goto label_231ccc;
        case 0x231cd0u: goto label_231cd0;
        case 0x231cd4u: goto label_231cd4;
        case 0x231cd8u: goto label_231cd8;
        case 0x231cdcu: goto label_231cdc;
        case 0x231ce0u: goto label_231ce0;
        case 0x231ce4u: goto label_231ce4;
        case 0x231ce8u: goto label_231ce8;
        case 0x231cecu: goto label_231cec;
        case 0x231cf0u: goto label_231cf0;
        case 0x231cf4u: goto label_231cf4;
        case 0x231cf8u: goto label_231cf8;
        case 0x231cfcu: goto label_231cfc;
        case 0x231d00u: goto label_231d00;
        case 0x231d04u: goto label_231d04;
        default: break;
    }

    ctx->pc = 0x231c18u;

label_231c18:
    // 0x231c18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_231c1c:
    // 0x231c1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x231c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_231c20:
    // 0x231c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_231c24:
    // 0x231c24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x231c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_231c28:
    // 0x231c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_231c2c:
    // 0x231c2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231c30:
    // 0x231c30: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x231c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231c34:
    // 0x231c34: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x231c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_231c38:
    // 0x231c38: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x231c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_231c3c:
    // 0x231c3c: 0x40f809  jalr        $v0
label_231c40:
    if (ctx->pc == 0x231C40u) {
        ctx->pc = 0x231C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C3Cu;
        // 0x231c40: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C44u;
        goto label_231c44;
    }
    ctx->pc = 0x231C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231C44u);
        ctx->pc = 0x231C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C3Cu;
        // 0x231c40: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231C3Cu, 0x231C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231C44u;
label_231c44:
    // 0x231c44: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_231c48:
    if (ctx->pc == 0x231C48u) {
        ctx->pc = 0x231C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C44u;
        // 0x231c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C4Cu;
        goto label_231c4c;
    }
    ctx->pc = 0x231C44u;
    {
        const bool branch_taken_0x231c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C44u;
        // 0x231c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c44) {
            ctx->pc = 0x231CF0u;
            goto label_231cf0;
        }
    }
    ctx->pc = 0x231C4Cu;
label_231c4c:
    // 0x231c4c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x231c4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_231c50:
    // 0x231c50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x231c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_231c54:
    // 0x231c54: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x231c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_231c58:
    // 0x231c58: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x231c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_231c5c:
    // 0x231c5c: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_231c60:
    if (ctx->pc == 0x231C60u) {
        ctx->pc = 0x231C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C5Cu;
        // 0x231c60: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C64u;
        goto label_231c64;
    }
    ctx->pc = 0x231C5Cu;
    {
        const bool branch_taken_0x231c5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C5Cu;
        // 0x231c60: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c5c) {
            ctx->pc = 0x231CA4u;
            goto label_231ca4;
        }
    }
    ctx->pc = 0x231C64u;
label_231c64:
    // 0x231c64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x231c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231c68:
    // 0x231c68: 0x50180b  movn        $v1, $v0, $s0
    ctx->pc = 0x231c68u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_231c6c:
    // 0x231c6c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x231c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_231c70:
    // 0x231c70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_231c74:
    if (ctx->pc == 0x231C74u) {
        ctx->pc = 0x231C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C70u;
        // 0x231c74: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C78u;
        goto label_231c78;
    }
    ctx->pc = 0x231C70u;
    {
        const bool branch_taken_0x231c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C70u;
        // 0x231c74: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c70) {
            ctx->pc = 0x231C80u;
            goto label_231c80;
        }
    }
    ctx->pc = 0x231C78u;
label_231c78:
    // 0x231c78: 0x10000002  b           . + 4 + (0x2 << 2)
label_231c7c:
    if (ctx->pc == 0x231C7Cu) {
        ctx->pc = 0x231C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C78u;
        // 0x231c7c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C80u;
        goto label_231c80;
    }
    ctx->pc = 0x231C78u;
    {
        const bool branch_taken_0x231c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C78u;
        // 0x231c7c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c78) {
            ctx->pc = 0x231C84u;
            goto label_231c84;
        }
    }
    ctx->pc = 0x231C80u;
label_231c80:
    // 0x231c80: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x231c80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_231c84:
    // 0x231c84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x231c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_231c88:
    // 0x231c88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_231c8c:
    if (ctx->pc == 0x231C8Cu) {
        ctx->pc = 0x231C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C88u;
        // 0x231c8c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C90u;
        goto label_231c90;
    }
    ctx->pc = 0x231C88u;
    {
        const bool branch_taken_0x231c88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C88u;
        // 0x231c8c: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c88) {
            ctx->pc = 0x231C98u;
            goto label_231c98;
        }
    }
    ctx->pc = 0x231C90u;
label_231c90:
    // 0x231c90: 0x10000002  b           . + 4 + (0x2 << 2)
label_231c94:
    if (ctx->pc == 0x231C94u) {
        ctx->pc = 0x231C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C90u;
        // 0x231c94: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231C98u;
        goto label_231c98;
    }
    ctx->pc = 0x231C90u;
    {
        const bool branch_taken_0x231c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231C90u;
        // 0x231c94: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231c90) {
            ctx->pc = 0x231C9Cu;
            goto label_231c9c;
        }
    }
    ctx->pc = 0x231C98u;
label_231c98:
    // 0x231c98: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x231c98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_231c9c:
    // 0x231c9c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x231c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_231ca0:
    // 0x231ca0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x231ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_231ca4:
    // 0x231ca4: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x231ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_231ca8:
    // 0x231ca8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x231ca8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_231cac:
    // 0x231cac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x231cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_231cb0:
    // 0x231cb0: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x231cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
label_231cb4:
    // 0x231cb4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x231cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_231cb8:
    // 0x231cb8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_231cbc:
    if (ctx->pc == 0x231CBCu) {
        ctx->pc = 0x231CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CB8u;
        // 0x231cbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CC0u;
        goto label_231cc0;
    }
    ctx->pc = 0x231CB8u;
    {
        const bool branch_taken_0x231cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CB8u;
        // 0x231cbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cb8) {
            ctx->pc = 0x231CE4u;
            goto label_231ce4;
        }
    }
    ctx->pc = 0x231CC0u;
label_231cc0:
    // 0x231cc0: 0x3062fffa  andi        $v0, $v1, 0xFFFA
    ctx->pc = 0x231cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65530);
label_231cc4:
    // 0x231cc4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x231cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231cc8:
    // 0x231cc8: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x231cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_231ccc:
    // 0x231ccc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x231cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_231cd0:
    // 0x231cd0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x231cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_231cd4:
    // 0x231cd4: 0x40f809  jalr        $v0
label_231cd8:
    if (ctx->pc == 0x231CD8u) {
        ctx->pc = 0x231CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CD4u;
        // 0x231cd8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CDCu;
        goto label_231cdc;
    }
    ctx->pc = 0x231CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231CDCu);
        ctx->pc = 0x231CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CD4u;
        // 0x231cd8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231CD4u, 0x231CDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231CDCu;
label_231cdc:
    // 0x231cdc: 0x10000004  b           . + 4 + (0x4 << 2)
label_231ce0:
    if (ctx->pc == 0x231CE0u) {
        ctx->pc = 0x231CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CDCu;
        // 0x231ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231CE4u;
        goto label_231ce4;
    }
    ctx->pc = 0x231CDCu;
    {
        const bool branch_taken_0x231cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CDCu;
        // 0x231ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cdc) {
            ctx->pc = 0x231CF0u;
            goto label_231cf0;
        }
    }
    ctx->pc = 0x231CE4u;
label_231ce4:
    // 0x231ce4: 0x3062fffa  andi        $v0, $v1, 0xFFFA
    ctx->pc = 0x231ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65530);
label_231ce8:
    // 0x231ce8: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x231ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_231cec:
    // 0x231cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_231cf0:
    // 0x231cf0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231cf4:
    // 0x231cf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231cf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_231cf8:
    // 0x231cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231cfc:
    // 0x231cfc: 0x3e00008  jr          $ra
label_231d00:
    if (ctx->pc == 0x231D00u) {
        ctx->pc = 0x231D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CFCu;
        // 0x231d00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231D04u;
        goto label_231d04;
    }
    ctx->pc = 0x231CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CFCu;
        // 0x231d00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231D04u;
label_231d04:
    // 0x231d04: 0x0  nop
    ctx->pc = 0x231d04u;
    // NOP
    ctx->pc = 0x231d08u;
}
