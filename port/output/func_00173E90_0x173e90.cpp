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

// Function: func_00173E90
// Address: 0x173e90 - 0x173f38
void func_00173E90_0x173e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173E90_0x173e90");
#endif

    switch (ctx->pc) {
        case 0x173ec0u: goto label_173ec0;
        case 0x173f0cu: goto label_173f0c;
        case 0x173f18u: goto label_173f18;
        case 0x173f24u: goto label_173f24;
        default: break;
    }

    ctx->pc = 0x173e90u;

    // 0x173e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x173e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x173e94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x173e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x173e98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x173e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x173e9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173ea4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x173ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173ea8: 0x2603005c  addiu       $v1, $s0, 0x5C
    ctx->pc = 0x173ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x173eac: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x173eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x173eb0: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x173EB0u;
    {
        const bool branch_taken_0x173eb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x173EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EB0u;
        // 0x173eb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173eb0) {
            ctx->pc = 0x173EDCu;
            goto label_173edc;
        }
    }
    ctx->pc = 0x173EB8u;
    // 0x173eb8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x173eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x173ebc: 0x0  nop
    ctx->pc = 0x173ebcu;
    // NOP
label_173ec0:
    // 0x173ec0: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x173EC0u;
    {
        const bool branch_taken_0x173ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x173ec0) {
            ctx->pc = 0x173EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173EC0u;
            // 0x173ec4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173ED0u;
            goto label_173ed0;
        }
    }
    ctx->pc = 0x173EC8u;
    // 0x173ec8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x173EC8u;
    {
        const bool branch_taken_0x173ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EC8u;
        // 0x173ecc: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ec8) {
            ctx->pc = 0x173EDCu;
            goto label_173edc;
        }
    }
    ctx->pc = 0x173ED0u;
label_173ed0:
    // 0x173ed0: 0x54a3fffb  bnel        $a1, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x173ED0u;
    {
        const bool branch_taken_0x173ed0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x173ed0) {
            ctx->pc = 0x173ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173ED0u;
            // 0x173ed4: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x173EC0u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_173ec0;
        }
    }
    ctx->pc = 0x173ED8u;
    // 0x173ed8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x173ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_173edc:
    // 0x173edc: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x173edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x173ee0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x173ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x173ee4: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x173ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x173ee8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x173ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173eec: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x173eecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x173ef0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x173ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x173ef4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x173ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x173ef8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x173ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x173efc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x173efcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x173f00: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x173f00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x173f04: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x173F04u;
    SET_GPR_U32(ctx, 31, 0x173F0Cu);
    ctx->pc = 0x173F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173F04u;
    // 0x173f08: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x173F04u, 0x173F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173F0Cu;
label_173f0c:
    // 0x173f0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x173f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173f10: 0xc05cdc4  jal         func_173710
    ctx->pc = 0x173F10u;
    SET_GPR_U32(ctx, 31, 0x173F18u);
    ctx->pc = 0x173F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173F10u;
    // 0x173f14: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173710u, 0x173F10u, 0x173F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173F18u;
label_173f18:
    // 0x173f18: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x173f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x173f1c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x173F1Cu;
    SET_GPR_U32(ctx, 31, 0x173F24u);
    ctx->pc = 0x173F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173F1Cu;
    // 0x173f20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x173F1Cu, 0x173F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173F24u;
label_173f24:
    // 0x173f24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x173f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x173f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173f30: 0x3e00008  jr          $ra
    ctx->pc = 0x173F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F30u;
        // 0x173f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173F38u;
}
