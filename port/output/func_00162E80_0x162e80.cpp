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

// Function: func_00162E80
// Address: 0x162e80 - 0x162f18
void func_00162E80_0x162e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00162E80_0x162e80");
#endif

    switch (ctx->pc) {
        case 0x162e80u: goto label_162e80;
        case 0x162e84u: goto label_162e84;
        case 0x162e88u: goto label_162e88;
        case 0x162e8cu: goto label_162e8c;
        case 0x162e90u: goto label_162e90;
        case 0x162e94u: goto label_162e94;
        case 0x162e98u: goto label_162e98;
        case 0x162e9cu: goto label_162e9c;
        case 0x162ea0u: goto label_162ea0;
        case 0x162ea4u: goto label_162ea4;
        case 0x162ea8u: goto label_162ea8;
        case 0x162eacu: goto label_162eac;
        case 0x162eb0u: goto label_162eb0;
        case 0x162eb4u: goto label_162eb4;
        case 0x162eb8u: goto label_162eb8;
        case 0x162ebcu: goto label_162ebc;
        case 0x162ec0u: goto label_162ec0;
        case 0x162ec4u: goto label_162ec4;
        case 0x162ec8u: goto label_162ec8;
        case 0x162eccu: goto label_162ecc;
        case 0x162ed0u: goto label_162ed0;
        case 0x162ed4u: goto label_162ed4;
        case 0x162ed8u: goto label_162ed8;
        case 0x162edcu: goto label_162edc;
        case 0x162ee0u: goto label_162ee0;
        case 0x162ee4u: goto label_162ee4;
        case 0x162ee8u: goto label_162ee8;
        case 0x162eecu: goto label_162eec;
        case 0x162ef0u: goto label_162ef0;
        case 0x162ef4u: goto label_162ef4;
        case 0x162ef8u: goto label_162ef8;
        case 0x162efcu: goto label_162efc;
        case 0x162f00u: goto label_162f00;
        case 0x162f04u: goto label_162f04;
        case 0x162f08u: goto label_162f08;
        case 0x162f0cu: goto label_162f0c;
        case 0x162f10u: goto label_162f10;
        case 0x162f14u: goto label_162f14;
        default: break;
    }

    ctx->pc = 0x162e80u;

label_162e80:
    // 0x162e80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x162e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_162e84:
    // 0x162e84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x162e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_162e88:
    // 0x162e88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x162e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_162e8c:
    // 0x162e8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x162e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_162e90:
    // 0x162e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_162e94:
    // 0x162e94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x162e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_162e98:
    // 0x162e98: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x162e98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_162e9c:
    // 0x162e9c: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
label_162ea0:
    if (ctx->pc == 0x162EA0u) {
        ctx->pc = 0x162EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E9Cu;
        // 0x162ea0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162EA4u;
        goto label_162ea4;
    }
    ctx->pc = 0x162E9Cu;
    {
        const bool branch_taken_0x162e9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x162e9c) {
            ctx->pc = 0x162EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162E9Cu;
            // 0x162ea0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162F00u;
            goto label_162f00;
        }
    }
    ctx->pc = 0x162EA4u;
label_162ea4:
    // 0x162ea4: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x162ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_162ea8:
    // 0x162ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x162ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162eac:
    // 0x162eac: 0x50200b  movn        $a0, $v0, $s0
    ctx->pc = 0x162eacu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_162eb0:
    // 0x162eb0: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x162eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_162eb4:
    // 0x162eb4: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x162eb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_162eb8:
    // 0x162eb8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x162eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_162ebc:
    // 0x162ebc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_162ec0:
    if (ctx->pc == 0x162EC0u) {
        ctx->pc = 0x162EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EBCu;
        // 0x162ec0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162EC4u;
        goto label_162ec4;
    }
    ctx->pc = 0x162EBCu;
    {
        const bool branch_taken_0x162ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EBCu;
        // 0x162ec0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ebc) {
            ctx->pc = 0x162EF4u;
            goto label_162ef4;
        }
    }
    ctx->pc = 0x162EC4u;
label_162ec4:
    // 0x162ec4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x162ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_162ec8:
    // 0x162ec8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_162ecc:
    if (ctx->pc == 0x162ECCu) {
        ctx->pc = 0x162ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EC8u;
        // 0x162ecc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162ED0u;
        goto label_162ed0;
    }
    ctx->pc = 0x162EC8u;
    {
        const bool branch_taken_0x162ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EC8u;
        // 0x162ecc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ec8) {
            ctx->pc = 0x162EECu;
            goto label_162eec;
        }
    }
    ctx->pc = 0x162ED0u;
label_162ed0:
    // 0x162ed0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x162ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_162ed4:
    // 0x162ed4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x162ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_162ed8:
    // 0x162ed8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x162ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_162edc:
    // 0x162edc: 0x40f809  jalr        $v0
label_162ee0:
    if (ctx->pc == 0x162EE0u) {
        ctx->pc = 0x162EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EDCu;
        // 0x162ee0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162EE4u;
        goto label_162ee4;
    }
    ctx->pc = 0x162EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x162EE4u);
        ctx->pc = 0x162EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EDCu;
        // 0x162ee0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162EDCu, 0x162EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x162EE4u;
label_162ee4:
    // 0x162ee4: 0x10000003  b           . + 4 + (0x3 << 2)
label_162ee8:
    if (ctx->pc == 0x162EE8u) {
        ctx->pc = 0x162EECu;
        goto label_162eec;
    }
    ctx->pc = 0x162EE4u;
    {
        const bool branch_taken_0x162ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x162ee4) {
            ctx->pc = 0x162EF4u;
            goto label_162ef4;
        }
    }
    ctx->pc = 0x162EECu;
label_162eec:
    // 0x162eec: 0xc058a10  jal         func_162840
label_162ef0:
    if (ctx->pc == 0x162EF0u) {
        ctx->pc = 0x162EF4u;
        goto label_162ef4;
    }
    ctx->pc = 0x162EECu;
    SET_GPR_U32(ctx, 31, 0x162EF4u);
    ctx->pc = 0x162840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162840u, 0x162EECu, 0x162EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162EF4u;
label_162ef4:
    // 0x162ef4: 0x1640ffec  bnez        $s2, . + 4 + (-0x14 << 2)
label_162ef8:
    if (ctx->pc == 0x162EF8u) {
        ctx->pc = 0x162EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EF4u;
        // 0x162ef8: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162EFCu;
        goto label_162efc;
    }
    ctx->pc = 0x162EF4u;
    {
        const bool branch_taken_0x162ef4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x162EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162EF4u;
        // 0x162ef8: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ef4) {
            ctx->pc = 0x162EA8u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_162ea8;
        }
    }
    ctx->pc = 0x162EFCu;
label_162efc:
    // 0x162efc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x162efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_162f00:
    // 0x162f00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x162f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_162f04:
    // 0x162f04: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x162f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_162f08:
    // 0x162f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_162f0c:
    // 0x162f0c: 0x3e00008  jr          $ra
label_162f10:
    if (ctx->pc == 0x162F10u) {
        ctx->pc = 0x162F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F0Cu;
        // 0x162f10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162F14u;
        goto label_162f14;
    }
    ctx->pc = 0x162F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F0Cu;
        // 0x162f10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F14u;
label_162f14:
    // 0x162f14: 0x0  nop
    ctx->pc = 0x162f14u;
    // NOP
    ctx->pc = 0x162f18u;
}
