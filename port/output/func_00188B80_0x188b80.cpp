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

// Function: func_00188B80
// Address: 0x188b80 - 0x188ca0
void func_00188B80_0x188b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00188B80_0x188b80");
#endif

    switch (ctx->pc) {
        case 0x188ba4u: goto label_188ba4;
        case 0x188bf4u: goto label_188bf4;
        case 0x188c64u: goto label_188c64;
        case 0x188c88u: goto label_188c88;
        default: break;
    }

    ctx->pc = 0x188b80u;

    // 0x188b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x188b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x188b84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x188b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x188b88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x188b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x188b8c: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x188b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
    // 0x188b90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x188b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x188b94: 0x2630de10  addiu       $s0, $s1, -0x21F0
    ctx->pc = 0x188b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958608));
    // 0x188b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x188b9c: 0xc09ae46  jal         func_26B918
    ctx->pc = 0x188B9Cu;
    SET_GPR_U32(ctx, 31, 0x188BA4u);
    ctx->pc = 0x188BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188B9Cu;
    // 0x188ba0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B918u, 0x188B9Cu, 0x188BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BA4u;
label_188ba4:
    // 0x188ba4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x188ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x188ba8: 0x10720010  beq         $v1, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x188BA8u;
    {
        const bool branch_taken_0x188ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x188BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BA8u;
        // 0x188bac: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ba8) {
            ctx->pc = 0x188BECu;
            goto label_188bec;
        }
    }
    ctx->pc = 0x188BB0u;
    // 0x188bb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x188BB0u;
    {
        const bool branch_taken_0x188bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BB0u;
        // 0x188bb4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bb0) {
            ctx->pc = 0x188BC8u;
            goto label_188bc8;
        }
    }
    ctx->pc = 0x188BB8u;
    // 0x188bb8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x188BB8u;
    {
        const bool branch_taken_0x188bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x188BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BB8u;
        // 0x188bbc: 0x8e23de10  lw          $v1, -0x21F0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bb8) {
            ctx->pc = 0x188BD8u;
            goto label_188bd8;
        }
    }
    ctx->pc = 0x188BC0u;
    // 0x188bc0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x188BC0u;
    {
        const bool branch_taken_0x188bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188bc0) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188BC8u;
label_188bc8:
    // 0x188bc8: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x188BC8u;
    {
        const bool branch_taken_0x188bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x188bc8) {
            ctx->pc = 0x188BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188BC8u;
            // 0x188bcc: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188C38u;
            goto label_188c38;
        }
    }
    ctx->pc = 0x188BD0u;
    // 0x188bd0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x188BD0u;
    {
        const bool branch_taken_0x188bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188bd0) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188BD8u;
label_188bd8:
    // 0x188bd8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x188bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x188bdc: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x188BDCu;
    {
        const bool branch_taken_0x188bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x188BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BDCu;
        // 0x188be0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bdc) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188BE4u;
    // 0x188be4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x188BE4u;
    {
        const bool branch_taken_0x188be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BE4u;
        // 0x188be8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188be4) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188BECu;
label_188bec:
    // 0x188bec: 0xc05ebde  jal         func_17AF78
    ctx->pc = 0x188BECu;
    SET_GPR_U32(ctx, 31, 0x188BF4u);
    ctx->pc = 0x188BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188BECu;
    // 0x188bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AF78u, 0x188BECu, 0x188BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188BF4u;
label_188bf4:
    // 0x188bf4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x188BF4u;
    {
        const bool branch_taken_0x188bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BF4u;
        // 0x188bf8: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bf4) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188BFCu;
    // 0x188bfc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x188bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188c00: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x188c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x188c04: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x188c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x188c08: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x188c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x188c0c: 0xae060028  sw          $a2, 0x28($s0)
    ctx->pc = 0x188c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 6));
    // 0x188c10: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x188c10u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x188c14: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x188c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x188c18: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x188c18u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x188c1c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x188c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x188c20: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x188c20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x188c24: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x188c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x188c28: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x188c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x188c2c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x188c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x188c30: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x188C30u;
    {
        const bool branch_taken_0x188c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C30u;
        // 0x188c34: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c30) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188C38u;
label_188c38:
    // 0x188c38: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x188C38u;
    {
        const bool branch_taken_0x188c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C38u;
        // 0x188c3c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c38) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188C40u;
    // 0x188c40: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x188c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188c44: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x188c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x188c48: 0x52b80  sll         $a1, $a1, 14
    ctx->pc = 0x188c48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 14));
    // 0x188c4c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x188c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x188c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188c54: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x188c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x188c58: 0x24074000  addiu       $a3, $zero, 0x4000
    ctx->pc = 0x188c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x188c5c: 0xc05ebf8  jal         func_17AFE0
    ctx->pc = 0x188C5Cu;
    SET_GPR_U32(ctx, 31, 0x188C64u);
    ctx->pc = 0x188C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C5Cu;
    // 0x188c60: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AFE0u, 0x188C5Cu, 0x188C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C64u;
label_188c64:
    // 0x188c64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x188C64u;
    {
        const bool branch_taken_0x188c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C64u;
        // 0x188c68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c64) {
            ctx->pc = 0x188C78u;
            goto label_188c78;
        }
    }
    ctx->pc = 0x188C6Cu;
    // 0x188c6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x188C6Cu;
    {
        const bool branch_taken_0x188c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C6Cu;
        // 0x188c70: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c6c) {
            ctx->pc = 0x188C80u;
            goto label_188c80;
        }
    }
    ctx->pc = 0x188C74u;
    // 0x188c74: 0x0  nop
    ctx->pc = 0x188c74u;
    // NOP
label_188c78:
    // 0x188c78: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x188c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x188c7c: 0x0  nop
    ctx->pc = 0x188c7cu;
    // NOP
label_188c80:
    // 0x188c80: 0xc0626de  jal         func_189B78
    ctx->pc = 0x188C80u;
    SET_GPR_U32(ctx, 31, 0x188C88u);
    ctx->pc = 0x189B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B78u, 0x188C80u, 0x188C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C88u;
label_188c88:
    // 0x188c88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x188c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188c8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x188c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188c90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x188c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x188c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188c98: 0x3e00008  jr          $ra
    ctx->pc = 0x188C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C98u;
        // 0x188c9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188CA0u;
}
