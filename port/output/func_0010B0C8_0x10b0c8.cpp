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

// Function: func_0010B0C8
// Address: 0x10b0c8 - 0x10b390
void func_0010B0C8_0x10b0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010B0C8_0x10b0c8");
#endif

    switch (ctx->pc) {
        case 0x10b128u: goto label_10b128;
        case 0x10b138u: goto label_10b138;
        case 0x10b19cu: goto label_10b19c;
        case 0x10b1b8u: goto label_10b1b8;
        case 0x10b1d0u: goto label_10b1d0;
        case 0x10b1f0u: goto label_10b1f0;
        case 0x10b208u: goto label_10b208;
        case 0x10b220u: goto label_10b220;
        case 0x10b258u: goto label_10b258;
        case 0x10b268u: goto label_10b268;
        case 0x10b2bcu: goto label_10b2bc;
        case 0x10b2e4u: goto label_10b2e4;
        case 0x10b2f8u: goto label_10b2f8;
        case 0x10b30cu: goto label_10b30c;
        case 0x10b32cu: goto label_10b32c;
        case 0x10b348u: goto label_10b348;
        default: break;
    }

    ctx->pc = 0x10b0c8u;

    // 0x10b0c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x10b0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x10b0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b0d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x10b0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x10b0d4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x10b0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x10b0d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10b0d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0dc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x10b0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x10b0e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x10b0e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x10b0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x10b0e8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x10b0e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0ec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x10b0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x10b0f0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x10b0f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0f4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x10b0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x10b0f8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x10b0f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x10b0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x10b100: 0x265e0014  addiu       $fp, $s2, 0x14
    ctx->pc = 0x10b100u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x10b104: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x10b104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x10b108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10b108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10b10c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x10b10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x10b110: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x10b110u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x10b114: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10b114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10b118: 0x123e0047  beq         $s1, $fp, . + 4 + (0x47 << 2)
    ctx->pc = 0x10B118u;
    {
        const bool branch_taken_0x10b118 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        ctx->pc = 0x10B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B118u;
        // 0x10b11c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b118) {
            ctx->pc = 0x10B238u;
            goto label_10b238;
        }
    }
    ctx->pc = 0x10B120u;
    // 0x10b120: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x10b120u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x10b124: 0x0  nop
    ctx->pc = 0x10b124u;
    // NOP
label_10b128:
    // 0x10b128: 0x26360008  addiu       $s6, $s1, 0x8
    ctx->pc = 0x10b128u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x10b12c: 0x52160040  beql        $s0, $s6, . + 4 + (0x40 << 2)
    ctx->pc = 0x10B12Cu;
    {
        const bool branch_taken_0x10b12c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x10b12c) {
            ctx->pc = 0x10B130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B12Cu;
            // 0x10b130: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B230u;
            goto label_10b230;
        }
    }
    ctx->pc = 0x10B134u;
    // 0x10b134: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x10b134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10b138:
    // 0x10b138: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x10b138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b13c: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x10b13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10b140: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x10b140u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10b144: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x10b144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x10b148: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b14c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x10b14cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x10b150: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x10b150u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10b154: 0x0  nop
    ctx->pc = 0x10b154u;
    // NOP
    // 0x10b158: 0x45020032  bc1fl       . + 4 + (0x32 << 2)
    ctx->pc = 0x10B158u;
    {
        const bool branch_taken_0x10b158 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10b158) {
            ctx->pc = 0x10B15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B158u;
            // 0x10b15c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B224u;
            goto label_10b224;
        }
    }
    ctx->pc = 0x10B160u;
    // 0x10b160: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x10b160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x10b164: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x10b164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
    // 0x10b168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B168u;
    {
        const bool branch_taken_0x10b168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B168u;
        // 0x10b16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b168) {
            ctx->pc = 0x10B178u;
            goto label_10b178;
        }
    }
    ctx->pc = 0x10B170u;
    // 0x10b170: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x10B170u;
    {
        const bool branch_taken_0x10b170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B170u;
        // 0x10b174: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b170) {
            ctx->pc = 0x10B220u;
            goto label_10b220;
        }
    }
    ctx->pc = 0x10B178u;
label_10b178:
    // 0x10b178: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x10b178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x10b17c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x10B17Cu;
    {
        const bool branch_taken_0x10b17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b17c) {
            ctx->pc = 0x10B1D8u;
            goto label_10b1d8;
        }
    }
    ctx->pc = 0x10B184u;
    // 0x10b184: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B184u;
    {
        const bool branch_taken_0x10b184 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B184u;
        // 0x10b188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b184) {
            ctx->pc = 0x10B1A0u;
            goto label_10b1a0;
        }
    }
    ctx->pc = 0x10B18Cu;
    // 0x10b18c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b190: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x10b190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b194: 0xc04565e  jal         func_115978
    ctx->pc = 0x10B194u;
    SET_GPR_U32(ctx, 31, 0x10B19Cu);
    ctx->pc = 0x10B198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B194u;
    // 0x10b198: 0x26470084  addiu       $a3, $s2, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115978u, 0x10B194u, 0x10B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B19Cu;
label_10b19c:
    // 0x10b19c: 0x8e17005c  lw          $s7, 0x5C($s0)
    ctx->pc = 0x10b19cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_10b1a0:
    // 0x10b1a0: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B1A0u;
    {
        const bool branch_taken_0x10b1a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1A0u;
        // 0x10b1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1a0) {
            ctx->pc = 0x10B1B8u;
            goto label_10b1b8;
        }
    }
    ctx->pc = 0x10B1A8u;
    // 0x10b1a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b1ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x10b1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1b0: 0xc04565e  jal         func_115978
    ctx->pc = 0x10B1B0u;
    SET_GPR_U32(ctx, 31, 0x10B1B8u);
    ctx->pc = 0x10B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1B0u;
    // 0x10b1b4: 0x26470104  addiu       $a3, $s2, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115978u, 0x10B1B0u, 0x10B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1B8u;
label_10b1b8:
    // 0x10b1b8: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B1B8u;
    {
        const bool branch_taken_0x10b1b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1B8u;
        // 0x10b1bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1b8) {
            ctx->pc = 0x10B1D0u;
            goto label_10b1d0;
        }
    }
    ctx->pc = 0x10B1C0u;
    // 0x10b1c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10b1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10b1c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x10b1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1c8: 0xc04565e  jal         func_115978
    ctx->pc = 0x10B1C8u;
    SET_GPR_U32(ctx, 31, 0x10B1D0u);
    ctx->pc = 0x10B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1C8u;
    // 0x10b1cc: 0x26470184  addiu       $a3, $s2, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115978u, 0x10B1C8u, 0x10B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1D0u;
label_10b1d0:
    // 0x10b1d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x10B1D0u;
    {
        const bool branch_taken_0x10b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1D0u;
        // 0x10b1d4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1d0) {
            ctx->pc = 0x10B220u;
            goto label_10b220;
        }
    }
    ctx->pc = 0x10B1D8u;
label_10b1d8:
    // 0x10b1d8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B1D8u;
    {
        const bool branch_taken_0x10b1d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1D8u;
        // 0x10b1dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1d8) {
            ctx->pc = 0x10B1F0u;
            goto label_10b1f0;
        }
    }
    ctx->pc = 0x10B1E0u;
    // 0x10b1e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x10b1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1e4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x10b1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1e8: 0xc0458a0  jal         func_116280
    ctx->pc = 0x10B1E8u;
    SET_GPR_U32(ctx, 31, 0x10B1F0u);
    ctx->pc = 0x10B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1E8u;
    // 0x10b1ec: 0x26470084  addiu       $a3, $s2, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116280u, 0x10B1E8u, 0x10B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1F0u;
label_10b1f0:
    // 0x10b1f0: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B1F0u;
    {
        const bool branch_taken_0x10b1f0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1F0u;
        // 0x10b1f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b1f0) {
            ctx->pc = 0x10B208u;
            goto label_10b208;
        }
    }
    ctx->pc = 0x10B1F8u;
    // 0x10b1f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b1fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x10b1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b200: 0xc045706  jal         func_115C18
    ctx->pc = 0x10B200u;
    SET_GPR_U32(ctx, 31, 0x10B208u);
    ctx->pc = 0x10B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B200u;
    // 0x10b204: 0x26470104  addiu       $a3, $s2, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115C18u, 0x10B200u, 0x10B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B208u;
label_10b208:
    // 0x10b208: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B208u;
    {
        const bool branch_taken_0x10b208 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B208u;
        // 0x10b20c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b208) {
            ctx->pc = 0x10B220u;
            goto label_10b220;
        }
    }
    ctx->pc = 0x10B210u;
    // 0x10b210: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10b210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10b214: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x10b214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b218: 0xc045706  jal         func_115C18
    ctx->pc = 0x10B218u;
    SET_GPR_U32(ctx, 31, 0x10B220u);
    ctx->pc = 0x10B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B218u;
    // 0x10b21c: 0x26470184  addiu       $a3, $s2, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115C18u, 0x10B218u, 0x10B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B220u;
label_10b220:
    // 0x10b220: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x10b220u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10b224:
    // 0x10b224: 0x5616ffc4  bnel        $s0, $s6, . + 4 + (-0x3C << 2)
    ctx->pc = 0x10B224u;
    {
        const bool branch_taken_0x10b224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x10b224) {
            ctx->pc = 0x10B228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B224u;
            // 0x10b228: 0xc601001c  lwc1        $f1, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B138u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10b138;
        }
    }
    ctx->pc = 0x10B22Cu;
    // 0x10b22c: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x10b22cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_10b230:
    // 0x10b230: 0x563effbd  bnel        $s1, $fp, . + 4 + (-0x43 << 2)
    ctx->pc = 0x10B230u;
    {
        const bool branch_taken_0x10b230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 30));
        if (branch_taken_0x10b230) {
            ctx->pc = 0x10B234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B230u;
            // 0x10b234: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B128u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10b128;
        }
    }
    ctx->pc = 0x10B238u;
label_10b238:
    // 0x10b238: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x10b238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b23c: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x10B23Cu;
    {
        const bool branch_taken_0x10b23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B23Cu;
        // 0x10b240: 0x265e0014  addiu       $fp, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b23c) {
            ctx->pc = 0x10B360u;
            goto label_10b360;
        }
    }
    ctx->pc = 0x10B244u;
    // 0x10b244: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x10b244u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x10b248: 0x123e0046  beq         $s1, $fp, . + 4 + (0x46 << 2)
    ctx->pc = 0x10B248u;
    {
        const bool branch_taken_0x10b248 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 30));
        ctx->pc = 0x10B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B248u;
        // 0x10b24c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b248) {
            ctx->pc = 0x10B364u;
            goto label_10b364;
        }
    }
    ctx->pc = 0x10B250u;
    // 0x10b250: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x10b250u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x10b254: 0x0  nop
    ctx->pc = 0x10b254u;
    // NOP
label_10b258:
    // 0x10b258: 0x26360008  addiu       $s6, $s1, 0x8
    ctx->pc = 0x10b258u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x10b25c: 0x5216003e  beql        $s0, $s6, . + 4 + (0x3E << 2)
    ctx->pc = 0x10B25Cu;
    {
        const bool branch_taken_0x10b25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x10b25c) {
            ctx->pc = 0x10B260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B25Cu;
            // 0x10b260: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B358u;
            goto label_10b358;
        }
    }
    ctx->pc = 0x10B264u;
    // 0x10b264: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x10b264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10b268:
    // 0x10b268: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x10b268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b26c: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x10b26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10b270: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x10b270u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x10b274: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x10b274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x10b278: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b27c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x10b27cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x10b280: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x10b280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10b284: 0x0  nop
    ctx->pc = 0x10b284u;
    // NOP
    // 0x10b288: 0x45020030  bc1fl       . + 4 + (0x30 << 2)
    ctx->pc = 0x10B288u;
    {
        const bool branch_taken_0x10b288 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10b288) {
            ctx->pc = 0x10B28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B288u;
            // 0x10b28c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B34Cu;
            goto label_10b34c;
        }
    }
    ctx->pc = 0x10B290u;
    // 0x10b290: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x10b290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x10b294: 0x30620108  andi        $v0, $v1, 0x108
    ctx->pc = 0x10b294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)264);
    // 0x10b298: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x10B298u;
    {
        const bool branch_taken_0x10b298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b298) {
            ctx->pc = 0x10B29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B298u;
            // 0x10b29c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B34Cu;
            goto label_10b34c;
        }
    }
    ctx->pc = 0x10B2A0u;
    // 0x10b2a0: 0x16e00009  bnez        $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10B2A0u;
    {
        const bool branch_taken_0x10b2a0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2A0u;
        // 0x10b2a4: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2a0) {
            ctx->pc = 0x10B2C8u;
            goto label_10b2c8;
        }
    }
    ctx->pc = 0x10B2A8u;
    // 0x10b2a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b2ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b2b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x10b2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b2b4: 0xc04565e  jal         func_115978
    ctx->pc = 0x10B2B4u;
    SET_GPR_U32(ctx, 31, 0x10B2BCu);
    ctx->pc = 0x10B2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2B4u;
    // 0x10b2b8: 0x26470084  addiu       $a3, $s2, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115978u, 0x10B2B4u, 0x10B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2BCu;
label_10b2bc:
    // 0x10b2bc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x10B2BCu;
    {
        const bool branch_taken_0x10b2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2BCu;
        // 0x10b2c0: 0x8e17005c  lw          $s7, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2bc) {
            ctx->pc = 0x10B348u;
            goto label_10b348;
        }
    }
    ctx->pc = 0x10B2C4u;
    // 0x10b2c4: 0x0  nop
    ctx->pc = 0x10b2c4u;
    // NOP
label_10b2c8:
    // 0x10b2c8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10B2C8u;
    {
        const bool branch_taken_0x10b2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b2c8) {
            ctx->pc = 0x10B314u;
            goto label_10b314;
        }
    }
    ctx->pc = 0x10B2D0u;
    // 0x10b2d0: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B2D0u;
    {
        const bool branch_taken_0x10b2d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2D0u;
        // 0x10b2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2d0) {
            ctx->pc = 0x10B2E4u;
            goto label_10b2e4;
        }
    }
    ctx->pc = 0x10B2D8u;
    // 0x10b2d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b2dc: 0xc045740  jal         func_115D00
    ctx->pc = 0x10B2DCu;
    SET_GPR_U32(ctx, 31, 0x10B2E4u);
    ctx->pc = 0x10B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2DCu;
    // 0x10b2e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115D00u, 0x10B2DCu, 0x10B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2E4u;
label_10b2e4:
    // 0x10b2e4: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B2E4u;
    {
        const bool branch_taken_0x10b2e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2E4u;
        // 0x10b2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2e4) {
            ctx->pc = 0x10B2F8u;
            goto label_10b2f8;
        }
    }
    ctx->pc = 0x10B2ECu;
    // 0x10b2ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b2f0: 0xc045740  jal         func_115D00
    ctx->pc = 0x10B2F0u;
    SET_GPR_U32(ctx, 31, 0x10B2F8u);
    ctx->pc = 0x10B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2F0u;
    // 0x10b2f4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115D00u, 0x10B2F0u, 0x10B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2F8u;
label_10b2f8:
    // 0x10b2f8: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x10B2F8u;
    {
        const bool branch_taken_0x10b2f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2F8u;
        // 0x10b2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b2f8) {
            ctx->pc = 0x10B348u;
            goto label_10b348;
        }
    }
    ctx->pc = 0x10B300u;
    // 0x10b300: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10b300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10b304: 0xc045740  jal         func_115D00
    ctx->pc = 0x10B304u;
    SET_GPR_U32(ctx, 31, 0x10B30Cu);
    ctx->pc = 0x10B308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B304u;
    // 0x10b308: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115D00u, 0x10B304u, 0x10B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B30Cu;
label_10b30c:
    // 0x10b30c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10B30Cu;
    {
        const bool branch_taken_0x10b30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B30Cu;
        // 0x10b310: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b30c) {
            ctx->pc = 0x10B34Cu;
            goto label_10b34c;
        }
    }
    ctx->pc = 0x10B314u;
label_10b314:
    // 0x10b314: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B314u;
    {
        const bool branch_taken_0x10b314 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B314u;
        // 0x10b318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b314) {
            ctx->pc = 0x10B330u;
            goto label_10b330;
        }
    }
    ctx->pc = 0x10B31Cu;
    // 0x10b31c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x10b31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b320: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x10b320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b324: 0xc0458a0  jal         func_116280
    ctx->pc = 0x10B324u;
    SET_GPR_U32(ctx, 31, 0x10B32Cu);
    ctx->pc = 0x10B328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B324u;
    // 0x10b328: 0x26470084  addiu       $a3, $s2, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116280u, 0x10B324u, 0x10B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B32Cu;
label_10b32c:
    // 0x10b32c: 0x0  nop
    ctx->pc = 0x10b32cu;
    // NOP
label_10b330:
    // 0x10b330: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B330u;
    {
        const bool branch_taken_0x10b330 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B330u;
        // 0x10b334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b330) {
            ctx->pc = 0x10B348u;
            goto label_10b348;
        }
    }
    ctx->pc = 0x10B338u;
    // 0x10b338: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10b338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10b33c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x10b33cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b340: 0xc045706  jal         func_115C18
    ctx->pc = 0x10B340u;
    SET_GPR_U32(ctx, 31, 0x10B348u);
    ctx->pc = 0x10B344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B340u;
    // 0x10b344: 0x26470184  addiu       $a3, $s2, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115C18u, 0x10B340u, 0x10B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B348u;
label_10b348:
    // 0x10b348: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x10b348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10b34c:
    // 0x10b34c: 0x5616ffc6  bnel        $s0, $s6, . + 4 + (-0x3A << 2)
    ctx->pc = 0x10B34Cu;
    {
        const bool branch_taken_0x10b34c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        if (branch_taken_0x10b34c) {
            ctx->pc = 0x10B350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B34Cu;
            // 0x10b350: 0xc601001c  lwc1        $f1, 0x1C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B268u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10b268;
        }
    }
    ctx->pc = 0x10B354u;
    // 0x10b354: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x10b354u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_10b358:
    // 0x10b358: 0x563effbf  bnel        $s1, $fp, . + 4 + (-0x41 << 2)
    ctx->pc = 0x10B358u;
    {
        const bool branch_taken_0x10b358 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 30));
        if (branch_taken_0x10b358) {
            ctx->pc = 0x10B35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B358u;
            // 0x10b35c: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B258u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10b258;
        }
    }
    ctx->pc = 0x10B360u;
label_10b360:
    // 0x10b360: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x10b360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_10b364:
    // 0x10b364: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x10b364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10b368: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x10b368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10b36c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x10b36cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10b370: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x10b370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10b374: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x10b374u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10b378: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x10b378u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10b37c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x10b37cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10b380: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x10b380u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10b384: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10b384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b388: 0x3e00008  jr          $ra
    ctx->pc = 0x10B388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B388u;
        // 0x10b38c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B390u;
}
