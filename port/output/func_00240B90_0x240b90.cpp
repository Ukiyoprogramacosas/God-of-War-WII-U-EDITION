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

// Function: func_00240B90
// Address: 0x240b90 - 0x240cd8
void func_00240B90_0x240b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240B90_0x240b90");
#endif

    switch (ctx->pc) {
        case 0x240ba0u: goto label_240ba0;
        case 0x240bdcu: goto label_240bdc;
        case 0x240c28u: goto label_240c28;
        case 0x240c3cu: goto label_240c3c;
        case 0x240c78u: goto label_240c78;
        case 0x240ca4u: goto label_240ca4;
        case 0x240cbcu: goto label_240cbc;
        default: break;
    }

    ctx->pc = 0x240b90u;

    // 0x240b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240b98: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x240B98u;
    SET_GPR_U32(ctx, 31, 0x240BA0u);
    ctx->pc = 0x240B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B98u;
    // 0x240b9c: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x240B98u, 0x240BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BA0u;
label_240ba0:
    // 0x240ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x240BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240BA4u;
        // 0x240ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240BACu;
    // 0x240bac: 0x0  nop
    ctx->pc = 0x240bacu;
    // NOP
    // 0x240bb0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x240bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x240bb4: 0x0  nop
    ctx->pc = 0x240bb4u;
    // NOP
    // 0x240bb8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x240bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x240bbc: 0x0  nop
    ctx->pc = 0x240bbcu;
    // NOP
    // 0x240bc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x240bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x240bc4: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x240bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x240bc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x240bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x240bcc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x240bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x240bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240bd4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240BD4u;
    SET_GPR_U32(ctx, 31, 0x240BDCu);
    ctx->pc = 0x240BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240BD4u;
    // 0x240bd8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240BD4u, 0x240BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BDCu;
label_240bdc:
    // 0x240bdc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x240bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x240be0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x240be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240be4: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x240be4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x240be8: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x240be8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x240bec: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x240becu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x240bf0: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x240bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x240bf4: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x240bf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x240bf8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x240bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x240bfc: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x240bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x240c00: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x240c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x240c04: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x240c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x240c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c0c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x240c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x240c10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x240c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c14: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x240c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x240c18: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x240c18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x240c1c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x240c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x240c20: 0xc08e222  jal         func_238888
    ctx->pc = 0x240C20u;
    SET_GPR_U32(ctx, 31, 0x240C28u);
    ctx->pc = 0x240C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C20u;
    // 0x240c24: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240C20u, 0x240C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C28u;
label_240c28:
    // 0x240c28: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x240c2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x240c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c34: 0xc08e222  jal         func_238888
    ctx->pc = 0x240C34u;
    SET_GPR_U32(ctx, 31, 0x240C3Cu);
    ctx->pc = 0x240C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C34u;
    // 0x240c38: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x240C34u, 0x240C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C3Cu;
label_240c3c:
    // 0x240c3c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x240c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x240c40: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x240c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x240c44: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x240c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x240c48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x240c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x240c4c: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x240c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x240c50: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x240c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x240c54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x240c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x240c58: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x240c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x240c5c: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x240c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x240c60: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x240c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x240c64: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x240c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x240c68: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x240c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x240c6c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x240c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x240c70: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x240C70u;
    SET_GPR_U32(ctx, 31, 0x240C78u);
    ctx->pc = 0x240C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C70u;
    // 0x240c74: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x240C70u, 0x240C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C78u;
label_240c78:
    // 0x240c78: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x240c78u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x240c7c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x240c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x240c80: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x240c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x240c84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240c88: 0x2442bd88  addiu       $v0, $v0, -0x4278
    ctx->pc = 0x240c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950280));
    // 0x240c8c: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x240c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x240c90: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x240c90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x240c94: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x240c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x240c98: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x240c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x240c9c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x240C9Cu;
    SET_GPR_U32(ctx, 31, 0x240CA4u);
    ctx->pc = 0x240CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C9Cu;
    // 0x240ca0: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x240C9Cu, 0x240CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240CA4u;
label_240ca4:
    // 0x240ca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x240ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ca8: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x240ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x240cac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x240cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240cb0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x240cb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x240cb4: 0xc04f644  jal         func_13D910
    ctx->pc = 0x240CB4u;
    SET_GPR_U32(ctx, 31, 0x240CBCu);
    ctx->pc = 0x240CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240CB4u;
    // 0x240cb8: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x240CB4u, 0x240CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240CBCu;
label_240cbc:
    // 0x240cbc: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x240cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x240cc0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x240cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240cc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x240cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240cc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x240cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x240CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CD0u;
        // 0x240cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240CD8u;
}
