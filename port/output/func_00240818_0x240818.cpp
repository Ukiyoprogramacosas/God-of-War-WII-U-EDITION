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

// Function: func_00240818
// Address: 0x240818 - 0x240948
void func_00240818_0x240818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240818_0x240818");
#endif

    switch (ctx->pc) {
        case 0x24084cu: goto label_24084c;
        case 0x240898u: goto label_240898;
        case 0x2408acu: goto label_2408ac;
        case 0x2408e8u: goto label_2408e8;
        case 0x240914u: goto label_240914;
        case 0x24092cu: goto label_24092c;
        default: break;
    }

    ctx->pc = 0x240818u;

    // 0x240818: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x240818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x24081c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24081cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240820: 0x3e00008  jr          $ra
    ctx->pc = 0x240820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240820u;
        // 0x240824: 0xa4a30006  sh          $v1, 0x6($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240828u;
    // 0x240828: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x240828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24082c: 0x0  nop
    ctx->pc = 0x24082cu;
    // NOP
    // 0x240830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x240830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x240834: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x240834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x240838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x240838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24083c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24083cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x240840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240844: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240844u;
    SET_GPR_U32(ctx, 31, 0x24084Cu);
    ctx->pc = 0x240848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240844u;
    // 0x240848: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240844u, 0x24084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24084Cu;
label_24084c:
    // 0x24084c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x24084cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x240850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x240850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240854: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x240854u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x240858: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x240858u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x24085c: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x24085cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x240860: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x240860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x240864: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x240864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x240868: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x240868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x24086c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x24086cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x240870: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x240870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x240874: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x240874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x240878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24087c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x24087cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x240880: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x240880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240884: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x240884u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x240888: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x240888u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x24088c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x24088cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x240890: 0xc08e222  jal         func_238888
    ctx->pc = 0x240890u;
    SET_GPR_U32(ctx, 31, 0x240898u);
    ctx->pc = 0x240894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240890u;
    // 0x240894: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240890u, 0x240898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240898u;
label_240898:
    // 0x240898: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24089c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24089cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2408a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408a4: 0xc08e222  jal         func_238888
    ctx->pc = 0x2408A4u;
    SET_GPR_U32(ctx, 31, 0x2408ACu);
    ctx->pc = 0x2408A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2408A4u;
    // 0x2408a8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x2408A4u, 0x2408ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408ACu;
label_2408ac:
    // 0x2408ac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2408acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2408b0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2408b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2408b4: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2408b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2408b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2408b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2408bc: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x2408bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x2408c0: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x2408c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x2408c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2408c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2408c8: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x2408c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x2408cc: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x2408ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x2408d0: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x2408d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x2408d4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2408d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x2408d8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2408d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2408dc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x2408dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x2408e0: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x2408E0u;
    SET_GPR_U32(ctx, 31, 0x2408E8u);
    ctx->pc = 0x2408E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2408E0u;
    // 0x2408e4: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x2408E0u, 0x2408E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408E8u;
label_2408e8:
    // 0x2408e8: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x2408e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2408ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2408ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2408f0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2408f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2408f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2408f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2408f8: 0x24422388  addiu       $v0, $v0, 0x2388
    ctx->pc = 0x2408f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9096));
    // 0x2408fc: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x2408fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x240900: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x240900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x240904: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x240904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x240908: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x240908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x24090c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x24090Cu;
    SET_GPR_U32(ctx, 31, 0x240914u);
    ctx->pc = 0x240910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24090Cu;
    // 0x240910: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x24090Cu, 0x240914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240914u;
label_240914:
    // 0x240914: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x240914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240918: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x240918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x24091c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24091cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240920: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x240920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x240924: 0xc04f644  jal         func_13D910
    ctx->pc = 0x240924u;
    SET_GPR_U32(ctx, 31, 0x24092Cu);
    ctx->pc = 0x240928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240924u;
    // 0x240928: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x240924u, 0x24092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24092Cu;
label_24092c:
    // 0x24092c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x24092cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x240930: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x240930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x240934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240938: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x240938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24093c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24093cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240940: 0x3e00008  jr          $ra
    ctx->pc = 0x240940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240940u;
        // 0x240944: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240948u;
}
