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

// Function: func_001ABD78
// Address: 0x1abd78 - 0x1abe78
void func_001ABD78_0x1abd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ABD78_0x1abd78");
#endif

    switch (ctx->pc) {
        case 0x1abd98u: goto label_1abd98;
        case 0x1abdd0u: goto label_1abdd0;
        case 0x1abe10u: goto label_1abe10;
        case 0x1abe50u: goto label_1abe50;
        default: break;
    }

    ctx->pc = 0x1abd78u;

    // 0x1abd78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1abd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1abd7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1abd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1abd80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1abd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1abd84: 0x14c00014  bnez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ABD84u;
    {
        const bool branch_taken_0x1abd84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD84u;
        // 0x1abd88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd84) {
            ctx->pc = 0x1ABDD8u;
            goto label_1abdd8;
        }
    }
    ctx->pc = 0x1ABD8Cu;
    // 0x1abd8c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1abd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1abd90: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1ABD90u;
    SET_GPR_U32(ctx, 31, 0x1ABD98u);
    ctx->pc = 0x1ABD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD90u;
    // 0x1abd94: 0x8c44ca0c  lw          $a0, -0x35F4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1ABD90u, 0x1ABD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD98u;
label_1abd98:
    // 0x1abd98: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1abd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1abd9c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1abd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1abda0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1abda0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1abda4: 0x24632600  addiu       $v1, $v1, 0x2600
    ctx->pc = 0x1abda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9728));
    // 0x1abda8: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1abda8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1abdac: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x1abdacu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x302604u));
    // 0x1abdb0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1abdb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x302604u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x302604u, _value); } while (0);
    // 0x1abdb4: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x1abdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x1abdb8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1abdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1abdbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1abdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abdc0: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x1abdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x1abdc4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1abdc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1abdc8: 0xc06a3bc  jal         func_1A8EF0
    ctx->pc = 0x1ABDC8u;
    SET_GPR_U32(ctx, 31, 0x1ABDD0u);
    ctx->pc = 0x1ABDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDC8u;
    // 0x1abdcc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EF0u, 0x1ABDC8u, 0x1ABDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABDD0u;
label_1abdd0:
    // 0x1abdd0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1ABDD0u;
    {
        const bool branch_taken_0x1abdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDD0u;
        // 0x1abdd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdd0) {
            ctx->pc = 0x1ABE68u;
            goto label_1abe68;
        }
    }
    ctx->pc = 0x1ABDD8u;
label_1abdd8:
    // 0x1abdd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abddc: 0x10c20021  beq         $a2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1ABDDCu;
    {
        const bool branch_taken_0x1abddc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDDCu;
        // 0x1abde0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abddc) {
            ctx->pc = 0x1ABE64u;
            goto label_1abe64;
        }
    }
    ctx->pc = 0x1ABDE4u;
    // 0x1abde4: 0x54c20020  bnel        $a2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ABDE4u;
    {
        const bool branch_taken_0x1abde4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1abde4) {
            ctx->pc = 0x1ABDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABDE4u;
            // 0x1abde8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABE68u;
            goto label_1abe68;
        }
    }
    ctx->pc = 0x1ABDECu;
    // 0x1abdec: 0x54a0001e  bnel        $a1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1ABDECu;
    {
        const bool branch_taken_0x1abdec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abdec) {
            ctx->pc = 0x1ABDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABDECu;
            // 0x1abdf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABE68u;
            goto label_1abe68;
        }
    }
    ctx->pc = 0x1ABDF4u;
    // 0x1abdf4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1abdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1abdf8: 0x8c432600  lw          $v1, 0x2600($v0)
    ctx->pc = 0x1abdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x302600u));
    // 0x1abdfc: 0x24422600  addiu       $v0, $v0, 0x2600
    ctx->pc = 0x1abdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9728));
    // 0x1abe00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1abe00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1abe04: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ABE04u;
    {
        const bool branch_taken_0x1abe04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE04u;
        // 0x1abe08: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe04) {
            ctx->pc = 0x1ABE64u;
            goto label_1abe64;
        }
    }
    ctx->pc = 0x1ABE0Cu;
    // 0x1abe0c: 0x0  nop
    ctx->pc = 0x1abe0cu;
    // NOP
label_1abe10:
    // 0x1abe10: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1abe10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1abe14: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1abe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1abe18: 0x5450000f  bnel        $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1ABE18u;
    {
        const bool branch_taken_0x1abe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1abe18) {
            ctx->pc = 0x1ABE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABE18u;
            // 0x1abe1c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABE58u;
            goto label_1abe58;
        }
    }
    ctx->pc = 0x1ABE20u;
    // 0x1abe20: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1abe20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1abe24: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1abe24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1abe28: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1abe28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1abe2c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1abe2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe30: 0x8c44ca0c  lw          $a0, -0x35F4($v0)
    ctx->pc = 0x1abe30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CA0Cu));
    // 0x1abe34: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1abe34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1abe38: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1abe38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1abe3c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x1abe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1abe40: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1abe40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1abe44: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1abe44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1abe48: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1ABE48u;
    SET_GPR_U32(ctx, 31, 0x1ABE50u);
    ctx->pc = 0x1ABE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE48u;
    // 0x1abe4c: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1ABE48u, 0x1ABE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE50u;
label_1abe50:
    // 0x1abe50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABE50u;
    {
        const bool branch_taken_0x1abe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE50u;
        // 0x1abe54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe50) {
            ctx->pc = 0x1ABE68u;
            goto label_1abe68;
        }
    }
    ctx->pc = 0x1ABE58u;
label_1abe58:
    // 0x1abe58: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1abe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abe5c: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1ABE5Cu;
    {
        const bool branch_taken_0x1abe5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1ABE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE5Cu;
        // 0x1abe60: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe5c) {
            ctx->pc = 0x1ABE10u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1abe10;
        }
    }
    ctx->pc = 0x1ABE64u;
label_1abe64:
    // 0x1abe64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1abe64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1abe68:
    // 0x1abe68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1abe68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abe6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE6Cu;
        // 0x1abe70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABE74u;
    // 0x1abe74: 0x0  nop
    ctx->pc = 0x1abe74u;
    // NOP
    ctx->pc = 0x1abe78u;
}
