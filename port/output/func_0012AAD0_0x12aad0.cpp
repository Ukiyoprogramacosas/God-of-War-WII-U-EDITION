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

// Function: func_0012AAD0
// Address: 0x12aad0 - 0x12ab90
void func_0012AAD0_0x12aad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012AAD0_0x12aad0");
#endif

    switch (ctx->pc) {
        case 0x12aaf8u: goto label_12aaf8;
        case 0x12ab28u: goto label_12ab28;
        case 0x12ab74u: goto label_12ab74;
        case 0x12ab7cu: goto label_12ab7c;
        default: break;
    }

    ctx->pc = 0x12aad0u;

    // 0x12aad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12aad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12aad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12aad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12aad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12aad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12aadc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12aadcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12aae0: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x12aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x12aae4: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x12aae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x12aae8: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12AAE8u;
    {
        const bool branch_taken_0x12aae8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x12AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAE8u;
        // 0x12aaec: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aae8) {
            ctx->pc = 0x12AB10u;
            goto label_12ab10;
        }
    }
    ctx->pc = 0x12AAF0u;
    // 0x12aaf0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x12aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12aaf4: 0x0  nop
    ctx->pc = 0x12aaf4u;
    // NOP
label_12aaf8:
    // 0x12aaf8: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AAF8u;
    {
        const bool branch_taken_0x12aaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x12aaf8) {
            ctx->pc = 0x12AAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AAF8u;
            // 0x12aafc: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AB08u;
            goto label_12ab08;
        }
    }
    ctx->pc = 0x12AB00u;
    // 0x12ab00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12AB00u;
    {
        const bool branch_taken_0x12ab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB00u;
        // 0x12ab04: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab00) {
            ctx->pc = 0x12AB14u;
            goto label_12ab14;
        }
    }
    ctx->pc = 0x12AB08u;
label_12ab08:
    // 0x12ab08: 0x5464fffb  bnel        $v1, $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12AB08u;
    {
        const bool branch_taken_0x12ab08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x12ab08) {
            ctx->pc = 0x12AB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AB08u;
            // 0x12ab0c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AAF8u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_12aaf8;
        }
    }
    ctx->pc = 0x12AB10u;
label_12ab10:
    // 0x12ab10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12ab10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ab14:
    // 0x12ab14: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x12AB14u;
    {
        const bool branch_taken_0x12ab14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ab14) {
            ctx->pc = 0x12AB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AB14u;
            // 0x12ab18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AB80u;
            goto label_12ab80;
        }
    }
    ctx->pc = 0x12AB1Cu;
    // 0x12ab1c: 0x10a40009  beq         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12AB1Cu;
    {
        const bool branch_taken_0x12ab1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x12AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB1Cu;
        // 0x12ab20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab1c) {
            ctx->pc = 0x12AB44u;
            goto label_12ab44;
        }
    }
    ctx->pc = 0x12AB24u;
    // 0x12ab24: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x12ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_12ab28:
    // 0x12ab28: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12AB28u;
    {
        const bool branch_taken_0x12ab28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x12ab28) {
            ctx->pc = 0x12AB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AB28u;
            // 0x12ab2c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AB38u;
            goto label_12ab38;
        }
    }
    ctx->pc = 0x12AB30u;
    // 0x12ab30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12AB30u;
    {
        const bool branch_taken_0x12ab30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB30u;
        // 0x12ab34: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab30) {
            ctx->pc = 0x12AB44u;
            goto label_12ab44;
        }
    }
    ctx->pc = 0x12AB38u;
label_12ab38:
    // 0x12ab38: 0x54a4fffb  bnel        $a1, $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12AB38u;
    {
        const bool branch_taken_0x12ab38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x12ab38) {
            ctx->pc = 0x12AB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AB38u;
            // 0x12ab3c: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AB28u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_12ab28;
        }
    }
    ctx->pc = 0x12AB40u;
    // 0x12ab40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12ab40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ab44:
    // 0x12ab44: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x12ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12ab48: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x12ab4c: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x12ab4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x12ab50: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x12ab50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ab54: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x12ab54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x12ab58: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x12ab58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x12ab5c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x12ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12ab60: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x12ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x12ab64: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x12ab64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x12ab68: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x12ab68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x12ab6c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x12AB6Cu;
    SET_GPR_U32(ctx, 31, 0x12AB74u);
    ctx->pc = 0x12AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AB6Cu;
    // 0x12ab70: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x12AB6Cu, 0x12AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AB74u;
label_12ab74:
    // 0x12ab74: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x12AB74u;
    SET_GPR_U32(ctx, 31, 0x12AB7Cu);
    ctx->pc = 0x12AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AB74u;
    // 0x12ab78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x12AB74u, 0x12AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AB7Cu;
label_12ab7c:
    // 0x12ab7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12ab7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12ab80:
    // 0x12ab80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12ab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ab84: 0x3e00008  jr          $ra
    ctx->pc = 0x12AB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB84u;
        // 0x12ab88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12AB8Cu;
    // 0x12ab8c: 0x0  nop
    ctx->pc = 0x12ab8cu;
    // NOP
    ctx->pc = 0x12ab90u;
}
