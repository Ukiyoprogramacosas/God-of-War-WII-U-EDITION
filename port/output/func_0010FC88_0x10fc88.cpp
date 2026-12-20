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

// Function: func_0010FC88
// Address: 0x10fc88 - 0x1101f8
void func_0010FC88_0x10fc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010FC88_0x10fc88");
#endif

    switch (ctx->pc) {
        case 0x10fcf8u: goto label_10fcf8;
        case 0x10fd38u: goto label_10fd38;
        case 0x10fd88u: goto label_10fd88;
        case 0x10fdbcu: goto label_10fdbc;
        default: break;
    }

    ctx->pc = 0x10fc88u;

    // 0x10fc88: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x10fc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x10fc8c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x10fc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x10fc90: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x10fc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x10fc94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10fc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fc98: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x10fc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x10fc9c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x10fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x10fca0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x10fca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x10fca4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x10fca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x10fca8: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x10fca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x10fcac: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x10fcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x10fcb0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x10fcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x10fcb4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10fcb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10fcb8: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x10fcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x10fcbc: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10fcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10fcc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FCC0u;
    {
        const bool branch_taken_0x10fcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCC0u;
        // 0x10fcc4: 0xafa50094  sw          $a1, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcc0) {
            ctx->pc = 0x10FCD8u;
            goto label_10fcd8;
        }
    }
    ctx->pc = 0x10FCC8u;
    // 0x10fcc8: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x10fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10fccc: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x10fcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x10fcd0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10FCD0u;
    {
        const bool branch_taken_0x10fcd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FCD0u;
        // 0x10fcd4: 0x8c55005c  lw          $s5, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fcd0) {
            ctx->pc = 0x10FCF8u;
            goto label_10fcf8;
        }
    }
    ctx->pc = 0x10FCD8u;
label_10fcd8:
    // 0x10fcd8: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10fcdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fce0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10fce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fce4: 0x8c460060  lw          $a2, 0x60($v0)
    ctx->pc = 0x10fce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10fce8: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x10fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
    // 0x10fcec: 0x8c55005c  lw          $s5, 0x5C($v0)
    ctx->pc = 0x10fcecu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10fcf0: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10FCF0u;
    SET_GPR_U32(ctx, 31, 0x10FCF8u);
    ctx->pc = 0x10FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FCF0u;
    // 0x10fcf4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10FCF0u, 0x10FCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FCF8u;
label_10fcf8:
    // 0x10fcf8: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x10fcf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10fcfc: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x10fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x10fd00: 0x8d080058  lw          $t0, 0x58($t0)
    ctx->pc = 0x10fd00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x10fd04: 0xafa8009c  sw          $t0, 0x9C($sp)
    ctx->pc = 0x10fd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 8));
    // 0x10fd08: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x10fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x10fd0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10fd10: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x10fd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x10fd14: 0x26030084  addiu       $v1, $s0, 0x84
    ctx->pc = 0x10fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10fd18: 0x26020104  addiu       $v0, $s0, 0x104
    ctx->pc = 0x10fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10fd1c: 0x8e100204  lw          $s0, 0x204($s0)
    ctx->pc = 0x10fd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10fd20: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10fd20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd24: 0x12000122  beqz        $s0, . + 4 + (0x122 << 2)
    ctx->pc = 0x10FD24u;
    {
        const bool branch_taken_0x10fd24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD24u;
        // 0x10fd28: 0xafb000a4  sw          $s0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd24) {
            ctx->pc = 0x1101B0u;
            goto label_1101b0;
        }
    }
    ctx->pc = 0x10FD2Cu;
    // 0x10fd2c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x10fd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x10fd30: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x10fd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x10fd34: 0x0  nop
    ctx->pc = 0x10fd34u;
    // NOP
label_10fd38:
    // 0x10fd38: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x10fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x10fd3c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x10fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10fd40: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x10fd40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10fd44: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x10fd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x10fd48: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x10fd48u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10fd4c: 0x439025  or          $s2, $v0, $v1
    ctx->pc = 0x10fd4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10fd50: 0x1240010d  beqz        $s2, . + 4 + (0x10D << 2)
    ctx->pc = 0x10FD50u;
    {
        const bool branch_taken_0x10fd50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD50u;
        // 0x10fd54: 0xafa300ac  sw          $v1, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd50) {
            ctx->pc = 0x110188u;
            goto label_110188;
        }
    }
    ctx->pc = 0x10FD58u;
    // 0x10fd58: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x10fd58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10fd5c: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x10fd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x10fd60: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x10fd60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x10fd64: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x10fd64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x10fd68: 0x8fa8009c  lw          $t0, 0x9C($sp)
    ctx->pc = 0x10fd68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x10fd6c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x10fd6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fd70: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x10fd70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10fd74: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10fd74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10fd78: 0x46b821  addu        $s7, $v0, $a2
    ctx->pc = 0x10fd78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10fd7c: 0x488821  addu        $s1, $v0, $t0
    ctx->pc = 0x10fd7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x10fd80: 0x55b021  addu        $s6, $v0, $s5
    ctx->pc = 0x10fd80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x10fd84: 0x0  nop
    ctx->pc = 0x10fd84u;
    // NOP
label_10fd88:
    // 0x10fd88: 0xf21024  and         $v0, $a3, $s2
    ctx->pc = 0x10fd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 18));
    // 0x10fd8c: 0x104000f6  beqz        $v0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x10FD8Cu;
    {
        const bool branch_taken_0x10fd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD8Cu;
        // 0x10fd90: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd8c) {
            ctx->pc = 0x110168u;
            goto label_110168;
        }
    }
    ctx->pc = 0x10FD94u;
    // 0x10fd94: 0x671024  and         $v0, $v1, $a3
    ctx->pc = 0x10fd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x10fd98: 0x104000e9  beqz        $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x10FD98u;
    {
        const bool branch_taken_0x10fd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FD98u;
        // 0x10fd9c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fd98) {
            ctx->pc = 0x110140u;
            goto label_110140;
        }
    }
    ctx->pc = 0x10FDA0u;
    // 0x10fda0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10fda4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10fda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10fda8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FDA8u;
    {
        const bool branch_taken_0x10fda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDA8u;
        // 0x10fdac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fda8) {
            ctx->pc = 0x10FDC8u;
            goto label_10fdc8;
        }
    }
    ctx->pc = 0x10FDB0u;
    // 0x10fdb0: 0x7fa700c0  sq          $a3, 0xC0($sp)
    ctx->pc = 0x10fdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 7));
    // 0x10fdb4: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10FDB4u;
    SET_GPR_U32(ctx, 31, 0x10FDBCu);
    ctx->pc = 0x10FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FDB4u;
    // 0x10fdb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10FDB4u, 0x10FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FDBCu;
label_10fdbc:
    // 0x10fdbc: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10FDBCu;
    {
        const bool branch_taken_0x10fdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDBCu;
        // 0x10fdc0: 0x7ba700c0  lq          $a3, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fdbc) {
            ctx->pc = 0x1100D0u;
            goto label_1100d0;
        }
    }
    ctx->pc = 0x10FDC4u;
    // 0x10fdc4: 0x0  nop
    ctx->pc = 0x10fdc4u;
    // NOP
label_10fdc8:
    // 0x10fdc8: 0x3d53021  addu        $a2, $fp, $s5
    ctx->pc = 0x10fdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 21)));
    // 0x10fdcc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10fdccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10fdd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10fdd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10fdd4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10fdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10fdd8: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10fdd8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10fddc: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10fddcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10fde0: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10fde4: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10fde4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10fde8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FDE8u;
    {
        const bool branch_taken_0x10fde8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FDE8u;
        // 0x10fdec: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fde8) {
            ctx->pc = 0x10FDFCu;
            goto label_10fdfc;
        }
    }
    ctx->pc = 0x10FDF0u;
    // 0x10fdf0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10fdf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10fdf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10fdf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10fdf8: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10fdfc:
    // 0x10fdfc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10fdfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10fe00: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FE00u;
    {
        const bool branch_taken_0x10fe00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE00u;
        // 0x10fe04: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe00) {
            ctx->pc = 0x10FE1Cu;
            goto label_10fe1c;
        }
    }
    ctx->pc = 0x10FE08u;
    // 0x10fe08: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10fe0c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10fe10: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10fe10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10fe14: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FE14u;
    {
        const bool branch_taken_0x10fe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE14u;
        // 0x10fe18: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe14) {
            ctx->pc = 0x10FE30u;
            goto label_10fe30;
        }
    }
    ctx->pc = 0x10FE1Cu;
label_10fe1c:
    // 0x10fe1c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10fe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10fe20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fe24: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10fe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10fe28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FE28u;
    {
        const bool branch_taken_0x10fe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE28u;
        // 0x10fe2c: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe28) {
            ctx->pc = 0x10FE34u;
            goto label_10fe34;
        }
    }
    ctx->pc = 0x10FE30u;
label_10fe30:
    // 0x10fe30: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10fe30u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10fe34:
    // 0x10fe34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10fe34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10fe38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10fe38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10fe3c: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10fe3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10fe40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FE40u;
    {
        const bool branch_taken_0x10fe40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE40u;
        // 0x10fe44: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe40) {
            ctx->pc = 0x10FE58u;
            goto label_10fe58;
        }
    }
    ctx->pc = 0x10FE48u;
    // 0x10fe48: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10fe48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10fe4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10fe4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10fe50: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10fe54: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10fe54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10fe58:
    // 0x10fe58: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FE58u;
    {
        const bool branch_taken_0x10fe58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE58u;
        // 0x10fe5c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe58) {
            ctx->pc = 0x10FE74u;
            goto label_10fe74;
        }
    }
    ctx->pc = 0x10FE60u;
    // 0x10fe60: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10fe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10fe64: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10fe64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10fe68: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10fe68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10fe6c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FE6Cu;
    {
        const bool branch_taken_0x10fe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE6Cu;
        // 0x10fe70: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe6c) {
            ctx->pc = 0x10FE88u;
            goto label_10fe88;
        }
    }
    ctx->pc = 0x10FE74u;
label_10fe74:
    // 0x10fe74: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10fe74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10fe78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fe7c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10fe7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10fe80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FE80u;
    {
        const bool branch_taken_0x10fe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE80u;
        // 0x10fe84: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe80) {
            ctx->pc = 0x10FE8Cu;
            goto label_10fe8c;
        }
    }
    ctx->pc = 0x10FE88u;
label_10fe88:
    // 0x10fe88: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10fe88u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10fe8c:
    // 0x10fe8c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10fe90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10fe90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10fe94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10fe94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10fe98: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10fe98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10fe9c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10fe9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10fea0: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10fea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10fea4: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10fea4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10fea8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FEA8u;
    {
        const bool branch_taken_0x10fea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEA8u;
        // 0x10feac: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fea8) {
            ctx->pc = 0x10FEBCu;
            goto label_10febc;
        }
    }
    ctx->pc = 0x10FEB0u;
    // 0x10feb0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10feb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10feb4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10feb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10feb8: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10feb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10febc:
    // 0x10febc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10febcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10fec0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FEC0u;
    {
        const bool branch_taken_0x10fec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEC0u;
        // 0x10fec4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fec0) {
            ctx->pc = 0x10FEDCu;
            goto label_10fedc;
        }
    }
    ctx->pc = 0x10FEC8u;
    // 0x10fec8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10fecc: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10feccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10fed0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10fed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10fed4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FED4u;
    {
        const bool branch_taken_0x10fed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FED4u;
        // 0x10fed8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fed4) {
            ctx->pc = 0x10FEF0u;
            goto label_10fef0;
        }
    }
    ctx->pc = 0x10FEDCu;
label_10fedc:
    // 0x10fedc: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10fedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10fee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fee4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10fee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10fee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FEE8u;
    {
        const bool branch_taken_0x10fee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FEE8u;
        // 0x10feec: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fee8) {
            ctx->pc = 0x10FEF4u;
            goto label_10fef4;
        }
    }
    ctx->pc = 0x10FEF0u;
label_10fef0:
    // 0x10fef0: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10fef0u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10fef4:
    // 0x10fef4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10fef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10fef8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10fef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10fefc: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10fefcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ff00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FF00u;
    {
        const bool branch_taken_0x10ff00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF00u;
        // 0x10ff04: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff00) {
            ctx->pc = 0x10FF18u;
            goto label_10ff18;
        }
    }
    ctx->pc = 0x10FF08u;
    // 0x10ff08: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ff08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ff0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ff0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ff10: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10ff10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10ff14: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ff14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10ff18:
    // 0x10ff18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FF18u;
    {
        const bool branch_taken_0x10ff18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF18u;
        // 0x10ff1c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff18) {
            ctx->pc = 0x10FF34u;
            goto label_10ff34;
        }
    }
    ctx->pc = 0x10FF20u;
    // 0x10ff20: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ff24: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10ff28: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ff28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ff2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FF2Cu;
    {
        const bool branch_taken_0x10ff2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF2Cu;
        // 0x10ff30: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff2c) {
            ctx->pc = 0x10FF48u;
            goto label_10ff48;
        }
    }
    ctx->pc = 0x10FF34u;
label_10ff34:
    // 0x10ff34: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ff38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ff3c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ff3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ff40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FF40u;
    {
        const bool branch_taken_0x10ff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF40u;
        // 0x10ff44: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff40) {
            ctx->pc = 0x10FF4Cu;
            goto label_10ff4c;
        }
    }
    ctx->pc = 0x10FF48u;
label_10ff48:
    // 0x10ff48: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10ff48u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10ff4c:
    // 0x10ff4c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10ff50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ff50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ff54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ff54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ff58: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10ff58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10ff5c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10ff5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10ff60: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10ff64: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10ff64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ff68: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FF68u;
    {
        const bool branch_taken_0x10ff68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF68u;
        // 0x10ff6c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff68) {
            ctx->pc = 0x10FF7Cu;
            goto label_10ff7c;
        }
    }
    ctx->pc = 0x10FF70u;
    // 0x10ff70: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ff70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ff74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ff74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ff78: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10ff7c:
    // 0x10ff7c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ff7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ff80: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FF80u;
    {
        const bool branch_taken_0x10ff80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF80u;
        // 0x10ff84: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff80) {
            ctx->pc = 0x10FF9Cu;
            goto label_10ff9c;
        }
    }
    ctx->pc = 0x10FF88u;
    // 0x10ff88: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ff8c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10ff8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10ff90: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ff90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ff94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FF94u;
    {
        const bool branch_taken_0x10ff94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF94u;
        // 0x10ff98: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff94) {
            ctx->pc = 0x10FFB0u;
            goto label_10ffb0;
        }
    }
    ctx->pc = 0x10FF9Cu;
label_10ff9c:
    // 0x10ff9c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10ff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10ffa0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10ffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10ffa4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10ffa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ffa8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FFA8u;
    {
        const bool branch_taken_0x10ffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFA8u;
        // 0x10ffac: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffa8) {
            ctx->pc = 0x10FFB4u;
            goto label_10ffb4;
        }
    }
    ctx->pc = 0x10FFB0u;
label_10ffb0:
    // 0x10ffb0: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10ffb0u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10ffb4:
    // 0x10ffb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ffb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ffb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ffb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ffbc: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10ffbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ffc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FFC0u;
    {
        const bool branch_taken_0x10ffc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFC0u;
        // 0x10ffc4: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffc0) {
            ctx->pc = 0x10FFD8u;
            goto label_10ffd8;
        }
    }
    ctx->pc = 0x10FFC8u;
    // 0x10ffc8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ffc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ffcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ffccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ffd0: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10ffd4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ffd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10ffd8:
    // 0x10ffd8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FFD8u;
    {
        const bool branch_taken_0x10ffd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFD8u;
        // 0x10ffdc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffd8) {
            ctx->pc = 0x10FFF4u;
            goto label_10fff4;
        }
    }
    ctx->pc = 0x10FFE0u;
    // 0x10ffe0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ffe4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10ffe4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10ffe8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10ffe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ffec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FFECu;
    {
        const bool branch_taken_0x10ffec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFECu;
        // 0x10fff0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffec) {
            ctx->pc = 0x110008u;
            goto label_110008;
        }
    }
    ctx->pc = 0x10FFF4u;
label_10fff4:
    // 0x10fff4: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10fff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10fff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10fffc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10fffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110000: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110000u;
    {
        const bool branch_taken_0x110000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110000u;
        // 0x110004: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110000) {
            ctx->pc = 0x11000Cu;
            goto label_11000c;
        }
    }
    ctx->pc = 0x110008u;
label_110008:
    // 0x110008: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x110008u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_11000c:
    // 0x11000c: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x11000cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x110010: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x110010u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x110014: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x110014u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x110018: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x110018u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x11001c: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x11001cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x110020: 0x70c81b89  pcpyld      $v1, $a2, $t0
    ctx->pc = 0x110020u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x110024: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x110024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x110028: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x110028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11002c: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x11002cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x110030: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x110030u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x110034: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x110034u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x110038: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x110038u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x11003c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x11003cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x110040: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x110040u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x110044: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x110044u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x110048: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x110048u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x11004c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x11004cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x110050: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x110050u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x110054: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x110054u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x110058: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x110058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x11005c: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x11005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x110060: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x110060u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x110064: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x110064u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110068: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x110068u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x11006c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x11006cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x110070: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x110070u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x110074: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x110074u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x110078: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x110078u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x11007c: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x11007cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x110080: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x110080u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x110084: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x110084u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x110088: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x110088u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x11008c: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x11008cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x110090: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x110090u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x110094: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x110094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x110098: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x110098u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x11009c: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x11009cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x1100a0: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1100a0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1100a4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1100a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1100a8: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1100a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1100ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1100acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1100b0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1100b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1100b4: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x1100b4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x1100b8: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x1100b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1100bc: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x1100bcu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x1100c0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1100c0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1100c4: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1100c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x1100c8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1100c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x1100cc: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x1100ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
label_1100d0:
    // 0x1100d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1100d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1100d4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1100d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1100d8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1100D8u;
    {
        const bool branch_taken_0x1100d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1100DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1100D8u;
        // 0x1100dc: 0x8fa300a0  lw          $v1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1100d8) {
            ctx->pc = 0x110140u;
            goto label_110140;
        }
    }
    ctx->pc = 0x1100E0u;
    // 0x1100e0: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x1100e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1100e4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1100e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1100e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1100e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1100ec: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1100ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1100f0: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x1100f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1100f4: 0xd8460010  lqc2        $vf6, 0x10($v0)
    ctx->pc = 0x1100f4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1100f8: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x1100f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1100fc: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x1100fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110100: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x110100u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110104: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x110104u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x110108: 0x4be1204a  vmaddz.xyzw $vf1, $vf4, $vf1z
    ctx->pc = 0x110108u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x11010c: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x11010cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110110: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x110110u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x110114: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x110114u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110118: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x110118u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x11011c: 0x4be2208a  vmaddz.xyzw $vf2, $vf4, $vf2z
    ctx->pc = 0x11011cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x110120: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x110120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x110124: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x110124u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110128: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x110128u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x11012c: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x11012cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110130: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x110130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x110134: 0x4be3210a  vmaddz.xyzw $vf4, $vf4, $vf3z
    ctx->pc = 0x110134u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x110138: 0xfa040020  sqc2        $vf4, 0x20($s0)
    ctx->pc = 0x110138u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x11013c: 0xfba40050  sqc2        $vf4, 0x50($sp)
    ctx->pc = 0x11013cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[4]));
label_110140:
    // 0x110140: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x110140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x110144: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x110144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x110148: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110148u;
    {
        const bool branch_taken_0x110148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110148u;
        // 0x11014c: 0x71027  nor         $v0, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110148) {
            ctx->pc = 0x11015Cu;
            goto label_11015c;
        }
    }
    ctx->pc = 0x110150u;
    // 0x110150: 0x7ae20000  lq          $v0, 0x0($s7)
    ctx->pc = 0x110150u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x110154: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x110154u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x110158: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x110158u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_11015c:
    // 0x11015c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x11015cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x110160: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x110160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x110164: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x110164u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
label_110168:
    // 0x110168: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x110168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x11016c: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x11016cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x110170: 0x3047fff0  andi        $a3, $v0, 0xFFF0
    ctx->pc = 0x110170u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65520);
    // 0x110174: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x110174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x110178: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x110178u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x11017c: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x11017cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x110180: 0x1640ff01  bnez        $s2, . + 4 + (-0xFF << 2)
    ctx->pc = 0x110180u;
    {
        const bool branch_taken_0x110180 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x110184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110180u;
        // 0x110184: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110180) {
            ctx->pc = 0x10FD88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10fd88;
        }
    }
    ctx->pc = 0x110188u;
label_110188:
    // 0x110188: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x110188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x11018c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x11018cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x110190: 0x8fa800b4  lw          $t0, 0xB4($sp)
    ctx->pc = 0x110190u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x110194: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x110194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x110198: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x110198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x11019c: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x11019cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1101a0: 0xafa600b0  sw          $a2, 0xB0($sp)
    ctx->pc = 0x1101a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    // 0x1101a4: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x1101a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1101a8: 0x1440fee3  bnez        $v0, . + 4 + (-0x11D << 2)
    ctx->pc = 0x1101A8u;
    {
        const bool branch_taken_0x1101a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1101ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101A8u;
        // 0x1101ac: 0xafa800b4  sw          $t0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1101a8) {
            ctx->pc = 0x10FD38u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10fd38;
        }
    }
    ctx->pc = 0x1101B0u;
label_1101b0:
    // 0x1101b0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1101b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1101b4: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1101b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1101b8: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x1101b8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x1101bc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x1101bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1101c0: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x1101c0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x1101c4: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x1101c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1101c8: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x1101c8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x1101cc: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x1101ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1101d0: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x1101d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1101d4: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x1101d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1101d8: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x1101d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1101dc: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x1101dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1101e0: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x1101e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1101e4: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x1101e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1101e8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1101e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1101ec: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x1101ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x1101f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1101F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1101F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1101F0u;
        // 0x1101f4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1101F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1101F8u;
}
