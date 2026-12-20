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

// Function: func_0010E038
// Address: 0x10e038 - 0x10e538
void func_0010E038_0x10e038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010E038_0x10e038");
#endif

    switch (ctx->pc) {
        case 0x10e09cu: goto label_10e09c;
        case 0x10e0d0u: goto label_10e0d0;
        case 0x10e100u: goto label_10e100;
        case 0x10e12cu: goto label_10e12c;
        default: break;
    }

    ctx->pc = 0x10e038u;

    // 0x10e038: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x10e038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x10e03c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x10e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x10e040: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x10e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x10e044: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10e044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e048: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x10e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x10e04c: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x10e04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x10e050: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x10e050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x10e054: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x10e054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x10e058: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x10e058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x10e05c: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x10e05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x10e060: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x10e060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x10e064: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10e064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10e068: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x10e068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x10e06c: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10e070: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E070u;
    {
        const bool branch_taken_0x10e070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E070u;
        // 0x10e074: 0xafa50094  sw          $a1, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e070) {
            ctx->pc = 0x10E080u;
            goto label_10e080;
        }
    }
    ctx->pc = 0x10E078u;
    // 0x10e078: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10E078u;
    {
        const bool branch_taken_0x10e078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E078u;
        // 0x10e07c: 0x8c55005c  lw          $s5, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e078) {
            ctx->pc = 0x10E09Cu;
            goto label_10e09c;
        }
    }
    ctx->pc = 0x10E080u;
label_10e080:
    // 0x10e080: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10e080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10e084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10e084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e088: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e08c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10e08cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e090: 0x8c55005c  lw          $s5, 0x5C($v0)
    ctx->pc = 0x10e090u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10e094: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10E094u;
    SET_GPR_U32(ctx, 31, 0x10E09Cu);
    ctx->pc = 0x10E098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E094u;
    // 0x10e098: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10E094u, 0x10E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E09Cu;
label_10e09c:
    // 0x10e09c: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x10e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10e0a0: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x10e0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x10e0a4: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10e0a8: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x10e0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x10e0ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x10e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x10e0b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10e0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10e0b4: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x10e0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x10e0b8: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10e0bc: 0x8e100204  lw          $s0, 0x204($s0)
    ctx->pc = 0x10e0bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10e0c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10e0c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e0c4: 0x1200010a  beqz        $s0, . + 4 + (0x10A << 2)
    ctx->pc = 0x10E0C4u;
    {
        const bool branch_taken_0x10e0c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0C4u;
        // 0x10e0c8: 0xafb000a0  sw          $s0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0c4) {
            ctx->pc = 0x10E4F0u;
            goto label_10e4f0;
        }
    }
    ctx->pc = 0x10E0CCu;
    // 0x10e0cc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x10e0ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10e0d0:
    // 0x10e0d0: 0x87d20000  lh          $s2, 0x0($fp)
    ctx->pc = 0x10e0d0u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10e0d4: 0x12400101  beqz        $s2, . + 4 + (0x101 << 2)
    ctx->pc = 0x10E0D4u;
    {
        const bool branch_taken_0x10e0d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E0D4u;
        // 0x10e0d8: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e0d4) {
            ctx->pc = 0x10E4DCu;
            goto label_10e4dc;
        }
    }
    ctx->pc = 0x10E0DCu;
    // 0x10e0dc: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x10e0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x10e0e0: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x10e0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x10e0e4: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x10e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x10e0e8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x10e0e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e0ec: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x10e0ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10e0f0: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10e0f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10e0f4: 0x468821  addu        $s1, $v0, $a2
    ctx->pc = 0x10e0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10e0f8: 0x55b021  addu        $s6, $v0, $s5
    ctx->pc = 0x10e0f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x10e0fc: 0x0  nop
    ctx->pc = 0x10e0fcu;
    // NOP
label_10e100:
    // 0x10e100: 0xf21024  and         $v0, $a3, $s2
    ctx->pc = 0x10e100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 18));
    // 0x10e104: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x10E104u;
    {
        const bool branch_taken_0x10e104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E104u;
        // 0x10e108: 0x71027  nor         $v0, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e104) {
            ctx->pc = 0x10E4B4u;
            goto label_10e4b4;
        }
    }
    ctx->pc = 0x10E10Cu;
    // 0x10e10c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10e110: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10e110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10e114: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10E114u;
    {
        const bool branch_taken_0x10e114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E114u;
        // 0x10e118: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e114) {
            ctx->pc = 0x10E134u;
            goto label_10e134;
        }
    }
    ctx->pc = 0x10E11Cu;
    // 0x10e11c: 0x7fa700b0  sq          $a3, 0xB0($sp)
    ctx->pc = 0x10e11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 7));
    // 0x10e120: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10e120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e124: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10E124u;
    SET_GPR_U32(ctx, 31, 0x10E12Cu);
    ctx->pc = 0x10E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E124u;
    // 0x10e128: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10E124u, 0x10E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E12Cu;
label_10e12c:
    // 0x10e12c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10E12Cu;
    {
        const bool branch_taken_0x10e12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E12Cu;
        // 0x10e130: 0x7ba700b0  lq          $a3, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e12c) {
            ctx->pc = 0x10E440u;
            goto label_10e440;
        }
    }
    ctx->pc = 0x10E134u;
label_10e134:
    // 0x10e134: 0x2f53021  addu        $a2, $s7, $s5
    ctx->pc = 0x10e134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x10e138: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e13c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e140: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10e140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10e144: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10e144u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10e148: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10e148u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10e14c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10e150: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10e150u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e154: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E154u;
    {
        const bool branch_taken_0x10e154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E154u;
        // 0x10e158: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e154) {
            ctx->pc = 0x10E168u;
            goto label_10e168;
        }
    }
    ctx->pc = 0x10E15Cu;
    // 0x10e15c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e15cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e160: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e164: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10e164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10e168:
    // 0x10e168: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e16c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E16Cu;
    {
        const bool branch_taken_0x10e16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E16Cu;
        // 0x10e170: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e16c) {
            ctx->pc = 0x10E188u;
            goto label_10e188;
        }
    }
    ctx->pc = 0x10E174u;
    // 0x10e174: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e178: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10e178u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10e17c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e180: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E180u;
    {
        const bool branch_taken_0x10e180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E180u;
        // 0x10e184: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e180) {
            ctx->pc = 0x10E19Cu;
            goto label_10e19c;
        }
    }
    ctx->pc = 0x10E188u;
label_10e188:
    // 0x10e188: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e18c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e190: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E194u;
    {
        const bool branch_taken_0x10e194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E194u;
        // 0x10e198: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e194) {
            ctx->pc = 0x10E1A0u;
            goto label_10e1a0;
        }
    }
    ctx->pc = 0x10E19Cu;
label_10e19c:
    // 0x10e19c: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10e19cu;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10e1a0:
    // 0x10e1a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e1a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e1a8: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10e1a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e1ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E1ACu;
    {
        const bool branch_taken_0x10e1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1ACu;
        // 0x10e1b0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1ac) {
            ctx->pc = 0x10E1C4u;
            goto label_10e1c4;
        }
    }
    ctx->pc = 0x10E1B4u;
    // 0x10e1b4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e1b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e1b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e1bc: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10e1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10e1c0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e1c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10e1c4:
    // 0x10e1c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E1C4u;
    {
        const bool branch_taken_0x10e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1C4u;
        // 0x10e1c8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1c4) {
            ctx->pc = 0x10E1E0u;
            goto label_10e1e0;
        }
    }
    ctx->pc = 0x10E1CCu;
    // 0x10e1cc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e1d0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10e1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10e1d4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e1d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e1d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E1D8u;
    {
        const bool branch_taken_0x10e1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1D8u;
        // 0x10e1dc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1d8) {
            ctx->pc = 0x10E1F4u;
            goto label_10e1f4;
        }
    }
    ctx->pc = 0x10E1E0u;
label_10e1e0:
    // 0x10e1e0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e1e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e1e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e1ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E1ECu;
    {
        const bool branch_taken_0x10e1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1ECu;
        // 0x10e1f0: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1ec) {
            ctx->pc = 0x10E1F8u;
            goto label_10e1f8;
        }
    }
    ctx->pc = 0x10E1F4u;
label_10e1f4:
    // 0x10e1f4: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10e1f4u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10e1f8:
    // 0x10e1f8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10e1fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e204: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10e204u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10e208: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10e208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10e20c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10e210: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10e210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e214: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E214u;
    {
        const bool branch_taken_0x10e214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E214u;
        // 0x10e218: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e214) {
            ctx->pc = 0x10E228u;
            goto label_10e228;
        }
    }
    ctx->pc = 0x10E21Cu;
    // 0x10e21c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e220: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10e220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10e224: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10e228:
    // 0x10e228: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e22c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E22Cu;
    {
        const bool branch_taken_0x10e22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E22Cu;
        // 0x10e230: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e22c) {
            ctx->pc = 0x10E248u;
            goto label_10e248;
        }
    }
    ctx->pc = 0x10E234u;
    // 0x10e234: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e238: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10e238u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10e23c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e240: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E240u;
    {
        const bool branch_taken_0x10e240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E240u;
        // 0x10e244: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e240) {
            ctx->pc = 0x10E25Cu;
            goto label_10e25c;
        }
    }
    ctx->pc = 0x10E248u;
label_10e248:
    // 0x10e248: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e24c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e250: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e254: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E254u;
    {
        const bool branch_taken_0x10e254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E254u;
        // 0x10e258: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e254) {
            ctx->pc = 0x10E260u;
            goto label_10e260;
        }
    }
    ctx->pc = 0x10E25Cu;
label_10e25c:
    // 0x10e25c: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10e25cu;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10e260:
    // 0x10e260: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e264: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e268: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10e268u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e26c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E26Cu;
    {
        const bool branch_taken_0x10e26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E26Cu;
        // 0x10e270: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e26c) {
            ctx->pc = 0x10E284u;
            goto label_10e284;
        }
    }
    ctx->pc = 0x10E274u;
    // 0x10e274: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e278: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e27c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10e27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10e280: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e280u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10e284:
    // 0x10e284: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E284u;
    {
        const bool branch_taken_0x10e284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E284u;
        // 0x10e288: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e284) {
            ctx->pc = 0x10E2A0u;
            goto label_10e2a0;
        }
    }
    ctx->pc = 0x10E28Cu;
    // 0x10e28c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e290: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10e290u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10e294: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e298: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E298u;
    {
        const bool branch_taken_0x10e298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E298u;
        // 0x10e29c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e298) {
            ctx->pc = 0x10E2B4u;
            goto label_10e2b4;
        }
    }
    ctx->pc = 0x10E2A0u;
label_10e2a0:
    // 0x10e2a0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e2a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e2a8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e2ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E2ACu;
    {
        const bool branch_taken_0x10e2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E2ACu;
        // 0x10e2b0: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e2ac) {
            ctx->pc = 0x10E2B8u;
            goto label_10e2b8;
        }
    }
    ctx->pc = 0x10E2B4u;
label_10e2b4:
    // 0x10e2b4: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10e2b4u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10e2b8:
    // 0x10e2b8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10e2bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e2c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e2c4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10e2c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10e2c8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10e2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10e2cc: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10e2d0: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10e2d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e2d4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E2D4u;
    {
        const bool branch_taken_0x10e2d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E2D4u;
        // 0x10e2d8: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e2d4) {
            ctx->pc = 0x10E2E8u;
            goto label_10e2e8;
        }
    }
    ctx->pc = 0x10E2DCu;
    // 0x10e2dc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e2dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e2e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e2e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e2e4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10e2e8:
    // 0x10e2e8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e2e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e2ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E2ECu;
    {
        const bool branch_taken_0x10e2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E2ECu;
        // 0x10e2f0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e2ec) {
            ctx->pc = 0x10E308u;
            goto label_10e308;
        }
    }
    ctx->pc = 0x10E2F4u;
    // 0x10e2f4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e2f8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10e2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10e2fc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10e2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e300: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E300u;
    {
        const bool branch_taken_0x10e300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E300u;
        // 0x10e304: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e300) {
            ctx->pc = 0x10E31Cu;
            goto label_10e31c;
        }
    }
    ctx->pc = 0x10E308u;
label_10e308:
    // 0x10e308: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e30c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e310: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e314: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E314u;
    {
        const bool branch_taken_0x10e314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E314u;
        // 0x10e318: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e314) {
            ctx->pc = 0x10E320u;
            goto label_10e320;
        }
    }
    ctx->pc = 0x10E31Cu;
label_10e31c:
    // 0x10e31c: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10e31cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10e320:
    // 0x10e320: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10e320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10e324: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e328: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10e328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10e32c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10E32Cu;
    {
        const bool branch_taken_0x10e32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E32Cu;
        // 0x10e330: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e32c) {
            ctx->pc = 0x10E344u;
            goto label_10e344;
        }
    }
    ctx->pc = 0x10E334u;
    // 0x10e334: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10e334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10e338: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10e338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10e33c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10e33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10e340: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10e344:
    // 0x10e344: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E344u;
    {
        const bool branch_taken_0x10e344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E344u;
        // 0x10e348: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e344) {
            ctx->pc = 0x10E360u;
            goto label_10e360;
        }
    }
    ctx->pc = 0x10E34Cu;
    // 0x10e34c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10e350: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10e350u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10e354: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10e354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10e358: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E358u;
    {
        const bool branch_taken_0x10e358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E358u;
        // 0x10e35c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e358) {
            ctx->pc = 0x10E374u;
            goto label_10e374;
        }
    }
    ctx->pc = 0x10E360u;
label_10e360:
    // 0x10e360: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10e360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10e364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e368: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10e368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10e36c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10E36Cu;
    {
        const bool branch_taken_0x10e36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E36Cu;
        // 0x10e370: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e36c) {
            ctx->pc = 0x10E378u;
            goto label_10e378;
        }
    }
    ctx->pc = 0x10E374u;
label_10e374:
    // 0x10e374: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10e374u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10e378:
    // 0x10e378: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10e378u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10e37c: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10e37cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10e380: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10e380u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10e384: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x10e384u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e388: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e38c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10e38cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10e390: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10e390u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10e394: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10e394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10e398: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10e398u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10e39c: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10e39cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10e3a0: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10e3a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10e3a4: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10e3a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10e3a8: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10e3a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e3ac: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10e3acu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10e3b0: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10e3b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10e3b4: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10e3b4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10e3b8: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10e3b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10e3bc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10e3bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10e3c0: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10e3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10e3c4: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10e3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10e3c8: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10e3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10e3cc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10e3ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10e3d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10e3d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e3d4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10e3d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10e3d8: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10e3d8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10e3dc: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10e3dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10e3e0: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10e3e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10e3e4: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10e3e4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10e3e8: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x10e3e8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x10e3ec: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10e3ecu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10e3f0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10e3f0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10e3f4: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10e3f4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10e3f8: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10e3fc: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10e3fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10e400: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10e404: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10e404u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10e408: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x10e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x10e40c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10e40cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10e410: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10e410u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10e414: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10e414u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e418: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e41c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10e41cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10e420: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10e420u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10e424: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10e424u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10e428: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10e428u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10e42c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10e42cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10e430: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10e430u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10e434: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10e434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10e438: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10e438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10e43c: 0x0  nop
    ctx->pc = 0x10e43cu;
    // NOP
label_10e440:
    // 0x10e440: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10e440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10e444: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x10e444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x10e448: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x10E448u;
    {
        const bool branch_taken_0x10e448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E448u;
        // 0x10e44c: 0x8fa3009c  lw          $v1, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e448) {
            ctx->pc = 0x10E4B0u;
            goto label_10e4b0;
        }
    }
    ctx->pc = 0x10E450u;
    // 0x10e450: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x10e450u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x10e454: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x10e454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x10e458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10e458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10e45c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x10e45cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10e460: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x10e460u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x10e464: 0xd8460010  lqc2        $vf6, 0x10($v0)
    ctx->pc = 0x10e464u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x10e468: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x10e468u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10e46c: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x10e46cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e470: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x10e470u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e474: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10e474u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10e478: 0x4be1204a  vmaddz.xyzw $vf1, $vf4, $vf1z
    ctx->pc = 0x10e478u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10e47c: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x10e47cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e480: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10e480u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10e484: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x10e484u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e488: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x10e488u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e48c: 0x4be2208a  vmaddz.xyzw $vf2, $vf4, $vf2z
    ctx->pc = 0x10e48cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10e490: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x10e490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10e494: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x10e494u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e498: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10e498u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10e49c: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x10e49cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10e4a0: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x10e4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10e4a4: 0x4be3210a  vmaddz.xyzw $vf4, $vf4, $vf3z
    ctx->pc = 0x10e4a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10e4a8: 0xfa040020  sqc2        $vf4, 0x20($s0)
    ctx->pc = 0x10e4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10e4ac: 0xfba40050  sqc2        $vf4, 0x50($sp)
    ctx->pc = 0x10e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[4]));
label_10e4b0:
    // 0x10e4b0: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x10e4b0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_10e4b4:
    // 0x10e4b4: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x10e4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x10e4b8: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10e4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10e4bc: 0x3067fff0  andi        $a3, $v1, 0xFFF0
    ctx->pc = 0x10e4bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10e4c0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10e4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10e4c4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x10e4c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x10e4c8: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10e4c8u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10e4cc: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x10e4ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x10e4d0: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10e4d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10e4d4: 0x1640ff0a  bnez        $s2, . + 4 + (-0xF6 << 2)
    ctx->pc = 0x10E4D4u;
    {
        const bool branch_taken_0x10e4d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E4D4u;
        // 0x10e4d8: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e4d4) {
            ctx->pc = 0x10E100u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10e100;
        }
    }
    ctx->pc = 0x10E4DCu;
label_10e4dc:
    // 0x10e4dc: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x10e4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10e4e0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10e4e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10e4e4: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x10e4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x10e4e8: 0x1440fef9  bnez        $v0, . + 4 + (-0x107 << 2)
    ctx->pc = 0x10E4E8u;
    {
        const bool branch_taken_0x10e4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E4E8u;
        // 0x10e4ec: 0x27de0002  addiu       $fp, $fp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e4e8) {
            ctx->pc = 0x10E0D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10e0d0;
        }
    }
    ctx->pc = 0x10E4F0u;
label_10e4f0:
    // 0x10e4f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10e4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10e4f4: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x10e4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10e4f8: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10e4f8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10e4fc: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x10e4fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10e500: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10e500u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10e504: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x10e504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10e508: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10e508u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10e50c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x10e50cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10e510: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x10e510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10e514: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x10e514u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10e518: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x10e518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10e51c: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x10e51cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10e520: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x10e520u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10e524: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x10e524u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10e528: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10e528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10e52c: 0xfcc00040  sd          $zero, 0x40($a2)
    ctx->pc = 0x10e52cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 0));
    // 0x10e530: 0x3e00008  jr          $ra
    ctx->pc = 0x10E530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E530u;
        // 0x10e534: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E538u;
}
