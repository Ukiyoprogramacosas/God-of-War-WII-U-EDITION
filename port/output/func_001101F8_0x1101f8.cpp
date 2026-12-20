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

// Function: func_001101F8
// Address: 0x1101f8 - 0x1107c0
void func_001101F8_0x1101f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001101F8_0x1101f8");
#endif

    switch (ctx->pc) {
        case 0x110268u: goto label_110268;
        case 0x1102b0u: goto label_1102b0;
        case 0x110300u: goto label_110300;
        case 0x110338u: goto label_110338;
        default: break;
    }

    ctx->pc = 0x1101f8u;

    // 0x1101f8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1101f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1101fc: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x1101fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x110200: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x110200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x110204: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x110204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110208: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x110208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x11020c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x11020cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x110210: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x110210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x110214: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x110214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x110218: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x110218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x11021c: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x11021cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x110220: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x110220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x110224: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x110224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x110228: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x110228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x11022c: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x11022cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x110230: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110230u;
    {
        const bool branch_taken_0x110230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110230u;
        // 0x110234: 0xafa500c4  sw          $a1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110230) {
            ctx->pc = 0x110248u;
            goto label_110248;
        }
    }
    ctx->pc = 0x110238u;
    // 0x110238: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x110238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x11023c: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x11023cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x110240: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x110240u;
    {
        const bool branch_taken_0x110240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110240u;
        // 0x110244: 0x8c56005c  lw          $s6, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110240) {
            ctx->pc = 0x110268u;
            goto label_110268;
        }
    }
    ctx->pc = 0x110248u;
label_110248:
    // 0x110248: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x110248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x11024c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110250: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x110250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110254: 0x8c460060  lw          $a2, 0x60($v0)
    ctx->pc = 0x110254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x110258: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x110258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
    // 0x11025c: 0x8c56005c  lw          $s6, 0x5C($v0)
    ctx->pc = 0x11025cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x110260: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x110260u;
    SET_GPR_U32(ctx, 31, 0x110268u);
    ctx->pc = 0x110264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110260u;
    // 0x110264: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x110260u, 0x110268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110268u;
label_110268:
    // 0x110268: 0x8fa800c4  lw          $t0, 0xC4($sp)
    ctx->pc = 0x110268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x11026c: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x11026cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x110270: 0x8d080058  lw          $t0, 0x58($t0)
    ctx->pc = 0x110270u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x110274: 0xafa800cc  sw          $t0, 0xCC($sp)
    ctx->pc = 0x110274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 8));
    // 0x110278: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x110278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x11027c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11027cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x110280: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x110280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x110284: 0x26030084  addiu       $v1, $s0, 0x84
    ctx->pc = 0x110284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x110288: 0x26020104  addiu       $v0, $s0, 0x104
    ctx->pc = 0x110288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x11028c: 0x8e040204  lw          $a0, 0x204($s0)
    ctx->pc = 0x11028cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x110290: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x110290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110294: 0xafa400d8  sw          $a0, 0xD8($sp)
    ctx->pc = 0x110294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 4));
    // 0x110298: 0x8e100210  lw          $s0, 0x210($s0)
    ctx->pc = 0x110298u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x11029c: 0x10800135  beqz        $a0, . + 4 + (0x135 << 2)
    ctx->pc = 0x11029Cu;
    {
        const bool branch_taken_0x11029c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11029Cu;
        // 0x1102a0: 0xafb000d4  sw          $s0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11029c) {
            ctx->pc = 0x110774u;
            goto label_110774;
        }
    }
    ctx->pc = 0x1102A4u;
    // 0x1102a4: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1102a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1102a8: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x1102a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    // 0x1102ac: 0x0  nop
    ctx->pc = 0x1102acu;
    // NOP
label_1102b0:
    // 0x1102b0: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x1102b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1102b4: 0x8fa800e8  lw          $t0, 0xE8($sp)
    ctx->pc = 0x1102b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1102b8: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x1102b8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1102bc: 0xafa600dc  sw          $a2, 0xDC($sp)
    ctx->pc = 0x1102bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 6));
    // 0x1102c0: 0x85080000  lh          $t0, 0x0($t0)
    ctx->pc = 0x1102c0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1102c4: 0xc89025  or          $s2, $a2, $t0
    ctx->pc = 0x1102c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x1102c8: 0x12400120  beqz        $s2, . + 4 + (0x120 << 2)
    ctx->pc = 0x1102C8u;
    {
        const bool branch_taken_0x1102c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102C8u;
        // 0x1102cc: 0xafa800e0  sw          $t0, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102c8) {
            ctx->pc = 0x11074Cu;
            goto label_11074c;
        }
    }
    ctx->pc = 0x1102D0u;
    // 0x1102d0: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x1102d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1102d4: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x1102d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1102d8: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x1102d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1102dc: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x1102dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x1102e0: 0x8fa800cc  lw          $t0, 0xCC($sp)
    ctx->pc = 0x1102e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1102e4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1102e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1102e8: 0x64a021  addu        $s4, $v1, $a0
    ctx->pc = 0x1102e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1102ec: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x1102ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1102f0: 0x46f021  addu        $fp, $v0, $a2
    ctx->pc = 0x1102f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1102f4: 0x488821  addu        $s1, $v0, $t0
    ctx->pc = 0x1102f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1102f8: 0x56b821  addu        $s7, $v0, $s6
    ctx->pc = 0x1102f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1102fc: 0x0  nop
    ctx->pc = 0x1102fcu;
    // NOP
label_110300:
    // 0x110300: 0xf21024  and         $v0, $a3, $s2
    ctx->pc = 0x110300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 18));
    // 0x110304: 0x10400105  beqz        $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x110304u;
    {
        const bool branch_taken_0x110304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110304u;
        // 0x110308: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110304) {
            ctx->pc = 0x11071Cu;
            goto label_11071c;
        }
    }
    ctx->pc = 0x11030Cu;
    // 0x11030c: 0x671024  and         $v0, $v1, $a3
    ctx->pc = 0x11030cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x110310: 0x104000fc  beqz        $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x110310u;
    {
        const bool branch_taken_0x110310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110310u;
        // 0x110314: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110310) {
            ctx->pc = 0x110704u;
            goto label_110704;
        }
    }
    ctx->pc = 0x110318u;
    // 0x110318: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x110318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11031c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x11031cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x110320: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x110320u;
    {
        const bool branch_taken_0x110320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110320u;
        // 0x110324: 0xafb500e4  sw          $s5, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110320) {
            ctx->pc = 0x110340u;
            goto label_110340;
        }
    }
    ctx->pc = 0x110328u;
    // 0x110328: 0x7fa700f0  sq          $a3, 0xF0($sp)
    ctx->pc = 0x110328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 7));
    // 0x11032c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x11032cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110330: 0xc04294c  jal         func_10A530
    ctx->pc = 0x110330u;
    SET_GPR_U32(ctx, 31, 0x110338u);
    ctx->pc = 0x110334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110330u;
    // 0x110334: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x110330u, 0x110338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110338u;
label_110338:
    // 0x110338: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x110338u;
    {
        const bool branch_taken_0x110338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110338u;
        // 0x11033c: 0x7ba700f0  lq          $a3, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110338) {
            ctx->pc = 0x110648u;
            goto label_110648;
        }
    }
    ctx->pc = 0x110340u;
label_110340:
    // 0x110340: 0x2b63021  addu        $a2, $s5, $s6
    ctx->pc = 0x110340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x110344: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110348: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x110348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11034c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x11034cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x110350: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x110350u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x110354: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x110354u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x110358: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x110358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x11035c: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x11035cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110360: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110360u;
    {
        const bool branch_taken_0x110360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110360u;
        // 0x110364: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110360) {
            ctx->pc = 0x110374u;
            goto label_110374;
        }
    }
    ctx->pc = 0x110368u;
    // 0x110368: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x11036c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11036cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110370: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x110370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_110374:
    // 0x110374: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110378: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110378u;
    {
        const bool branch_taken_0x110378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110378u;
        // 0x11037c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110378) {
            ctx->pc = 0x110394u;
            goto label_110394;
        }
    }
    ctx->pc = 0x110380u;
    // 0x110380: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110384: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x110384u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x110388: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x11038c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11038Cu;
    {
        const bool branch_taken_0x11038c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11038Cu;
        // 0x110390: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11038c) {
            ctx->pc = 0x1103A8u;
            goto label_1103a8;
        }
    }
    ctx->pc = 0x110394u;
label_110394:
    // 0x110394: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11039c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1103a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1103A0u;
    {
        const bool branch_taken_0x1103a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1103A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103A0u;
        // 0x1103a4: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103a0) {
            ctx->pc = 0x1103ACu;
            goto label_1103ac;
        }
    }
    ctx->pc = 0x1103A8u;
label_1103a8:
    // 0x1103a8: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x1103a8u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_1103ac:
    // 0x1103ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1103acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1103b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1103b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1103b4: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x1103b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x1103b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1103B8u;
    {
        const bool branch_taken_0x1103b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1103BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103B8u;
        // 0x1103bc: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103b8) {
            ctx->pc = 0x1103D0u;
            goto label_1103d0;
        }
    }
    ctx->pc = 0x1103C0u;
    // 0x1103c0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1103c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x1103c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1103c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1103c8: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x1103c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x1103cc: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x1103ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_1103d0:
    // 0x1103d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1103D0u;
    {
        const bool branch_taken_0x1103d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1103D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103D0u;
        // 0x1103d4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103d0) {
            ctx->pc = 0x1103ECu;
            goto label_1103ec;
        }
    }
    ctx->pc = 0x1103D8u;
    // 0x1103d8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x1103d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1103dc: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1103dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1103e0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x1103e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x1103e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1103E4u;
    {
        const bool branch_taken_0x1103e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1103E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103E4u;
        // 0x1103e8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103e4) {
            ctx->pc = 0x110400u;
            goto label_110400;
        }
    }
    ctx->pc = 0x1103ECu;
label_1103ec:
    // 0x1103ec: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1103ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1103f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1103f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1103f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1103f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1103f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1103F8u;
    {
        const bool branch_taken_0x1103f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1103FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103F8u;
        // 0x1103fc: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103f8) {
            ctx->pc = 0x110404u;
            goto label_110404;
        }
    }
    ctx->pc = 0x110400u;
label_110400:
    // 0x110400: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x110400u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_110404:
    // 0x110404: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x110404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x110408: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x110408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11040c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11040cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110410: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x110410u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x110414: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x110414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x110418: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x110418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x11041c: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x11041cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110420: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x110420u;
    {
        const bool branch_taken_0x110420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110420u;
        // 0x110424: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110420) {
            ctx->pc = 0x110434u;
            goto label_110434;
        }
    }
    ctx->pc = 0x110428u;
    // 0x110428: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x11042c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11042cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x110430: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x110430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_110434:
    // 0x110434: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110438: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110438u;
    {
        const bool branch_taken_0x110438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110438u;
        // 0x11043c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110438) {
            ctx->pc = 0x110454u;
            goto label_110454;
        }
    }
    ctx->pc = 0x110440u;
    // 0x110440: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110444: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x110444u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x110448: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x11044c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11044Cu;
    {
        const bool branch_taken_0x11044c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11044Cu;
        // 0x110450: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11044c) {
            ctx->pc = 0x110468u;
            goto label_110468;
        }
    }
    ctx->pc = 0x110454u;
label_110454:
    // 0x110454: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110458: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11045c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11045cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110460: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110460u;
    {
        const bool branch_taken_0x110460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110460u;
        // 0x110464: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110460) {
            ctx->pc = 0x11046Cu;
            goto label_11046c;
        }
    }
    ctx->pc = 0x110468u;
label_110468:
    // 0x110468: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x110468u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_11046c:
    // 0x11046c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11046cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110470: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110474: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x110474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110478: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110478u;
    {
        const bool branch_taken_0x110478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110478u;
        // 0x11047c: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110478) {
            ctx->pc = 0x110490u;
            goto label_110490;
        }
    }
    ctx->pc = 0x110480u;
    // 0x110480: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110484: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110488: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x110488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x11048c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x11048cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_110490:
    // 0x110490: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110490u;
    {
        const bool branch_taken_0x110490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110490u;
        // 0x110494: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110490) {
            ctx->pc = 0x1104ACu;
            goto label_1104ac;
        }
    }
    ctx->pc = 0x110498u;
    // 0x110498: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11049c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x11049cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1104a0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x1104a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x1104a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1104A4u;
    {
        const bool branch_taken_0x1104a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1104A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104A4u;
        // 0x1104a8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1104a4) {
            ctx->pc = 0x1104C0u;
            goto label_1104c0;
        }
    }
    ctx->pc = 0x1104ACu;
label_1104ac:
    // 0x1104ac: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x1104acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x1104b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1104b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1104b4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1104b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1104b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1104B8u;
    {
        const bool branch_taken_0x1104b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1104BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104B8u;
        // 0x1104bc: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1104b8) {
            ctx->pc = 0x1104C4u;
            goto label_1104c4;
        }
    }
    ctx->pc = 0x1104C0u;
label_1104c0:
    // 0x1104c0: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x1104c0u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_1104c4:
    // 0x1104c4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x1104c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1104c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1104c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1104cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1104ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1104d0: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x1104d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x1104d4: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x1104d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x1104d8: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x1104d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x1104dc: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x1104dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x1104e0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1104E0u;
    {
        const bool branch_taken_0x1104e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1104E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104E0u;
        // 0x1104e4: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1104e0) {
            ctx->pc = 0x1104F4u;
            goto label_1104f4;
        }
    }
    ctx->pc = 0x1104E8u;
    // 0x1104e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1104e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x1104ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1104ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1104f0: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x1104f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_1104f4:
    // 0x1104f4: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x1104f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x1104f8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1104F8u;
    {
        const bool branch_taken_0x1104f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1104FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104F8u;
        // 0x1104fc: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1104f8) {
            ctx->pc = 0x110514u;
            goto label_110514;
        }
    }
    ctx->pc = 0x110500u;
    // 0x110500: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x110504: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x110504u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x110508: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x110508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x11050c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11050Cu;
    {
        const bool branch_taken_0x11050c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11050Cu;
        // 0x110510: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11050c) {
            ctx->pc = 0x110528u;
            goto label_110528;
        }
    }
    ctx->pc = 0x110514u;
label_110514:
    // 0x110514: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x110514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110518: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11051c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x11051cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110520u;
    {
        const bool branch_taken_0x110520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110520u;
        // 0x110524: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110520) {
            ctx->pc = 0x11052Cu;
            goto label_11052c;
        }
    }
    ctx->pc = 0x110528u;
label_110528:
    // 0x110528: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x110528u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_11052c:
    // 0x11052c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11052cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x110530: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110534: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x110534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x110538: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110538u;
    {
        const bool branch_taken_0x110538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110538u;
        // 0x11053c: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110538) {
            ctx->pc = 0x110550u;
            goto label_110550;
        }
    }
    ctx->pc = 0x110540u;
    // 0x110540: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x110540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x110544: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x110544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x110548: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x110548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x11054c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x11054cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_110550:
    // 0x110550: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110550u;
    {
        const bool branch_taken_0x110550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110550u;
        // 0x110554: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110550) {
            ctx->pc = 0x11056Cu;
            goto label_11056c;
        }
    }
    ctx->pc = 0x110558u;
    // 0x110558: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x110558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x11055c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x11055cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x110560: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x110560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x110564: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110564u;
    {
        const bool branch_taken_0x110564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110564u;
        // 0x110568: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110564) {
            ctx->pc = 0x110580u;
            goto label_110580;
        }
    }
    ctx->pc = 0x11056Cu;
label_11056c:
    // 0x11056c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x11056cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x110570: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110574: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x110574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110578: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x110578u;
    {
        const bool branch_taken_0x110578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110578u;
        // 0x11057c: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110578) {
            ctx->pc = 0x110584u;
            goto label_110584;
        }
    }
    ctx->pc = 0x110580u;
label_110580:
    // 0x110580: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x110580u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_110584:
    // 0x110584: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x110584u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x110588: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x110588u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x11058c: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x11058cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x110590: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x110590u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x110594: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x110594u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x110598: 0x70c81b89  pcpyld      $v1, $a2, $t0
    ctx->pc = 0x110598u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x11059c: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x11059cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x1105a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1105a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105a4: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x1105a4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x1105a8: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x1105a8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x1105ac: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x1105acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x1105b0: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x1105b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x1105b4: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x1105b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1105b8: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x1105b8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x1105bc: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x1105bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x1105c0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1105c0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1105c4: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x1105c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x1105c8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1105c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1105cc: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1105ccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1105d0: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1105d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x1105d4: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x1105d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x1105d8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1105d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1105dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1105dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105e0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1105e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1105e4: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x1105e4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x1105e8: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x1105e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x1105ec: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x1105ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1105f0: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x1105f0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x1105f4: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x1105f4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x1105f8: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x1105f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x1105fc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1105fcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x110600: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x110600u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x110604: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x110604u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x110608: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x110608u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x11060c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x11060cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x110610: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x110610u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x110614: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x110614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x110618: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x110618u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x11061c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x11061cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x110620: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x110620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x110624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x110624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110628: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x110628u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11062c: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x11062cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x110630: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x110630u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x110634: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x110634u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x110638: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x110638u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x11063c: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x11063cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x110640: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x110640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x110644: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x110644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_110648:
    // 0x110648: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x110648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11064c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x11064cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x110650: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x110650u;
    {
        const bool branch_taken_0x110650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110650u;
        // 0x110654: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110650) {
            ctx->pc = 0x1106B8u;
            goto label_1106b8;
        }
    }
    ctx->pc = 0x110658u;
    // 0x110658: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x110658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x11065c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x11065cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x110660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x110660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110664: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x110664u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x110668: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x110668u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11066c: 0xd8460010  lqc2        $vf6, 0x10($v0)
    ctx->pc = 0x11066cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x110670: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x110670u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x110674: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x110674u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110678: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x110678u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x11067c: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x11067cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x110680: 0x4be1204a  vmaddz.xyzw $vf1, $vf4, $vf1z
    ctx->pc = 0x110680u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x110684: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x110684u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110688: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x110688u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x11068c: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x11068cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x110690: 0xfa010000  sqc2        $vf1, 0x0($s0)
    ctx->pc = 0x110690u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x110694: 0x4be2208a  vmaddz.xyzw $vf2, $vf4, $vf2z
    ctx->pc = 0x110694u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x110698: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x110698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x11069c: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x11069cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1106a0: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x1106a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1106a4: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x1106a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1106a8: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x1106a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1106ac: 0x4be3210a  vmaddz.xyzw $vf4, $vf4, $vf3z
    ctx->pc = 0x1106acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1106b0: 0xfa040020  sqc2        $vf4, 0x20($s0)
    ctx->pc = 0x1106b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1106b4: 0xfba40050  sqc2        $vf4, 0x50($sp)
    ctx->pc = 0x1106b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[4]));
label_1106b8:
    // 0x1106b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1106b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1106bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1106bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1106c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1106C0u;
    {
        const bool branch_taken_0x1106c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1106C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106C0u;
        // 0x1106c4: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1106c0) {
            ctx->pc = 0x110704u;
            goto label_110704;
        }
    }
    ctx->pc = 0x1106C8u;
    // 0x1106c8: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x1106c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1106cc: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x1106ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1106d0: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x1106d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1106d4: 0xda030010  lqc2        $vf3, 0x10($s0)
    ctx->pc = 0x1106d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1106d8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1106d8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1106dc: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x1106dcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1106e0: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x1106e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1106e4: 0x4be118d9  vmuly.xyzw  $vf3, $vf3, $vf1y
    ctx->pc = 0x1106e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1106e8: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x1106e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1106ec: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x1106ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1106f0: 0xfa030010  sqc2        $vf3, 0x10($s0)
    ctx->pc = 0x1106f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1106f4: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x1106f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1106f8: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x1106f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1106fc: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x1106fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x110700: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x110700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_110704:
    // 0x110704: 0x8fa800e0  lw          $t0, 0xE0($sp)
    ctx->pc = 0x110704u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x110708: 0x1071024  and         $v0, $t0, $a3
    ctx->pc = 0x110708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x11070c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11070Cu;
    {
        const bool branch_taken_0x11070c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11070Cu;
        // 0x110710: 0x71027  nor         $v0, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11070c) {
            ctx->pc = 0x110720u;
            goto label_110720;
        }
    }
    ctx->pc = 0x110714u;
    // 0x110714: 0x7bc20000  lq          $v0, 0x0($fp)
    ctx->pc = 0x110714u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x110718: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x110718u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_11071c:
    // 0x11071c: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x11071cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_110720:
    // 0x110720: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x110720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x110724: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x110724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x110728: 0x3067fff0  andi        $a3, $v1, 0xFFF0
    ctx->pc = 0x110728u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x11072c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x11072cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x110730: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x110730u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x110734: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x110734u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x110738: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x110738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x11073c: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x11073cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x110740: 0x26b50010  addiu       $s5, $s5, 0x10
    ctx->pc = 0x110740u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x110744: 0x1640feee  bnez        $s2, . + 4 + (-0x112 << 2)
    ctx->pc = 0x110744u;
    {
        const bool branch_taken_0x110744 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x110748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110744u;
        // 0x110748: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110744) {
            ctx->pc = 0x110300u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_110300;
        }
    }
    ctx->pc = 0x11074Cu;
label_11074c:
    // 0x11074c: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x11074cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x110750: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x110750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x110754: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x110754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x110758: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x110758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x11075c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x11075cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x110760: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x110760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x110764: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x110764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x110768: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x110768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11076c: 0x1440fed0  bnez        $v0, . + 4 + (-0x130 << 2)
    ctx->pc = 0x11076Cu;
    {
        const bool branch_taken_0x11076c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11076Cu;
        // 0x110770: 0xafa300ec  sw          $v1, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11076c) {
            ctx->pc = 0x1102B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1102b0;
        }
    }
    ctx->pc = 0x110774u;
label_110774:
    // 0x110774: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x110774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x110778: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x110778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x11077c: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x11077cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x110780: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x110780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x110784: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x110784u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x110788: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x110788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x11078c: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x11078cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x110790: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x110790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x110794: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x110794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x110798: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x110798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x11079c: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x11079cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1107a0: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x1107a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1107a4: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x1107a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1107a8: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x1107a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1107ac: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1107acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1107b0: 0xfcc00040  sd          $zero, 0x40($a2)
    ctx->pc = 0x1107b0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 0));
    // 0x1107b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1107B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1107B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1107B4u;
        // 0x1107b8: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1107B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1107BCu;
    // 0x1107bc: 0x0  nop
    ctx->pc = 0x1107bcu;
    // NOP
    ctx->pc = 0x1107c0u;
}
