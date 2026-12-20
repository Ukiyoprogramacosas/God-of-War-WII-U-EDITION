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

// Function: func_0010C990
// Address: 0x10c990 - 0x10ce68
void func_0010C990_0x10c990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010C990_0x10c990");
#endif

    switch (ctx->pc) {
        case 0x10ca00u: goto label_10ca00;
        case 0x10ca30u: goto label_10ca30;
        case 0x10ca80u: goto label_10ca80;
        case 0x10caacu: goto label_10caac;
        default: break;
    }

    ctx->pc = 0x10c990u;

    // 0x10c990: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x10c990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x10c994: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x10c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x10c998: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x10c998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x10c99c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10c99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c9a0: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x10c9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x10c9a4: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x10c9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x10c9a8: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x10c9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x10c9ac: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x10c9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x10c9b0: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x10c9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x10c9b4: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x10c9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x10c9b8: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x10c9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x10c9bc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x10c9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x10c9c0: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x10c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x10c9c4: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10c9c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C9C8u;
    {
        const bool branch_taken_0x10c9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9C8u;
        // 0x10c9cc: 0xafa50064  sw          $a1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c9c8) {
            ctx->pc = 0x10C9E0u;
            goto label_10c9e0;
        }
    }
    ctx->pc = 0x10C9D0u;
    // 0x10c9d0: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x10c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10c9d4: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x10c9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x10c9d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10C9D8u;
    {
        const bool branch_taken_0x10c9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C9D8u;
        // 0x10c9dc: 0x8c54005c  lw          $s4, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c9d8) {
            ctx->pc = 0x10CA00u;
            goto label_10ca00;
        }
    }
    ctx->pc = 0x10C9E0u;
label_10c9e0:
    // 0x10c9e0: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10c9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c9e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10c9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c9ec: 0x8c460060  lw          $a2, 0x60($v0)
    ctx->pc = 0x10c9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10c9f0: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x10c9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x10c9f4: 0x8c54005c  lw          $s4, 0x5C($v0)
    ctx->pc = 0x10c9f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10c9f8: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10C9F8u;
    SET_GPR_U32(ctx, 31, 0x10CA00u);
    ctx->pc = 0x10C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C9F8u;
    // 0x10c9fc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10C9F8u, 0x10CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA00u;
label_10ca00:
    // 0x10ca00: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10ca04: 0x26030104  addiu       $v1, $s0, 0x104
    ctx->pc = 0x10ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10ca08: 0x8e100204  lw          $s0, 0x204($s0)
    ctx->pc = 0x10ca08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10ca0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10ca0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ca10: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x10ca10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x10ca14: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x10ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x10ca18: 0x8d080058  lw          $t0, 0x58($t0)
    ctx->pc = 0x10ca18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x10ca1c: 0x12000100  beqz        $s0, . + 4 + (0x100 << 2)
    ctx->pc = 0x10CA1Cu;
    {
        const bool branch_taken_0x10ca1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA1Cu;
        // 0x10ca20: 0xafa8006c  sw          $t0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca1c) {
            ctx->pc = 0x10CE20u;
            goto label_10ce20;
        }
    }
    ctx->pc = 0x10CA24u;
    // 0x10ca24: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x10ca24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x10ca28: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x10ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x10ca2c: 0x0  nop
    ctx->pc = 0x10ca2cu;
    // NOP
label_10ca30:
    // 0x10ca30: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x10ca30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x10ca34: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x10ca34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x10ca38: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x10ca38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10ca3c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x10ca3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10ca40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10ca40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10ca44: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10ca48: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x10ca48u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10ca4c: 0x120000ea  beqz        $s0, . + 4 + (0xEA << 2)
    ctx->pc = 0x10CA4Cu;
    {
        const bool branch_taken_0x10ca4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA4Cu;
        // 0x10ca50: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca4c) {
            ctx->pc = 0x10CDF8u;
            goto label_10cdf8;
        }
    }
    ctx->pc = 0x10CA54u;
    // 0x10ca54: 0x121a00  sll         $v1, $s2, 8
    ctx->pc = 0x10ca54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x10ca58: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x10ca58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x10ca5c: 0x121180  sll         $v0, $s2, 6
    ctx->pc = 0x10ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x10ca60: 0x669821  addu        $s3, $v1, $a2
    ctx->pc = 0x10ca60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x10ca64: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x10ca64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ca68: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x10ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x10ca6c: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10ca6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10ca70: 0x48b821  addu        $s7, $v0, $t0
    ctx->pc = 0x10ca70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x10ca74: 0x54b021  addu        $s6, $v0, $s4
    ctx->pc = 0x10ca74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x10ca78: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x10ca78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ca7c: 0x0  nop
    ctx->pc = 0x10ca7cu;
    // NOP
label_10ca80:
    // 0x10ca80: 0x2071024  and         $v0, $s0, $a3
    ctx->pc = 0x10ca80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 7));
    // 0x10ca84: 0x104000d1  beqz        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x10CA84u;
    {
        const bool branch_taken_0x10ca84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA84u;
        // 0x10ca88: 0x71027  nor         $v0, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca84) {
            ctx->pc = 0x10CDCCu;
            goto label_10cdcc;
        }
    }
    ctx->pc = 0x10CA8Cu;
    // 0x10ca8c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x10ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x10ca90: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10ca90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10ca94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10CA94u;
    {
        const bool branch_taken_0x10ca94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA94u;
        // 0x10ca98: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca94) {
            ctx->pc = 0x10CAB4u;
            goto label_10cab4;
        }
    }
    ctx->pc = 0x10CA9Cu;
    // 0x10ca9c: 0x7fa70080  sq          $a3, 0x80($sp)
    ctx->pc = 0x10ca9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 7));
    // 0x10caa0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x10caa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10caa4: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10CAA4u;
    SET_GPR_U32(ctx, 31, 0x10CAACu);
    ctx->pc = 0x10CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CAA4u;
    // 0x10caa8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10CAA4u, 0x10CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CAACu;
label_10caac:
    // 0x10caac: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10CAACu;
    {
        const bool branch_taken_0x10caac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAACu;
        // 0x10cab0: 0x7ba70080  lq          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10caac) {
            ctx->pc = 0x10CDC0u;
            goto label_10cdc0;
        }
    }
    ctx->pc = 0x10CAB4u;
label_10cab4:
    // 0x10cab4: 0x3d43021  addu        $a2, $fp, $s4
    ctx->pc = 0x10cab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x10cab8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cabc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10cabcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10cac0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10cac4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10cac4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10cac8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10cac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10cacc: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10caccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10cad0: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10cad0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10cad4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CAD4u;
    {
        const bool branch_taken_0x10cad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAD4u;
        // 0x10cad8: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cad4) {
            ctx->pc = 0x10CAE8u;
            goto label_10cae8;
        }
    }
    ctx->pc = 0x10CADCu;
    // 0x10cadc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10cadcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10cae0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10cae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10cae4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10cae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10cae8:
    // 0x10cae8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10caec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CAECu;
    {
        const bool branch_taken_0x10caec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAECu;
        // 0x10caf0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10caec) {
            ctx->pc = 0x10CB08u;
            goto label_10cb08;
        }
    }
    ctx->pc = 0x10CAF4u;
    // 0x10caf4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10caf8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10caf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10cafc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cafcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cb00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CB00u;
    {
        const bool branch_taken_0x10cb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB00u;
        // 0x10cb04: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb00) {
            ctx->pc = 0x10CB1Cu;
            goto label_10cb1c;
        }
    }
    ctx->pc = 0x10CB08u;
label_10cb08:
    // 0x10cb08: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cb08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cb0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10cb10: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10cb10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10cb14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10CB14u;
    {
        const bool branch_taken_0x10cb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB14u;
        // 0x10cb18: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb14) {
            ctx->pc = 0x10CB20u;
            goto label_10cb20;
        }
    }
    ctx->pc = 0x10CB1Cu;
label_10cb1c:
    // 0x10cb1c: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10cb1cu;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10cb20:
    // 0x10cb20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cb20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cb24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cb24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cb28: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10cb28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10cb2c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CB2Cu;
    {
        const bool branch_taken_0x10cb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB2Cu;
        // 0x10cb30: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb2c) {
            ctx->pc = 0x10CB44u;
            goto label_10cb44;
        }
    }
    ctx->pc = 0x10CB34u;
    // 0x10cb34: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10cb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10cb38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cb38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cb3c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10cb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10cb40: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10cb40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10cb44:
    // 0x10cb44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CB44u;
    {
        const bool branch_taken_0x10cb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB44u;
        // 0x10cb48: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb44) {
            ctx->pc = 0x10CB60u;
            goto label_10cb60;
        }
    }
    ctx->pc = 0x10CB4Cu;
    // 0x10cb4c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10cb50: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10cb50u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10cb54: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10cb54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cb58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CB58u;
    {
        const bool branch_taken_0x10cb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB58u;
        // 0x10cb5c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb58) {
            ctx->pc = 0x10CB74u;
            goto label_10cb74;
        }
    }
    ctx->pc = 0x10CB60u;
label_10cb60:
    // 0x10cb60: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cb64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10cb68: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10cb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10cb6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10CB6Cu;
    {
        const bool branch_taken_0x10cb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB6Cu;
        // 0x10cb70: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb6c) {
            ctx->pc = 0x10CB78u;
            goto label_10cb78;
        }
    }
    ctx->pc = 0x10CB74u;
label_10cb74:
    // 0x10cb74: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10cb74u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10cb78:
    // 0x10cb78: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10cb7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cb7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cb80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10cb80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10cb84: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10cb84u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10cb88: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10cb88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10cb8c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10cb90: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10cb90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10cb94: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CB94u;
    {
        const bool branch_taken_0x10cb94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB94u;
        // 0x10cb98: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb94) {
            ctx->pc = 0x10CBA8u;
            goto label_10cba8;
        }
    }
    ctx->pc = 0x10CB9Cu;
    // 0x10cb9c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10cb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10cba0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10cba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10cba4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10cba8:
    // 0x10cba8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cbac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CBACu;
    {
        const bool branch_taken_0x10cbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBACu;
        // 0x10cbb0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbac) {
            ctx->pc = 0x10CBC8u;
            goto label_10cbc8;
        }
    }
    ctx->pc = 0x10CBB4u;
    // 0x10cbb4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10cbb8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10cbbc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cbbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cbc0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CBC0u;
    {
        const bool branch_taken_0x10cbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBC0u;
        // 0x10cbc4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbc0) {
            ctx->pc = 0x10CBDCu;
            goto label_10cbdc;
        }
    }
    ctx->pc = 0x10CBC8u;
label_10cbc8:
    // 0x10cbc8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cbcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10cbd0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10cbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10cbd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10CBD4u;
    {
        const bool branch_taken_0x10cbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBD4u;
        // 0x10cbd8: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbd4) {
            ctx->pc = 0x10CBE0u;
            goto label_10cbe0;
        }
    }
    ctx->pc = 0x10CBDCu;
label_10cbdc:
    // 0x10cbdc: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10cbdcu;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10cbe0:
    // 0x10cbe0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cbe4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cbe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cbe8: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10cbe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10cbec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CBECu;
    {
        const bool branch_taken_0x10cbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBECu;
        // 0x10cbf0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbec) {
            ctx->pc = 0x10CC04u;
            goto label_10cc04;
        }
    }
    ctx->pc = 0x10CBF4u;
    // 0x10cbf4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10cbf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10cbf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cbf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cbfc: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10cbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10cc00: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10cc00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10cc04:
    // 0x10cc04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC04u;
    {
        const bool branch_taken_0x10cc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC04u;
        // 0x10cc08: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc04) {
            ctx->pc = 0x10CC20u;
            goto label_10cc20;
        }
    }
    ctx->pc = 0x10CC0Cu;
    // 0x10cc0c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10cc10: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10cc10u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10cc14: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10cc14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cc18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC18u;
    {
        const bool branch_taken_0x10cc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC18u;
        // 0x10cc1c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc18) {
            ctx->pc = 0x10CC34u;
            goto label_10cc34;
        }
    }
    ctx->pc = 0x10CC20u;
label_10cc20:
    // 0x10cc20: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cc24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10cc28: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10cc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10cc2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10CC2Cu;
    {
        const bool branch_taken_0x10cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC2Cu;
        // 0x10cc30: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc2c) {
            ctx->pc = 0x10CC38u;
            goto label_10cc38;
        }
    }
    ctx->pc = 0x10CC34u;
label_10cc34:
    // 0x10cc34: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10cc34u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10cc38:
    // 0x10cc38: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10cc3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cc3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cc40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cc40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cc44: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10cc44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10cc48: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10cc48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10cc4c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10cc50: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10cc50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10cc54: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CC54u;
    {
        const bool branch_taken_0x10cc54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC54u;
        // 0x10cc58: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc54) {
            ctx->pc = 0x10CC68u;
            goto label_10cc68;
        }
    }
    ctx->pc = 0x10CC5Cu;
    // 0x10cc5c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10cc5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10cc60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cc60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cc64: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10cc68:
    // 0x10cc68: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cc68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cc6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC6Cu;
    {
        const bool branch_taken_0x10cc6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC6Cu;
        // 0x10cc70: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc6c) {
            ctx->pc = 0x10CC88u;
            goto label_10cc88;
        }
    }
    ctx->pc = 0x10CC74u;
    // 0x10cc74: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10cc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10cc78: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10cc78u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10cc7c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cc7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cc80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC80u;
    {
        const bool branch_taken_0x10cc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC80u;
        // 0x10cc84: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc80) {
            ctx->pc = 0x10CC9Cu;
            goto label_10cc9c;
        }
    }
    ctx->pc = 0x10CC88u;
label_10cc88:
    // 0x10cc88: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cc8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10cc90: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10cc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10cc94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10CC94u;
    {
        const bool branch_taken_0x10cc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC94u;
        // 0x10cc98: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc94) {
            ctx->pc = 0x10CCA0u;
            goto label_10cca0;
        }
    }
    ctx->pc = 0x10CC9Cu;
label_10cc9c:
    // 0x10cc9c: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10cc9cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10cca0:
    // 0x10cca0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cca4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10cca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10cca8: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10cca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ccac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CCACu;
    {
        const bool branch_taken_0x10ccac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCACu;
        // 0x10ccb0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccac) {
            ctx->pc = 0x10CCC4u;
            goto label_10ccc4;
        }
    }
    ctx->pc = 0x10CCB4u;
    // 0x10ccb4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ccb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ccb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ccb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ccbc: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10ccbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10ccc0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ccc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10ccc4:
    // 0x10ccc4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CCC4u;
    {
        const bool branch_taken_0x10ccc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCC4u;
        // 0x10ccc8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccc4) {
            ctx->pc = 0x10CCE0u;
            goto label_10cce0;
        }
    }
    ctx->pc = 0x10CCCCu;
    // 0x10cccc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ccd0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10ccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10ccd4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ccd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ccd8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CCD8u;
    {
        const bool branch_taken_0x10ccd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCD8u;
        // 0x10ccdc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccd8) {
            ctx->pc = 0x10CCF4u;
            goto label_10ccf4;
        }
    }
    ctx->pc = 0x10CCE0u;
label_10cce0:
    // 0x10cce0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cce4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10cce8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10cce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ccec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10CCECu;
    {
        const bool branch_taken_0x10ccec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCECu;
        // 0x10ccf0: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccec) {
            ctx->pc = 0x10CCF8u;
            goto label_10ccf8;
        }
    }
    ctx->pc = 0x10CCF4u;
label_10ccf4:
    // 0x10ccf4: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10ccf4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10ccf8:
    // 0x10ccf8: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10ccf8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10ccfc: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10ccfcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10cd00: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10cd00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10cd04: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10cd04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10cd08: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10cd08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10cd0c: 0x70c81b89  pcpyld      $v1, $a2, $t0
    ctx->pc = 0x10cd0cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10cd10: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10cd10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10cd14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10cd14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd18: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10cd18u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10cd1c: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10cd1cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10cd20: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10cd20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10cd24: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10cd24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10cd28: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10cd28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10cd2c: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10cd2cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10cd30: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10cd30u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10cd34: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10cd34u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10cd38: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10cd38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10cd3c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10cd3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10cd40: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x10cd40u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x10cd44: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10cd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10cd48: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x10cd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x10cd4c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10cd4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10cd50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10cd50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd54: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10cd54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10cd58: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10cd58u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10cd5c: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10cd5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10cd60: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10cd60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10cd64: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10cd64u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10cd68: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x10cd68u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x10cd6c: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10cd6cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10cd70: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10cd70u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10cd74: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10cd74u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10cd78: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10cd78u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10cd7c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10cd7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10cd80: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10cd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10cd84: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10cd84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10cd88: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x10cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x10cd8c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10cd8cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10cd90: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10cd90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10cd94: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10cd94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10cd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10cd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd9c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10cd9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10cda0: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10cda0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10cda4: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10cda4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10cda8: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10cda8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10cdac: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10cdacu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10cdb0: 0x7e220020  sq          $v0, 0x20($s1)
    ctx->pc = 0x10cdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 2));
    // 0x10cdb4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10cdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10cdb8: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x10cdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x10cdbc: 0x0  nop
    ctx->pc = 0x10cdbcu;
    // NOP
label_10cdc0:
    // 0x10cdc0: 0x7ae20000  lq          $v0, 0x0($s7)
    ctx->pc = 0x10cdc0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x10cdc4: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x10cdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
    // 0x10cdc8: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x10cdc8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_10cdcc:
    // 0x10cdcc: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x10cdccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x10cdd0: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x10cdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x10cdd4: 0x3067fff0  andi        $a3, $v1, 0xFFF0
    ctx->pc = 0x10cdd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10cdd8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10cddc: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10cddcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10cde0: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x10cde0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10cde4: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x10cde4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x10cde8: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x10cde8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x10cdec: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x10cdecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x10cdf0: 0x1600ff23  bnez        $s0, . + 4 + (-0xDD << 2)
    ctx->pc = 0x10CDF0u;
    {
        const bool branch_taken_0x10cdf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CDF0u;
        // 0x10cdf4: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cdf0) {
            ctx->pc = 0x10CA80u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10ca80;
        }
    }
    ctx->pc = 0x10CDF8u;
label_10cdf8:
    // 0x10cdf8: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x10cdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x10cdfc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x10cdfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x10ce00: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x10ce00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x10ce04: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x10ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x10ce08: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x10ce08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10ce0c: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x10ce0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x10ce10: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x10ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x10ce14: 0x244102b  sltu        $v0, $s2, $a0
    ctx->pc = 0x10ce14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x10ce18: 0x1440ff05  bnez        $v0, . + 4 + (-0xFB << 2)
    ctx->pc = 0x10CE18u;
    {
        const bool branch_taken_0x10ce18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE18u;
        // 0x10ce1c: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ce18) {
            ctx->pc = 0x10CA30u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10ca30;
        }
    }
    ctx->pc = 0x10CE20u;
label_10ce20:
    // 0x10ce20: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10ce24: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x10ce24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x10ce28: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10ce28u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10ce2c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x10ce2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10ce30: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10ce30u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10ce34: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x10ce34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10ce38: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10ce3c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x10ce3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10ce40: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x10ce40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10ce44: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x10ce44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10ce48: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x10ce48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10ce4c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x10ce4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10ce50: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x10ce50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10ce54: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x10ce54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10ce58: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x10ce58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10ce5c: 0xfcc00040  sd          $zero, 0x40($a2)
    ctx->pc = 0x10ce5cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 0));
    // 0x10ce60: 0x3e00008  jr          $ra
    ctx->pc = 0x10CE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CE60u;
        // 0x10ce64: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CE68u;
}
