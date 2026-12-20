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

// Function: func_00151D08
// Address: 0x151d08 - 0x151e08
void func_00151D08_0x151d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151D08_0x151d08");
#endif

    switch (ctx->pc) {
        case 0x151d60u: goto label_151d60;
        case 0x151d74u: goto label_151d74;
        case 0x151dccu: goto label_151dcc;
        case 0x151de0u: goto label_151de0;
        default: break;
    }

    ctx->pc = 0x151d08u;

    // 0x151d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151d0c: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x151d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x151d10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x151d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x151d14: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x151d14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x151d18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x151d24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x151d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151d28: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x151d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x151d2c: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x151d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x151d30: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x151d30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x151d34: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x151d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x151d38: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x151d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x151d3c: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x151d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x151d40: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x151d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x151d44: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x151d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x151d48: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x151d48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x151d4c: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x151d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x151d50: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x151d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x151d54: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x151d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x151d58: 0xc08e222  jal         func_238888
    ctx->pc = 0x151D58u;
    SET_GPR_U32(ctx, 31, 0x151D60u);
    ctx->pc = 0x151D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D58u;
    // 0x151d5c: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x151D58u, 0x151D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D60u;
label_151d60:
    // 0x151d60: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x151d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x151d64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x151d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151d6c: 0xc08e222  jal         func_238888
    ctx->pc = 0x151D6Cu;
    SET_GPR_U32(ctx, 31, 0x151D74u);
    ctx->pc = 0x151D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D6Cu;
    // 0x151d70: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x151D6Cu, 0x151D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D74u;
label_151d74:
    // 0x151d74: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x151d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x151d78: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x151d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x151d7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x151d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x151d80: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x151d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x151d84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x151d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x151d88: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x151d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x151d8c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x151d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x151d90: 0x24a5bca8  addiu       $a1, $a1, -0x4358
    ctx->pc = 0x151d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950056));
    // 0x151d94: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x151d94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x151d98: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x151d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x151d9c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x151d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x151da0: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x151da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
    // 0x151da4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x151da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x151da8: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x151da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x151dac: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x151dacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x151db0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x151db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x151db4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x151db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x151db8: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x151db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x151dbc: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x151dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x151dc0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x151dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x151dc4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x151DC4u;
    SET_GPR_U32(ctx, 31, 0x151DCCu);
    ctx->pc = 0x151DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DC4u;
    // 0x151dc8: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x151DC4u, 0x151DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DCCu;
label_151dcc:
    // 0x151dcc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x151dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x151dd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151dd4: 0x24a522a0  addiu       $a1, $a1, 0x22A0
    ctx->pc = 0x151dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8864));
    // 0x151dd8: 0xc05d4e0  jal         func_175380
    ctx->pc = 0x151DD8u;
    SET_GPR_U32(ctx, 31, 0x151DE0u);
    ctx->pc = 0x151DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DD8u;
    // 0x151ddc: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175380u, 0x151DD8u, 0x151DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DE0u;
label_151de0:
    // 0x151de0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x151de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x151de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151de8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151dec: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x151decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x151df0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x151df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151df8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x151df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x151DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151DFCu;
        // 0x151e00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151E04u;
    // 0x151e04: 0x0  nop
    ctx->pc = 0x151e04u;
    // NOP
    ctx->pc = 0x151e08u;
}
