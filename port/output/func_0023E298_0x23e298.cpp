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

// Function: func_0023E298
// Address: 0x23e298 - 0x23e410
void func_0023E298_0x23e298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E298_0x23e298");
#endif

    switch (ctx->pc) {
        case 0x23e2bcu: goto label_23e2bc;
        case 0x23e2c8u: goto label_23e2c8;
        case 0x23e304u: goto label_23e304;
        case 0x23e350u: goto label_23e350;
        case 0x23e364u: goto label_23e364;
        case 0x23e3a0u: goto label_23e3a0;
        case 0x23e3d8u: goto label_23e3d8;
        case 0x23e3f0u: goto label_23e3f0;
        default: break;
    }

    ctx->pc = 0x23e298u;

    // 0x23e298: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e29c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23e2a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e2a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23e2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e2a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23e2a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e2b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e2b4: 0xc05323e  jal         func_14C8F8
    ctx->pc = 0x23E2B4u;
    SET_GPR_U32(ctx, 31, 0x23E2BCu);
    ctx->pc = 0x23E2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E2B4u;
    // 0x23e2b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C8F8u, 0x23E2B4u, 0x23E2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E2BCu;
label_23e2bc:
    // 0x23e2bc: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x23e2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x23e2c0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23E2C0u;
    SET_GPR_U32(ctx, 31, 0x23E2C8u);
    ctx->pc = 0x23E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E2C0u;
    // 0x23e2c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23E2C0u, 0x23E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E2C8u;
label_23e2c8:
    // 0x23e2c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x23E2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E2D4u;
        // 0x23e2d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E2DCu;
    // 0x23e2dc: 0x0  nop
    ctx->pc = 0x23e2dcu;
    // NOP
    // 0x23e2e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23e2e4: 0x0  nop
    ctx->pc = 0x23e2e4u;
    // NOP
    // 0x23e2e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e2ec: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x23e2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x23e2f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e2f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23e2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e2fc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23E2FCu;
    SET_GPR_U32(ctx, 31, 0x23E304u);
    ctx->pc = 0x23E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E2FCu;
    // 0x23e300: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23E2FCu, 0x23E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E304u;
label_23e304:
    // 0x23e304: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23e304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23e308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23e308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e30c: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23e30cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23e310: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23e310u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23e314: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x23e314u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x23e318: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23e318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23e31c: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23e31cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23e320: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23e320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23e324: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x23e324u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x23e328: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23e328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23e32c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23e32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23e330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e334: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23e334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23e338: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23e338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e33c: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23e33cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e340: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23e340u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23e344: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23e344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23e348: 0xc08e222  jal         func_238888
    ctx->pc = 0x23E348u;
    SET_GPR_U32(ctx, 31, 0x23E350u);
    ctx->pc = 0x23E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E348u;
    // 0x23e34c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23E348u, 0x23E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E350u;
label_23e350:
    // 0x23e350: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23e350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23e354: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23e354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e35c: 0xc08e222  jal         func_238888
    ctx->pc = 0x23E35Cu;
    SET_GPR_U32(ctx, 31, 0x23E364u);
    ctx->pc = 0x23E360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E35Cu;
    // 0x23e360: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23E35Cu, 0x23E364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E364u;
label_23e364:
    // 0x23e364: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23e364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23e368: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23e368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23e36c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x23e36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x23e370: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23e370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x23e374: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x23e374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x23e378: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x23e378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x23e37c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23e37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23e380: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x23e380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x23e384: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x23e384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x23e388: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x23e388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x23e38c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x23e38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x23e390: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x23e390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x23e394: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23e394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23e398: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x23E398u;
    SET_GPR_U32(ctx, 31, 0x23E3A0u);
    ctx->pc = 0x23E39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E398u;
    // 0x23e39c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x23E398u, 0x23E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3A0u;
label_23e3a0:
    // 0x23e3a0: 0x96260000  lhu         $a2, 0x0($s1)
    ctx->pc = 0x23e3a0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23e3a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23e3a8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x23e3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x23e3ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23e3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e3b0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x23e3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23e3b4: 0x2442d0f8  addiu       $v0, $v0, -0x2F08
    ctx->pc = 0x23e3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955256));
    // 0x23e3b8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x23e3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x23e3bc: 0xa6060002  sh          $a2, 0x2($s0)
    ctx->pc = 0x23e3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x23e3c0: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x23e3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x23e3c4: 0xae05004c  sw          $a1, 0x4C($s0)
    ctx->pc = 0x23e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 5));
    // 0x23e3c8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23e3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23e3cc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x23e3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x23e3d0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23E3D0u;
    SET_GPR_U32(ctx, 31, 0x23E3D8u);
    ctx->pc = 0x23E3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E3D0u;
    // 0x23e3d4: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23E3D0u, 0x23E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3D8u;
label_23e3d8:
    // 0x23e3d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23e3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3dc: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x23e3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x23e3e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23e3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x23e3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23e3e8: 0xc04f644  jal         func_13D910
    ctx->pc = 0x23E3E8u;
    SET_GPR_U32(ctx, 31, 0x23E3F0u);
    ctx->pc = 0x23E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E3E8u;
    // 0x23e3ec: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x23E3E8u, 0x23E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3F0u;
label_23e3f0:
    // 0x23e3f0: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x23e3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x23e3f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23e3f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e3fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e404: 0x3e00008  jr          $ra
    ctx->pc = 0x23E404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E404u;
        // 0x23e408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E40Cu;
    // 0x23e40c: 0x0  nop
    ctx->pc = 0x23e40cu;
    // NOP
    ctx->pc = 0x23e410u;
}
