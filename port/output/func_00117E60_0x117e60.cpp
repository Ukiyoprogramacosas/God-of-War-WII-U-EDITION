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

// Function: func_00117E60
// Address: 0x117e60 - 0x117f28
void func_00117E60_0x117e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00117E60_0x117e60");
#endif

    switch (ctx->pc) {
        case 0x117eb0u: goto label_117eb0;
        case 0x117ec0u: goto label_117ec0;
        case 0x117ed4u: goto label_117ed4;
        case 0x117ee4u: goto label_117ee4;
        case 0x117ef4u: goto label_117ef4;
        case 0x117f08u: goto label_117f08;
        default: break;
    }

    ctx->pc = 0x117e60u;

    // 0x117e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x117e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x117e64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x117e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x117e68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x117e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x117e6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x117e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x117e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x117e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x117e78: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x117e78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x117e7c: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x117e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x117e80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x117E80u;
    {
        const bool branch_taken_0x117e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E80u;
        // 0x117e84: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e80) {
            ctx->pc = 0x117E98u;
            goto label_117e98;
        }
    }
    ctx->pc = 0x117E88u;
    // 0x117e88: 0x34625000  ori         $v0, $v1, 0x5000
    ctx->pc = 0x117e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x117e8c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x117e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e90: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x117E90u;
    {
        const bool branch_taken_0x117e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E90u;
        // 0x117e94: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117e90) {
            ctx->pc = 0x117F08u;
            goto label_117f08;
        }
    }
    ctx->pc = 0x117E98u;
label_117e98:
    // 0x117e98: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x117e98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x117e9c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x117e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x117ea0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x117EA0u;
    {
        const bool branch_taken_0x117ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117ea0) {
            ctx->pc = 0x117EDCu;
            goto label_117edc;
        }
    }
    ctx->pc = 0x117EA8u;
    // 0x117ea8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x117EA8u;
    SET_GPR_U32(ctx, 31, 0x117EB0u);
    ctx->pc = 0x117EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117EA8u;
    // 0x117eac: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x117EA8u, 0x117EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EB0u;
label_117eb0:
    // 0x117eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117eb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117eb8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x117EB8u;
    SET_GPR_U32(ctx, 31, 0x117EC0u);
    ctx->pc = 0x117EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117EB8u;
    // 0x117ebc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x117EB8u, 0x117EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EC0u;
label_117ec0:
    // 0x117ec0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ec8: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x117ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x117ecc: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x117ECCu;
    SET_GPR_U32(ctx, 31, 0x117ED4u);
    ctx->pc = 0x117ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117ECCu;
    // 0x117ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x117ECCu, 0x117ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117ED4u;
label_117ed4:
    // 0x117ed4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x117ED4u;
    {
        const bool branch_taken_0x117ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117ED4u;
        // 0x117ed8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117ed4) {
            ctx->pc = 0x117F0Cu;
            goto label_117f0c;
        }
    }
    ctx->pc = 0x117EDCu;
label_117edc:
    // 0x117edc: 0xc04f824  jal         func_13E090
    ctx->pc = 0x117EDCu;
    SET_GPR_U32(ctx, 31, 0x117EE4u);
    ctx->pc = 0x117EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117EDCu;
    // 0x117ee0: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x117EDCu, 0x117EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EE4u;
label_117ee4:
    // 0x117ee4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117eec: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x117EECu;
    SET_GPR_U32(ctx, 31, 0x117EF4u);
    ctx->pc = 0x117EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117EECu;
    // 0x117ef0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x117EECu, 0x117EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EF4u;
label_117ef4:
    // 0x117ef4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x117ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ef8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x117ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x117efc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f00: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x117F00u;
    SET_GPR_U32(ctx, 31, 0x117F08u);
    ctx->pc = 0x117F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F00u;
    // 0x117f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x117F00u, 0x117F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F08u;
label_117f08:
    // 0x117f08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x117f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_117f0c:
    // 0x117f0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x117f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117f10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x117f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117f14: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x117f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x117F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F1Cu;
        // 0x117f20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117F24u;
    // 0x117f24: 0x0  nop
    ctx->pc = 0x117f24u;
    // NOP
    ctx->pc = 0x117f28u;
}
