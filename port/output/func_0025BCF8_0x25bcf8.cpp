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

// Function: func_0025BCF8
// Address: 0x25bcf8 - 0x25bec8
void func_0025BCF8_0x25bcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BCF8_0x25bcf8");
#endif

    switch (ctx->pc) {
        case 0x25bd38u: goto label_25bd38;
        case 0x25bd44u: goto label_25bd44;
        case 0x25bd60u: goto label_25bd60;
        case 0x25bda8u: goto label_25bda8;
        case 0x25bdb4u: goto label_25bdb4;
        case 0x25bdd4u: goto label_25bdd4;
        case 0x25bdfcu: goto label_25bdfc;
        case 0x25be04u: goto label_25be04;
        case 0x25be3cu: goto label_25be3c;
        case 0x25be48u: goto label_25be48;
        case 0x25be7cu: goto label_25be7c;
        default: break;
    }

    ctx->pc = 0x25bcf8u;

    // 0x25bcf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25bcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25bcfc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25bcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25bd00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25bd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25bd04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25bd04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25bd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25bd0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25bd0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25bd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25bd14: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x25bd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x25bd18: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x25bd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x25bd1c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BD1Cu;
    {
        const bool branch_taken_0x25bd1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD1Cu;
        // 0x25bd20: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd1c) {
            ctx->pc = 0x25BD30u;
            goto label_25bd30;
        }
    }
    ctx->pc = 0x25BD24u;
    // 0x25bd24: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x25bd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x25bd28: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x25BD28u;
    {
        const bool branch_taken_0x25bd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD28u;
        // 0x25bd2c: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd28) {
            ctx->pc = 0x25BD98u;
            goto label_25bd98;
        }
    }
    ctx->pc = 0x25BD30u;
label_25bd30:
    // 0x25bd30: 0xc045f20  jal         func_117C80
    ctx->pc = 0x25BD30u;
    SET_GPR_U32(ctx, 31, 0x25BD38u);
    ctx->pc = 0x25BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD30u;
    // 0x25bd34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x25BD30u, 0x25BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD38u;
label_25bd38:
    // 0x25bd38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd3c: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25BD3Cu;
    SET_GPR_U32(ctx, 31, 0x25BD44u);
    ctx->pc = 0x25BD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD3Cu;
    // 0x25bd40: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25BD3Cu, 0x25BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD44u;
label_25bd44:
    // 0x25bd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25bd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25bd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd4c: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x25bd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x25bd50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25bd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd54: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x25bd54u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25bd58: 0xc045b42  jal         func_116D08
    ctx->pc = 0x25BD58u;
    SET_GPR_U32(ctx, 31, 0x25BD60u);
    ctx->pc = 0x25BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BD58u;
    // 0x25bd5c: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x25BD58u, 0x25BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BD60u;
label_25bd60:
    // 0x25bd60: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x25bd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x25bd64: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25bd68: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x25bd68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x25bd6c: 0x24633ae0  addiu       $v1, $v1, 0x3AE0
    ctx->pc = 0x25bd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15072));
    // 0x25bd70: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x25bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x25bd74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25bd74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bd78: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x25bd78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x25bd7c: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x25bd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x25bd80: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x25bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x25bd84: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x25bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x25bd88: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x25bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x25bd8c: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x25bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x25bd90: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x25BD90u;
    {
        const bool branch_taken_0x25bd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD90u;
        // 0x25bd94: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd90) {
            ctx->pc = 0x25BEA0u;
            goto label_25bea0;
        }
    }
    ctx->pc = 0x25BD98u;
label_25bd98:
    // 0x25bd98: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x25BD98u;
    {
        const bool branch_taken_0x25bd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BD98u;
        // 0x25bd9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bd98) {
            ctx->pc = 0x25BE9Cu;
            goto label_25be9c;
        }
    }
    ctx->pc = 0x25BDA0u;
    // 0x25bda0: 0xc045f20  jal         func_117C80
    ctx->pc = 0x25BDA0u;
    SET_GPR_U32(ctx, 31, 0x25BDA8u);
    ctx->pc = 0x25BDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDA0u;
    // 0x25bda4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x25BDA0u, 0x25BDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDA8u;
label_25bda8:
    // 0x25bda8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdac: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25BDACu;
    SET_GPR_U32(ctx, 31, 0x25BDB4u);
    ctx->pc = 0x25BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDACu;
    // 0x25bdb0: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25BDACu, 0x25BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDB4u;
label_25bdb4:
    // 0x25bdb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25bdb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdb8: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x25bdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x25bdbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25bdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdc0: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x25bdc0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x25bdc4: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x25bdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25bdc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25bdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bdcc: 0xc045b42  jal         func_116D08
    ctx->pc = 0x25BDCCu;
    SET_GPR_U32(ctx, 31, 0x25BDD4u);
    ctx->pc = 0x25BDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDCCu;
    // 0x25bdd0: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x25BDCCu, 0x25BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDD4u;
label_25bdd4:
    // 0x25bdd4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bdd8: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x25bdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x25bddc: 0x244233f0  addiu       $v0, $v0, 0x33F0
    ctx->pc = 0x25bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13296));
    // 0x25bde0: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x25bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x25bde4: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x25bde4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x25bde8: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x25bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x25bdec: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x25bdecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x25bdf0: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x25bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x25bdf4: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x25BDF4u;
    SET_GPR_U32(ctx, 31, 0x25BDFCu);
    ctx->pc = 0x25BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDF4u;
    // 0x25bdf8: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x25BDF4u, 0x25BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BDFCu;
label_25bdfc:
    // 0x25bdfc: 0xc04060a  jal         func_101828
    ctx->pc = 0x25BDFCu;
    SET_GPR_U32(ctx, 31, 0x25BE04u);
    ctx->pc = 0x25BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BDFCu;
    // 0x25be00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x25BDFCu, 0x25BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE04u;
label_25be04:
    // 0x25be04: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x25be04u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x25be08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25be08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be0c: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x25be0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x25be10: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x25be10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25be14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25be14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be18: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x25be18u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x25be1c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25BE1Cu;
    {
        const bool branch_taken_0x25be1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25be1c) {
            ctx->pc = 0x25BE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BE1Cu;
            // 0x25be20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BE24u;
            goto label_25be24;
        }
    }
    ctx->pc = 0x25BE24u;
label_25be24:
    // 0x25be24: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x25be24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25be28: 0x1012  mflo        $v0
    ctx->pc = 0x25be28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x25be2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25be30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25be30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25be34: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x25BE34u;
    SET_GPR_U32(ctx, 31, 0x25BE3Cu);
    ctx->pc = 0x25BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE34u;
    // 0x25be38: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25BE34u, 0x25BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE3Cu;
label_25be3c:
    // 0x25be3c: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x25BE3Cu;
    {
        const bool branch_taken_0x25be3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE3Cu;
        // 0x25be40: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be3c) {
            ctx->pc = 0x25BE98u;
            goto label_25be98;
        }
    }
    ctx->pc = 0x25BE44u;
    // 0x25be44: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x25be44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25be48:
    // 0x25be48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x25be48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25be4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25be4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25be50: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x25be50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25be54: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x25be54u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x25be58: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25BE58u;
    {
        const bool branch_taken_0x25be58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25be58) {
            ctx->pc = 0x25BE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BE58u;
            // 0x25be5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BE60u;
            goto label_25be60;
        }
    }
    ctx->pc = 0x25BE60u;
label_25be60:
    // 0x25be60: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x25be60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25be64: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x25be64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x25be68: 0x1812  mflo        $v1
    ctx->pc = 0x25be68u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x25be6c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25be70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25be70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25be74: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x25BE74u;
    SET_GPR_U32(ctx, 31, 0x25BE7Cu);
    ctx->pc = 0x25BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE74u;
    // 0x25be78: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25BE74u, 0x25BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE7Cu;
label_25be7c:
    // 0x25be7c: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x25be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x25be80: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x25be80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25be84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25be84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25be88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25be88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25be8c: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x25be8cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x25be90: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x25BE90u;
    {
        const bool branch_taken_0x25be90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE90u;
        // 0x25be94: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25be90) {
            ctx->pc = 0x25BE48u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_25be48;
        }
    }
    ctx->pc = 0x25BE98u;
label_25be98:
    // 0x25be98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25be98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25be9c:
    // 0x25be9c: 0x0  nop
    ctx->pc = 0x25be9cu;
    // NOP
label_25bea0:
    // 0x25bea0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25bea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25bea4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25bea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25bea8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x25bea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25beac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25beacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25beb0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x25beb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25beb4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x25beb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25beb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25beb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bebc: 0x3e00008  jr          $ra
    ctx->pc = 0x25BEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEBCu;
        // 0x25bec0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BEC4u;
    // 0x25bec4: 0x0  nop
    ctx->pc = 0x25bec4u;
    // NOP
    ctx->pc = 0x25bec8u;
}
