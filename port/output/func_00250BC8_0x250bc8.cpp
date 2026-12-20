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

// Function: func_00250BC8
// Address: 0x250bc8 - 0x250d18
void func_00250BC8_0x250bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250BC8_0x250bc8");
#endif

    switch (ctx->pc) {
        case 0x250bc8u: goto label_250bc8;
        case 0x250bccu: goto label_250bcc;
        case 0x250bd0u: goto label_250bd0;
        case 0x250bd4u: goto label_250bd4;
        case 0x250bd8u: goto label_250bd8;
        case 0x250bdcu: goto label_250bdc;
        case 0x250be0u: goto label_250be0;
        case 0x250be4u: goto label_250be4;
        case 0x250be8u: goto label_250be8;
        case 0x250becu: goto label_250bec;
        case 0x250bf0u: goto label_250bf0;
        case 0x250bf4u: goto label_250bf4;
        case 0x250bf8u: goto label_250bf8;
        case 0x250bfcu: goto label_250bfc;
        case 0x250c00u: goto label_250c00;
        case 0x250c04u: goto label_250c04;
        case 0x250c08u: goto label_250c08;
        case 0x250c0cu: goto label_250c0c;
        case 0x250c10u: goto label_250c10;
        case 0x250c14u: goto label_250c14;
        case 0x250c18u: goto label_250c18;
        case 0x250c1cu: goto label_250c1c;
        case 0x250c20u: goto label_250c20;
        case 0x250c24u: goto label_250c24;
        case 0x250c28u: goto label_250c28;
        case 0x250c2cu: goto label_250c2c;
        case 0x250c30u: goto label_250c30;
        case 0x250c34u: goto label_250c34;
        case 0x250c38u: goto label_250c38;
        case 0x250c3cu: goto label_250c3c;
        case 0x250c40u: goto label_250c40;
        case 0x250c44u: goto label_250c44;
        case 0x250c48u: goto label_250c48;
        case 0x250c4cu: goto label_250c4c;
        case 0x250c50u: goto label_250c50;
        case 0x250c54u: goto label_250c54;
        case 0x250c58u: goto label_250c58;
        case 0x250c5cu: goto label_250c5c;
        case 0x250c60u: goto label_250c60;
        case 0x250c64u: goto label_250c64;
        case 0x250c68u: goto label_250c68;
        case 0x250c6cu: goto label_250c6c;
        case 0x250c70u: goto label_250c70;
        case 0x250c74u: goto label_250c74;
        case 0x250c78u: goto label_250c78;
        case 0x250c7cu: goto label_250c7c;
        case 0x250c80u: goto label_250c80;
        case 0x250c84u: goto label_250c84;
        case 0x250c88u: goto label_250c88;
        case 0x250c8cu: goto label_250c8c;
        case 0x250c90u: goto label_250c90;
        case 0x250c94u: goto label_250c94;
        case 0x250c98u: goto label_250c98;
        case 0x250c9cu: goto label_250c9c;
        case 0x250ca0u: goto label_250ca0;
        case 0x250ca4u: goto label_250ca4;
        case 0x250ca8u: goto label_250ca8;
        case 0x250cacu: goto label_250cac;
        case 0x250cb0u: goto label_250cb0;
        case 0x250cb4u: goto label_250cb4;
        case 0x250cb8u: goto label_250cb8;
        case 0x250cbcu: goto label_250cbc;
        case 0x250cc0u: goto label_250cc0;
        case 0x250cc4u: goto label_250cc4;
        case 0x250cc8u: goto label_250cc8;
        case 0x250cccu: goto label_250ccc;
        case 0x250cd0u: goto label_250cd0;
        case 0x250cd4u: goto label_250cd4;
        case 0x250cd8u: goto label_250cd8;
        case 0x250cdcu: goto label_250cdc;
        case 0x250ce0u: goto label_250ce0;
        case 0x250ce4u: goto label_250ce4;
        case 0x250ce8u: goto label_250ce8;
        case 0x250cecu: goto label_250cec;
        case 0x250cf0u: goto label_250cf0;
        case 0x250cf4u: goto label_250cf4;
        case 0x250cf8u: goto label_250cf8;
        case 0x250cfcu: goto label_250cfc;
        case 0x250d00u: goto label_250d00;
        case 0x250d04u: goto label_250d04;
        case 0x250d08u: goto label_250d08;
        case 0x250d0cu: goto label_250d0c;
        case 0x250d10u: goto label_250d10;
        case 0x250d14u: goto label_250d14;
        default: break;
    }

    ctx->pc = 0x250bc8u;

label_250bc8:
    // 0x250bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_250bcc:
    // 0x250bcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x250bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_250bd0:
    // 0x250bd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_250bd4:
    // 0x250bd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_250bd8:
    // 0x250bd8: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x250bd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_250bdc:
    // 0x250bdc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x250bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_250be0:
    // 0x250be0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x250be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_250be4:
    // 0x250be4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x250be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_250be8:
    // 0x250be8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x250be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_250bec:
    // 0x250bec: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x250becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_250bf0:
    // 0x250bf0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x250bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_250bf4:
    // 0x250bf4: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x250bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_250bf8:
    // 0x250bf8: 0x848400b0  lh          $a0, 0xB0($a0)
    ctx->pc = 0x250bf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 176)));
label_250bfc:
    // 0x250bfc: 0x40f809  jalr        $v0
label_250c00:
    if (ctx->pc == 0x250C00u) {
        ctx->pc = 0x250C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BFCu;
        // 0x250c00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250C04u;
        goto label_250c04;
    }
    ctx->pc = 0x250BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250C04u);
        ctx->pc = 0x250C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250BFCu;
        // 0x250c00: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250BFCu, 0x250C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250C04u;
label_250c04:
    // 0x250c04: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x250c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_250c08:
    // 0x250c08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x250c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_250c0c:
    // 0x250c0c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x250c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_250c10:
    // 0x250c10: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x250c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_250c14:
    // 0x250c14: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_250c18:
    if (ctx->pc == 0x250C18u) {
        ctx->pc = 0x250C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C14u;
        // 0x250c18: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250C1Cu;
        goto label_250c1c;
    }
    ctx->pc = 0x250C14u;
    {
        const bool branch_taken_0x250c14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x250c14) {
            ctx->pc = 0x250C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250C14u;
            // 0x250c18: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250C40u;
            goto label_250c40;
        }
    }
    ctx->pc = 0x250C1Cu;
label_250c1c:
    // 0x250c1c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x250c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_250c20:
    // 0x250c20: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x250c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250c24:
    // 0x250c24: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x250c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_250c28:
    // 0x250c28: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x250c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250c2c:
    // 0x250c2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x250c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_250c30:
    // 0x250c30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250c34:
    // 0x250c34: 0x1000000a  b           . + 4 + (0xA << 2)
label_250c38:
    if (ctx->pc == 0x250C38u) {
        ctx->pc = 0x250C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C34u;
        // 0x250c38: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250C3Cu;
        goto label_250c3c;
    }
    ctx->pc = 0x250C34u;
    {
        const bool branch_taken_0x250c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C34u;
        // 0x250c38: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250c34) {
            ctx->pc = 0x250C60u;
            goto label_250c60;
        }
    }
    ctx->pc = 0x250C3Cu;
label_250c3c:
    // 0x250c3c: 0x0  nop
    ctx->pc = 0x250c3cu;
    // NOP
label_250c40:
    // 0x250c40: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x250c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_250c44:
    // 0x250c44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250c48:
    // 0x250c48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x250c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250c4c:
    // 0x250c4c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x250c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_250c50:
    // 0x250c50: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x250c50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_250c54:
    // 0x250c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x250c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_250c58:
    // 0x250c58: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x250c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_250c5c:
    // 0x250c5c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x250c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_250c60:
    // 0x250c60: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x250c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_250c64:
    // 0x250c64: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_250c68:
    if (ctx->pc == 0x250C68u) {
        ctx->pc = 0x250C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C64u;
        // 0x250c68: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250C6Cu;
        goto label_250c6c;
    }
    ctx->pc = 0x250C64u;
    {
        const bool branch_taken_0x250c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x250c64) {
            ctx->pc = 0x250C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250C64u;
            // 0x250c68: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250CA0u;
            goto label_250ca0;
        }
    }
    ctx->pc = 0x250C6Cu;
label_250c6c:
    // 0x250c6c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x250c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_250c70:
    // 0x250c70: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x250c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250c74:
    // 0x250c74: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x250c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_250c78:
    // 0x250c78: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x250c78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_250c7c:
    // 0x250c7c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x250c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_250c80:
    // 0x250c80: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x250c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_250c84:
    // 0x250c84: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x250c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_250c88:
    // 0x250c88: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x250c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_250c8c:
    // 0x250c8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_250c90:
    // 0x250c90: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x250c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_250c94:
    // 0x250c94: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x250c94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_250c98:
    // 0x250c98: 0x10000009  b           . + 4 + (0x9 << 2)
label_250c9c:
    if (ctx->pc == 0x250C9Cu) {
        ctx->pc = 0x250C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C98u;
        // 0x250c9c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250CA0u;
        goto label_250ca0;
    }
    ctx->pc = 0x250C98u;
    {
        const bool branch_taken_0x250c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C98u;
        // 0x250c9c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250c98) {
            ctx->pc = 0x250CC0u;
            goto label_250cc0;
        }
    }
    ctx->pc = 0x250CA0u;
label_250ca0:
    // 0x250ca0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x250ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250ca4:
    // 0x250ca4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x250ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_250ca8:
    // 0x250ca8: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x250ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_250cac:
    // 0x250cac: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x250cacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250cb0:
    // 0x250cb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250cb4:
    // 0x250cb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250cb8:
    // 0x250cb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x250cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_250cbc:
    // 0x250cbc: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x250cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_250cc0:
    // 0x250cc0: 0xae0600d4  sw          $a2, 0xD4($s0)
    ctx->pc = 0x250cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 6));
label_250cc4:
    // 0x250cc4: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x250cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_250cc8:
    // 0x250cc8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250ccc:
    // 0x250ccc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x250cccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_250cd0:
    // 0x250cd0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x250cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_250cd4:
    // 0x250cd4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x250cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_250cd8:
    // 0x250cd8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x250cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_250cdc:
    // 0x250cdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250ce0:
    // 0x250ce0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x250ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_250ce4:
    // 0x250ce4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x250ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_250ce8:
    // 0x250ce8: 0xac900030  sw          $s0, 0x30($a0)
    ctx->pc = 0x250ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 16));
label_250cec:
    // 0x250cec: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x250cecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
label_250cf0:
    // 0x250cf0: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x250cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_250cf4:
    // 0x250cf4: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x250cf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_250cf8:
    // 0x250cf8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x250cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_250cfc:
    // 0x250cfc: 0x40f809  jalr        $v0
label_250d00:
    if (ctx->pc == 0x250D00u) {
        ctx->pc = 0x250D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250CFCu;
        // 0x250d00: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250D04u;
        goto label_250d04;
    }
    ctx->pc = 0x250CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250D04u);
        ctx->pc = 0x250D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250CFCu;
        // 0x250d00: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250CFCu, 0x250D04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250D04u;
label_250d04:
    // 0x250d04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x250d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_250d08:
    // 0x250d08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_250d0c:
    // 0x250d0c: 0x3e00008  jr          $ra
label_250d10:
    if (ctx->pc == 0x250D10u) {
        ctx->pc = 0x250D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D0Cu;
        // 0x250d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250D14u;
        goto label_250d14;
    }
    ctx->pc = 0x250D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D0Cu;
        // 0x250d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250D14u;
label_250d14:
    // 0x250d14: 0x0  nop
    ctx->pc = 0x250d14u;
    // NOP
    ctx->pc = 0x250d18u;
}
