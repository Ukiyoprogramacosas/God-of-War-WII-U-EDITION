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

// Function: func_0024FE98
// Address: 0x24fe98 - 0x24ffe8
void func_0024FE98_0x24fe98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024FE98_0x24fe98");
#endif

    switch (ctx->pc) {
        case 0x24fe98u: goto label_24fe98;
        case 0x24fe9cu: goto label_24fe9c;
        case 0x24fea0u: goto label_24fea0;
        case 0x24fea4u: goto label_24fea4;
        case 0x24fea8u: goto label_24fea8;
        case 0x24feacu: goto label_24feac;
        case 0x24feb0u: goto label_24feb0;
        case 0x24feb4u: goto label_24feb4;
        case 0x24feb8u: goto label_24feb8;
        case 0x24febcu: goto label_24febc;
        case 0x24fec0u: goto label_24fec0;
        case 0x24fec4u: goto label_24fec4;
        case 0x24fec8u: goto label_24fec8;
        case 0x24feccu: goto label_24fecc;
        case 0x24fed0u: goto label_24fed0;
        case 0x24fed4u: goto label_24fed4;
        case 0x24fed8u: goto label_24fed8;
        case 0x24fedcu: goto label_24fedc;
        case 0x24fee0u: goto label_24fee0;
        case 0x24fee4u: goto label_24fee4;
        case 0x24fee8u: goto label_24fee8;
        case 0x24feecu: goto label_24feec;
        case 0x24fef0u: goto label_24fef0;
        case 0x24fef4u: goto label_24fef4;
        case 0x24fef8u: goto label_24fef8;
        case 0x24fefcu: goto label_24fefc;
        case 0x24ff00u: goto label_24ff00;
        case 0x24ff04u: goto label_24ff04;
        case 0x24ff08u: goto label_24ff08;
        case 0x24ff0cu: goto label_24ff0c;
        case 0x24ff10u: goto label_24ff10;
        case 0x24ff14u: goto label_24ff14;
        case 0x24ff18u: goto label_24ff18;
        case 0x24ff1cu: goto label_24ff1c;
        case 0x24ff20u: goto label_24ff20;
        case 0x24ff24u: goto label_24ff24;
        case 0x24ff28u: goto label_24ff28;
        case 0x24ff2cu: goto label_24ff2c;
        case 0x24ff30u: goto label_24ff30;
        case 0x24ff34u: goto label_24ff34;
        case 0x24ff38u: goto label_24ff38;
        case 0x24ff3cu: goto label_24ff3c;
        case 0x24ff40u: goto label_24ff40;
        case 0x24ff44u: goto label_24ff44;
        case 0x24ff48u: goto label_24ff48;
        case 0x24ff4cu: goto label_24ff4c;
        case 0x24ff50u: goto label_24ff50;
        case 0x24ff54u: goto label_24ff54;
        case 0x24ff58u: goto label_24ff58;
        case 0x24ff5cu: goto label_24ff5c;
        case 0x24ff60u: goto label_24ff60;
        case 0x24ff64u: goto label_24ff64;
        case 0x24ff68u: goto label_24ff68;
        case 0x24ff6cu: goto label_24ff6c;
        case 0x24ff70u: goto label_24ff70;
        case 0x24ff74u: goto label_24ff74;
        case 0x24ff78u: goto label_24ff78;
        case 0x24ff7cu: goto label_24ff7c;
        case 0x24ff80u: goto label_24ff80;
        case 0x24ff84u: goto label_24ff84;
        case 0x24ff88u: goto label_24ff88;
        case 0x24ff8cu: goto label_24ff8c;
        case 0x24ff90u: goto label_24ff90;
        case 0x24ff94u: goto label_24ff94;
        case 0x24ff98u: goto label_24ff98;
        case 0x24ff9cu: goto label_24ff9c;
        case 0x24ffa0u: goto label_24ffa0;
        case 0x24ffa4u: goto label_24ffa4;
        case 0x24ffa8u: goto label_24ffa8;
        case 0x24ffacu: goto label_24ffac;
        case 0x24ffb0u: goto label_24ffb0;
        case 0x24ffb4u: goto label_24ffb4;
        case 0x24ffb8u: goto label_24ffb8;
        case 0x24ffbcu: goto label_24ffbc;
        case 0x24ffc0u: goto label_24ffc0;
        case 0x24ffc4u: goto label_24ffc4;
        case 0x24ffc8u: goto label_24ffc8;
        case 0x24ffccu: goto label_24ffcc;
        case 0x24ffd0u: goto label_24ffd0;
        case 0x24ffd4u: goto label_24ffd4;
        case 0x24ffd8u: goto label_24ffd8;
        case 0x24ffdcu: goto label_24ffdc;
        case 0x24ffe0u: goto label_24ffe0;
        case 0x24ffe4u: goto label_24ffe4;
        default: break;
    }

    ctx->pc = 0x24fe98u;

label_24fe98:
    // 0x24fe98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24fe9c:
    // 0x24fe9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24fe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_24fea0:
    // 0x24fea0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24fea4:
    // 0x24fea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24fea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24fea8:
    // 0x24fea8: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x24fea8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_24feac:
    // 0x24feac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24feacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_24feb0:
    // 0x24feb0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x24feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_24feb4:
    // 0x24feb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24feb8:
    // 0x24feb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24febc:
    // 0x24febc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x24febcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_24fec0:
    // 0x24fec0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x24fec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_24fec4:
    // 0x24fec4: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x24fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_24fec8:
    // 0x24fec8: 0x848400b0  lh          $a0, 0xB0($a0)
    ctx->pc = 0x24fec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 176)));
label_24fecc:
    // 0x24fecc: 0x40f809  jalr        $v0
label_24fed0:
    if (ctx->pc == 0x24FED0u) {
        ctx->pc = 0x24FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FECCu;
        // 0x24fed0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FED4u;
        goto label_24fed4;
    }
    ctx->pc = 0x24FECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FED4u);
        ctx->pc = 0x24FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FECCu;
        // 0x24fed0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FECCu, 0x24FED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FED4u;
label_24fed4:
    // 0x24fed4: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x24fed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_24fed8:
    // 0x24fed8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24fed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24fedc:
    // 0x24fedc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x24fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_24fee0:
    // 0x24fee0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x24fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_24fee4:
    // 0x24fee4: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_24fee8:
    if (ctx->pc == 0x24FEE8u) {
        ctx->pc = 0x24FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FEE4u;
        // 0x24fee8: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FEECu;
        goto label_24feec;
    }
    ctx->pc = 0x24FEE4u;
    {
        const bool branch_taken_0x24fee4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x24fee4) {
            ctx->pc = 0x24FEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FEE4u;
            // 0x24fee8: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FF10u;
            goto label_24ff10;
        }
    }
    ctx->pc = 0x24FEECu;
label_24feec:
    // 0x24feec: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x24feecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_24fef0:
    // 0x24fef0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x24fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24fef4:
    // 0x24fef4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x24fef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24fef8:
    // 0x24fef8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x24fef8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_24fefc:
    // 0x24fefc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24fefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_24ff00:
    // 0x24ff00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ff00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24ff04:
    // 0x24ff04: 0x1000000a  b           . + 4 + (0xA << 2)
label_24ff08:
    if (ctx->pc == 0x24FF08u) {
        ctx->pc = 0x24FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF04u;
        // 0x24ff08: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FF0Cu;
        goto label_24ff0c;
    }
    ctx->pc = 0x24FF04u;
    {
        const bool branch_taken_0x24ff04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF04u;
        // 0x24ff08: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff04) {
            ctx->pc = 0x24FF30u;
            goto label_24ff30;
        }
    }
    ctx->pc = 0x24FF0Cu;
label_24ff0c:
    // 0x24ff0c: 0x0  nop
    ctx->pc = 0x24ff0cu;
    // NOP
label_24ff10:
    // 0x24ff10: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x24ff10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_24ff14:
    // 0x24ff14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24ff18:
    // 0x24ff18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24ff1c:
    // 0x24ff1c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x24ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_24ff20:
    // 0x24ff20: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x24ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_24ff24:
    // 0x24ff24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ff24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24ff28:
    // 0x24ff28: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24ff28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24ff2c:
    // 0x24ff2c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24ff30:
    // 0x24ff30: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24ff34:
    // 0x24ff34: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_24ff38:
    if (ctx->pc == 0x24FF38u) {
        ctx->pc = 0x24FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF34u;
        // 0x24ff38: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FF3Cu;
        goto label_24ff3c;
    }
    ctx->pc = 0x24FF34u;
    {
        const bool branch_taken_0x24ff34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ff34) {
            ctx->pc = 0x24FF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FF34u;
            // 0x24ff38: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FF70u;
            goto label_24ff70;
        }
    }
    ctx->pc = 0x24FF3Cu;
label_24ff3c:
    // 0x24ff3c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x24ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_24ff40:
    // 0x24ff40: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24ff44:
    // 0x24ff44: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x24ff44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24ff48:
    // 0x24ff48: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x24ff48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_24ff4c:
    // 0x24ff4c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24ff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_24ff50:
    // 0x24ff50: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x24ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_24ff54:
    // 0x24ff54: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x24ff54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24ff58:
    // 0x24ff58: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24ff58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24ff5c:
    // 0x24ff5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24ff60:
    // 0x24ff60: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_24ff64:
    // 0x24ff64: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x24ff64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_24ff68:
    // 0x24ff68: 0x10000009  b           . + 4 + (0x9 << 2)
label_24ff6c:
    if (ctx->pc == 0x24FF6Cu) {
        ctx->pc = 0x24FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF68u;
        // 0x24ff6c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FF70u;
        goto label_24ff70;
    }
    ctx->pc = 0x24FF68u;
    {
        const bool branch_taken_0x24ff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF68u;
        // 0x24ff6c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff68) {
            ctx->pc = 0x24FF90u;
            goto label_24ff90;
        }
    }
    ctx->pc = 0x24FF70u;
label_24ff70:
    // 0x24ff70: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x24ff70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24ff74:
    // 0x24ff74: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x24ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24ff78:
    // 0x24ff78: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x24ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_24ff7c:
    // 0x24ff7c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x24ff7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_24ff80:
    // 0x24ff80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24ff84:
    // 0x24ff84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24ff84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24ff88:
    // 0x24ff88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24ff88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_24ff8c:
    // 0x24ff8c: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x24ff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_24ff90:
    // 0x24ff90: 0xae0600d4  sw          $a2, 0xD4($s0)
    ctx->pc = 0x24ff90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 6));
label_24ff94:
    // 0x24ff94: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x24ff94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_24ff98:
    // 0x24ff98: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24ff98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24ff9c:
    // 0x24ff9c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x24ff9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_24ffa0:
    // 0x24ffa0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x24ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_24ffa4:
    // 0x24ffa4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x24ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24ffa8:
    // 0x24ffa8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_24ffac:
    // 0x24ffac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24ffb0:
    // 0x24ffb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24ffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24ffb4:
    // 0x24ffb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24ffb8:
    // 0x24ffb8: 0xac900030  sw          $s0, 0x30($a0)
    ctx->pc = 0x24ffb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 16));
label_24ffbc:
    // 0x24ffbc: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x24ffbcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
label_24ffc0:
    // 0x24ffc0: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x24ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_24ffc4:
    // 0x24ffc4: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x24ffc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24ffc8:
    // 0x24ffc8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24ffcc:
    // 0x24ffcc: 0x40f809  jalr        $v0
label_24ffd0:
    if (ctx->pc == 0x24FFD0u) {
        ctx->pc = 0x24FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFCCu;
        // 0x24ffd0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FFD4u;
        goto label_24ffd4;
    }
    ctx->pc = 0x24FFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FFD4u);
        ctx->pc = 0x24FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFCCu;
        // 0x24ffd0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FFCCu, 0x24FFD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FFD4u;
label_24ffd4:
    // 0x24ffd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24ffd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24ffd8:
    // 0x24ffd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ffd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24ffdc:
    // 0x24ffdc: 0x3e00008  jr          $ra
label_24ffe0:
    if (ctx->pc == 0x24FFE0u) {
        ctx->pc = 0x24FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFDCu;
        // 0x24ffe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FFE4u;
        goto label_24ffe4;
    }
    ctx->pc = 0x24FFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFDCu;
        // 0x24ffe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FFE4u;
label_24ffe4:
    // 0x24ffe4: 0x0  nop
    ctx->pc = 0x24ffe4u;
    // NOP
    ctx->pc = 0x24ffe8u;
}
