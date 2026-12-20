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

// Function: func_00133C58
// Address: 0x133c58 - 0x133e30
void func_00133C58_0x133c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133C58_0x133c58");
#endif

    switch (ctx->pc) {
        case 0x133c58u: goto label_133c58;
        case 0x133c5cu: goto label_133c5c;
        case 0x133c60u: goto label_133c60;
        case 0x133c64u: goto label_133c64;
        case 0x133c68u: goto label_133c68;
        case 0x133c6cu: goto label_133c6c;
        case 0x133c70u: goto label_133c70;
        case 0x133c74u: goto label_133c74;
        case 0x133c78u: goto label_133c78;
        case 0x133c7cu: goto label_133c7c;
        case 0x133c80u: goto label_133c80;
        case 0x133c84u: goto label_133c84;
        case 0x133c88u: goto label_133c88;
        case 0x133c8cu: goto label_133c8c;
        case 0x133c90u: goto label_133c90;
        case 0x133c94u: goto label_133c94;
        case 0x133c98u: goto label_133c98;
        case 0x133c9cu: goto label_133c9c;
        case 0x133ca0u: goto label_133ca0;
        case 0x133ca4u: goto label_133ca4;
        case 0x133ca8u: goto label_133ca8;
        case 0x133cacu: goto label_133cac;
        case 0x133cb0u: goto label_133cb0;
        case 0x133cb4u: goto label_133cb4;
        case 0x133cb8u: goto label_133cb8;
        case 0x133cbcu: goto label_133cbc;
        case 0x133cc0u: goto label_133cc0;
        case 0x133cc4u: goto label_133cc4;
        case 0x133cc8u: goto label_133cc8;
        case 0x133cccu: goto label_133ccc;
        case 0x133cd0u: goto label_133cd0;
        case 0x133cd4u: goto label_133cd4;
        case 0x133cd8u: goto label_133cd8;
        case 0x133cdcu: goto label_133cdc;
        case 0x133ce0u: goto label_133ce0;
        case 0x133ce4u: goto label_133ce4;
        case 0x133ce8u: goto label_133ce8;
        case 0x133cecu: goto label_133cec;
        case 0x133cf0u: goto label_133cf0;
        case 0x133cf4u: goto label_133cf4;
        case 0x133cf8u: goto label_133cf8;
        case 0x133cfcu: goto label_133cfc;
        case 0x133d00u: goto label_133d00;
        case 0x133d04u: goto label_133d04;
        case 0x133d08u: goto label_133d08;
        case 0x133d0cu: goto label_133d0c;
        case 0x133d10u: goto label_133d10;
        case 0x133d14u: goto label_133d14;
        case 0x133d18u: goto label_133d18;
        case 0x133d1cu: goto label_133d1c;
        case 0x133d20u: goto label_133d20;
        case 0x133d24u: goto label_133d24;
        case 0x133d28u: goto label_133d28;
        case 0x133d2cu: goto label_133d2c;
        case 0x133d30u: goto label_133d30;
        case 0x133d34u: goto label_133d34;
        case 0x133d38u: goto label_133d38;
        case 0x133d3cu: goto label_133d3c;
        case 0x133d40u: goto label_133d40;
        case 0x133d44u: goto label_133d44;
        case 0x133d48u: goto label_133d48;
        case 0x133d4cu: goto label_133d4c;
        case 0x133d50u: goto label_133d50;
        case 0x133d54u: goto label_133d54;
        case 0x133d58u: goto label_133d58;
        case 0x133d5cu: goto label_133d5c;
        case 0x133d60u: goto label_133d60;
        case 0x133d64u: goto label_133d64;
        case 0x133d68u: goto label_133d68;
        case 0x133d6cu: goto label_133d6c;
        case 0x133d70u: goto label_133d70;
        case 0x133d74u: goto label_133d74;
        case 0x133d78u: goto label_133d78;
        case 0x133d7cu: goto label_133d7c;
        case 0x133d80u: goto label_133d80;
        case 0x133d84u: goto label_133d84;
        case 0x133d88u: goto label_133d88;
        case 0x133d8cu: goto label_133d8c;
        case 0x133d90u: goto label_133d90;
        case 0x133d94u: goto label_133d94;
        case 0x133d98u: goto label_133d98;
        case 0x133d9cu: goto label_133d9c;
        case 0x133da0u: goto label_133da0;
        case 0x133da4u: goto label_133da4;
        case 0x133da8u: goto label_133da8;
        case 0x133dacu: goto label_133dac;
        case 0x133db0u: goto label_133db0;
        case 0x133db4u: goto label_133db4;
        case 0x133db8u: goto label_133db8;
        case 0x133dbcu: goto label_133dbc;
        case 0x133dc0u: goto label_133dc0;
        case 0x133dc4u: goto label_133dc4;
        case 0x133dc8u: goto label_133dc8;
        case 0x133dccu: goto label_133dcc;
        case 0x133dd0u: goto label_133dd0;
        case 0x133dd4u: goto label_133dd4;
        case 0x133dd8u: goto label_133dd8;
        case 0x133ddcu: goto label_133ddc;
        case 0x133de0u: goto label_133de0;
        case 0x133de4u: goto label_133de4;
        case 0x133de8u: goto label_133de8;
        case 0x133decu: goto label_133dec;
        case 0x133df0u: goto label_133df0;
        case 0x133df4u: goto label_133df4;
        case 0x133df8u: goto label_133df8;
        case 0x133dfcu: goto label_133dfc;
        case 0x133e00u: goto label_133e00;
        case 0x133e04u: goto label_133e04;
        case 0x133e08u: goto label_133e08;
        case 0x133e0cu: goto label_133e0c;
        case 0x133e10u: goto label_133e10;
        case 0x133e14u: goto label_133e14;
        case 0x133e18u: goto label_133e18;
        case 0x133e1cu: goto label_133e1c;
        case 0x133e20u: goto label_133e20;
        case 0x133e24u: goto label_133e24;
        case 0x133e28u: goto label_133e28;
        case 0x133e2cu: goto label_133e2c;
        default: break;
    }

    ctx->pc = 0x133c58u;

label_133c58:
    // 0x133c58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_133c5c:
    // 0x133c5c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x133c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_133c60:
    // 0x133c60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x133c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_133c64:
    // 0x133c64: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x133c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_133c68:
    // 0x133c68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x133c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_133c6c:
    // 0x133c6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_133c70:
    // 0x133c70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x133c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_133c74:
    // 0x133c74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x133c74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_133c78:
    // 0x133c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_133c7c:
    // 0x133c7c: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x133c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
label_133c80:
    // 0x133c80: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x133c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_133c84:
    // 0x133c84: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x133c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_133c88:
    // 0x133c88: 0x8e480000  lw          $t0, 0x0($s2)
    ctx->pc = 0x133c88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_133c8c:
    // 0x133c8c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x133c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_133c90:
    // 0x133c90: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x133c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
label_133c94:
    // 0x133c94: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x133c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_133c98:
    // 0x133c98: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x133c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_133c9c:
    // 0x133c9c: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x133c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
label_133ca0:
    // 0x133ca0: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x133ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
label_133ca4:
    // 0x133ca4: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x133ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_133ca8:
    // 0x133ca8: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x133ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_133cac:
    // 0x133cac: 0xc08e222  jal         func_238888
label_133cb0:
    if (ctx->pc == 0x133CB0u) {
        ctx->pc = 0x133CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133CACu;
        // 0x133cb0: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133CB4u;
        goto label_133cb4;
    }
    ctx->pc = 0x133CACu;
    SET_GPR_U32(ctx, 31, 0x133CB4u);
    ctx->pc = 0x133CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CACu;
    // 0x133cb0: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x133CACu, 0x133CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CB4u;
label_133cb4:
    // 0x133cb4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x133cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_133cb8:
    // 0x133cb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133cbc:
    // 0x133cbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x133cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_133cc0:
    // 0x133cc0: 0xc08e222  jal         func_238888
label_133cc4:
    if (ctx->pc == 0x133CC4u) {
        ctx->pc = 0x133CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133CC0u;
        // 0x133cc4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133CC8u;
        goto label_133cc8;
    }
    ctx->pc = 0x133CC0u;
    SET_GPR_U32(ctx, 31, 0x133CC8u);
    ctx->pc = 0x133CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133CC0u;
    // 0x133cc4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x133CC0u, 0x133CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133CC8u;
label_133cc8:
    // 0x133cc8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x133cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_133ccc:
    // 0x133ccc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x133cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_133cd0:
    // 0x133cd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x133cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_133cd4:
    // 0x133cd4: 0xae04006c  sw          $a0, 0x6C($s0)
    ctx->pc = 0x133cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 4));
label_133cd8:
    // 0x133cd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x133cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_133cdc:
    // 0x133cdc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x133cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_133ce0:
    // 0x133ce0: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x133ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_133ce4:
    // 0x133ce4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x133ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_133ce8:
    // 0x133ce8: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x133ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_133cec:
    // 0x133cec: 0x24630700  addiu       $v1, $v1, 0x700
    ctx->pc = 0x133cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1792));
label_133cf0:
    // 0x133cf0: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x133cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_133cf4:
    // 0x133cf4: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x133cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_133cf8:
    // 0x133cf8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x133cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_133cfc:
    // 0x133cfc: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x133cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_133d00:
    // 0x133d00: 0xc08e43a  jal         func_2390E8
label_133d04:
    if (ctx->pc == 0x133D04u) {
        ctx->pc = 0x133D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D00u;
        // 0x133d04: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133D08u;
        goto label_133d08;
    }
    ctx->pc = 0x133D00u;
    SET_GPR_U32(ctx, 31, 0x133D08u);
    ctx->pc = 0x133D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D00u;
    // 0x133d04: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x133D00u, 0x133D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D08u;
label_133d08:
    // 0x133d08: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x133d08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_133d0c:
    // 0x133d0c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x133d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_133d10:
    // 0x133d10: 0x24420620  addiu       $v0, $v0, 0x620
    ctx->pc = 0x133d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1568));
label_133d14:
    // 0x133d14: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x133d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_133d18:
    // 0x133d18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x133d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133d1c:
    // 0x133d1c: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x133d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
label_133d20:
    // 0x133d20: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x133d20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
label_133d24:
    // 0x133d24: 0xae040074  sw          $a0, 0x74($s0)
    ctx->pc = 0x133d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 4));
label_133d28:
    // 0x133d28: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x133d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_133d2c:
    // 0x133d2c: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x133d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_133d30:
    // 0x133d30: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x133d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_133d34:
    // 0x133d34: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x133d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_133d38:
    // 0x133d38: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x133d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_133d3c:
    // 0x133d3c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x133d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_133d40:
    // 0x133d40: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x133d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_133d44:
    // 0x133d44: 0x40f809  jalr        $v0
label_133d48:
    if (ctx->pc == 0x133D48u) {
        ctx->pc = 0x133D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D44u;
        // 0x133d48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133D4Cu;
        goto label_133d4c;
    }
    ctx->pc = 0x133D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133D4Cu);
        ctx->pc = 0x133D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D44u;
        // 0x133d48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133D44u, 0x133D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133D4Cu;
label_133d4c:
    // 0x133d4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x133d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133d50:
    // 0x133d50: 0x8c430184  lw          $v1, 0x184($v0)
    ctx->pc = 0x133d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 388)));
label_133d54:
    // 0x133d54: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_133d58:
    if (ctx->pc == 0x133D58u) {
        ctx->pc = 0x133D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D54u;
        // 0x133d58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133D5Cu;
        goto label_133d5c;
    }
    ctx->pc = 0x133D54u;
    {
        const bool branch_taken_0x133d54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x133d54) {
            ctx->pc = 0x133D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133D54u;
            // 0x133d58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133D64u;
            goto label_133d64;
        }
    }
    ctx->pc = 0x133D5Cu;
label_133d5c:
    // 0x133d5c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_133d60:
    if (ctx->pc == 0x133D60u) {
        ctx->pc = 0x133D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D5Cu;
        // 0x133d60: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133D64u;
        goto label_133d64;
    }
    ctx->pc = 0x133D5Cu;
    {
        const bool branch_taken_0x133d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D5Cu;
        // 0x133d60: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133d5c) {
            ctx->pc = 0x133D50u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_133d50;
        }
    }
    ctx->pc = 0x133D64u;
label_133d64:
    // 0x133d64: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x133d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
label_133d68:
    // 0x133d68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133d68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133d6c:
    // 0x133d6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x133d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_133d70:
    // 0x133d70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x133d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133d74:
    // 0x133d74: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
label_133d78:
    if (ctx->pc == 0x133D78u) {
        ctx->pc = 0x133D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D74u;
        // 0x133d78: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133D7Cu;
        goto label_133d7c;
    }
    ctx->pc = 0x133D74u;
    {
        const bool branch_taken_0x133d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133d74) {
            ctx->pc = 0x133D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133D74u;
            // 0x133d78: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133DE0u;
            goto label_133de0;
        }
    }
    ctx->pc = 0x133D7Cu;
label_133d7c:
    // 0x133d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_133d80:
    // 0x133d80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133d84:
    // 0x133d84: 0x24060110  addiu       $a2, $zero, 0x110
    ctx->pc = 0x133d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
label_133d88:
    // 0x133d88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x133d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133d8c:
    // 0x133d8c: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x133d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_133d90:
    // 0x133d90: 0xc061e1a  jal         func_187868
label_133d94:
    if (ctx->pc == 0x133D94u) {
        ctx->pc = 0x133D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133D90u;
        // 0x133d94: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133D98u;
        goto label_133d98;
    }
    ctx->pc = 0x133D90u;
    SET_GPR_U32(ctx, 31, 0x133D98u);
    ctx->pc = 0x133D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133D90u;
    // 0x133d94: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x133D90u, 0x133D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133D98u;
label_133d98:
    // 0x133d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_133d9c:
    // 0x133d9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133da0:
    // 0x133da0: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x133da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_133da4:
    // 0x133da4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x133da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133da8:
    // 0x133da8: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x133da8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_133dac:
    // 0x133dac: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x133dacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_133db0:
    // 0x133db0: 0xc061e1a  jal         func_187868
label_133db4:
    if (ctx->pc == 0x133DB4u) {
        ctx->pc = 0x133DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133DB0u;
        // 0x133db4: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133DB8u;
        goto label_133db8;
    }
    ctx->pc = 0x133DB0u;
    SET_GPR_U32(ctx, 31, 0x133DB8u);
    ctx->pc = 0x133DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DB0u;
    // 0x133db4: 0xae02008c  sw          $v0, 0x8C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x133DB0u, 0x133DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DB8u;
label_133db8:
    // 0x133db8: 0xae020090  sw          $v0, 0x90($s0)
    ctx->pc = 0x133db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 2));
label_133dbc:
    // 0x133dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_133dc0:
    // 0x133dc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x133dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133dc4:
    // 0x133dc4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x133dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_133dc8:
    // 0x133dc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x133dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133dcc:
    // 0x133dcc: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x133dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_133dd0:
    // 0x133dd0: 0xc061e1a  jal         func_187868
label_133dd4:
    if (ctx->pc == 0x133DD4u) {
        ctx->pc = 0x133DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133DD0u;
        // 0x133dd4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133DD8u;
        goto label_133dd8;
    }
    ctx->pc = 0x133DD0u;
    SET_GPR_U32(ctx, 31, 0x133DD8u);
    ctx->pc = 0x133DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133DD0u;
    // 0x133dd4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x133DD0u, 0x133DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133DD8u;
label_133dd8:
    // 0x133dd8: 0x10000009  b           . + 4 + (0x9 << 2)
label_133ddc:
    if (ctx->pc == 0x133DDCu) {
        ctx->pc = 0x133DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133DD8u;
        // 0x133ddc: 0xae020094  sw          $v0, 0x94($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133DE0u;
        goto label_133de0;
    }
    ctx->pc = 0x133DD8u;
    {
        const bool branch_taken_0x133dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133DD8u;
        // 0x133ddc: 0xae020094  sw          $v0, 0x94($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133dd8) {
            ctx->pc = 0x133E00u;
            goto label_133e00;
        }
    }
    ctx->pc = 0x133DE0u;
label_133de0:
    // 0x133de0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x133de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133de4:
    // 0x133de4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x133de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_133de8:
    // 0x133de8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x133de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133dec:
    // 0x133dec: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x133decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_133df0:
    // 0x133df0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x133df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_133df4:
    // 0x133df4: 0xae04008c  sw          $a0, 0x8C($s0)
    ctx->pc = 0x133df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 4));
label_133df8:
    // 0x133df8: 0xae030090  sw          $v1, 0x90($s0)
    ctx->pc = 0x133df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
label_133dfc:
    // 0x133dfc: 0xae020094  sw          $v0, 0x94($s0)
    ctx->pc = 0x133dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
label_133e00:
    // 0x133e00: 0x8e43004c  lw          $v1, 0x4C($s2)
    ctx->pc = 0x133e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_133e04:
    // 0x133e04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x133e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133e08:
    // 0x133e08: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x133e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
label_133e0c:
    // 0x133e0c: 0xae030098  sw          $v1, 0x98($s0)
    ctx->pc = 0x133e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 3));
label_133e10:
    // 0x133e10: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x133e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
label_133e14:
    // 0x133e14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x133e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_133e18:
    // 0x133e18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x133e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_133e1c:
    // 0x133e1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x133e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_133e20:
    // 0x133e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_133e24:
    // 0x133e24: 0x3e00008  jr          $ra
label_133e28:
    if (ctx->pc == 0x133E28u) {
        ctx->pc = 0x133E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E24u;
        // 0x133e28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133E2Cu;
        goto label_133e2c;
    }
    ctx->pc = 0x133E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133E24u;
        // 0x133e28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133E2Cu;
label_133e2c:
    // 0x133e2c: 0x0  nop
    ctx->pc = 0x133e2cu;
    // NOP
    ctx->pc = 0x133e30u;
}
