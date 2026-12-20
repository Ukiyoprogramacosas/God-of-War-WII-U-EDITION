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

// Function: func_001AA178
// Address: 0x1aa178 - 0x1aa3e0
void func_001AA178_0x1aa178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA178_0x1aa178");
#endif

    switch (ctx->pc) {
        case 0x1aa1b4u: goto label_1aa1b4;
        case 0x1aa20cu: goto label_1aa20c;
        case 0x1aa230u: goto label_1aa230;
        case 0x1aa278u: goto label_1aa278;
        case 0x1aa2b8u: goto label_1aa2b8;
        case 0x1aa324u: goto label_1aa324;
        case 0x1aa38cu: goto label_1aa38c;
        case 0x1aa3b0u: goto label_1aa3b0;
        case 0x1aa3c4u: goto label_1aa3c4;
        default: break;
    }

    ctx->pc = 0x1aa178u;

    // 0x1aa178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1aa178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aa17c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1aa17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1aa180: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1aa180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1aa184: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aa184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa188: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1aa188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1aa18c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1aa18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa190: 0x14c00013  bnez        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AA190u;
    {
        const bool branch_taken_0x1aa190 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA190u;
        // 0x1aa194: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa190) {
            ctx->pc = 0x1AA1E0u;
            goto label_1aa1e0;
        }
    }
    ctx->pc = 0x1AA198u;
    // 0x1aa198: 0x96030046  lhu         $v1, 0x46($s0)
    ctx->pc = 0x1aa198u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x1aa19c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa1a0: 0x5062008a  beql        $v1, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1AA1A0u;
    {
        const bool branch_taken_0x1aa1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa1a0) {
            ctx->pc = 0x1AA1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA1A0u;
            // 0x1aa1a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA1A8u;
    // 0x1aa1a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1aa1ac: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1AA1ACu;
    SET_GPR_U32(ctx, 31, 0x1AA1B4u);
    ctx->pc = 0x1AA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA1ACu;
    // 0x1aa1b0: 0x8c44ca0c  lw          $a0, -0x35F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1AA1ACu, 0x1AA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA1B4u;
label_1aa1b4:
    // 0x1aa1b4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1aa1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1aa1b8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1aa1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1aa1bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1aa1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1aa1c0: 0x24632610  addiu       $v1, $v1, 0x2610
    ctx->pc = 0x1aa1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9744));
    // 0x1aa1c4: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1aa1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1aa1c8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1aa1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x302614u));
    // 0x1aa1cc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1aa1ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302614u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302614u, _value); } while (0);
    // 0x1aa1d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1aa1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1aa1d4: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1aa1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x1aa1d8: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1AA1D8u;
    {
        const bool branch_taken_0x1aa1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA1D8u;
        // 0x1aa1dc: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa1d8) {
            ctx->pc = 0x1AA3C8u;
            goto label_1aa3c8;
        }
    }
    ctx->pc = 0x1AA1E0u;
label_1aa1e0:
    // 0x1aa1e0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1aa1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1aa1e4: 0x14c20014  bne         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AA1E4u;
    {
        const bool branch_taken_0x1aa1e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA1E4u;
        // 0x1aa1e8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa1e4) {
            ctx->pc = 0x1AA238u;
            goto label_1aa238;
        }
    }
    ctx->pc = 0x1AA1ECu;
    // 0x1aa1ec: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x1aa1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa1f0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1aa1f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1aa1f4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa1f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa1f8: 0x0  nop
    ctx->pc = 0x1aa1f8u;
    // NOP
    // 0x1aa1fc: 0x45020073  bc1fl       . + 4 + (0x73 << 2)
    ctx->pc = 0x1AA1FCu;
    {
        const bool branch_taken_0x1aa1fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa1fc) {
            ctx->pc = 0x1AA200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA1FCu;
            // 0x1aa200: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA204u;
    // 0x1aa204: 0xc06a6c6  jal         func_1A9B18
    ctx->pc = 0x1AA204u;
    SET_GPR_U32(ctx, 31, 0x1AA20Cu);
    ctx->pc = 0x1AA208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA204u;
    // 0x1aa208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AA204u, 0x1AA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA20Cu;
label_1aa20c:
    // 0x1aa20c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1aa20cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa210: 0x0  nop
    ctx->pc = 0x1aa210u;
    // NOP
    // 0x1aa214: 0x4502006d  bc1fl       . + 4 + (0x6D << 2)
    ctx->pc = 0x1AA214u;
    {
        const bool branch_taken_0x1aa214 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa214) {
            ctx->pc = 0x1AA218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA214u;
            // 0x1aa218: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA21Cu;
    // 0x1aa21c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa220: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aa220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa224: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1aa224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa228: 0xc06c6da  jal         func_1B1B68
    ctx->pc = 0x1AA228u;
    SET_GPR_U32(ctx, 31, 0x1AA230u);
    ctx->pc = 0x1AA22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA228u;
    // 0x1aa22c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AA228u, 0x1AA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA230u;
label_1aa230:
    // 0x1aa230: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1AA230u;
    {
        const bool branch_taken_0x1aa230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA230u;
        // 0x1aa234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa230) {
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA238u;
label_1aa238:
    // 0x1aa238: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA238u;
    {
        const bool branch_taken_0x1aa238 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA238u;
        // 0x1aa23c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa238) {
            ctx->pc = 0x1AA24Cu;
            goto label_1aa24c;
        }
    }
    ctx->pc = 0x1AA240u;
    // 0x1aa240: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x1aa240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa244: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1AA244u;
    {
        const bool branch_taken_0x1aa244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA244u;
        // 0x1aa248: 0xe6000068  swc1        $f0, 0x68($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa244) {
            ctx->pc = 0x1AA3C8u;
            goto label_1aa3c8;
        }
    }
    ctx->pc = 0x1AA24Cu;
label_1aa24c:
    // 0x1aa24c: 0x54c20021  bnel        $a2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AA24Cu;
    {
        const bool branch_taken_0x1aa24c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa24c) {
            ctx->pc = 0x1AA250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA24Cu;
            // 0x1aa250: 0x96030046  lhu         $v1, 0x46($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA2D4u;
            goto label_1aa2d4;
        }
    }
    ctx->pc = 0x1AA254u;
    // 0x1aa254: 0x5620001f  bnel        $s1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AA254u;
    {
        const bool branch_taken_0x1aa254 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa254) {
            ctx->pc = 0x1AA258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA254u;
            // 0x1aa258: 0x96030046  lhu         $v1, 0x46($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA2D4u;
            goto label_1aa2d4;
        }
    }
    ctx->pc = 0x1AA25Cu;
    // 0x1aa25c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1aa25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1aa260: 0x8c432610  lw          $v1, 0x2610($v0)
    ctx->pc = 0x1aa260u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x302610u));
    // 0x1aa264: 0x24422610  addiu       $v0, $v0, 0x2610
    ctx->pc = 0x1aa264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9744));
    // 0x1aa268: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1aa268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1aa26c: 0x10620056  beq         $v1, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1AA26Cu;
    {
        const bool branch_taken_0x1aa26c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA26Cu;
        // 0x1aa270: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa26c) {
            ctx->pc = 0x1AA3C8u;
            goto label_1aa3c8;
        }
    }
    ctx->pc = 0x1AA274u;
    // 0x1aa274: 0x0  nop
    ctx->pc = 0x1aa274u;
    // NOP
label_1aa278:
    // 0x1aa278: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1aa278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1aa27c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1aa27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1aa280: 0x5450000f  bnel        $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AA280u;
    {
        const bool branch_taken_0x1aa280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1aa280) {
            ctx->pc = 0x1AA284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA280u;
            // 0x1aa284: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA2C0u;
            goto label_1aa2c0;
        }
    }
    ctx->pc = 0x1AA288u;
    // 0x1aa288: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1aa288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1aa28c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aa28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1aa290: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1aa290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1aa294: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1aa294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa298: 0x8c44ca0c  lw          $a0, -0x35F4($v0)
    ctx->pc = 0x1aa298u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CA0Cu));
    // 0x1aa29c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1aa29cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1aa2a0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1aa2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1aa2a4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1aa2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1aa2a8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1aa2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1aa2ac: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1aa2acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1aa2b0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1AA2B0u;
    SET_GPR_U32(ctx, 31, 0x1AA2B8u);
    ctx->pc = 0x1AA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA2B0u;
    // 0x1aa2b4: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1AA2B0u, 0x1AA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2B8u;
label_1aa2b8:
    // 0x1aa2b8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1AA2B8u;
    {
        const bool branch_taken_0x1aa2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2B8u;
        // 0x1aa2bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2b8) {
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA2C0u;
label_1aa2c0:
    // 0x1aa2c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1aa2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa2c4: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1AA2C4u;
    {
        const bool branch_taken_0x1aa2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2C4u;
        // 0x1aa2c8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2c4) {
            ctx->pc = 0x1AA278u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1aa278;
        }
    }
    ctx->pc = 0x1AA2CCu;
    // 0x1aa2cc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1AA2CCu;
    {
        const bool branch_taken_0x1aa2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2CCu;
        // 0x1aa2d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2cc) {
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA2D4u;
label_1aa2d4:
    // 0x1aa2d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aa2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa2d8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AA2D8u;
    {
        const bool branch_taken_0x1aa2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2D8u;
        // 0x1aa2dc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2d8) {
            ctx->pc = 0x1AA334u;
            goto label_1aa334;
        }
    }
    ctx->pc = 0x1AA2E0u;
    // 0x1aa2e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA2E0u;
    {
        const bool branch_taken_0x1aa2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2E0u;
        // 0x1aa2e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2e0) {
            ctx->pc = 0x1AA2F8u;
            goto label_1aa2f8;
        }
    }
    ctx->pc = 0x1AA2E8u;
    // 0x1aa2e8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA2E8u;
    {
        const bool branch_taken_0x1aa2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2E8u;
        // 0x1aa2ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2e8) {
            ctx->pc = 0x1AA314u;
            goto label_1aa314;
        }
    }
    ctx->pc = 0x1AA2F0u;
    // 0x1aa2f0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1AA2F0u;
    {
        const bool branch_taken_0x1aa2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2F0u;
        // 0x1aa2f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2f0) {
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA2F8u;
label_1aa2f8:
    // 0x1aa2f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1aa2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aa2fc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AA2FCu;
    {
        const bool branch_taken_0x1aa2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA2FCu;
        // 0x1aa300: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa2fc) {
            ctx->pc = 0x1AA36Cu;
            goto label_1aa36c;
        }
    }
    ctx->pc = 0x1AA304u;
    // 0x1aa304: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1AA304u;
    {
        const bool branch_taken_0x1aa304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA304u;
        // 0x1aa308: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa304) {
            ctx->pc = 0x1AA394u;
            goto label_1aa394;
        }
    }
    ctx->pc = 0x1AA30Cu;
    // 0x1aa30c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1AA30Cu;
    {
        const bool branch_taken_0x1aa30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA30Cu;
        // 0x1aa310: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa30c) {
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA314u;
label_1aa314:
    // 0x1aa314: 0x54c2002d  bnel        $a2, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AA314u;
    {
        const bool branch_taken_0x1aa314 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa314) {
            ctx->pc = 0x1AA318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA314u;
            // 0x1aa318: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA31Cu;
    // 0x1aa31c: 0xc06a61c  jal         func_1A9870
    ctx->pc = 0x1AA31Cu;
    SET_GPR_U32(ctx, 31, 0x1AA324u);
    ctx->pc = 0x1AA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA31Cu;
    // 0x1aa320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9870u, 0x1AA31Cu, 0x1AA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA324u;
label_1aa324:
    // 0x1aa324: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x1AA324u;
    {
        const bool branch_taken_0x1aa324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa324) {
            ctx->pc = 0x1AA328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA324u;
            // 0x1aa328: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA32Cu;
    // 0x1aa32c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AA32Cu;
    {
        const bool branch_taken_0x1aa32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA32Cu;
        // 0x1aa330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa32c) {
            ctx->pc = 0x1AA384u;
            goto label_1aa384;
        }
    }
    ctx->pc = 0x1AA334u;
label_1aa334:
    // 0x1aa334: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1aa334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1aa338: 0x54c20024  bnel        $a2, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1AA338u;
    {
        const bool branch_taken_0x1aa338 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa338) {
            ctx->pc = 0x1AA33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA338u;
            // 0x1aa33c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA340u;
    // 0x1aa340: 0x52200022  beql        $s1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AA340u;
    {
        const bool branch_taken_0x1aa340 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa340) {
            ctx->pc = 0x1AA344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA340u;
            // 0x1aa344: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA348u;
    // 0x1aa348: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1aa348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1aa34c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AA34Cu;
    {
        const bool branch_taken_0x1aa34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa34c) {
            ctx->pc = 0x1AA350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA34Cu;
            // 0x1aa350: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA354u;
    // 0x1aa354: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x1aa354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1aa358: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1aa358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1aa35c: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AA35Cu;
    {
        const bool branch_taken_0x1aa35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa35c) {
            ctx->pc = 0x1AA360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA35Cu;
            // 0x1aa360: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA364u;
    // 0x1aa364: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA364u;
    {
        const bool branch_taken_0x1aa364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA364u;
        // 0x1aa368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa364) {
            ctx->pc = 0x1AA384u;
            goto label_1aa384;
        }
    }
    ctx->pc = 0x1AA36Cu;
label_1aa36c:
    // 0x1aa36c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1aa36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1aa370: 0x54c20016  bnel        $a2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AA370u;
    {
        const bool branch_taken_0x1aa370 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa370) {
            ctx->pc = 0x1AA374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA370u;
            // 0x1aa374: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA378u;
    // 0x1aa378: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AA378u;
    {
        const bool branch_taken_0x1aa378 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa378) {
            ctx->pc = 0x1AA37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA378u;
            // 0x1aa37c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA380u;
    // 0x1aa380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1aa384:
    // 0x1aa384: 0xc06a416  jal         func_1A9058
    ctx->pc = 0x1AA384u;
    SET_GPR_U32(ctx, 31, 0x1AA38Cu);
    ctx->pc = 0x1AA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA384u;
    // 0x1aa388: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AA384u, 0x1AA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA38Cu;
label_1aa38c:
    // 0x1aa38c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1AA38Cu;
    {
        const bool branch_taken_0x1aa38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA38Cu;
        // 0x1aa390: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa38c) {
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA394u;
label_1aa394:
    // 0x1aa394: 0x54c2000d  bnel        $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1AA394u;
    {
        const bool branch_taken_0x1aa394 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa394) {
            ctx->pc = 0x1AA398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA394u;
            // 0x1aa398: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA39Cu;
    // 0x1aa39c: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA39Cu;
    {
        const bool branch_taken_0x1aa39c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa39c) {
            ctx->pc = 0x1AA3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA39Cu;
            // 0x1aa3a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA3A4u;
    // 0x1aa3a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3a8: 0xc0696f0  jal         func_1A5BC0
    ctx->pc = 0x1AA3A8u;
    SET_GPR_U32(ctx, 31, 0x1AA3B0u);
    ctx->pc = 0x1AA3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3A8u;
    // 0x1aa3ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1AA3A8u, 0x1AA3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3B0u;
label_1aa3b0:
    // 0x1aa3b0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA3B0u;
    {
        const bool branch_taken_0x1aa3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa3b0) {
            ctx->pc = 0x1AA3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA3B0u;
            // 0x1aa3b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA3CCu;
            goto label_1aa3cc;
        }
    }
    ctx->pc = 0x1AA3B8u;
    // 0x1aa3b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3bc: 0xc06a416  jal         func_1A9058
    ctx->pc = 0x1AA3BCu;
    SET_GPR_U32(ctx, 31, 0x1AA3C4u);
    ctx->pc = 0x1AA3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA3BCu;
    // 0x1aa3c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AA3BCu, 0x1AA3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3C4u;
label_1aa3c4:
    // 0x1aa3c4: 0x0  nop
    ctx->pc = 0x1aa3c4u;
    // NOP
label_1aa3c8:
    // 0x1aa3c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1aa3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1aa3cc:
    // 0x1aa3cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1aa3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aa3d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1aa3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa3d4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x1aa3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aa3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA3D8u;
        // 0x1aa3dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA3E0u;
}
