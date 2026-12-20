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

// Function: func_00190140
// Address: 0x190140 - 0x1902c8
void func_00190140_0x190140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00190140_0x190140");
#endif

    switch (ctx->pc) {
        case 0x190140u: goto label_190140;
        case 0x190144u: goto label_190144;
        case 0x190148u: goto label_190148;
        case 0x19014cu: goto label_19014c;
        case 0x190150u: goto label_190150;
        case 0x190154u: goto label_190154;
        case 0x190158u: goto label_190158;
        case 0x19015cu: goto label_19015c;
        case 0x190160u: goto label_190160;
        case 0x190164u: goto label_190164;
        case 0x190168u: goto label_190168;
        case 0x19016cu: goto label_19016c;
        case 0x190170u: goto label_190170;
        case 0x190174u: goto label_190174;
        case 0x190178u: goto label_190178;
        case 0x19017cu: goto label_19017c;
        case 0x190180u: goto label_190180;
        case 0x190184u: goto label_190184;
        case 0x190188u: goto label_190188;
        case 0x19018cu: goto label_19018c;
        case 0x190190u: goto label_190190;
        case 0x190194u: goto label_190194;
        case 0x190198u: goto label_190198;
        case 0x19019cu: goto label_19019c;
        case 0x1901a0u: goto label_1901a0;
        case 0x1901a4u: goto label_1901a4;
        case 0x1901a8u: goto label_1901a8;
        case 0x1901acu: goto label_1901ac;
        case 0x1901b0u: goto label_1901b0;
        case 0x1901b4u: goto label_1901b4;
        case 0x1901b8u: goto label_1901b8;
        case 0x1901bcu: goto label_1901bc;
        case 0x1901c0u: goto label_1901c0;
        case 0x1901c4u: goto label_1901c4;
        case 0x1901c8u: goto label_1901c8;
        case 0x1901ccu: goto label_1901cc;
        case 0x1901d0u: goto label_1901d0;
        case 0x1901d4u: goto label_1901d4;
        case 0x1901d8u: goto label_1901d8;
        case 0x1901dcu: goto label_1901dc;
        case 0x1901e0u: goto label_1901e0;
        case 0x1901e4u: goto label_1901e4;
        case 0x1901e8u: goto label_1901e8;
        case 0x1901ecu: goto label_1901ec;
        case 0x1901f0u: goto label_1901f0;
        case 0x1901f4u: goto label_1901f4;
        case 0x1901f8u: goto label_1901f8;
        case 0x1901fcu: goto label_1901fc;
        case 0x190200u: goto label_190200;
        case 0x190204u: goto label_190204;
        case 0x190208u: goto label_190208;
        case 0x19020cu: goto label_19020c;
        case 0x190210u: goto label_190210;
        case 0x190214u: goto label_190214;
        case 0x190218u: goto label_190218;
        case 0x19021cu: goto label_19021c;
        case 0x190220u: goto label_190220;
        case 0x190224u: goto label_190224;
        case 0x190228u: goto label_190228;
        case 0x19022cu: goto label_19022c;
        case 0x190230u: goto label_190230;
        case 0x190234u: goto label_190234;
        case 0x190238u: goto label_190238;
        case 0x19023cu: goto label_19023c;
        case 0x190240u: goto label_190240;
        case 0x190244u: goto label_190244;
        case 0x190248u: goto label_190248;
        case 0x19024cu: goto label_19024c;
        case 0x190250u: goto label_190250;
        case 0x190254u: goto label_190254;
        case 0x190258u: goto label_190258;
        case 0x19025cu: goto label_19025c;
        case 0x190260u: goto label_190260;
        case 0x190264u: goto label_190264;
        case 0x190268u: goto label_190268;
        case 0x19026cu: goto label_19026c;
        case 0x190270u: goto label_190270;
        case 0x190274u: goto label_190274;
        case 0x190278u: goto label_190278;
        case 0x19027cu: goto label_19027c;
        case 0x190280u: goto label_190280;
        case 0x190284u: goto label_190284;
        case 0x190288u: goto label_190288;
        case 0x19028cu: goto label_19028c;
        case 0x190290u: goto label_190290;
        case 0x190294u: goto label_190294;
        case 0x190298u: goto label_190298;
        case 0x19029cu: goto label_19029c;
        case 0x1902a0u: goto label_1902a0;
        case 0x1902a4u: goto label_1902a4;
        case 0x1902a8u: goto label_1902a8;
        case 0x1902acu: goto label_1902ac;
        case 0x1902b0u: goto label_1902b0;
        case 0x1902b4u: goto label_1902b4;
        case 0x1902b8u: goto label_1902b8;
        case 0x1902bcu: goto label_1902bc;
        case 0x1902c0u: goto label_1902c0;
        case 0x1902c4u: goto label_1902c4;
        default: break;
    }

    ctx->pc = 0x190140u;

label_190140:
    // 0x190140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x190140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_190144:
    // 0x190144: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x190144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_190148:
    // 0x190148: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x190148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_19014c:
    // 0x19014c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19014cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_190150:
    // 0x190150: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x190150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_190154:
    // 0x190154: 0x70078ca9  por         $s1, $zero, $a3
    ctx->pc = 0x190154u;
    SET_GPR_VEC(ctx, 17, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 7)));
label_190158:
    // 0x190158: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x190158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_19015c:
    // 0x19015c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19015cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_190160:
    // 0x190160: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x190160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_190164:
    // 0x190164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_190168:
    // 0x190168: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x190168u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19016c:
    // 0x19016c: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x19016cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_190170:
    // 0x190170: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x190170u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
label_190174:
    // 0x190174: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x190174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_190178:
    // 0x190178: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_19017c:
    if (ctx->pc == 0x19017Cu) {
        ctx->pc = 0x19017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190178u;
        // 0x19017c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190180u;
        goto label_190180;
    }
    ctx->pc = 0x190178u;
    {
        const bool branch_taken_0x190178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190178u;
        // 0x19017c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190178) {
            ctx->pc = 0x1901E8u;
            goto label_1901e8;
        }
    }
    ctx->pc = 0x190180u;
label_190180:
    // 0x190180: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x190180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_190184:
    // 0x190184: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x190184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_190188:
    // 0x190188: 0x8c4200f4  lw          $v0, 0xF4($v0)
    ctx->pc = 0x190188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
label_19018c:
    // 0x19018c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x19018cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_190190:
    // 0x190190: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_190194:
    if (ctx->pc == 0x190194u) {
        ctx->pc = 0x190194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190190u;
        // 0x190194: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x190198u;
        goto label_190198;
    }
    ctx->pc = 0x190190u;
    {
        const bool branch_taken_0x190190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190190u;
        // 0x190194: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x190190) {
            ctx->pc = 0x1902A4u;
            goto label_1902a4;
        }
    }
    ctx->pc = 0x190198u;
label_190198:
    // 0x190198: 0x52400043  beql        $s2, $zero, . + 4 + (0x43 << 2)
label_19019c:
    if (ctx->pc == 0x19019Cu) {
        ctx->pc = 0x19019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190198u;
        // 0x19019c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1901A0u;
        goto label_1901a0;
    }
    ctx->pc = 0x190198u;
    {
        const bool branch_taken_0x190198 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x190198) {
            ctx->pc = 0x19019Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x190198u;
            // 0x19019c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1902A8u;
            goto label_1902a8;
        }
    }
    ctx->pc = 0x1901A0u;
label_1901a0:
    // 0x1901a0: 0xc641028c  lwc1        $f1, 0x28C($s2)
    ctx->pc = 0x1901a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1901a4:
    // 0x1901a4: 0x3c01476a  lui         $at, 0x476A
    ctx->pc = 0x1901a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18282 << 16));
label_1901a8:
    // 0x1901a8: 0x34216000  ori         $at, $at, 0x6000
    ctx->pc = 0x1901a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24576);
label_1901ac:
    // 0x1901ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1901acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1901b0:
    // 0x1901b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1901b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1901b4:
    // 0x1901b4: 0x0  nop
    ctx->pc = 0x1901b4u;
    // NOP
label_1901b8:
    // 0x1901b8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_1901bc:
    if (ctx->pc == 0x1901BCu) {
        ctx->pc = 0x1901BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901B8u;
        // 0x1901bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1901C0u;
        goto label_1901c0;
    }
    ctx->pc = 0x1901B8u;
    {
        const bool branch_taken_0x1901b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1901BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901B8u;
        // 0x1901bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901b8) {
            ctx->pc = 0x1901C4u;
            goto label_1901c4;
        }
    }
    ctx->pc = 0x1901C0u;
label_1901c0:
    // 0x1901c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1901c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1901c4:
    // 0x1901c4: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_1901c8:
    if (ctx->pc == 0x1901C8u) {
        ctx->pc = 0x1901C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901C4u;
        // 0x1901c8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1901CCu;
        goto label_1901cc;
    }
    ctx->pc = 0x1901C4u;
    {
        const bool branch_taken_0x1901c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1901C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901C4u;
        // 0x1901c8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901c4) {
            ctx->pc = 0x1902A4u;
            goto label_1902a4;
        }
    }
    ctx->pc = 0x1901CCu;
label_1901cc:
    // 0x1901cc: 0x9602005a  lhu         $v0, 0x5A($s0)
    ctx->pc = 0x1901ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 90)));
label_1901d0:
    // 0x1901d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1901d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1901d4:
    // 0x1901d4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1901d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1901d8:
    // 0x1901d8: 0xc0782f0  jal         func_1E0BC0
label_1901dc:
    if (ctx->pc == 0x1901DCu) {
        ctx->pc = 0x1901DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901D8u;
        // 0x1901dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1901E0u;
        goto label_1901e0;
    }
    ctx->pc = 0x1901D8u;
    SET_GPR_U32(ctx, 31, 0x1901E0u);
    ctx->pc = 0x1901DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1901D8u;
    // 0x1901dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0BC0u, 0x1901D8u, 0x1901E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901E0u;
label_1901e0:
    // 0x1901e0: 0x10000030  b           . + 4 + (0x30 << 2)
label_1901e4:
    if (ctx->pc == 0x1901E4u) {
        ctx->pc = 0x1901E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901E0u;
        // 0x1901e4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1901E8u;
        goto label_1901e8;
    }
    ctx->pc = 0x1901E0u;
    {
        const bool branch_taken_0x1901e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1901E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901E0u;
        // 0x1901e4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901e0) {
            ctx->pc = 0x1902A4u;
            goto label_1902a4;
        }
    }
    ctx->pc = 0x1901E8u;
label_1901e8:
    // 0x1901e8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1901e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1901ec:
    // 0x1901ec: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1901ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1901f0:
    // 0x1901f0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1901f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1901f4:
    // 0x1901f4: 0x40f809  jalr        $v0
label_1901f8:
    if (ctx->pc == 0x1901F8u) {
        ctx->pc = 0x1901F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901F4u;
        // 0x1901f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1901FCu;
        goto label_1901fc;
    }
    ctx->pc = 0x1901F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1901FCu);
        ctx->pc = 0x1901F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901F4u;
        // 0x1901f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1901F4u, 0x1901FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1901FCu;
label_1901fc:
    // 0x1901fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_190200:
    if (ctx->pc == 0x190200u) {
        ctx->pc = 0x190200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901FCu;
        // 0x190200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190204u;
        goto label_190204;
    }
    ctx->pc = 0x1901FCu;
    {
        const bool branch_taken_0x1901fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1901FCu;
        // 0x190200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1901fc) {
            ctx->pc = 0x190228u;
            goto label_190228;
        }
    }
    ctx->pc = 0x190204u;
label_190204:
    // 0x190204: 0x8e690030  lw          $t1, 0x30($s3)
    ctx->pc = 0x190204u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_190208:
    // 0x190208: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x190208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19020c:
    // 0x19020c: 0x701144a9  por         $t0, $zero, $s1
    ctx->pc = 0x19020cu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
label_190210:
    // 0x190210: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x190210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_190214:
    // 0x190214: 0x26070018  addiu       $a3, $s0, 0x18
    ctx->pc = 0x190214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_190218:
    // 0x190218: 0x8e060050  lw          $a2, 0x50($s0)
    ctx->pc = 0x190218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_19021c:
    // 0x19021c: 0xc080e84  jal         func_203A10
label_190220:
    if (ctx->pc == 0x190220u) {
        ctx->pc = 0x190220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19021Cu;
        // 0x190220: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190224u;
        goto label_190224;
    }
    ctx->pc = 0x19021Cu;
    SET_GPR_U32(ctx, 31, 0x190224u);
    ctx->pc = 0x190220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19021Cu;
    // 0x190220: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203A10u, 0x19021Cu, 0x190224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190224u;
label_190224:
    // 0x190224: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x190224u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_190228:
    // 0x190228: 0x8605002e  lh          $a1, 0x2E($s0)
    ctx->pc = 0x190228u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
label_19022c:
    // 0x19022c: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
label_190230:
    if (ctx->pc == 0x190230u) {
        ctx->pc = 0x190230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19022Cu;
        // 0x190230: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190234u;
        goto label_190234;
    }
    ctx->pc = 0x19022Cu;
    {
        const bool branch_taken_0x19022c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x190230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19022Cu;
        // 0x190230: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19022c) {
            ctx->pc = 0x1902A0u;
            goto label_1902a0;
        }
    }
    ctx->pc = 0x190234u;
label_190234:
    // 0x190234: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x190234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_190238:
    // 0x190238: 0xc060af6  jal         func_182BD8
label_19023c:
    if (ctx->pc == 0x19023Cu) {
        ctx->pc = 0x19023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190238u;
        // 0x19023c: 0x8c441184  lw          $a0, 0x1184($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x190240u;
        goto label_190240;
    }
    ctx->pc = 0x190238u;
    SET_GPR_U32(ctx, 31, 0x190240u);
    ctx->pc = 0x19023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190238u;
    // 0x19023c: 0x8c441184  lw          $a0, 0x1184($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x190238u, 0x190240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190240u;
label_190240:
    // 0x190240: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x190240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_190244:
    // 0x190244: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x190244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_190248:
    // 0x190248: 0x78b00050  lq          $s0, 0x50($a1)
    ctx->pc = 0x190248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 5), 80)));
label_19024c:
    // 0x19024c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19024cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_190250:
    // 0x190250: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x190250u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_190254:
    // 0x190254: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x190254u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_190258:
    // 0x190258: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x190258u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19025c:
    // 0x19025c: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x19025cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_190260:
    // 0x190260: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x190260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_190264:
    // 0x190264: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x190264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_190268:
    // 0x190268: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x190268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19026c:
    // 0x19026c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x19026cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_190270:
    // 0x190270: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x190270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_190274:
    // 0x190274: 0x40f809  jalr        $v0
label_190278:
    if (ctx->pc == 0x190278u) {
        ctx->pc = 0x190278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190274u;
        // 0x190278: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19027Cu;
        goto label_19027c;
    }
    ctx->pc = 0x190274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19027Cu);
        ctx->pc = 0x190278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190274u;
        // 0x190278: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190274u, 0x19027Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19027Cu;
label_19027c:
    // 0x19027c: 0x8c470088  lw          $a3, 0x88($v0)
    ctx->pc = 0x19027cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_190280:
    // 0x190280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x190280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_190284:
    // 0x190284: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x190284u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_190288:
    // 0x190288: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x190288u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_19028c:
    // 0x19028c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19028cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_190290:
    // 0x190290: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x190290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_190294:
    // 0x190294: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x190294u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_190298:
    // 0x190298: 0xc088312  jal         func_220C48
label_19029c:
    if (ctx->pc == 0x19029Cu) {
        ctx->pc = 0x19029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190298u;
        // 0x19029c: 0x7ba60000  lq          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1902A0u;
        goto label_1902a0;
    }
    ctx->pc = 0x190298u;
    SET_GPR_U32(ctx, 31, 0x1902A0u);
    ctx->pc = 0x19029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190298u;
    // 0x19029c: 0x7ba60000  lq          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x190298u, 0x1902A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902A0u;
label_1902a0:
    // 0x1902a0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x1902a0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_1902a4:
    // 0x1902a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1902a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1902a8:
    // 0x1902a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1902a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1902ac:
    // 0x1902ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1902acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1902b0:
    // 0x1902b0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1902b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1902b4:
    // 0x1902b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1902b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1902b8:
    // 0x1902b8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1902b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1902bc:
    // 0x1902bc: 0x3e00008  jr          $ra
label_1902c0:
    if (ctx->pc == 0x1902C0u) {
        ctx->pc = 0x1902C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902BCu;
        // 0x1902c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1902C4u;
        goto label_1902c4;
    }
    ctx->pc = 0x1902BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1902C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1902BCu;
        // 0x1902c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1902BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1902C4u;
label_1902c4:
    // 0x1902c4: 0x0  nop
    ctx->pc = 0x1902c4u;
    // NOP
    ctx->pc = 0x1902c8u;
}
