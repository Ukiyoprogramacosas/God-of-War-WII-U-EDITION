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

// Function: func_0023EA68
// Address: 0x23ea68 - 0x23ebc0
void func_0023EA68_0x23ea68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023EA68_0x23ea68");
#endif

    switch (ctx->pc) {
        case 0x23ea68u: goto label_23ea68;
        case 0x23ea6cu: goto label_23ea6c;
        case 0x23ea70u: goto label_23ea70;
        case 0x23ea74u: goto label_23ea74;
        case 0x23ea78u: goto label_23ea78;
        case 0x23ea7cu: goto label_23ea7c;
        case 0x23ea80u: goto label_23ea80;
        case 0x23ea84u: goto label_23ea84;
        case 0x23ea88u: goto label_23ea88;
        case 0x23ea8cu: goto label_23ea8c;
        case 0x23ea90u: goto label_23ea90;
        case 0x23ea94u: goto label_23ea94;
        case 0x23ea98u: goto label_23ea98;
        case 0x23ea9cu: goto label_23ea9c;
        case 0x23eaa0u: goto label_23eaa0;
        case 0x23eaa4u: goto label_23eaa4;
        case 0x23eaa8u: goto label_23eaa8;
        case 0x23eaacu: goto label_23eaac;
        case 0x23eab0u: goto label_23eab0;
        case 0x23eab4u: goto label_23eab4;
        case 0x23eab8u: goto label_23eab8;
        case 0x23eabcu: goto label_23eabc;
        case 0x23eac0u: goto label_23eac0;
        case 0x23eac4u: goto label_23eac4;
        case 0x23eac8u: goto label_23eac8;
        case 0x23eaccu: goto label_23eacc;
        case 0x23ead0u: goto label_23ead0;
        case 0x23ead4u: goto label_23ead4;
        case 0x23ead8u: goto label_23ead8;
        case 0x23eadcu: goto label_23eadc;
        case 0x23eae0u: goto label_23eae0;
        case 0x23eae4u: goto label_23eae4;
        case 0x23eae8u: goto label_23eae8;
        case 0x23eaecu: goto label_23eaec;
        case 0x23eaf0u: goto label_23eaf0;
        case 0x23eaf4u: goto label_23eaf4;
        case 0x23eaf8u: goto label_23eaf8;
        case 0x23eafcu: goto label_23eafc;
        case 0x23eb00u: goto label_23eb00;
        case 0x23eb04u: goto label_23eb04;
        case 0x23eb08u: goto label_23eb08;
        case 0x23eb0cu: goto label_23eb0c;
        case 0x23eb10u: goto label_23eb10;
        case 0x23eb14u: goto label_23eb14;
        case 0x23eb18u: goto label_23eb18;
        case 0x23eb1cu: goto label_23eb1c;
        case 0x23eb20u: goto label_23eb20;
        case 0x23eb24u: goto label_23eb24;
        case 0x23eb28u: goto label_23eb28;
        case 0x23eb2cu: goto label_23eb2c;
        case 0x23eb30u: goto label_23eb30;
        case 0x23eb34u: goto label_23eb34;
        case 0x23eb38u: goto label_23eb38;
        case 0x23eb3cu: goto label_23eb3c;
        case 0x23eb40u: goto label_23eb40;
        case 0x23eb44u: goto label_23eb44;
        case 0x23eb48u: goto label_23eb48;
        case 0x23eb4cu: goto label_23eb4c;
        case 0x23eb50u: goto label_23eb50;
        case 0x23eb54u: goto label_23eb54;
        case 0x23eb58u: goto label_23eb58;
        case 0x23eb5cu: goto label_23eb5c;
        case 0x23eb60u: goto label_23eb60;
        case 0x23eb64u: goto label_23eb64;
        case 0x23eb68u: goto label_23eb68;
        case 0x23eb6cu: goto label_23eb6c;
        case 0x23eb70u: goto label_23eb70;
        case 0x23eb74u: goto label_23eb74;
        case 0x23eb78u: goto label_23eb78;
        case 0x23eb7cu: goto label_23eb7c;
        case 0x23eb80u: goto label_23eb80;
        case 0x23eb84u: goto label_23eb84;
        case 0x23eb88u: goto label_23eb88;
        case 0x23eb8cu: goto label_23eb8c;
        case 0x23eb90u: goto label_23eb90;
        case 0x23eb94u: goto label_23eb94;
        case 0x23eb98u: goto label_23eb98;
        case 0x23eb9cu: goto label_23eb9c;
        case 0x23eba0u: goto label_23eba0;
        case 0x23eba4u: goto label_23eba4;
        case 0x23eba8u: goto label_23eba8;
        case 0x23ebacu: goto label_23ebac;
        case 0x23ebb0u: goto label_23ebb0;
        case 0x23ebb4u: goto label_23ebb4;
        case 0x23ebb8u: goto label_23ebb8;
        case 0x23ebbcu: goto label_23ebbc;
        default: break;
    }

    ctx->pc = 0x23ea68u;

label_23ea68:
    // 0x23ea68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ea68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23ea6c:
    // 0x23ea6c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23ea70:
    // 0x23ea70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23ea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23ea74:
    // 0x23ea74: 0x2442cac8  addiu       $v0, $v0, -0x3538
    ctx->pc = 0x23ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953672));
label_23ea78:
    // 0x23ea78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ea78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23ea7c:
    // 0x23ea7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ea7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23ea80:
    // 0x23ea80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ea80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23ea84:
    // 0x23ea84: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x23ea84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_23ea88:
    // 0x23ea88: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x23ea88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_23ea8c:
    // 0x23ea8c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23ea90:
    if (ctx->pc == 0x23EA90u) {
        ctx->pc = 0x23EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA8Cu;
        // 0x23ea90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EA94u;
        goto label_23ea94;
    }
    ctx->pc = 0x23EA8Cu;
    {
        const bool branch_taken_0x23ea8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA8Cu;
        // 0x23ea90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea8c) {
            ctx->pc = 0x23EAACu;
            goto label_23eaac;
        }
    }
    ctx->pc = 0x23EA94u;
label_23ea94:
    // 0x23ea94: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x23ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_23ea98:
    // 0x23ea98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23ea98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23ea9c:
    // 0x23ea9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23ea9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23eaa0:
    // 0x23eaa0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23eaa4:
    // 0x23eaa4: 0x40f809  jalr        $v0
label_23eaa8:
    if (ctx->pc == 0x23EAA8u) {
        ctx->pc = 0x23EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAA4u;
        // 0x23eaa8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EAACu;
        goto label_23eaac;
    }
    ctx->pc = 0x23EAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23EAACu);
        ctx->pc = 0x23EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAA4u;
        // 0x23eaa8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EAA4u, 0x23EAACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23EAACu;
label_23eaac:
    // 0x23eaac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23eab0:
    // 0x23eab0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23eab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_23eab4:
    // 0x23eab4: 0x2442cb40  addiu       $v0, $v0, -0x34C0
    ctx->pc = 0x23eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953792));
label_23eab8:
    // 0x23eab8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_23eabc:
    if (ctx->pc == 0x23EABCu) {
        ctx->pc = 0x23EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAB8u;
        // 0x23eabc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EAC0u;
        goto label_23eac0;
    }
    ctx->pc = 0x23EAB8u;
    {
        const bool branch_taken_0x23eab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAB8u;
        // 0x23eabc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eab8) {
            ctx->pc = 0x23EAC8u;
            goto label_23eac8;
        }
    }
    ctx->pc = 0x23EAC0u;
label_23eac0:
    // 0x23eac0: 0xc04f6e6  jal         func_13DB98
label_23eac4:
    if (ctx->pc == 0x23EAC4u) {
        ctx->pc = 0x23EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAC0u;
        // 0x23eac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EAC8u;
        goto label_23eac8;
    }
    ctx->pc = 0x23EAC0u;
    SET_GPR_U32(ctx, 31, 0x23EAC8u);
    ctx->pc = 0x23EAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EAC0u;
    // 0x23eac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x23EAC0u, 0x23EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EAC8u;
label_23eac8:
    // 0x23eac8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23eac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23eacc:
    // 0x23eacc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23eaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23ead0:
    // 0x23ead0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ead0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ead4:
    // 0x23ead4: 0x3e00008  jr          $ra
label_23ead8:
    if (ctx->pc == 0x23EAD8u) {
        ctx->pc = 0x23EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAD4u;
        // 0x23ead8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EADCu;
        goto label_23eadc;
    }
    ctx->pc = 0x23EAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAD4u;
        // 0x23ead8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EADCu;
label_23eadc:
    // 0x23eadc: 0x0  nop
    ctx->pc = 0x23eadcu;
    // NOP
label_23eae0:
    // 0x23eae0: 0x8c4206b8  lw          $v0, 0x6B8($v0)
    ctx->pc = 0x23eae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1720)));
label_23eae4:
    // 0x23eae4: 0x0  nop
    ctx->pc = 0x23eae4u;
    // NOP
label_23eae8:
    // 0x23eae8: 0x8c4206bc  lw          $v0, 0x6BC($v0)
    ctx->pc = 0x23eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1724)));
label_23eaec:
    // 0x23eaec: 0x0  nop
    ctx->pc = 0x23eaecu;
    // NOP
label_23eaf0:
    // 0x23eaf0: 0x8c4206c0  lw          $v0, 0x6C0($v0)
    ctx->pc = 0x23eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1728)));
label_23eaf4:
    // 0x23eaf4: 0x0  nop
    ctx->pc = 0x23eaf4u;
    // NOP
label_23eaf8:
    // 0x23eaf8: 0x8c4206c4  lw          $v0, 0x6C4($v0)
    ctx->pc = 0x23eaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1732)));
label_23eafc:
    // 0x23eafc: 0x0  nop
    ctx->pc = 0x23eafcu;
    // NOP
label_23eb00:
    // 0x23eb00: 0x8c4206c8  lw          $v0, 0x6C8($v0)
    ctx->pc = 0x23eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1736)));
label_23eb04:
    // 0x23eb04: 0x0  nop
    ctx->pc = 0x23eb04u;
    // NOP
label_23eb08:
    // 0x23eb08: 0x8c4206a0  lw          $v0, 0x6A0($v0)
    ctx->pc = 0x23eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1696)));
label_23eb0c:
    // 0x23eb0c: 0x0  nop
    ctx->pc = 0x23eb0cu;
    // NOP
label_23eb10:
    // 0x23eb10: 0x8c4206a4  lw          $v0, 0x6A4($v0)
    ctx->pc = 0x23eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1700)));
label_23eb14:
    // 0x23eb14: 0x0  nop
    ctx->pc = 0x23eb14u;
    // NOP
label_23eb18:
    // 0x23eb18: 0x8c4206a8  lw          $v0, 0x6A8($v0)
    ctx->pc = 0x23eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1704)));
label_23eb1c:
    // 0x23eb1c: 0x0  nop
    ctx->pc = 0x23eb1cu;
    // NOP
label_23eb20:
    // 0x23eb20: 0x8c4206ac  lw          $v0, 0x6AC($v0)
    ctx->pc = 0x23eb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1708)));
label_23eb24:
    // 0x23eb24: 0x0  nop
    ctx->pc = 0x23eb24u;
    // NOP
label_23eb28:
    // 0x23eb28: 0x8c4206b0  lw          $v0, 0x6B0($v0)
    ctx->pc = 0x23eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1712)));
label_23eb2c:
    // 0x23eb2c: 0x0  nop
    ctx->pc = 0x23eb2cu;
    // NOP
label_23eb30:
    // 0x23eb30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23eb34:
    // 0x23eb34: 0x0  nop
    ctx->pc = 0x23eb34u;
    // NOP
label_23eb38:
    // 0x23eb38: 0x8c420698  lw          $v0, 0x698($v0)
    ctx->pc = 0x23eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1688)));
label_23eb3c:
    // 0x23eb3c: 0x0  nop
    ctx->pc = 0x23eb3cu;
    // NOP
label_23eb40:
    // 0x23eb40: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x23eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_23eb44:
    // 0x23eb44: 0x0  nop
    ctx->pc = 0x23eb44u;
    // NOP
label_23eb48:
    // 0x23eb48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23eb4c:
    // 0x23eb4c: 0x0  nop
    ctx->pc = 0x23eb4cu;
    // NOP
label_23eb50:
    // 0x23eb50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23eb54:
    // 0x23eb54: 0x0  nop
    ctx->pc = 0x23eb54u;
    // NOP
label_23eb58:
    // 0x23eb58: 0x8c42069c  lw          $v0, 0x69C($v0)
    ctx->pc = 0x23eb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1692)));
label_23eb5c:
    // 0x23eb5c: 0x0  nop
    ctx->pc = 0x23eb5cu;
    // NOP
label_23eb60:
    // 0x23eb60: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x23eb60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_23eb64:
    // 0x23eb64: 0x0  nop
    ctx->pc = 0x23eb64u;
    // NOP
label_23eb68:
    // 0x23eb68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23eb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23eb6c:
    // 0x23eb6c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23eb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23eb70:
    // 0x23eb70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23eb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23eb74:
    // 0x23eb74: 0x2442c9b8  addiu       $v0, $v0, -0x3648
    ctx->pc = 0x23eb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953400));
label_23eb78:
    // 0x23eb78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23eb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23eb7c:
    // 0x23eb7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23eb7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23eb80:
    // 0x23eb80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23eb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23eb84:
    // 0x23eb84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23eb84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23eb88:
    // 0x23eb88: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x23eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
label_23eb8c:
    // 0x23eb8c: 0xc08e4a0  jal         func_239280
label_23eb90:
    if (ctx->pc == 0x23EB90u) {
        ctx->pc = 0x23EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB8Cu;
        // 0x23eb90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EB94u;
        goto label_23eb94;
    }
    ctx->pc = 0x23EB8Cu;
    SET_GPR_U32(ctx, 31, 0x23EB94u);
    ctx->pc = 0x23EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB8Cu;
    // 0x23eb90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239280u, 0x23EB8Cu, 0x23EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB94u;
label_23eb94:
    // 0x23eb94: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x23eb94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_23eb98:
    // 0x23eb98: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_23eb9c:
    if (ctx->pc == 0x23EB9Cu) {
        ctx->pc = 0x23EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB98u;
        // 0x23eb9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EBA0u;
        goto label_23eba0;
    }
    ctx->pc = 0x23EB98u;
    {
        const bool branch_taken_0x23eb98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB98u;
        // 0x23eb9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb98) {
            ctx->pc = 0x23EBACu;
            goto label_23ebac;
        }
    }
    ctx->pc = 0x23EBA0u;
label_23eba0:
    // 0x23eba0: 0xc04f6e6  jal         func_13DB98
label_23eba4:
    if (ctx->pc == 0x23EBA4u) {
        ctx->pc = 0x23EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBA0u;
        // 0x23eba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EBA8u;
        goto label_23eba8;
    }
    ctx->pc = 0x23EBA0u;
    SET_GPR_U32(ctx, 31, 0x23EBA8u);
    ctx->pc = 0x23EBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EBA0u;
    // 0x23eba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x23EBA0u, 0x23EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EBA8u;
label_23eba8:
    // 0x23eba8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23eba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23ebac:
    // 0x23ebac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ebacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23ebb0:
    // 0x23ebb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ebb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ebb4:
    // 0x23ebb4: 0x3e00008  jr          $ra
label_23ebb8:
    if (ctx->pc == 0x23EBB8u) {
        ctx->pc = 0x23EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBB4u;
        // 0x23ebb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23EBBCu;
        goto label_23ebbc;
    }
    ctx->pc = 0x23EBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBB4u;
        // 0x23ebb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EBBCu;
label_23ebbc:
    // 0x23ebbc: 0x0  nop
    ctx->pc = 0x23ebbcu;
    // NOP
    ctx->pc = 0x23ebc0u;
}
