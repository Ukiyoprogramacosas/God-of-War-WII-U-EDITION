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

// Function: func_001AECD8
// Address: 0x1aecd8 - 0x1aee28
void func_001AECD8_0x1aecd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AECD8_0x1aecd8");
#endif

    switch (ctx->pc) {
        case 0x1aed00u: goto label_1aed00;
        case 0x1aed64u: goto label_1aed64;
        case 0x1aed7cu: goto label_1aed7c;
        case 0x1aede4u: goto label_1aede4;
        case 0x1aee0cu: goto label_1aee0c;
        default: break;
    }

    ctx->pc = 0x1aecd8u;

    // 0x1aecd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1aecd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aecdc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1aecdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1aece0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aece4: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x1aece4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1aece8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1aece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1aecec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1aececu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aecf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1aecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1aecf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aecf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aecf8: 0xc06bb1a  jal         func_1AEC68
    ctx->pc = 0x1AECF8u;
    SET_GPR_U32(ctx, 31, 0x1AED00u);
    ctx->pc = 0x1AECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AECF8u;
    // 0x1aecfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEC68u, 0x1AECF8u, 0x1AED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED00u;
label_1aed00:
    // 0x1aed00: 0x3c033fff  lui         $v1, 0x3FFF
    ctx->pc = 0x1aed00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16383 << 16));
    // 0x1aed04: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1aed04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1aed08: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1aed08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1aed0c: 0x839824  and         $s3, $a0, $v1
    ctx->pc = 0x1aed0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1aed10: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x1AED10u;
    {
        const bool branch_taken_0x1aed10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED10u;
        // 0x1aed14: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed10) {
            ctx->pc = 0x1AEDECu;
            goto label_1aedec;
        }
    }
    ctx->pc = 0x1AED18u;
    // 0x1aed18: 0x41f82  srl         $v1, $a0, 30
    ctx->pc = 0x1aed18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 30));
    // 0x1aed1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aed20: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AED20u;
    {
        const bool branch_taken_0x1aed20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED20u;
        // 0x1aed24: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed20) {
            ctx->pc = 0x1AED84u;
            goto label_1aed84;
        }
    }
    ctx->pc = 0x1AED28u;
    // 0x1aed28: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AED28u;
    {
        const bool branch_taken_0x1aed28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED28u;
        // 0x1aed2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed28) {
            ctx->pc = 0x1AED48u;
            goto label_1aed48;
        }
    }
    ctx->pc = 0x1AED30u;
    // 0x1aed30: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AED30u;
    {
        const bool branch_taken_0x1aed30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED30u;
        // 0x1aed34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed30) {
            ctx->pc = 0x1AED94u;
            goto label_1aed94;
        }
    }
    ctx->pc = 0x1AED38u;
    // 0x1aed38: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AED38u;
    {
        const bool branch_taken_0x1aed38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED38u;
        // 0x1aed3c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed38) {
            ctx->pc = 0x1AEDC4u;
            goto label_1aedc4;
        }
    }
    ctx->pc = 0x1AED40u;
    // 0x1aed40: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1AED40u;
    {
        const bool branch_taken_0x1aed40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED40u;
        // 0x1aed44: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed40) {
            ctx->pc = 0x1AEE14u;
            goto label_1aee14;
        }
    }
    ctx->pc = 0x1AED48u;
label_1aed48:
    // 0x1aed48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aed48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1aed4c: 0x3c10002b  lui         $s0, 0x2B
    ctx->pc = 0x1aed4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)43 << 16));
    // 0x1aed50: 0x8c51cac8  lw          $s1, -0x3538($v0)
    ctx->pc = 0x1aed50u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1aed54: 0x261043f0  addiu       $s0, $s0, 0x43F0
    ctx->pc = 0x1aed54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17392));
    // 0x1aed58: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x1aed58u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1aed5c: 0xc0a1510  jal         func_285440
    ctx->pc = 0x1AED5Cu;
    SET_GPR_U32(ctx, 31, 0x1AED64u);
    ctx->pc = 0x285440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285440u, 0x1AED5Cu, 0x1AED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED64u;
label_1aed64:
    // 0x1aed64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aed64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1aed68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1aed6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed70: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1aed70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aed74: 0xc091258  jal         func_244960
    ctx->pc = 0x1AED74u;
    SET_GPR_U32(ctx, 31, 0x1AED7Cu);
    ctx->pc = 0x1AED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AED74u;
    // 0x1aed78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AED74u, 0x1AED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AED7Cu;
label_1aed7c:
    // 0x1aed7c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1AED7Cu;
    {
        const bool branch_taken_0x1aed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED7Cu;
        // 0x1aed80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed7c) {
            ctx->pc = 0x1AEE10u;
            goto label_1aee10;
        }
    }
    ctx->pc = 0x1AED84u;
label_1aed84:
    // 0x1aed84: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aed84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1aed88: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1aed88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
    // 0x1aed8c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1AED8Cu;
    {
        const bool branch_taken_0x1aed8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AED8Cu;
        // 0x1aed90: 0x24c643f8  addiu       $a2, $a2, 0x43F8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aed8c) {
            ctx->pc = 0x1AEDD4u;
            goto label_1aedd4;
        }
    }
    ctx->pc = 0x1AED94u;
label_1aed94:
    // 0x1aed94: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aed94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1aed98: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x1aed98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x1aed9c: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1aed9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1aeda0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AEDA0u;
    {
        const bool branch_taken_0x1aeda0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDA0u;
        // 0x1aeda4: 0x24664400  addiu       $a2, $v1, 0x4400 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 17408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeda0) {
            ctx->pc = 0x1AEDB4u;
            goto label_1aedb4;
        }
    }
    ctx->pc = 0x1AEDA8u;
    // 0x1aeda8: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1aeda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1aedac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AEDACu;
    {
        const bool branch_taken_0x1aedac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDACu;
        // 0x1aedb0: 0x24482c90  addiu       $t0, $v0, 0x2C90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 11408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedac) {
            ctx->pc = 0x1AEDBCu;
            goto label_1aedbc;
        }
    }
    ctx->pc = 0x1AEDB4u;
label_1aedb4:
    // 0x1aedb4: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1aedb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1aedb8: 0x24482c88  addiu       $t0, $v0, 0x2C88
    ctx->pc = 0x1aedb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 11400));
label_1aedbc:
    // 0x1aedbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AEDBCu;
    {
        const bool branch_taken_0x1aedbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDBCu;
        // 0x1aedc0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedbc) {
            ctx->pc = 0x1AEDDCu;
            goto label_1aeddc;
        }
    }
    ctx->pc = 0x1AEDC4u;
label_1aedc4:
    // 0x1aedc4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aedc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1aedc8: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aedc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1aedcc: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1aedccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1aedd0: 0x24c64408  addiu       $a2, $a2, 0x4408
    ctx->pc = 0x1aedd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17416));
label_1aedd4:
    // 0x1aedd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1aedd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aedd8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1aedd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1aeddc:
    // 0x1aeddc: 0xc091258  jal         func_244960
    ctx->pc = 0x1AEDDCu;
    SET_GPR_U32(ctx, 31, 0x1AEDE4u);
    ctx->pc = 0x1AEDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEDDCu;
    // 0x1aede0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AEDDCu, 0x1AEDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEDE4u;
label_1aede4:
    // 0x1aede4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1AEDE4u;
    {
        const bool branch_taken_0x1aede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDE4u;
        // 0x1aede8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aede4) {
            ctx->pc = 0x1AEE10u;
            goto label_1aee10;
        }
    }
    ctx->pc = 0x1AEDECu;
label_1aedec:
    // 0x1aedec: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aedecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1aedf0: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aedf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1aedf4: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1aedf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAC8u));
    // 0x1aedf8: 0x24c64450  addiu       $a2, $a2, 0x4450
    ctx->pc = 0x1aedf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17488));
    // 0x1aedfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1aedfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee00: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1aee00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee04: 0xc091258  jal         func_244960
    ctx->pc = 0x1AEE04u;
    SET_GPR_U32(ctx, 31, 0x1AEE0Cu);
    ctx->pc = 0x1AEE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEE04u;
    // 0x1aee08: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AEE04u, 0x1AEE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEE0Cu;
label_1aee0c:
    // 0x1aee0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1aee0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1aee10:
    // 0x1aee10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1aee10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1aee14:
    // 0x1aee14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aee14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aee18: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1aee18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aee1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aee1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aee20: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE20u;
        // 0x1aee24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEE28u;
}
