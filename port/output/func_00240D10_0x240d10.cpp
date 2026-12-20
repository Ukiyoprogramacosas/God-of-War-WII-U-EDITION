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

// Function: func_00240D10
// Address: 0x240d10 - 0x240e88
void func_00240D10_0x240d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240D10_0x240d10");
#endif

    switch (ctx->pc) {
        case 0x240d34u: goto label_240d34;
        case 0x240d90u: goto label_240d90;
        case 0x240d9cu: goto label_240d9c;
        case 0x240e1cu: goto label_240e1c;
        case 0x240e28u: goto label_240e28;
        case 0x240e68u: goto label_240e68;
        case 0x240e74u: goto label_240e74;
        default: break;
    }

    ctx->pc = 0x240d10u;

    // 0x240d10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x240d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x240d14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x240d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x240d18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x240d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x240d1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x240d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d20: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x240d20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x240d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x240d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240d2c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240D2Cu;
    SET_GPR_U32(ctx, 31, 0x240D34u);
    ctx->pc = 0x240D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D2Cu;
    // 0x240d30: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240D2Cu, 0x240D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D34u;
label_240d34:
    // 0x240d34: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x240d34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x240d38: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x240d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x240d3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x240d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d40: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x240d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x240d44: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x240d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x240d48: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x240d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x240d4c: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x240d4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x240d50: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x240d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x240d54: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x240d54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x240d58: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x240d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x240d5c: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x240d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x240d60: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x240d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x240d64: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x240d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x240d68: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x240d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x240d6c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x240d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x240d70: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x240d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x240d74: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x240d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x240d78: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x240d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x240d7c: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x240d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x240d80: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x240d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x240d84: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x240d84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x240d88: 0xc0a2644  jal         func_289910
    ctx->pc = 0x240D88u;
    SET_GPR_U32(ctx, 31, 0x240D90u);
    ctx->pc = 0x240D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D88u;
    // 0x240d8c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x240D88u, 0x240D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D90u;
label_240d90:
    // 0x240d90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x240d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d94: 0xc0a2644  jal         func_289910
    ctx->pc = 0x240D94u;
    SET_GPR_U32(ctx, 31, 0x240D9Cu);
    ctx->pc = 0x240D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D94u;
    // 0x240d98: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x240D94u, 0x240D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D9Cu;
label_240d9c:
    // 0x240d9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x240d9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240da0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x240da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240da4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x240da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240da8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x240da8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240db0: 0x3e00008  jr          $ra
    ctx->pc = 0x240DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DB0u;
        // 0x240db4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240DB8u;
    // 0x240db8: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x240db8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
    // 0x240dbc: 0x0  nop
    ctx->pc = 0x240dbcu;
    // NOP
    // 0x240dc0: 0xac830074  sw          $v1, 0x74($a0)
    ctx->pc = 0x240dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 3));
    // 0x240dc4: 0x0  nop
    ctx->pc = 0x240dc4u;
    // NOP
    // 0x240dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x240dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x240dcc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x240dccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240dd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x240dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x240dd4: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x240dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x240dd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240ddc: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x240ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x240de0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x240de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x240de4: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x240de4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x240de8: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x240de8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x240dec: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x240decu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x240df0: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x240df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x240df4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x240df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x240df8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x240df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x240dfc: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x240dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x240e00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x240e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x240e04: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x240e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x240e08: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x240e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x240e0c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x240e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x240e10: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x240e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x240e14: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240E14u;
    SET_GPR_U32(ctx, 31, 0x240E1Cu);
    ctx->pc = 0x240E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E14u;
    // 0x240e18: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240E14u, 0x240E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E1Cu;
label_240e1c:
    // 0x240e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x240e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e20: 0xc054742  jal         func_151D08
    ctx->pc = 0x240E20u;
    SET_GPR_U32(ctx, 31, 0x240E28u);
    ctx->pc = 0x240E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E20u;
    // 0x240e24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151D08u, 0x240E20u, 0x240E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E28u;
label_240e28:
    // 0x240e28: 0xae02c084  sw          $v0, -0x3F7C($s0)
    ctx->pc = 0x240e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294951044), GPR_U32(ctx, 2));
    // 0x240e2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x240e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240e30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x240e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240e34: 0x3e00008  jr          $ra
    ctx->pc = 0x240E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E34u;
        // 0x240e38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240E3Cu;
    // 0x240e3c: 0x0  nop
    ctx->pc = 0x240e3cu;
    // NOP
    // 0x240e40: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x240e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240e44: 0x0  nop
    ctx->pc = 0x240e44u;
    // NOP
    // 0x240e48: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x240e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x240e4c: 0x0  nop
    ctx->pc = 0x240e4cu;
    // NOP
    // 0x240e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x240e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x240e54: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x240e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x240e58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x240e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x240e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240e60: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x240E60u;
    SET_GPR_U32(ctx, 31, 0x240E68u);
    ctx->pc = 0x240E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E60u;
    // 0x240e64: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x240E60u, 0x240E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E68u;
label_240e68:
    // 0x240e68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x240e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e6c: 0xc04fb24  jal         func_13EC90
    ctx->pc = 0x240E6Cu;
    SET_GPR_U32(ctx, 31, 0x240E74u);
    ctx->pc = 0x240E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240E6Cu;
    // 0x240e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC90u, 0x240E6Cu, 0x240E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E74u;
label_240e74:
    // 0x240e74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x240e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x240E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E7Cu;
        // 0x240e80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240E84u;
    // 0x240e84: 0x0  nop
    ctx->pc = 0x240e84u;
    // NOP
    ctx->pc = 0x240e88u;
}
