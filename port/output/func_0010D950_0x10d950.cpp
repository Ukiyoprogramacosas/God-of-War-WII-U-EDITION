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

// Function: func_0010D950
// Address: 0x10d950 - 0x10e038
void func_0010D950_0x10d950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010D950_0x10d950");
#endif

    switch (ctx->pc) {
        case 0x10d9d8u: goto label_10d9d8;
        case 0x10da18u: goto label_10da18;
        case 0x10da98u: goto label_10da98;
        case 0x10db1cu: goto label_10db1c;
        case 0x10db28u: goto label_10db28;
        case 0x10db38u: goto label_10db38;
        case 0x10db50u: goto label_10db50;
        case 0x10dc04u: goto label_10dc04;
        default: break;
    }

    ctx->pc = 0x10d950u;

    // 0x10d950: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x10d950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x10d954: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x10d954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x10d958: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x10d958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x10d95c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10d95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d960: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x10d960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x10d964: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x10d964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x10d968: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x10d968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x10d96c: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x10d96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x10d970: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x10d970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x10d974: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x10d974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x10d978: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x10d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x10d97c: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x10d97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x10d980: 0xe7b50208  swc1        $f21, 0x208($sp)
    ctx->pc = 0x10d980u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x10d984: 0xe7b40200  swc1        $f20, 0x200($sp)
    ctx->pc = 0x10d984u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x10d988: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x10d988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x10d98c: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x10d98cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10d990: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x10D990u;
    {
        const bool branch_taken_0x10d990 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D990u;
        // 0x10d994: 0xafa50124  sw          $a1, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d990) {
            ctx->pc = 0x10D9B0u;
            goto label_10d9b0;
        }
    }
    ctx->pc = 0x10D998u;
    // 0x10d998: 0x8cc20064  lw          $v0, 0x64($a2)
    ctx->pc = 0x10d998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x10d99c: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x10d99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x10d9a0: 0x8cd5005c  lw          $s5, 0x5C($a2)
    ctx->pc = 0x10d9a0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x10d9a4: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x10d9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10d9a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x10D9A8u;
    {
        const bool branch_taken_0x10d9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D9A8u;
        // 0x10d9ac: 0xafa60128  sw          $a2, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d9a8) {
            ctx->pc = 0x10D9D8u;
            goto label_10d9d8;
        }
    }
    ctx->pc = 0x10D9B0u;
label_10d9b0:
    // 0x10d9b0: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x10d9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10d9b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9b8: 0x8cc30064  lw          $v1, 0x64($a2)
    ctx->pc = 0x10d9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x10d9bc: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x10d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x10d9c0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x10d9c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9c4: 0x8cd5005c  lw          $s5, 0x5C($a2)
    ctx->pc = 0x10d9c4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
    // 0x10d9c8: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x10d9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10d9cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x10d9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9d0: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10D9D0u;
    SET_GPR_U32(ctx, 31, 0x10D9D8u);
    ctx->pc = 0x10D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D9D0u;
    // 0x10d9d4: 0xafa60128  sw          $a2, 0x128($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10D9D0u, 0x10D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D9D8u;
label_10d9d8:
    // 0x10d9d8: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x10d9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x10d9dc: 0x8c840058  lw          $a0, 0x58($a0)
    ctx->pc = 0x10d9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x10d9e0: 0xafa40130  sw          $a0, 0x130($sp)
    ctx->pc = 0x10d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 4));
    // 0x10d9e4: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10d9e8: 0x26040104  addiu       $a0, $s0, 0x104
    ctx->pc = 0x10d9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10d9ec: 0x26030184  addiu       $v1, $s0, 0x184
    ctx->pc = 0x10d9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10d9f0: 0x8e050204  lw          $a1, 0x204($s0)
    ctx->pc = 0x10d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10d9f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x10d9f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d9f8: 0xafa50138  sw          $a1, 0x138($sp)
    ctx->pc = 0x10d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 5));
    // 0x10d9fc: 0x8e100214  lw          $s0, 0x214($s0)
    ctx->pc = 0x10d9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x10da00: 0x10a00179  beqz        $a1, . + 4 + (0x179 << 2)
    ctx->pc = 0x10DA00u;
    {
        const bool branch_taken_0x10da00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA00u;
        // 0x10da04: 0xafb00134  sw          $s0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da00) {
            ctx->pc = 0x10DFE8u;
            goto label_10dfe8;
        }
    }
    ctx->pc = 0x10DA08u;
    // 0x10da08: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x10da08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
    // 0x10da0c: 0xafa30154  sw          $v1, 0x154($sp)
    ctx->pc = 0x10da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 3));
    // 0x10da10: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x10da10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x10da14: 0x0  nop
    ctx->pc = 0x10da14u;
    // NOP
label_10da18:
    // 0x10da18: 0x8fa60158  lw          $a2, 0x158($sp)
    ctx->pc = 0x10da18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x10da1c: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x10da1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x10da20: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x10da20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10da24: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x10da24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10da28: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x10da28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10da2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10da2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10da30: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x10da30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10da34: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10da34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10da38: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x10da38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10da3c: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x10da3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x10da40: 0x449825  or          $s3, $v0, $a0
    ctx->pc = 0x10da40u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x10da44: 0x1260015b  beqz        $s3, . + 4 + (0x15B << 2)
    ctx->pc = 0x10DA44u;
    {
        const bool branch_taken_0x10da44 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA44u;
        // 0x10da48: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da44) {
            ctx->pc = 0x10DFB4u;
            goto label_10dfb4;
        }
    }
    ctx->pc = 0x10DA4Cu;
    // 0x10da4c: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x10da4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10da50: 0x141200  sll         $v0, $s4, 8
    ctx->pc = 0x10da50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 8));
    // 0x10da54: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x10da54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10da58: 0x141980  sll         $v1, $s4, 6
    ctx->pc = 0x10da58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x10da5c: 0x458821  addu        $s1, $v0, $a1
    ctx->pc = 0x10da5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10da60: 0xafa60144  sw          $a2, 0x144($sp)
    ctx->pc = 0x10da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 6));
    // 0x10da64: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x10da64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x10da68: 0x752021  addu        $a0, $v1, $s5
    ctx->pc = 0x10da68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x10da6c: 0x8fa70128  lw          $a3, 0x128($sp)
    ctx->pc = 0x10da6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x10da70: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x10da70u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x10da74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10da78: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x10da78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x10da7c: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x10da7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10da80: 0x67b021  addu        $s6, $v1, $a3
    ctx->pc = 0x10da80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x10da84: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x10da84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    // 0x10da88: 0x659021  addu        $s2, $v1, $a1
    ctx->pc = 0x10da88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x10da8c: 0xafa4014c  sw          $a0, 0x14C($sp)
    ctx->pc = 0x10da8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 4));
    // 0x10da90: 0x66f021  addu        $fp, $v1, $a2
    ctx->pc = 0x10da90u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x10da94: 0x0  nop
    ctx->pc = 0x10da94u;
    // NOP
label_10da98:
    // 0x10da98: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x10da98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x10da9c: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x10da9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
    // 0x10daa0: 0x10400131  beqz        $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x10DAA0u;
    {
        const bool branch_taken_0x10daa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAA0u;
        // 0x10daa4: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10daa0) {
            ctx->pc = 0x10DF68u;
            goto label_10df68;
        }
    }
    ctx->pc = 0x10DAA8u;
    // 0x10daa8: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x10daa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10daac: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x10daacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x10dab0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x10DAB0u;
    {
        const bool branch_taken_0x10dab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAB0u;
        // 0x10dab4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dab0) {
            ctx->pc = 0x10DBE0u;
            goto label_10dbe0;
        }
    }
    ctx->pc = 0x10DAB8u;
    // 0x10dab8: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x10dab8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10dabc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10dabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dac0: 0x70821488  pextlw      $v0, $a0, $v0
    ctx->pc = 0x10dac0u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10dac4: 0x70841c88  pextlw      $v1, $a0, $a0
    ctx->pc = 0x10dac4u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 4)));
    // 0x10dac8: 0x70621c88  pextlw      $v1, $v1, $v0
    ctx->pc = 0x10dac8u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x10dacc: 0x70843488  pextlw      $a2, $a0, $a0
    ctx->pc = 0x10daccu;
    SET_GPR_VEC(ctx, 6, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 4)));
    // 0x10dad0: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x10dad0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x10dad4: 0x70842c88  pextlw      $a1, $a0, $a0
    ctx->pc = 0x10dad4u;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 4)));
    // 0x10dad8: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x10dad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x10dadc: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x10dadcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10dae0: 0x70821488  pextlw      $v0, $a0, $v0
    ctx->pc = 0x10dae0u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10dae4: 0x70461488  pextlw      $v0, $v0, $a2
    ctx->pc = 0x10dae4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10dae8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10dae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10daec: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10daecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10daf0: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x10daf0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10daf4: 0x70441488  pextlw      $v0, $v0, $a0
    ctx->pc = 0x10daf4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
    // 0x10daf8: 0x70a22c88  pextlw      $a1, $a1, $v0
    ctx->pc = 0x10daf8u;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 5), GPR_VEC(ctx, 2)));
    // 0x10dafc: 0x7fa50000  sq          $a1, 0x0($sp)
    ctx->pc = 0x10dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 5));
    // 0x10db00: 0x7e250020  sq          $a1, 0x20($s1)
    ctx->pc = 0x10db00u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 5));
    // 0x10db04: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x10db04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x10db08: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x10db08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10db0c: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x10db0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x10db10: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x10db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x10db14: 0xc08e49a  jal         func_239268
    ctx->pc = 0x10DB14u;
    SET_GPR_U32(ctx, 31, 0x10DB1Cu);
    ctx->pc = 0x10DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB14u;
    // 0x10db18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239268u, 0x10DB14u, 0x10DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB1Cu;
label_10db1c:
    // 0x10db1c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x10db1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x10db20: 0xc08e49c  jal         func_239270
    ctx->pc = 0x10DB20u;
    SET_GPR_U32(ctx, 31, 0x10DB28u);
    ctx->pc = 0x10DB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB20u;
    // 0x10db24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x10DB20u, 0x10DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB28u;
label_10db28:
    // 0x10db28: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x10db28u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x10db2c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x10db2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10db30: 0xc08e49e  jal         func_239278
    ctx->pc = 0x10DB30u;
    SET_GPR_U32(ctx, 31, 0x10DB38u);
    ctx->pc = 0x10DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB30u;
    // 0x10db34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239278u, 0x10DB30u, 0x10DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB38u;
label_10db38:
    // 0x10db38: 0x70021789  pexew       $v0, $v0
    ctx->pc = 0x10db38u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x10db3c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x10db3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x10db40: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x10db40u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x10db44: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x10db44u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x10db48: 0xc06126a  jal         func_1849A8
    ctx->pc = 0x10DB48u;
    SET_GPR_U32(ctx, 31, 0x10DB50u);
    ctx->pc = 0x10DB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB48u;
    // 0x10db4c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1849A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1849A8u, 0x10DB48u, 0x10DB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB50u;
label_10db50:
    // 0x10db50: 0xdba50010  lqc2        $vf5, 0x10($sp)
    ctx->pc = 0x10db50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10db54: 0xdba60020  lqc2        $vf6, 0x20($sp)
    ctx->pc = 0x10db54u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10db58: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x10db58u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10db5c: 0xda210000  lqc2        $vf1, 0x0($s1)
    ctx->pc = 0x10db5cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10db60: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x10db60u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10db64: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x10db64u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10db68: 0xda220010  lqc2        $vf2, 0x10($s1)
    ctx->pc = 0x10db68u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x10db6c: 0x4be1204a  vmaddz.xyzw $vf1, $vf4, $vf1z
    ctx->pc = 0x10db6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10db70: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x10db70u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10db74: 0xda230020  lqc2        $vf3, 0x20($s1)
    ctx->pc = 0x10db74u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x10db78: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x10db78u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10db7c: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x10db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10db80: 0x4be2208a  vmaddz.xyzw $vf2, $vf4, $vf2z
    ctx->pc = 0x10db80u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10db84: 0xfa210000  sqc2        $vf1, 0x0($s1)
    ctx->pc = 0x10db84u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10db88: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x10db88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10db8c: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x10db8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10db90: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x10db90u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10db94: 0xfa220010  sqc2        $vf2, 0x10($s1)
    ctx->pc = 0x10db94u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10db98: 0x4be3210a  vmaddz.xyzw $vf4, $vf4, $vf3z
    ctx->pc = 0x10db98u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10db9c: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x10db9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10dba0: 0xfa240020  sqc2        $vf4, 0x20($s1)
    ctx->pc = 0x10dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10dba4: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x10dba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x10dba8: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x10dba8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10dbac: 0xd8830000  lqc2        $vf3, 0x0($a0)
    ctx->pc = 0x10dbacu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10dbb0: 0x4be309bc  vmulax.xyzw $ACC, $vf1, $vf3x
    ctx->pc = 0x10dbb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10dbb4: 0xdba20040  lqc2        $vf2, 0x40($sp)
    ctx->pc = 0x10dbb4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10dbb8: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x10dbb8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10dbbc: 0x4be308bd  vmadday.xyzw $ACC, $vf1, $vf3y
    ctx->pc = 0x10dbbcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10dbc0: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x10dbc0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10dbc4: 0x4be308be  vmaddaz.xyzw $ACC, $vf1, $vf3z
    ctx->pc = 0x10dbc4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10dbc8: 0x4be3108b  vmaddw.xyzw $vf2, $vf2, $vf3w
    ctx->pc = 0x10dbc8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10dbcc: 0xdac10000  lqc2        $vf1, 0x0($s6)
    ctx->pc = 0x10dbccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x10dbd0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x10dbd0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10dbd4: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x10DBD4u;
    {
        const bool branch_taken_0x10dbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBD4u;
        // 0x10dbd8: 0xfa210030  sqc2        $vf1, 0x30($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbd4) {
            ctx->pc = 0x10DF64u;
            goto label_10df64;
        }
    }
    ctx->pc = 0x10DBDCu;
    // 0x10dbdc: 0x0  nop
    ctx->pc = 0x10dbdcu;
    // NOP
label_10dbe0:
    // 0x10dbe0: 0x8fa5013c  lw          $a1, 0x13C($sp)
    ctx->pc = 0x10dbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x10dbe4: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x10dbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x10dbe8: 0xa61024  and         $v0, $a1, $a2
    ctx->pc = 0x10dbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x10dbec: 0x104000d6  beqz        $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x10DBECu;
    {
        const bool branch_taken_0x10dbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBECu;
        // 0x10dbf0: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbec) {
            ctx->pc = 0x10DF48u;
            goto label_10df48;
        }
    }
    ctx->pc = 0x10DBF4u;
    // 0x10dbf4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10DBF4u;
    {
        const bool branch_taken_0x10dbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBF4u;
        // 0x10dbf8: 0x2b72021  addu        $a0, $s5, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbf4) {
            ctx->pc = 0x10DC0Cu;
            goto label_10dc0c;
        }
    }
    ctx->pc = 0x10DBFCu;
    // 0x10dbfc: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10DBFCu;
    SET_GPR_U32(ctx, 31, 0x10DC04u);
    ctx->pc = 0x10DC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DBFCu;
    // 0x10dc00: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10DBFCu, 0x10DC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC04u;
label_10dc04:
    // 0x10dc04: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10DC04u;
    {
        const bool branch_taken_0x10dc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC04u;
        // 0x10dc08: 0xda410000  lqc2        $vf1, 0x0($s2) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc04) {
            ctx->pc = 0x10DF18u;
            goto label_10df18;
        }
    }
    ctx->pc = 0x10DC0Cu;
label_10dc0c:
    // 0x10dc0c: 0x2f53021  addu        $a2, $s7, $s5
    ctx->pc = 0x10dc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x10dc10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10dc10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10dc14: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10dc14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10dc18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10dc1c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10dc1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10dc20: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10dc20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10dc24: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10dc28: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10dc28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10dc2c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DC2Cu;
    {
        const bool branch_taken_0x10dc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC2Cu;
        // 0x10dc30: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc2c) {
            ctx->pc = 0x10DC40u;
            goto label_10dc40;
        }
    }
    ctx->pc = 0x10DC34u;
    // 0x10dc34: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10dc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10dc38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10dc38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10dc3c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10dc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10dc40:
    // 0x10dc40: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dc40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10dc44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DC44u;
    {
        const bool branch_taken_0x10dc44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC44u;
        // 0x10dc48: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc44) {
            ctx->pc = 0x10DC60u;
            goto label_10dc60;
        }
    }
    ctx->pc = 0x10DC4Cu;
    // 0x10dc4c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10dc50: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10dc54: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dc54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10dc58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DC58u;
    {
        const bool branch_taken_0x10dc58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC58u;
        // 0x10dc5c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc58) {
            ctx->pc = 0x10DC74u;
            goto label_10dc74;
        }
    }
    ctx->pc = 0x10DC60u;
label_10dc60:
    // 0x10dc60: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10dc64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10dc68: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10dc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10dc6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10DC6Cu;
    {
        const bool branch_taken_0x10dc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC6Cu;
        // 0x10dc70: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc6c) {
            ctx->pc = 0x10DC78u;
            goto label_10dc78;
        }
    }
    ctx->pc = 0x10DC74u;
label_10dc74:
    // 0x10dc74: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10dc74u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10dc78:
    // 0x10dc78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10dc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10dc7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10dc7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10dc80: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10dc80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10dc84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10DC84u;
    {
        const bool branch_taken_0x10dc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC84u;
        // 0x10dc88: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc84) {
            ctx->pc = 0x10DC9Cu;
            goto label_10dc9c;
        }
    }
    ctx->pc = 0x10DC8Cu;
    // 0x10dc8c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10dc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10dc90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10dc90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10dc94: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10dc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10dc98: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10dc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10dc9c:
    // 0x10dc9c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DC9Cu;
    {
        const bool branch_taken_0x10dc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC9Cu;
        // 0x10dca0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc9c) {
            ctx->pc = 0x10DCB8u;
            goto label_10dcb8;
        }
    }
    ctx->pc = 0x10DCA4u;
    // 0x10dca4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10dca8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10dca8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10dcac: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10dcacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10dcb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DCB0u;
    {
        const bool branch_taken_0x10dcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCB0u;
        // 0x10dcb4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dcb0) {
            ctx->pc = 0x10DCCCu;
            goto label_10dccc;
        }
    }
    ctx->pc = 0x10DCB8u;
label_10dcb8:
    // 0x10dcb8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10dcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10dcbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10dcc0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10dcc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10dcc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10DCC4u;
    {
        const bool branch_taken_0x10dcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCC4u;
        // 0x10dcc8: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dcc4) {
            ctx->pc = 0x10DCD0u;
            goto label_10dcd0;
        }
    }
    ctx->pc = 0x10DCCCu;
label_10dccc:
    // 0x10dccc: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10dcccu;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10dcd0:
    // 0x10dcd0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10dcd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10dcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10dcd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10dcd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10dcdc: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10dcdcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10dce0: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10dce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10dce4: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10dce8: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10dce8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10dcec: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DCECu;
    {
        const bool branch_taken_0x10dcec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCECu;
        // 0x10dcf0: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dcec) {
            ctx->pc = 0x10DD00u;
            goto label_10dd00;
        }
    }
    ctx->pc = 0x10DCF4u;
    // 0x10dcf4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10dcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10dcf8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10dcf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10dcfc: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10dd00:
    // 0x10dd00: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dd00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10dd04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DD04u;
    {
        const bool branch_taken_0x10dd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD04u;
        // 0x10dd08: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd04) {
            ctx->pc = 0x10DD20u;
            goto label_10dd20;
        }
    }
    ctx->pc = 0x10DD0Cu;
    // 0x10dd0c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10dd10: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10dd10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10dd14: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10dd18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DD18u;
    {
        const bool branch_taken_0x10dd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD18u;
        // 0x10dd1c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd18) {
            ctx->pc = 0x10DD34u;
            goto label_10dd34;
        }
    }
    ctx->pc = 0x10DD20u;
label_10dd20:
    // 0x10dd20: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10dd20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10dd24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10dd28: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10dd28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10dd2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10DD2Cu;
    {
        const bool branch_taken_0x10dd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD2Cu;
        // 0x10dd30: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd2c) {
            ctx->pc = 0x10DD38u;
            goto label_10dd38;
        }
    }
    ctx->pc = 0x10DD34u;
label_10dd34:
    // 0x10dd34: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10dd34u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10dd38:
    // 0x10dd38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10dd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10dd3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10dd3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10dd40: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10dd40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10dd44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10DD44u;
    {
        const bool branch_taken_0x10dd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD44u;
        // 0x10dd48: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd44) {
            ctx->pc = 0x10DD5Cu;
            goto label_10dd5c;
        }
    }
    ctx->pc = 0x10DD4Cu;
    // 0x10dd4c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10dd4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10dd50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10dd50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10dd54: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10dd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10dd58: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10dd58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10dd5c:
    // 0x10dd5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DD5Cu;
    {
        const bool branch_taken_0x10dd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD5Cu;
        // 0x10dd60: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd5c) {
            ctx->pc = 0x10DD78u;
            goto label_10dd78;
        }
    }
    ctx->pc = 0x10DD64u;
    // 0x10dd64: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10dd68: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10dd68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10dd6c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10dd6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10dd70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DD70u;
    {
        const bool branch_taken_0x10dd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD70u;
        // 0x10dd74: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd70) {
            ctx->pc = 0x10DD8Cu;
            goto label_10dd8c;
        }
    }
    ctx->pc = 0x10DD78u;
label_10dd78:
    // 0x10dd78: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10dd7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10dd80: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10dd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10dd84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10DD84u;
    {
        const bool branch_taken_0x10dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD84u;
        // 0x10dd88: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd84) {
            ctx->pc = 0x10DD90u;
            goto label_10dd90;
        }
    }
    ctx->pc = 0x10DD8Cu;
label_10dd8c:
    // 0x10dd8c: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10dd8cu;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10dd90:
    // 0x10dd90: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10dd94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10dd94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10dd98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10dd98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10dd9c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10dd9cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10dda0: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10dda0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10dda4: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10dda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10dda8: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10dda8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10ddac: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DDACu;
    {
        const bool branch_taken_0x10ddac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDACu;
        // 0x10ddb0: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ddac) {
            ctx->pc = 0x10DDC0u;
            goto label_10ddc0;
        }
    }
    ctx->pc = 0x10DDB4u;
    // 0x10ddb4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10ddb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10ddb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ddb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10ddbc: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10ddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10ddc0:
    // 0x10ddc0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ddc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ddc4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DDC4u;
    {
        const bool branch_taken_0x10ddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDC4u;
        // 0x10ddc8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ddc4) {
            ctx->pc = 0x10DDE0u;
            goto label_10dde0;
        }
    }
    ctx->pc = 0x10DDCCu;
    // 0x10ddcc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10ddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10ddd0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10ddd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10ddd4: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10ddd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10ddd8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DDD8u;
    {
        const bool branch_taken_0x10ddd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDD8u;
        // 0x10dddc: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ddd8) {
            ctx->pc = 0x10DDF4u;
            goto label_10ddf4;
        }
    }
    ctx->pc = 0x10DDE0u;
label_10dde0:
    // 0x10dde0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10dde4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10dde8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10dde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ddec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10DDECu;
    {
        const bool branch_taken_0x10ddec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDECu;
        // 0x10ddf0: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ddec) {
            ctx->pc = 0x10DDF8u;
            goto label_10ddf8;
        }
    }
    ctx->pc = 0x10DDF4u;
label_10ddf4:
    // 0x10ddf4: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10ddf4u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10ddf8:
    // 0x10ddf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10ddf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10ddfc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10ddfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10de00: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10de00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10de04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10DE04u;
    {
        const bool branch_taken_0x10de04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE04u;
        // 0x10de08: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de04) {
            ctx->pc = 0x10DE1Cu;
            goto label_10de1c;
        }
    }
    ctx->pc = 0x10DE0Cu;
    // 0x10de0c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10de0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10de10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10de10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10de14: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10de14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10de18: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10de18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10de1c:
    // 0x10de1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DE1Cu;
    {
        const bool branch_taken_0x10de1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE1Cu;
        // 0x10de20: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de1c) {
            ctx->pc = 0x10DE38u;
            goto label_10de38;
        }
    }
    ctx->pc = 0x10DE24u;
    // 0x10de24: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10de24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10de28: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10de28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10de2c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10de2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10de30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10DE30u;
    {
        const bool branch_taken_0x10de30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE30u;
        // 0x10de34: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de30) {
            ctx->pc = 0x10DE4Cu;
            goto label_10de4c;
        }
    }
    ctx->pc = 0x10DE38u;
label_10de38:
    // 0x10de38: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10de38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10de3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10de40: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10de40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10de44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10DE44u;
    {
        const bool branch_taken_0x10de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DE44u;
        // 0x10de48: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10de44) {
            ctx->pc = 0x10DE50u;
            goto label_10de50;
        }
    }
    ctx->pc = 0x10DE4Cu;
label_10de4c:
    // 0x10de4c: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10de4cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10de50:
    // 0x10de50: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10de50u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10de54: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10de54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10de58: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10de58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10de5c: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x10de5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10de60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10de60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10de64: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10de64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10de68: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10de68u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10de6c: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10de6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10de70: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10de70u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10de74: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10de74u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10de78: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10de78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10de7c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10de7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10de80: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10de80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10de84: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10de84u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10de88: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10de88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10de8c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10de8cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10de90: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10de90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10de94: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10de94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10de98: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10de98u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10de9c: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10de9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10dea0: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x10dea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x10dea4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10dea4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10dea8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10dea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10deac: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10deacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10deb0: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10deb0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10deb4: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10deb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10deb8: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10deb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10debc: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10debcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10dec0: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10dec0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10dec4: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10dec4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10dec8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10dec8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10decc: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10deccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10ded0: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10ded0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10ded4: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10ded4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10ded8: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x10ded8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x10dedc: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10dedcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10dee0: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x10dee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x10dee4: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10dee4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10dee8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10dee8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10deec: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10deecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10def0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10def0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10def4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10def4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10def8: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10def8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10defc: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10defcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10df00: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10df00u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10df04: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10df04u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10df08: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10df08u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10df0c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x10df0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x10df10: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x10df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x10df14: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->pc = 0x10df14u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
label_10df18:
    // 0x10df18: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10df18u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10df1c: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10df1cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10df20: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10df20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10df24: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10df24u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10df28: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10df28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10df2c: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10df2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10df30: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10df30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10df34: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10df34u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10df38: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10df38u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10df3c: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x10df3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10df40: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x10df40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10df44: 0xfba200d0  sqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x10df44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[2]));
label_10df48:
    // 0x10df48: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x10df48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10df4c: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x10df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x10df50: 0x641024  and         $v0, $v1, $a0
    ctx->pc = 0x10df50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x10df54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10DF54u;
    {
        const bool branch_taken_0x10df54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DF54u;
        // 0x10df58: 0x8fa50144  lw          $a1, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10df54) {
            ctx->pc = 0x10DF68u;
            goto label_10df68;
        }
    }
    ctx->pc = 0x10DF5Cu;
    // 0x10df5c: 0x7ac20000  lq          $v0, 0x0($s6)
    ctx->pc = 0x10df5cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x10df60: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x10df60u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_10df64:
    // 0x10df64: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x10df64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_10df68:
    // 0x10df68: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x10df68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x10df6c: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x10df6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x10df70: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x10df70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x10df74: 0x51027  nor         $v0, $zero, $a1
    ctx->pc = 0x10df74u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x10df78: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x10df78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x10df7c: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x10df7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x10df80: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x10df80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x10df84: 0x3063fff0  andi        $v1, $v1, 0xFFF0
    ctx->pc = 0x10df84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10df88: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10df88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10df8c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x10df8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x10df90: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x10df90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x10df94: 0xafa30144  sw          $v1, 0x144($sp)
    ctx->pc = 0x10df94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 3));
    // 0x10df98: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x10df98u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10df9c: 0xafa60148  sw          $a2, 0x148($sp)
    ctx->pc = 0x10df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 6));
    // 0x10dfa0: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x10dfa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x10dfa4: 0xafa7014c  sw          $a3, 0x14C($sp)
    ctx->pc = 0x10dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 7));
    // 0x10dfa8: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x10dfa8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x10dfac: 0x1660feba  bnez        $s3, . + 4 + (-0x146 << 2)
    ctx->pc = 0x10DFACu;
    {
        const bool branch_taken_0x10dfac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFACu;
        // 0x10dfb0: 0x26f70010  addiu       $s7, $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dfac) {
            ctx->pc = 0x10DA98u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10da98;
        }
    }
    ctx->pc = 0x10DFB4u;
label_10dfb4:
    // 0x10dfb4: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x10dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10dfb8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x10dfb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x10dfbc: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x10dfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x10dfc0: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x10dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x10dfc4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x10dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x10dfc8: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x10dfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x10dfcc: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x10dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x10dfd0: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x10dfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x10dfd4: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x10dfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x10dfd8: 0xafa30154  sw          $v1, 0x154($sp)
    ctx->pc = 0x10dfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 3));
    // 0x10dfdc: 0x285102b  sltu        $v0, $s4, $a1
    ctx->pc = 0x10dfdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x10dfe0: 0x1440fe8d  bnez        $v0, . + 4 + (-0x173 << 2)
    ctx->pc = 0x10DFE0u;
    {
        const bool branch_taken_0x10dfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DFE0u;
        // 0x10dfe4: 0xafa40158  sw          $a0, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dfe0) {
            ctx->pc = 0x10DA18u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10da18;
        }
    }
    ctx->pc = 0x10DFE8u;
label_10dfe8:
    // 0x10dfe8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10dfec: 0x8fa60124  lw          $a2, 0x124($sp)
    ctx->pc = 0x10dfecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x10dff0: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10dff0u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10dff4: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x10dff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x10dff8: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10dff8u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10dffc: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x10dffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x10e000: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10e000u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10e004: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x10e004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x10e008: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x10e008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x10e00c: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x10e00cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x10e010: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x10e010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x10e014: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x10e014u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x10e018: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x10e018u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x10e01c: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x10e01cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10e020: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x10e020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10e024: 0xc7b50208  lwc1        $f21, 0x208($sp)
    ctx->pc = 0x10e024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10e028: 0xc7b40200  lwc1        $f20, 0x200($sp)
    ctx->pc = 0x10e028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10e02c: 0xfcc00040  sd          $zero, 0x40($a2)
    ctx->pc = 0x10e02cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 0));
    // 0x10e030: 0x3e00008  jr          $ra
    ctx->pc = 0x10E030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E030u;
        // 0x10e034: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E038u;
}
