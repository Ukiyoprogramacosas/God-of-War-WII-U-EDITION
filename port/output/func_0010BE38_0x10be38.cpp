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

// Function: func_0010BE38
// Address: 0x10be38 - 0x10c310
void func_0010BE38_0x10be38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010BE38_0x10be38");
#endif

    switch (ctx->pc) {
        case 0x10be9cu: goto label_10be9c;
        case 0x10bec8u: goto label_10bec8;
        case 0x10bef8u: goto label_10bef8;
        case 0x10bf24u: goto label_10bf24;
        default: break;
    }

    ctx->pc = 0x10be38u;

    // 0x10be38: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x10be38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x10be3c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x10be3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x10be40: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x10be40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x10be44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10be44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be48: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x10be48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x10be4c: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x10be4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x10be50: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x10be50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x10be54: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x10be54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x10be58: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x10be58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x10be5c: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x10be5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x10be60: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x10be60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x10be64: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10be64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10be68: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x10be68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x10be6c: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10be70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BE70u;
    {
        const bool branch_taken_0x10be70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE70u;
        // 0x10be74: 0xafa50094  sw          $a1, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10be70) {
            ctx->pc = 0x10BE80u;
            goto label_10be80;
        }
    }
    ctx->pc = 0x10BE78u;
    // 0x10be78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10BE78u;
    {
        const bool branch_taken_0x10be78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE78u;
        // 0x10be7c: 0x8c56005c  lw          $s6, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10be78) {
            ctx->pc = 0x10BE9Cu;
            goto label_10be9c;
        }
    }
    ctx->pc = 0x10BE80u;
label_10be80:
    // 0x10be80: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10be80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10be84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10be84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10be88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10be8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10be90: 0x8c56005c  lw          $s6, 0x5C($v0)
    ctx->pc = 0x10be90u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10be94: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10BE94u;
    SET_GPR_U32(ctx, 31, 0x10BE9Cu);
    ctx->pc = 0x10BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BE94u;
    // 0x10be98: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10BE94u, 0x10BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BE9Cu;
label_10be9c:
    // 0x10be9c: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x10be9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10bea0: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10bea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10bea4: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x10bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x10bea8: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10beac: 0x8e030204  lw          $v1, 0x204($s0)
    ctx->pc = 0x10beacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10beb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10beb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10beb4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x10beb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x10beb8: 0x8e100210  lw          $s0, 0x210($s0)
    ctx->pc = 0x10beb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x10bebc: 0x10600101  beqz        $v1, . + 4 + (0x101 << 2)
    ctx->pc = 0x10BEBCu;
    {
        const bool branch_taken_0x10bebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BEBCu;
        // 0x10bec0: 0xafb0009c  sw          $s0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bebc) {
            ctx->pc = 0x10C2C4u;
            goto label_10c2c4;
        }
    }
    ctx->pc = 0x10BEC4u;
    // 0x10bec4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x10bec4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10bec8:
    // 0x10bec8: 0x87d10000  lh          $s1, 0x0($fp)
    ctx->pc = 0x10bec8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10becc: 0x122000f8  beqz        $s1, . + 4 + (0xF8 << 2)
    ctx->pc = 0x10BECCu;
    {
        const bool branch_taken_0x10becc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BECCu;
        // 0x10bed0: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10becc) {
            ctx->pc = 0x10C2B0u;
            goto label_10c2b0;
        }
    }
    ctx->pc = 0x10BED4u;
    // 0x10bed4: 0x121180  sll         $v0, $s2, 6
    ctx->pc = 0x10bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x10bed8: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x10bed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x10bedc: 0x121a00  sll         $v1, $s2, 8
    ctx->pc = 0x10bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x10bee0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x10bee0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bee4: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x10bee4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10bee8: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10bee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10beec: 0x469821  addu        $s3, $v0, $a2
    ctx->pc = 0x10beecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10bef0: 0x56b821  addu        $s7, $v0, $s6
    ctx->pc = 0x10bef0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x10bef4: 0x0  nop
    ctx->pc = 0x10bef4u;
    // NOP
label_10bef8:
    // 0x10bef8: 0x2271024  and         $v0, $s1, $a3
    ctx->pc = 0x10bef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 7));
    // 0x10befc: 0x104000e1  beqz        $v0, . + 4 + (0xE1 << 2)
    ctx->pc = 0x10BEFCu;
    {
        const bool branch_taken_0x10befc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BEFCu;
        // 0x10bf00: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10befc) {
            ctx->pc = 0x10C284u;
            goto label_10c284;
        }
    }
    ctx->pc = 0x10BF04u;
    // 0x10bf04: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x10bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10bf08: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10bf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10bf0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10BF0Cu;
    {
        const bool branch_taken_0x10bf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF0Cu;
        // 0x10bf10: 0xafb500a4  sw          $s5, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf0c) {
            ctx->pc = 0x10BF2Cu;
            goto label_10bf2c;
        }
    }
    ctx->pc = 0x10BF14u;
    // 0x10bf14: 0x7fa700b0  sq          $a3, 0xB0($sp)
    ctx->pc = 0x10bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 7));
    // 0x10bf18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x10bf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bf1c: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10BF1Cu;
    SET_GPR_U32(ctx, 31, 0x10BF24u);
    ctx->pc = 0x10BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BF1Cu;
    // 0x10bf20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10BF1Cu, 0x10BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BF24u;
label_10bf24:
    // 0x10bf24: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10BF24u;
    {
        const bool branch_taken_0x10bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF24u;
        // 0x10bf28: 0x7ba700b0  lq          $a3, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf24) {
            ctx->pc = 0x10C238u;
            goto label_10c238;
        }
    }
    ctx->pc = 0x10BF2Cu;
label_10bf2c:
    // 0x10bf2c: 0x2b63021  addu        $a2, $s5, $s6
    ctx->pc = 0x10bf2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x10bf30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bf30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bf34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bf34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bf38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10bf3c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10bf3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10bf40: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10bf40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10bf44: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10bf48: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10bf48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bf4c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BF4Cu;
    {
        const bool branch_taken_0x10bf4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF4Cu;
        // 0x10bf50: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf4c) {
            ctx->pc = 0x10BF60u;
            goto label_10bf60;
        }
    }
    ctx->pc = 0x10BF54u;
    // 0x10bf54: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bf54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bf58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bf58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bf5c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10bf60:
    // 0x10bf60: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bf60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bf64: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BF64u;
    {
        const bool branch_taken_0x10bf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF64u;
        // 0x10bf68: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf64) {
            ctx->pc = 0x10BF80u;
            goto label_10bf80;
        }
    }
    ctx->pc = 0x10BF6Cu;
    // 0x10bf6c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bf70: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10bf70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10bf74: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bf74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bf78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BF78u;
    {
        const bool branch_taken_0x10bf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF78u;
        // 0x10bf7c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf78) {
            ctx->pc = 0x10BF94u;
            goto label_10bf94;
        }
    }
    ctx->pc = 0x10BF80u;
label_10bf80:
    // 0x10bf80: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bf80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bf84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bf88: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bf88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bf8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BF8Cu;
    {
        const bool branch_taken_0x10bf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BF8Cu;
        // 0x10bf90: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bf8c) {
            ctx->pc = 0x10BF98u;
            goto label_10bf98;
        }
    }
    ctx->pc = 0x10BF94u;
label_10bf94:
    // 0x10bf94: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10bf94u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10bf98:
    // 0x10bf98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bf98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bf9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bf9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bfa0: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10bfa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bfa4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BFA4u;
    {
        const bool branch_taken_0x10bfa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFA4u;
        // 0x10bfa8: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfa4) {
            ctx->pc = 0x10BFBCu;
            goto label_10bfbc;
        }
    }
    ctx->pc = 0x10BFACu;
    // 0x10bfac: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bfacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bfb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bfb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bfb4: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10bfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10bfb8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bfb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10bfbc:
    // 0x10bfbc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BFBCu;
    {
        const bool branch_taken_0x10bfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFBCu;
        // 0x10bfc0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfbc) {
            ctx->pc = 0x10BFD8u;
            goto label_10bfd8;
        }
    }
    ctx->pc = 0x10BFC4u;
    // 0x10bfc4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bfc8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10bfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10bfcc: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bfccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bfd0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BFD0u;
    {
        const bool branch_taken_0x10bfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFD0u;
        // 0x10bfd4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfd0) {
            ctx->pc = 0x10BFECu;
            goto label_10bfec;
        }
    }
    ctx->pc = 0x10BFD8u;
label_10bfd8:
    // 0x10bfd8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bfdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bfe0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bfe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BFE4u;
    {
        const bool branch_taken_0x10bfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BFE4u;
        // 0x10bfe8: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bfe4) {
            ctx->pc = 0x10BFF0u;
            goto label_10bff0;
        }
    }
    ctx->pc = 0x10BFECu;
label_10bfec:
    // 0x10bfec: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10bfecu;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10bff0:
    // 0x10bff0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10bff4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bff8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bffc: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10bffcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10c000: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10c000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10c004: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10c008: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10c008u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c00c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C00Cu;
    {
        const bool branch_taken_0x10c00c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C00Cu;
        // 0x10c010: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c00c) {
            ctx->pc = 0x10C020u;
            goto label_10c020;
        }
    }
    ctx->pc = 0x10C014u;
    // 0x10c014: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c018: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10c018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10c01c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10c01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10c020:
    // 0x10c020: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c024: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C024u;
    {
        const bool branch_taken_0x10c024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C024u;
        // 0x10c028: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c024) {
            ctx->pc = 0x10C040u;
            goto label_10c040;
        }
    }
    ctx->pc = 0x10C02Cu;
    // 0x10c02c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c030: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10c030u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10c034: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c038: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C038u;
    {
        const bool branch_taken_0x10c038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C038u;
        // 0x10c03c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c038) {
            ctx->pc = 0x10C054u;
            goto label_10c054;
        }
    }
    ctx->pc = 0x10C040u;
label_10c040:
    // 0x10c040: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c048: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c04c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C04Cu;
    {
        const bool branch_taken_0x10c04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C04Cu;
        // 0x10c050: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c04c) {
            ctx->pc = 0x10C058u;
            goto label_10c058;
        }
    }
    ctx->pc = 0x10C054u;
label_10c054:
    // 0x10c054: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10c054u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10c058:
    // 0x10c058: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c05c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c05cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c060: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10c060u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c064: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C064u;
    {
        const bool branch_taken_0x10c064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C064u;
        // 0x10c068: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c064) {
            ctx->pc = 0x10C07Cu;
            goto label_10c07c;
        }
    }
    ctx->pc = 0x10C06Cu;
    // 0x10c06c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c070: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c074: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10c074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10c078: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10c07c:
    // 0x10c07c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C07Cu;
    {
        const bool branch_taken_0x10c07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C07Cu;
        // 0x10c080: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c07c) {
            ctx->pc = 0x10C098u;
            goto label_10c098;
        }
    }
    ctx->pc = 0x10C084u;
    // 0x10c084: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c088: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10c088u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10c08c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c08cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c090: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C090u;
    {
        const bool branch_taken_0x10c090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C090u;
        // 0x10c094: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c090) {
            ctx->pc = 0x10C0ACu;
            goto label_10c0ac;
        }
    }
    ctx->pc = 0x10C098u;
label_10c098:
    // 0x10c098: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c09c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c0a0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c0a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C0A4u;
    {
        const bool branch_taken_0x10c0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0A4u;
        // 0x10c0a8: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c0a4) {
            ctx->pc = 0x10C0B0u;
            goto label_10c0b0;
        }
    }
    ctx->pc = 0x10C0ACu;
label_10c0ac:
    // 0x10c0ac: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10c0acu;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10c0b0:
    // 0x10c0b0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10c0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10c0b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c0b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c0b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c0b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c0bc: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10c0bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10c0c0: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10c0c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10c0c4: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10c0c8: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10c0c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c0cc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C0CCu;
    {
        const bool branch_taken_0x10c0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0CCu;
        // 0x10c0d0: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c0cc) {
            ctx->pc = 0x10C0E0u;
            goto label_10c0e0;
        }
    }
    ctx->pc = 0x10C0D4u;
    // 0x10c0d4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c0d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c0dc: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10c0e0:
    // 0x10c0e0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c0e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c0e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C0E4u;
    {
        const bool branch_taken_0x10c0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0E4u;
        // 0x10c0e8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c0e4) {
            ctx->pc = 0x10C100u;
            goto label_10c100;
        }
    }
    ctx->pc = 0x10C0ECu;
    // 0x10c0ec: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c0f0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10c0f4: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c0f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C0F8u;
    {
        const bool branch_taken_0x10c0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C0F8u;
        // 0x10c0fc: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c0f8) {
            ctx->pc = 0x10C114u;
            goto label_10c114;
        }
    }
    ctx->pc = 0x10C100u;
label_10c100:
    // 0x10c100: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c108: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c10c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C10Cu;
    {
        const bool branch_taken_0x10c10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C10Cu;
        // 0x10c110: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c10c) {
            ctx->pc = 0x10C118u;
            goto label_10c118;
        }
    }
    ctx->pc = 0x10C114u;
label_10c114:
    // 0x10c114: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10c114u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10c118:
    // 0x10c118: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c11c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c11cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c120: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10c120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c124: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C124u;
    {
        const bool branch_taken_0x10c124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C124u;
        // 0x10c128: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c124) {
            ctx->pc = 0x10C13Cu;
            goto label_10c13c;
        }
    }
    ctx->pc = 0x10C12Cu;
    // 0x10c12c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c130: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c134: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10c134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10c138: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10c13c:
    // 0x10c13c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C13Cu;
    {
        const bool branch_taken_0x10c13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C13Cu;
        // 0x10c140: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c13c) {
            ctx->pc = 0x10C158u;
            goto label_10c158;
        }
    }
    ctx->pc = 0x10C144u;
    // 0x10c144: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c148: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10c148u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10c14c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c14cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c150: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C150u;
    {
        const bool branch_taken_0x10c150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C150u;
        // 0x10c154: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c150) {
            ctx->pc = 0x10C16Cu;
            goto label_10c16c;
        }
    }
    ctx->pc = 0x10C158u;
label_10c158:
    // 0x10c158: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c15c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c160: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C164u;
    {
        const bool branch_taken_0x10c164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C164u;
        // 0x10c168: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c164) {
            ctx->pc = 0x10C170u;
            goto label_10c170;
        }
    }
    ctx->pc = 0x10C16Cu;
label_10c16c:
    // 0x10c16c: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10c16cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10c170:
    // 0x10c170: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10c170u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10c174: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10c174u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10c178: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10c178u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10c17c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x10c17cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10c180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c184: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10c184u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10c188: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10c188u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10c18c: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10c18cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10c190: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10c190u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10c194: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10c194u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10c198: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10c198u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10c19c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10c19cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10c1a0: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10c1a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10c1a4: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10c1a4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10c1a8: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10c1a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10c1ac: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10c1acu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10c1b0: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10c1b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10c1b4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10c1b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10c1b8: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10c1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10c1bc: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10c1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10c1c0: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10c1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10c1c4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10c1c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10c1c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10c1c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c1cc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10c1ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10c1d0: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10c1d0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10c1d4: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10c1d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10c1d8: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10c1d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10c1dc: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10c1dcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10c1e0: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x10c1e0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x10c1e4: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10c1e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10c1e8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10c1e8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10c1ec: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10c1ecu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10c1f0: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10c1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10c1f4: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10c1f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10c1f8: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10c1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10c1fc: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10c1fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10c200: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x10c200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x10c204: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10c204u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10c208: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10c208u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10c20c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10c20cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10c210: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c214: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10c214u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10c218: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10c218u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10c21c: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10c21cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10c220: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10c220u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10c224: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10c224u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10c228: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10c228u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10c22c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10c22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10c230: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10c230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10c234: 0x0  nop
    ctx->pc = 0x10c234u;
    // NOP
label_10c238:
    // 0x10c238: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x10c238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10c23c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x10c23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x10c240: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x10C240u;
    {
        const bool branch_taken_0x10c240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C240u;
        // 0x10c244: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c240) {
            ctx->pc = 0x10C284u;
            goto label_10c284;
        }
    }
    ctx->pc = 0x10C248u;
    // 0x10c248: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x10c248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x10c24c: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10c24cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10c250: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x10c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10c254: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->pc = 0x10c254u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10c258: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x10c258u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10c25c: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10c25cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10c260: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x10c260u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10c264: 0x4be118d9  vmuly.xyzw  $vf3, $vf3, $vf1y
    ctx->pc = 0x10c264u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10c268: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10c268u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10c26c: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10c26cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10c270: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10c270u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10c274: 0xfa030010  sqc2        $vf3, 0x10($s0)
    ctx->pc = 0x10c274u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10c278: 0xfba40030  sqc2        $vf4, 0x30($sp)
    ctx->pc = 0x10c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10c27c: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x10c27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10c280: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x10c280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_10c284:
    // 0x10c284: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x10c284u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x10c288: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x10c288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x10c28c: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x10c28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x10c290: 0x3067fff0  andi        $a3, $v1, 0xFFF0
    ctx->pc = 0x10c290u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10c294: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10c294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10c298: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x10c298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x10c29c: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x10c29cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10c2a0: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10c2a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10c2a4: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x10c2a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x10c2a8: 0x1620ff13  bnez        $s1, . + 4 + (-0xED << 2)
    ctx->pc = 0x10C2A8u;
    {
        const bool branch_taken_0x10c2a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2A8u;
        // 0x10c2ac: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c2a8) {
            ctx->pc = 0x10BEF8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10bef8;
        }
    }
    ctx->pc = 0x10C2B0u;
label_10c2b0:
    // 0x10c2b0: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x10c2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10c2b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x10c2b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x10c2b8: 0x246102b  sltu        $v0, $s2, $a2
    ctx->pc = 0x10c2b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10c2bc: 0x1440ff02  bnez        $v0, . + 4 + (-0xFE << 2)
    ctx->pc = 0x10C2BCu;
    {
        const bool branch_taken_0x10c2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C2BCu;
        // 0x10c2c0: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c2bc) {
            ctx->pc = 0x10BEC8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10bec8;
        }
    }
    ctx->pc = 0x10C2C4u;
label_10c2c4:
    // 0x10c2c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10c2c8: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x10c2c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10c2cc: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10c2ccu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10c2d0: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x10c2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10c2d4: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10c2d4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10c2d8: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x10c2d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10c2dc: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10c2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10c2e0: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x10c2e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10c2e4: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x10c2e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10c2e8: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x10c2e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10c2ec: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x10c2ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10c2f0: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x10c2f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10c2f4: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x10c2f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10c2f8: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x10c2f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10c2fc: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10c2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10c300: 0xfd000040  sd          $zero, 0x40($t0)
    ctx->pc = 0x10c300u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 64), GPR_U64(ctx, 0));
    // 0x10c304: 0x3e00008  jr          $ra
    ctx->pc = 0x10C304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C304u;
        // 0x10c308: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C30Cu;
    // 0x10c30c: 0x0  nop
    ctx->pc = 0x10c30cu;
    // NOP
    ctx->pc = 0x10c310u;
}
