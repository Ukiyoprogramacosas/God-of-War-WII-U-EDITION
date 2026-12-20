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

// Function: func_001CD210
// Address: 0x1cd210 - 0x1cd308
void func_001CD210_0x1cd210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CD210_0x1cd210");
#endif

    switch (ctx->pc) {
        case 0x1cd210u: goto label_1cd210;
        case 0x1cd214u: goto label_1cd214;
        case 0x1cd218u: goto label_1cd218;
        case 0x1cd21cu: goto label_1cd21c;
        case 0x1cd220u: goto label_1cd220;
        case 0x1cd224u: goto label_1cd224;
        case 0x1cd228u: goto label_1cd228;
        case 0x1cd22cu: goto label_1cd22c;
        case 0x1cd230u: goto label_1cd230;
        case 0x1cd234u: goto label_1cd234;
        case 0x1cd238u: goto label_1cd238;
        case 0x1cd23cu: goto label_1cd23c;
        case 0x1cd240u: goto label_1cd240;
        case 0x1cd244u: goto label_1cd244;
        case 0x1cd248u: goto label_1cd248;
        case 0x1cd24cu: goto label_1cd24c;
        case 0x1cd250u: goto label_1cd250;
        case 0x1cd254u: goto label_1cd254;
        case 0x1cd258u: goto label_1cd258;
        case 0x1cd25cu: goto label_1cd25c;
        case 0x1cd260u: goto label_1cd260;
        case 0x1cd264u: goto label_1cd264;
        case 0x1cd268u: goto label_1cd268;
        case 0x1cd26cu: goto label_1cd26c;
        case 0x1cd270u: goto label_1cd270;
        case 0x1cd274u: goto label_1cd274;
        case 0x1cd278u: goto label_1cd278;
        case 0x1cd27cu: goto label_1cd27c;
        case 0x1cd280u: goto label_1cd280;
        case 0x1cd284u: goto label_1cd284;
        case 0x1cd288u: goto label_1cd288;
        case 0x1cd28cu: goto label_1cd28c;
        case 0x1cd290u: goto label_1cd290;
        case 0x1cd294u: goto label_1cd294;
        case 0x1cd298u: goto label_1cd298;
        case 0x1cd29cu: goto label_1cd29c;
        case 0x1cd2a0u: goto label_1cd2a0;
        case 0x1cd2a4u: goto label_1cd2a4;
        case 0x1cd2a8u: goto label_1cd2a8;
        case 0x1cd2acu: goto label_1cd2ac;
        case 0x1cd2b0u: goto label_1cd2b0;
        case 0x1cd2b4u: goto label_1cd2b4;
        case 0x1cd2b8u: goto label_1cd2b8;
        case 0x1cd2bcu: goto label_1cd2bc;
        case 0x1cd2c0u: goto label_1cd2c0;
        case 0x1cd2c4u: goto label_1cd2c4;
        case 0x1cd2c8u: goto label_1cd2c8;
        case 0x1cd2ccu: goto label_1cd2cc;
        case 0x1cd2d0u: goto label_1cd2d0;
        case 0x1cd2d4u: goto label_1cd2d4;
        case 0x1cd2d8u: goto label_1cd2d8;
        case 0x1cd2dcu: goto label_1cd2dc;
        case 0x1cd2e0u: goto label_1cd2e0;
        case 0x1cd2e4u: goto label_1cd2e4;
        case 0x1cd2e8u: goto label_1cd2e8;
        case 0x1cd2ecu: goto label_1cd2ec;
        case 0x1cd2f0u: goto label_1cd2f0;
        case 0x1cd2f4u: goto label_1cd2f4;
        case 0x1cd2f8u: goto label_1cd2f8;
        case 0x1cd2fcu: goto label_1cd2fc;
        case 0x1cd300u: goto label_1cd300;
        case 0x1cd304u: goto label_1cd304;
        default: break;
    }

    ctx->pc = 0x1cd210u;

label_1cd210:
    // 0x1cd210: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cd210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1cd214:
    // 0x1cd214: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1cd214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1cd218:
    // 0x1cd218: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1cd218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1cd21c:
    // 0x1cd21c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1cd21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1cd220:
    // 0x1cd220: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cd220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cd224:
    // 0x1cd224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1cd224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1cd228:
    // 0x1cd228: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1cd228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1cd22c:
    // 0x1cd22c: 0x84440044  lh          $a0, 0x44($v0)
    ctx->pc = 0x1cd22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1cd230:
    // 0x1cd230: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_1cd234:
    if (ctx->pc == 0x1CD234u) {
        ctx->pc = 0x1CD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD230u;
        // 0x1cd234: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD238u;
        goto label_1cd238;
    }
    ctx->pc = 0x1CD230u;
    {
        const bool branch_taken_0x1cd230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1CD234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD230u;
        // 0x1cd234: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd230) {
            ctx->pc = 0x1CD240u;
            goto label_1cd240;
        }
    }
    ctx->pc = 0x1CD238u;
label_1cd238:
    // 0x1cd238: 0x5482002f  bnel        $a0, $v0, . + 4 + (0x2F << 2)
label_1cd23c:
    if (ctx->pc == 0x1CD23Cu) {
        ctx->pc = 0x1CD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD238u;
        // 0x1cd23c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD240u;
        goto label_1cd240;
    }
    ctx->pc = 0x1CD238u;
    {
        const bool branch_taken_0x1cd238 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cd238) {
            ctx->pc = 0x1CD23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD238u;
            // 0x1cd23c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD2F8u;
            goto label_1cd2f8;
        }
    }
    ctx->pc = 0x1CD240u;
label_1cd240:
    // 0x1cd240: 0xc6010060  lwc1        $f1, 0x60($s0)
    ctx->pc = 0x1cd240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1cd244:
    // 0x1cd244: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1cd244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1cd248:
    // 0x1cd248: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1cd248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cd24c:
    // 0x1cd24c: 0x0  nop
    ctx->pc = 0x1cd24cu;
    // NOP
label_1cd250:
    // 0x1cd250: 0x45000028  bc1f        . + 4 + (0x28 << 2)
label_1cd254:
    if (ctx->pc == 0x1CD254u) {
        ctx->pc = 0x1CD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD250u;
        // 0x1cd254: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD258u;
        goto label_1cd258;
    }
    ctx->pc = 0x1CD250u;
    {
        const bool branch_taken_0x1cd250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD250u;
        // 0x1cd254: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd250) {
            ctx->pc = 0x1CD2F4u;
            goto label_1cd2f4;
        }
    }
    ctx->pc = 0x1CD258u;
label_1cd258:
    // 0x1cd258: 0xc620c658  lwc1        $f0, -0x39A8($s1)
    ctx->pc = 0x1cd258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cd25c:
    // 0x1cd25c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cd25cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1cd260:
    // 0x1cd260: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1cd260u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cd264:
    // 0x1cd264: 0x0  nop
    ctx->pc = 0x1cd264u;
    // NOP
label_1cd268:
    // 0x1cd268: 0x45000022  bc1f        . + 4 + (0x22 << 2)
label_1cd26c:
    if (ctx->pc == 0x1CD26Cu) {
        ctx->pc = 0x1CD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD268u;
        // 0x1cd26c: 0xe6000060  swc1        $f0, 0x60($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD270u;
        goto label_1cd270;
    }
    ctx->pc = 0x1CD268u;
    {
        const bool branch_taken_0x1cd268 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD268u;
        // 0x1cd26c: 0xe6000060  swc1        $f0, 0x60($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd268) {
            ctx->pc = 0x1CD2F4u;
            goto label_1cd2f4;
        }
    }
    ctx->pc = 0x1CD270u;
label_1cd270:
    // 0x1cd270: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1cd270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1cd274:
    // 0x1cd274: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1cd274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1cd278:
    // 0x1cd278: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cd278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cd27c:
    // 0x1cd27c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cd27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cd280:
    // 0x1cd280: 0x40f809  jalr        $v0
label_1cd284:
    if (ctx->pc == 0x1CD284u) {
        ctx->pc = 0x1CD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD280u;
        // 0x1cd284: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD288u;
        goto label_1cd288;
    }
    ctx->pc = 0x1CD280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD288u);
        ctx->pc = 0x1CD284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD280u;
        // 0x1cd284: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD280u, 0x1CD288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD288u;
label_1cd288:
    // 0x1cd288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd28c:
    // 0x1cd28c: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x1cd28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_1cd290:
    // 0x1cd290: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1cd294:
    if (ctx->pc == 0x1CD294u) {
        ctx->pc = 0x1CD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD290u;
        // 0x1cd294: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD298u;
        goto label_1cd298;
    }
    ctx->pc = 0x1CD290u;
    {
        const bool branch_taken_0x1cd290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD290u;
        // 0x1cd294: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd290) {
            ctx->pc = 0x1CD2ACu;
            goto label_1cd2ac;
        }
    }
    ctx->pc = 0x1CD298u;
label_1cd298:
    // 0x1cd298: 0xc090d56  jal         func_243558
label_1cd29c:
    if (ctx->pc == 0x1CD29Cu) {
        ctx->pc = 0x1CD2A0u;
        goto label_1cd2a0;
    }
    ctx->pc = 0x1CD298u;
    SET_GPR_U32(ctx, 31, 0x1CD2A0u);
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1CD298u, 0x1CD2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2A0u;
label_1cd2a0:
    // 0x1cd2a0: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x1cd2a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_1cd2a4:
    // 0x1cd2a4: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x1cd2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_1cd2a8:
    // 0x1cd2a8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x1cd2a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1cd2ac:
    // 0x1cd2ac: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
label_1cd2b0:
    if (ctx->pc == 0x1CD2B0u) {
        ctx->pc = 0x1CD2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2ACu;
        // 0x1cd2b0: 0xc620c658  lwc1        $f0, -0x39A8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2B4u;
        goto label_1cd2b4;
    }
    ctx->pc = 0x1CD2ACu;
    {
        const bool branch_taken_0x1cd2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2ACu;
        // 0x1cd2b0: 0xc620c658  lwc1        $f0, -0x39A8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2ac) {
            ctx->pc = 0x1CD2F0u;
            goto label_1cd2f0;
        }
    }
    ctx->pc = 0x1CD2B4u;
label_1cd2b4:
    // 0x1cd2b4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x1cd2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_1cd2b8:
    // 0x1cd2b8: 0x240203f4  addiu       $v0, $zero, 0x3F4
    ctx->pc = 0x1cd2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1012));
label_1cd2bc:
    // 0x1cd2bc: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1cd2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_1cd2c0:
    // 0x1cd2c0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1cd2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_1cd2c4:
    // 0x1cd2c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1cd2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1cd2c8:
    // 0x1cd2c8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1cd2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1cd2cc:
    // 0x1cd2cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1cd2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1cd2d0:
    // 0x1cd2d0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1cd2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1cd2d4:
    // 0x1cd2d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1cd2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1cd2d8:
    // 0x1cd2d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cd2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cd2dc:
    // 0x1cd2dc: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1cd2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_1cd2e0:
    // 0x1cd2e0: 0xc047d6a  jal         func_11F5A8
label_1cd2e4:
    if (ctx->pc == 0x1CD2E4u) {
        ctx->pc = 0x1CD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2E0u;
        // 0x1cd2e4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2E8u;
        goto label_1cd2e8;
    }
    ctx->pc = 0x1CD2E0u;
    SET_GPR_U32(ctx, 31, 0x1CD2E8u);
    ctx->pc = 0x1CD2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2E0u;
    // 0x1cd2e4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1CD2E0u, 0x1CD2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2E8u;
label_1cd2e8:
    // 0x1cd2e8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1cd2ec:
    if (ctx->pc == 0x1CD2ECu) {
        ctx->pc = 0x1CD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2E8u;
        // 0x1cd2ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD2F0u;
        goto label_1cd2f0;
    }
    ctx->pc = 0x1CD2E8u;
    {
        const bool branch_taken_0x1cd2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2E8u;
        // 0x1cd2ec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd2e8) {
            ctx->pc = 0x1CD2F8u;
            goto label_1cd2f8;
        }
    }
    ctx->pc = 0x1CD2F0u;
label_1cd2f0:
    // 0x1cd2f0: 0xe6000060  swc1        $f0, 0x60($s0)
    ctx->pc = 0x1cd2f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
label_1cd2f4:
    // 0x1cd2f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1cd2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1cd2f8:
    // 0x1cd2f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1cd2f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1cd2fc:
    // 0x1cd2fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1cd2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd300:
    // 0x1cd300: 0x3e00008  jr          $ra
label_1cd304:
    if (ctx->pc == 0x1CD304u) {
        ctx->pc = 0x1CD304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD300u;
        // 0x1cd304: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD308u;
        goto label_fallthrough_0x1cd300;
    }
    ctx->pc = 0x1CD300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD300u;
        // 0x1cd304: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd300:
    ctx->pc = 0x1CD308u;
}
