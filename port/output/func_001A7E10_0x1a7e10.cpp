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

// Function: func_001A7E10
// Address: 0x1a7e10 - 0x1a7ef0
void func_001A7E10_0x1a7e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A7E10_0x1a7e10");
#endif

    switch (ctx->pc) {
        case 0x1a7e10u: goto label_1a7e10;
        case 0x1a7e14u: goto label_1a7e14;
        case 0x1a7e18u: goto label_1a7e18;
        case 0x1a7e1cu: goto label_1a7e1c;
        case 0x1a7e20u: goto label_1a7e20;
        case 0x1a7e24u: goto label_1a7e24;
        case 0x1a7e28u: goto label_1a7e28;
        case 0x1a7e2cu: goto label_1a7e2c;
        case 0x1a7e30u: goto label_1a7e30;
        case 0x1a7e34u: goto label_1a7e34;
        case 0x1a7e38u: goto label_1a7e38;
        case 0x1a7e3cu: goto label_1a7e3c;
        case 0x1a7e40u: goto label_1a7e40;
        case 0x1a7e44u: goto label_1a7e44;
        case 0x1a7e48u: goto label_1a7e48;
        case 0x1a7e4cu: goto label_1a7e4c;
        case 0x1a7e50u: goto label_1a7e50;
        case 0x1a7e54u: goto label_1a7e54;
        case 0x1a7e58u: goto label_1a7e58;
        case 0x1a7e5cu: goto label_1a7e5c;
        case 0x1a7e60u: goto label_1a7e60;
        case 0x1a7e64u: goto label_1a7e64;
        case 0x1a7e68u: goto label_1a7e68;
        case 0x1a7e6cu: goto label_1a7e6c;
        case 0x1a7e70u: goto label_1a7e70;
        case 0x1a7e74u: goto label_1a7e74;
        case 0x1a7e78u: goto label_1a7e78;
        case 0x1a7e7cu: goto label_1a7e7c;
        case 0x1a7e80u: goto label_1a7e80;
        case 0x1a7e84u: goto label_1a7e84;
        case 0x1a7e88u: goto label_1a7e88;
        case 0x1a7e8cu: goto label_1a7e8c;
        case 0x1a7e90u: goto label_1a7e90;
        case 0x1a7e94u: goto label_1a7e94;
        case 0x1a7e98u: goto label_1a7e98;
        case 0x1a7e9cu: goto label_1a7e9c;
        case 0x1a7ea0u: goto label_1a7ea0;
        case 0x1a7ea4u: goto label_1a7ea4;
        case 0x1a7ea8u: goto label_1a7ea8;
        case 0x1a7eacu: goto label_1a7eac;
        case 0x1a7eb0u: goto label_1a7eb0;
        case 0x1a7eb4u: goto label_1a7eb4;
        case 0x1a7eb8u: goto label_1a7eb8;
        case 0x1a7ebcu: goto label_1a7ebc;
        case 0x1a7ec0u: goto label_1a7ec0;
        case 0x1a7ec4u: goto label_1a7ec4;
        case 0x1a7ec8u: goto label_1a7ec8;
        case 0x1a7eccu: goto label_1a7ecc;
        case 0x1a7ed0u: goto label_1a7ed0;
        case 0x1a7ed4u: goto label_1a7ed4;
        case 0x1a7ed8u: goto label_1a7ed8;
        case 0x1a7edcu: goto label_1a7edc;
        case 0x1a7ee0u: goto label_1a7ee0;
        case 0x1a7ee4u: goto label_1a7ee4;
        case 0x1a7ee8u: goto label_1a7ee8;
        case 0x1a7eecu: goto label_1a7eec;
        default: break;
    }

    ctx->pc = 0x1a7e10u;

label_1a7e10:
    // 0x1a7e10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a7e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1a7e14:
    // 0x1a7e14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1a7e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1a7e18:
    // 0x1a7e18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a7e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1a7e1c:
    // 0x1a7e1c: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x1a7e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_1a7e20:
    // 0x1a7e20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a7e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1a7e24:
    // 0x1a7e24: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1a7e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1a7e28:
    // 0x1a7e28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a7e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1a7e2c:
    // 0x1a7e2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a7e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7e30:
    // 0x1a7e30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1a7e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1a7e34:
    // 0x1a7e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a7e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a7e38:
    // 0x1a7e38: 0x8c71f190  lw          $s1, -0xE70($v1)
    ctx->pc = 0x1a7e38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963600)));
label_1a7e3c:
    // 0x1a7e3c: 0x84530038  lh          $s3, 0x38($v0)
    ctx->pc = 0x1a7e3cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_1a7e40:
    // 0x1a7e40: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1a7e44:
    if (ctx->pc == 0x1A7E44u) {
        ctx->pc = 0x1A7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E40u;
        // 0x1a7e44: 0x8c520024  lw          $s2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E48u;
        goto label_1a7e48;
    }
    ctx->pc = 0x1A7E40u;
    {
        const bool branch_taken_0x1a7e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E40u;
        // 0x1a7e44: 0x8c520024  lw          $s2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e40) {
            ctx->pc = 0x1A7EB8u;
            goto label_1a7eb8;
        }
    }
    ctx->pc = 0x1A7E48u;
label_1a7e48:
    // 0x1a7e48: 0xc06a732  jal         func_1A9CC8
label_1a7e4c:
    if (ctx->pc == 0x1A7E4Cu) {
        ctx->pc = 0x1A7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E48u;
        // 0x1a7e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E50u;
        goto label_1a7e50;
    }
    ctx->pc = 0x1A7E48u;
    SET_GPR_U32(ctx, 31, 0x1A7E50u);
    ctx->pc = 0x1A7E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E48u;
    // 0x1a7e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1A7E48u, 0x1A7E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E50u;
label_1a7e50:
    // 0x1a7e50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a7e50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7e54:
    // 0x1a7e54: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1a7e58:
    if (ctx->pc == 0x1A7E58u) {
        ctx->pc = 0x1A7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E54u;
        // 0x1a7e58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E5Cu;
        goto label_1a7e5c;
    }
    ctx->pc = 0x1A7E54u;
    {
        const bool branch_taken_0x1a7e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E54u;
        // 0x1a7e58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e54) {
            ctx->pc = 0x1A7E6Cu;
            goto label_1a7e6c;
        }
    }
    ctx->pc = 0x1A7E5Cu;
label_1a7e5c:
    // 0x1a7e5c: 0x9622002a  lhu         $v0, 0x2A($s1)
    ctx->pc = 0x1a7e5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
label_1a7e60:
    // 0x1a7e60: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_1a7e64:
    if (ctx->pc == 0x1A7E64u) {
        ctx->pc = 0x1A7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E60u;
        // 0x1a7e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E68u;
        goto label_1a7e68;
    }
    ctx->pc = 0x1A7E60u;
    {
        const bool branch_taken_0x1a7e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E60u;
        // 0x1a7e64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e60) {
            ctx->pc = 0x1A7EB8u;
            goto label_1a7eb8;
        }
    }
    ctx->pc = 0x1A7E68u;
label_1a7e68:
    // 0x1a7e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a7e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a7e6c:
    // 0x1a7e6c: 0xc0696f0  jal         func_1A5BC0
label_1a7e70:
    if (ctx->pc == 0x1A7E70u) {
        ctx->pc = 0x1A7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E6Cu;
        // 0x1a7e70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E74u;
        goto label_1a7e74;
    }
    ctx->pc = 0x1A7E6Cu;
    SET_GPR_U32(ctx, 31, 0x1A7E74u);
    ctx->pc = 0x1A7E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7E6Cu;
    // 0x1a7e70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1A7E6Cu, 0x1A7E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7E74u;
label_1a7e74:
    // 0x1a7e74: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1a7e78:
    if (ctx->pc == 0x1A7E78u) {
        ctx->pc = 0x1A7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E74u;
        // 0x1a7e78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E7Cu;
        goto label_1a7e7c;
    }
    ctx->pc = 0x1A7E74u;
    {
        const bool branch_taken_0x1a7e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E74u;
        // 0x1a7e78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7e74) {
            ctx->pc = 0x1A7EB8u;
            goto label_1a7eb8;
        }
    }
    ctx->pc = 0x1A7E7Cu;
label_1a7e7c:
    // 0x1a7e7c: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1a7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a7e80:
    // 0x1a7e80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a7e84:
    // 0x1a7e84: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a7e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a7e88:
    // 0x1a7e88: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x1a7e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_1a7e8c:
    // 0x1a7e8c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1a7e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1a7e90:
    // 0x1a7e90: 0x40f809  jalr        $v0
label_1a7e94:
    if (ctx->pc == 0x1A7E94u) {
        ctx->pc = 0x1A7E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E90u;
        // 0x1a7e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7E98u;
        goto label_1a7e98;
    }
    ctx->pc = 0x1A7E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A7E98u);
        ctx->pc = 0x1A7E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7E90u;
        // 0x1a7e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7E90u, 0x1A7E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A7E98u;
label_1a7e98:
    // 0x1a7e98: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1a7e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a7e9c:
    // 0x1a7e9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a7e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a7ea0:
    // 0x1a7ea0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a7ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a7ea4:
    // 0x1a7ea4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x1a7ea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_1a7ea8:
    // 0x1a7ea8: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1a7ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1a7eac:
    // 0x1a7eac: 0x40f809  jalr        $v0
label_1a7eb0:
    if (ctx->pc == 0x1A7EB0u) {
        ctx->pc = 0x1A7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EACu;
        // 0x1a7eb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7EB4u;
        goto label_1a7eb4;
    }
    ctx->pc = 0x1A7EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A7EB4u);
        ctx->pc = 0x1A7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EACu;
        // 0x1a7eb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7EACu, 0x1A7EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A7EB4u;
label_1a7eb4:
    // 0x1a7eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7eb8:
    // 0x1a7eb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a7eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a7ebc:
    // 0x1a7ebc: 0xc06a07e  jal         func_1A81F8
label_1a7ec0:
    if (ctx->pc == 0x1A7EC0u) {
        ctx->pc = 0x1A7EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EBCu;
        // 0x1a7ec0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7EC4u;
        goto label_1a7ec4;
    }
    ctx->pc = 0x1A7EBCu;
    SET_GPR_U32(ctx, 31, 0x1A7EC4u);
    ctx->pc = 0x1A7EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7EBCu;
    // 0x1a7ec0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A81F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A81F8u, 0x1A7EBCu, 0x1A7EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7EC4u;
label_1a7ec4:
    // 0x1a7ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7ec8:
    // 0x1a7ec8: 0x1600ffdf  bnez        $s0, . + 4 + (-0x21 << 2)
label_1a7ecc:
    if (ctx->pc == 0x1A7ECCu) {
        ctx->pc = 0x1A7ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EC8u;
        // 0x1a7ecc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7ED0u;
        goto label_1a7ed0;
    }
    ctx->pc = 0x1A7EC8u;
    {
        const bool branch_taken_0x1a7ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EC8u;
        // 0x1a7ecc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ec8) {
            ctx->pc = 0x1A7E48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a7e48;
        }
    }
    ctx->pc = 0x1A7ED0u;
label_1a7ed0:
    // 0x1a7ed0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a7ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a7ed4:
    // 0x1a7ed4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a7ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a7ed8:
    // 0x1a7ed8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a7ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a7edc:
    // 0x1a7edc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1a7edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a7ee0:
    // 0x1a7ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a7ee4:
    // 0x1a7ee4: 0x3e00008  jr          $ra
label_1a7ee8:
    if (ctx->pc == 0x1A7EE8u) {
        ctx->pc = 0x1A7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EE4u;
        // 0x1a7ee8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7EECu;
        goto label_1a7eec;
    }
    ctx->pc = 0x1A7EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7EE4u;
        // 0x1a7ee8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7EECu;
label_1a7eec:
    // 0x1a7eec: 0x0  nop
    ctx->pc = 0x1a7eecu;
    // NOP
    ctx->pc = 0x1a7ef0u;
}
