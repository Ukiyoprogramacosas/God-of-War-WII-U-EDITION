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

// Function: func_001869C8
// Address: 0x1869c8 - 0x186ba8
void func_001869C8_0x1869c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001869C8_0x1869c8");
#endif

    switch (ctx->pc) {
        case 0x1869c8u: goto label_1869c8;
        case 0x1869ccu: goto label_1869cc;
        case 0x1869d0u: goto label_1869d0;
        case 0x1869d4u: goto label_1869d4;
        case 0x1869d8u: goto label_1869d8;
        case 0x1869dcu: goto label_1869dc;
        case 0x1869e0u: goto label_1869e0;
        case 0x1869e4u: goto label_1869e4;
        case 0x1869e8u: goto label_1869e8;
        case 0x1869ecu: goto label_1869ec;
        case 0x1869f0u: goto label_1869f0;
        case 0x1869f4u: goto label_1869f4;
        case 0x1869f8u: goto label_1869f8;
        case 0x1869fcu: goto label_1869fc;
        case 0x186a00u: goto label_186a00;
        case 0x186a04u: goto label_186a04;
        case 0x186a08u: goto label_186a08;
        case 0x186a0cu: goto label_186a0c;
        case 0x186a10u: goto label_186a10;
        case 0x186a14u: goto label_186a14;
        case 0x186a18u: goto label_186a18;
        case 0x186a1cu: goto label_186a1c;
        case 0x186a20u: goto label_186a20;
        case 0x186a24u: goto label_186a24;
        case 0x186a28u: goto label_186a28;
        case 0x186a2cu: goto label_186a2c;
        case 0x186a30u: goto label_186a30;
        case 0x186a34u: goto label_186a34;
        case 0x186a38u: goto label_186a38;
        case 0x186a3cu: goto label_186a3c;
        case 0x186a40u: goto label_186a40;
        case 0x186a44u: goto label_186a44;
        case 0x186a48u: goto label_186a48;
        case 0x186a4cu: goto label_186a4c;
        case 0x186a50u: goto label_186a50;
        case 0x186a54u: goto label_186a54;
        case 0x186a58u: goto label_186a58;
        case 0x186a5cu: goto label_186a5c;
        case 0x186a60u: goto label_186a60;
        case 0x186a64u: goto label_186a64;
        case 0x186a68u: goto label_186a68;
        case 0x186a6cu: goto label_186a6c;
        case 0x186a70u: goto label_186a70;
        case 0x186a74u: goto label_186a74;
        case 0x186a78u: goto label_186a78;
        case 0x186a7cu: goto label_186a7c;
        case 0x186a80u: goto label_186a80;
        case 0x186a84u: goto label_186a84;
        case 0x186a88u: goto label_186a88;
        case 0x186a8cu: goto label_186a8c;
        case 0x186a90u: goto label_186a90;
        case 0x186a94u: goto label_186a94;
        case 0x186a98u: goto label_186a98;
        case 0x186a9cu: goto label_186a9c;
        case 0x186aa0u: goto label_186aa0;
        case 0x186aa4u: goto label_186aa4;
        case 0x186aa8u: goto label_186aa8;
        case 0x186aacu: goto label_186aac;
        case 0x186ab0u: goto label_186ab0;
        case 0x186ab4u: goto label_186ab4;
        case 0x186ab8u: goto label_186ab8;
        case 0x186abcu: goto label_186abc;
        case 0x186ac0u: goto label_186ac0;
        case 0x186ac4u: goto label_186ac4;
        case 0x186ac8u: goto label_186ac8;
        case 0x186accu: goto label_186acc;
        case 0x186ad0u: goto label_186ad0;
        case 0x186ad4u: goto label_186ad4;
        case 0x186ad8u: goto label_186ad8;
        case 0x186adcu: goto label_186adc;
        case 0x186ae0u: goto label_186ae0;
        case 0x186ae4u: goto label_186ae4;
        case 0x186ae8u: goto label_186ae8;
        case 0x186aecu: goto label_186aec;
        case 0x186af0u: goto label_186af0;
        case 0x186af4u: goto label_186af4;
        case 0x186af8u: goto label_186af8;
        case 0x186afcu: goto label_186afc;
        case 0x186b00u: goto label_186b00;
        case 0x186b04u: goto label_186b04;
        case 0x186b08u: goto label_186b08;
        case 0x186b0cu: goto label_186b0c;
        case 0x186b10u: goto label_186b10;
        case 0x186b14u: goto label_186b14;
        case 0x186b18u: goto label_186b18;
        case 0x186b1cu: goto label_186b1c;
        case 0x186b20u: goto label_186b20;
        case 0x186b24u: goto label_186b24;
        case 0x186b28u: goto label_186b28;
        case 0x186b2cu: goto label_186b2c;
        case 0x186b30u: goto label_186b30;
        case 0x186b34u: goto label_186b34;
        case 0x186b38u: goto label_186b38;
        case 0x186b3cu: goto label_186b3c;
        case 0x186b40u: goto label_186b40;
        case 0x186b44u: goto label_186b44;
        case 0x186b48u: goto label_186b48;
        case 0x186b4cu: goto label_186b4c;
        case 0x186b50u: goto label_186b50;
        case 0x186b54u: goto label_186b54;
        case 0x186b58u: goto label_186b58;
        case 0x186b5cu: goto label_186b5c;
        case 0x186b60u: goto label_186b60;
        case 0x186b64u: goto label_186b64;
        case 0x186b68u: goto label_186b68;
        case 0x186b6cu: goto label_186b6c;
        case 0x186b70u: goto label_186b70;
        case 0x186b74u: goto label_186b74;
        case 0x186b78u: goto label_186b78;
        case 0x186b7cu: goto label_186b7c;
        case 0x186b80u: goto label_186b80;
        case 0x186b84u: goto label_186b84;
        case 0x186b88u: goto label_186b88;
        case 0x186b8cu: goto label_186b8c;
        case 0x186b90u: goto label_186b90;
        case 0x186b94u: goto label_186b94;
        case 0x186b98u: goto label_186b98;
        case 0x186b9cu: goto label_186b9c;
        case 0x186ba0u: goto label_186ba0;
        case 0x186ba4u: goto label_186ba4;
        default: break;
    }

    ctx->pc = 0x1869c8u;

label_1869c8:
    // 0x1869c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1869c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1869cc:
    // 0x1869cc: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x1869ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_1869d0:
    // 0x1869d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1869d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1869d4:
    // 0x1869d4: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x1869d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_1869d8:
    // 0x1869d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1869d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1869dc:
    // 0x1869dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1869dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1869e0:
    // 0x1869e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1869e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1869e4:
    // 0x1869e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1869e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1869e8:
    // 0x1869e8: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x1869e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
label_1869ec:
    // 0x1869ec: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1869ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1869f0:
    // 0x1869f0: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1869f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1869f4:
    // 0x1869f4: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x1869f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_1869f8:
    // 0x1869f8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1869f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1869fc:
    // 0x1869fc: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x1869fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
label_186a00:
    // 0x186a00: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x186a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_186a04:
    // 0x186a04: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x186a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_186a08:
    // 0x186a08: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x186a08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
label_186a0c:
    // 0x186a0c: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x186a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
label_186a10:
    // 0x186a10: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x186a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_186a14:
    // 0x186a14: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x186a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_186a18:
    // 0x186a18: 0xc08e222  jal         func_238888
label_186a1c:
    if (ctx->pc == 0x186A1Cu) {
        ctx->pc = 0x186A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A18u;
        // 0x186a1c: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186A20u;
        goto label_186a20;
    }
    ctx->pc = 0x186A18u;
    SET_GPR_U32(ctx, 31, 0x186A20u);
    ctx->pc = 0x186A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A18u;
    // 0x186a1c: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x186A18u, 0x186A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A20u;
label_186a20:
    // 0x186a20: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x186a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_186a24:
    // 0x186a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x186a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_186a28:
    // 0x186a28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x186a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_186a2c:
    // 0x186a2c: 0xc08e222  jal         func_238888
label_186a30:
    if (ctx->pc == 0x186A30u) {
        ctx->pc = 0x186A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A2Cu;
        // 0x186a30: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186A34u;
        goto label_186a34;
    }
    ctx->pc = 0x186A2Cu;
    SET_GPR_U32(ctx, 31, 0x186A34u);
    ctx->pc = 0x186A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A2Cu;
    // 0x186a30: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x186A2Cu, 0x186A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A34u;
label_186a34:
    // 0x186a34: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x186a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_186a38:
    // 0x186a38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x186a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_186a3c:
    // 0x186a3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x186a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_186a40:
    // 0x186a40: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x186a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_186a44:
    // 0x186a44: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x186a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_186a48:
    // 0x186a48: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x186a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_186a4c:
    // 0x186a4c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186a50:
    // 0x186a50: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x186a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_186a54:
    // 0x186a54: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x186a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_186a58:
    // 0x186a58: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x186a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_186a5c:
    // 0x186a5c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x186a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_186a60:
    // 0x186a60: 0xc08e43a  jal         func_2390E8
label_186a64:
    if (ctx->pc == 0x186A64u) {
        ctx->pc = 0x186A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A60u;
        // 0x186a64: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186A68u;
        goto label_186a68;
    }
    ctx->pc = 0x186A60u;
    SET_GPR_U32(ctx, 31, 0x186A68u);
    ctx->pc = 0x186A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A60u;
    // 0x186a64: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x186A60u, 0x186A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A68u;
label_186a68:
    // 0x186a68: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x186a68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_186a6c:
    // 0x186a6c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_186a70:
    // 0x186a70: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x186a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_186a74:
    // 0x186a74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x186a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_186a78:
    // 0x186a78: 0x2442fef0  addiu       $v0, $v0, -0x110
    ctx->pc = 0x186a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967024));
label_186a7c:
    // 0x186a7c: 0xa6040002  sh          $a0, 0x2($s0)
    ctx->pc = 0x186a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 4));
label_186a80:
    // 0x186a80: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x186a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_186a84:
    // 0x186a84: 0x2604007c  addiu       $a0, $s0, 0x7C
    ctx->pc = 0x186a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
label_186a88:
    // 0x186a88: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x186a88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_186a8c:
    // 0x186a8c: 0xae05002c  sw          $a1, 0x2C($s0)
    ctx->pc = 0x186a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 5));
label_186a90:
    // 0x186a90: 0xc08e7e4  jal         func_239F90
label_186a94:
    if (ctx->pc == 0x186A94u) {
        ctx->pc = 0x186A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186A90u;
        // 0x186a94: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186A98u;
        goto label_186a98;
    }
    ctx->pc = 0x186A90u;
    SET_GPR_U32(ctx, 31, 0x186A98u);
    ctx->pc = 0x186A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186A90u;
    // 0x186a94: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239F90u, 0x186A90u, 0x186A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186A98u;
label_186a98:
    // 0x186a98: 0x26020188  addiu       $v0, $s0, 0x188
    ctx->pc = 0x186a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 392));
label_186a9c:
    // 0x186a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x186a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_186aa0:
    // 0x186aa0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x186aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_186aa4:
    // 0x186aa4: 0xc04c6b2  jal         func_131AC8
label_186aa8:
    if (ctx->pc == 0x186AA8u) {
        ctx->pc = 0x186AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186AA4u;
        // 0x186aa8: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186AACu;
        goto label_186aac;
    }
    ctx->pc = 0x186AA4u;
    SET_GPR_U32(ctx, 31, 0x186AACu);
    ctx->pc = 0x186AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186AA4u;
    // 0x186aa8: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131AC8u, 0x186AA4u, 0x186AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186AACu;
label_186aac:
    // 0x186aac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x186aacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186ab0:
    // 0x186ab0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x186ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_186ab4:
    // 0x186ab4: 0x0  nop
    ctx->pc = 0x186ab4u;
    // NOP
label_186ab8:
    // 0x186ab8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x186ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_186abc:
    // 0x186abc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x186abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_186ac0:
    // 0x186ac0: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x186ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
label_186ac4:
    // 0x186ac4: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x186ac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_186ac8:
    // 0x186ac8: 0x0  nop
    ctx->pc = 0x186ac8u;
    // NOP
label_186acc:
    // 0x186acc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_186ad0:
    if (ctx->pc == 0x186AD0u) {
        ctx->pc = 0x186AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186ACCu;
        // 0x186ad0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186AD4u;
        goto label_186ad4;
    }
    ctx->pc = 0x186ACCu;
    {
        const bool branch_taken_0x186acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186ACCu;
        // 0x186ad0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186acc) {
            ctx->pc = 0x186AB8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_186ab8;
        }
    }
    ctx->pc = 0x186AD4u;
label_186ad4:
    // 0x186ad4: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x186ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_186ad8:
    // 0x186ad8: 0x8e260054  lw          $a2, 0x54($s1)
    ctx->pc = 0x186ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_186adc:
    // 0x186adc: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x186adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_186ae0:
    // 0x186ae0: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x186ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_186ae4:
    // 0x186ae4: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x186ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_186ae8:
    // 0x186ae8: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x186ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_186aec:
    // 0x186aec: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x186aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_186af0:
    // 0x186af0: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x186af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_186af4:
    // 0x186af4: 0xae050074  sw          $a1, 0x74($s0)
    ctx->pc = 0x186af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 5));
label_186af8:
    // 0x186af8: 0xae030070  sw          $v1, 0x70($s0)
    ctx->pc = 0x186af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 3));
label_186afc:
    // 0x186afc: 0xae04004c  sw          $a0, 0x4C($s0)
    ctx->pc = 0x186afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 4));
label_186b00:
    // 0x186b00: 0xae060048  sw          $a2, 0x48($s0)
    ctx->pc = 0x186b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 6));
label_186b04:
    // 0x186b04: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x186b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_186b08:
    // 0x186b08: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x186b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_186b0c:
    // 0x186b0c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x186b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_186b10:
    // 0x186b10: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_186b14:
    if (ctx->pc == 0x186B14u) {
        ctx->pc = 0x186B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B10u;
        // 0x186b14: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186B18u;
        goto label_186b18;
    }
    ctx->pc = 0x186B10u;
    {
        const bool branch_taken_0x186b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186b10) {
            ctx->pc = 0x186B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186B10u;
            // 0x186b14: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186B40u;
            goto label_186b40;
        }
    }
    ctx->pc = 0x186B18u;
label_186b18:
    // 0x186b18: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x186b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_186b1c:
    // 0x186b1c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x186b1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_186b20:
    // 0x186b20: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x186b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_186b24:
    // 0x186b24: 0x40f809  jalr        $v0
label_186b28:
    if (ctx->pc == 0x186B28u) {
        ctx->pc = 0x186B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B24u;
        // 0x186b28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186B2Cu;
        goto label_186b2c;
    }
    ctx->pc = 0x186B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x186B2Cu);
        ctx->pc = 0x186B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B24u;
        // 0x186b28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186B24u, 0x186B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x186B2Cu;
label_186b2c:
    // 0x186b2c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
label_186b30:
    if (ctx->pc == 0x186B30u) {
        ctx->pc = 0x186B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B2Cu;
        // 0x186b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186B34u;
        goto label_186b34;
    }
    ctx->pc = 0x186B2Cu;
    {
        const bool branch_taken_0x186b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x186b2c) {
            ctx->pc = 0x186B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186B2Cu;
            // 0x186b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186B38u;
            goto label_186b38;
        }
    }
    ctx->pc = 0x186B34u;
label_186b34:
    // 0x186b34: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x186b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
label_186b38:
    // 0x186b38: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x186b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
label_186b3c:
    // 0x186b3c: 0x0  nop
    ctx->pc = 0x186b3cu;
    // NOP
label_186b40:
    // 0x186b40: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x186b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_186b44:
    // 0x186b44: 0x8c42e8b4  lw          $v0, -0x174C($v0)
    ctx->pc = 0x186b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_186b48:
    // 0x186b48: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x186b48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186b4c:
    // 0x186b4c: 0xac4000dc  sw          $zero, 0xDC($v0)
    ctx->pc = 0x186b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 0));
label_186b50:
    // 0x186b50: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x186b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_186b54:
    // 0x186b54: 0x0  nop
    ctx->pc = 0x186b54u;
    // NOP
label_186b58:
    // 0x186b58: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x186b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_186b5c:
    // 0x186b5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x186b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_186b60:
    // 0x186b60: 0xac400084  sw          $zero, 0x84($v0)
    ctx->pc = 0x186b60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 0));
label_186b64:
    // 0x186b64: 0x28620040  slti        $v0, $v1, 0x40
    ctx->pc = 0x186b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
label_186b68:
    // 0x186b68: 0x0  nop
    ctx->pc = 0x186b68u;
    // NOP
label_186b6c:
    // 0x186b6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_186b70:
    if (ctx->pc == 0x186B70u) {
        ctx->pc = 0x186B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B6Cu;
        // 0x186b70: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186B74u;
        goto label_186b74;
    }
    ctx->pc = 0x186B6Cu;
    {
        const bool branch_taken_0x186b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B6Cu;
        // 0x186b70: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186b6c) {
            ctx->pc = 0x186B58u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_186b58;
        }
    }
    ctx->pc = 0x186B74u;
label_186b74:
    // 0x186b74: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x186b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_186b78:
    // 0x186b78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x186b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_186b7c:
    // 0x186b7c: 0x8c63c820  lw          $v1, -0x37E0($v1)
    ctx->pc = 0x186b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952992)));
label_186b80:
    // 0x186b80: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x186b80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_186b84:
    // 0x186b84: 0xae030184  sw          $v1, 0x184($s0)
    ctx->pc = 0x186b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 3));
label_186b88:
    // 0x186b88: 0xae00019c  sw          $zero, 0x19C($s0)
    ctx->pc = 0x186b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 0));
label_186b8c:
    // 0x186b8c: 0xae0001a0  sw          $zero, 0x1A0($s0)
    ctx->pc = 0x186b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 416), GPR_U32(ctx, 0));
label_186b90:
    // 0x186b90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x186b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_186b94:
    // 0x186b94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x186b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_186b98:
    // 0x186b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_186b9c:
    // 0x186b9c: 0x3e00008  jr          $ra
label_186ba0:
    if (ctx->pc == 0x186BA0u) {
        ctx->pc = 0x186BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B9Cu;
        // 0x186ba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186BA4u;
        goto label_186ba4;
    }
    ctx->pc = 0x186B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B9Cu;
        // 0x186ba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186BA4u;
label_186ba4:
    // 0x186ba4: 0x0  nop
    ctx->pc = 0x186ba4u;
    // NOP
    ctx->pc = 0x186ba8u;
}
