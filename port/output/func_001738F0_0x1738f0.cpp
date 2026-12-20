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

// Function: func_001738F0
// Address: 0x1738f0 - 0x173a20
void func_001738F0_0x1738f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001738F0_0x1738f0");
#endif

    switch (ctx->pc) {
        case 0x173948u: goto label_173948;
        case 0x17395cu: goto label_17395c;
        case 0x173998u: goto label_173998;
        case 0x1739c8u: goto label_1739c8;
        case 0x1739d0u: goto label_1739d0;
        case 0x1739d8u: goto label_1739d8;
        case 0x1739e0u: goto label_1739e0;
        case 0x1739f8u: goto label_1739f8;
        default: break;
    }

    ctx->pc = 0x1738f0u;

    // 0x1738f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1738f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1738f4: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x1738f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x1738f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1738f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1738fc: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x1738fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x173900: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x173900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x173904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17390c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17390cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173910: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x173910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x173914: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x173914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x173918: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x173918u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17391c: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x17391cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x173920: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x173920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x173924: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x173924u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x173928: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x173928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x17392c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17392cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x173930: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x173930u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x173934: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x173934u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x173938: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x173938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x17393c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x17393cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x173940: 0xc08e222  jal         func_238888
    ctx->pc = 0x173940u;
    SET_GPR_U32(ctx, 31, 0x173948u);
    ctx->pc = 0x173944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173940u;
    // 0x173944: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x173940u, 0x173948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173948u;
label_173948:
    // 0x173948: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x173948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x17394c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17394cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173954: 0xc08e222  jal         func_238888
    ctx->pc = 0x173954u;
    SET_GPR_U32(ctx, 31, 0x17395Cu);
    ctx->pc = 0x173958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173954u;
    // 0x173958: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x173954u, 0x17395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17395Cu;
label_17395c:
    // 0x17395c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x17395cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x173960: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x173960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x173964: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x173964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x173968: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x173968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x17396c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x17396cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x173970: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x173970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x173974: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x173974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x173978: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x173978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x17397c: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x17397cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x173980: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x173980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x173984: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x173984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x173988: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x173988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x17398c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x17398cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x173990: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x173990u;
    SET_GPR_U32(ctx, 31, 0x173998u);
    ctx->pc = 0x173994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173990u;
    // 0x173994: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x173990u, 0x173998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173998u;
label_173998:
    // 0x173998: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x173998u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17399c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17399cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1739a0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1739a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1739a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1739a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1739a8: 0xa6040002  sh          $a0, 0x2($s0)
    ctx->pc = 0x1739a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1739ac: 0x2442e470  addiu       $v0, $v0, -0x1B90
    ctx->pc = 0x1739acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960240));
    // 0x1739b0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x1739b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x1739b4: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x1739b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x1739b8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x1739b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x1739bc: 0xae050030  sw          $a1, 0x30($s0)
    ctx->pc = 0x1739bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 5));
    // 0x1739c0: 0xc08f3c2  jal         func_23CF08
    ctx->pc = 0x1739C0u;
    SET_GPR_U32(ctx, 31, 0x1739C8u);
    ctx->pc = 0x1739C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739C0u;
    // 0x1739c4: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF08u, 0x1739C0u, 0x1739C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739C8u;
label_1739c8:
    // 0x1739c8: 0xc08f3ca  jal         func_23CF28
    ctx->pc = 0x1739C8u;
    SET_GPR_U32(ctx, 31, 0x1739D0u);
    ctx->pc = 0x1739CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739C8u;
    // 0x1739cc: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF28u, 0x1739C8u, 0x1739D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739D0u;
label_1739d0:
    // 0x1739d0: 0xc08f3ce  jal         func_23CF38
    ctx->pc = 0x1739D0u;
    SET_GPR_U32(ctx, 31, 0x1739D8u);
    ctx->pc = 0x1739D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739D0u;
    // 0x1739d4: 0x2604005c  addiu       $a0, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF38u, 0x1739D0u, 0x1739D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739D8u;
label_1739d8:
    // 0x1739d8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x1739D8u;
    SET_GPR_U32(ctx, 31, 0x1739E0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1739D8u, 0x1739E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739E0u;
label_1739e0:
    // 0x1739e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1739e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739e4: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x1739e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1739e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1739e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1739ec: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1739ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1739f0: 0xc04f644  jal         func_13D910
    ctx->pc = 0x1739F0u;
    SET_GPR_U32(ctx, 31, 0x1739F8u);
    ctx->pc = 0x1739F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1739F0u;
    // 0x1739f4: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x1739F0u, 0x1739F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1739F8u;
label_1739f8:
    // 0x1739f8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1739f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1739fc: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x1739fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x173a00: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x173a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x173a04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x173a04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173a08: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x173a08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x173a0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x173a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173a10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x173a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173a18: 0x3e00008  jr          $ra
    ctx->pc = 0x173A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173A18u;
        // 0x173a1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173A20u;
}
