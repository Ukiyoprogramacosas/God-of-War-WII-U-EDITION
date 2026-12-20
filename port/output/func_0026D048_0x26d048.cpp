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

// Function: func_0026D048
// Address: 0x26d048 - 0x26d170
void func_0026D048_0x26d048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026D048_0x26d048");
#endif

    switch (ctx->pc) {
        case 0x26d0a0u: goto label_26d0a0;
        case 0x26d0b4u: goto label_26d0b4;
        case 0x26d0c0u: goto label_26d0c0;
        case 0x26d0e4u: goto label_26d0e4;
        case 0x26d0f0u: goto label_26d0f0;
        case 0x26d124u: goto label_26d124;
        case 0x26d134u: goto label_26d134;
        default: break;
    }

    ctx->pc = 0x26d048u;

    // 0x26d048: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26d048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26d04c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26d04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x26d050: 0x3c130031  lui         $s3, 0x31
    ctx->pc = 0x26d050u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)49 << 16));
    // 0x26d054: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26d054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26d058: 0x8e62a464  lw          $v0, -0x5B9C($s3)
    ctx->pc = 0x26d058u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x30A464u));
    // 0x26d05c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26d05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26d060: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26d060u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d064: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26d064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26d068: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26d06c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x26d06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x26d070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d074: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x26d074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26d078: 0xae62a464  sw          $v0, -0x5B9C($s3)
    ctx->pc = 0x26d078u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294943844), GPR_U32(ctx, 2));
    // 0x26d07c: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x26D07Cu;
    {
        const bool branch_taken_0x26d07c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D07Cu;
        // 0x26d080: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d07c) {
            ctx->pc = 0x26D150u;
            goto label_26d150;
        }
    }
    ctx->pc = 0x26D084u;
    // 0x26d084: 0x3c120031  lui         $s2, 0x31
    ctx->pc = 0x26d084u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)49 << 16));
    // 0x26d088: 0x8e42a440  lw          $v0, -0x5BC0($s2)
    ctx->pc = 0x26d088u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x30A440u));
    // 0x26d08c: 0x18400031  blez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x26D08Cu;
    {
        const bool branch_taken_0x26d08c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x26D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D08Cu;
        // 0x26d090: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d08c) {
            ctx->pc = 0x26D154u;
            goto label_26d154;
        }
    }
    ctx->pc = 0x26D094u;
    // 0x26d094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d098: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26D098u;
    SET_GPR_U32(ctx, 31, 0x26D0A0u);
    ctx->pc = 0x26D09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D098u;
    // 0x26d09c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26D098u, 0x26D0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0A0u;
label_26d0a0:
    // 0x26d0a0: 0x3c100031  lui         $s0, 0x31
    ctx->pc = 0x26d0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)49 << 16));
    // 0x26d0a4: 0x8e04a304  lw          $a0, -0x5CFC($s0)
    ctx->pc = 0x26d0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x30A304u));
    // 0x26d0a8: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x26d0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
    // 0x26d0ac: 0xc09b9e6  jal         func_26E798
    ctx->pc = 0x26D0ACu;
    SET_GPR_U32(ctx, 31, 0x26D0B4u);
    ctx->pc = 0x26D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0ACu;
    // 0x26d0b0: 0x2634a448  addiu       $s4, $s1, -0x5BB8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E798u, 0x26D0ACu, 0x26D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0B4u;
label_26d0b4:
    // 0x26d0b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0b8: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26D0B8u;
    SET_GPR_U32(ctx, 31, 0x26D0C0u);
    ctx->pc = 0x26D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0B8u;
    // 0x26d0bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26D0B8u, 0x26D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0C0u;
label_26d0c0:
    // 0x26d0c0: 0x8e02a304  lw          $v0, -0x5CFC($s0)
    ctx->pc = 0x26d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943492)));
    // 0x26d0c4: 0x3c031200  lui         $v1, 0x1200
    ctx->pc = 0x26d0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4608 << 16));
    // 0x26d0c8: 0x34630090  ori         $v1, $v1, 0x90
    ctx->pc = 0x26d0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)144);
    // 0x26d0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0d0: 0x34421400  ori         $v0, $v0, 0x1400
    ctx->pc = 0x26d0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5120);
    // 0x26d0d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0d8: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x26d0d8u;
    runtime->memory().gsDisplayStore(0x12000090u, GPR_U64(ctx, 2));
    // 0x26d0dc: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26D0DCu;
    SET_GPR_U32(ctx, 31, 0x26D0E4u);
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26D0DCu, 0x26D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0E4u;
label_26d0e4:
    // 0x26d0e4: 0x8e25a448  lw          $a1, -0x5BB8($s1)
    ctx->pc = 0x26d0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294943816)));
    // 0x26d0e8: 0xc09bb78  jal         func_26EDE0
    ctx->pc = 0x26D0E8u;
    SET_GPR_U32(ctx, 31, 0x26D0F0u);
    ctx->pc = 0x26D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0E8u;
    // 0x26d0ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26EDE0u, 0x26D0E8u, 0x26D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0F0u;
label_26d0f0:
    // 0x26d0f0: 0x8e43a440  lw          $v1, -0x5BC0($s2)
    ctx->pc = 0x26d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294943808)));
    // 0x26d0f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26d0f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D0F8u;
    {
        const bool branch_taken_0x26d0f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26d0f8) {
            ctx->pc = 0x26D108u;
            goto label_26d108;
        }
    }
    ctx->pc = 0x26D100u;
    // 0x26d100: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26d100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26d104: 0xae22a448  sw          $v0, -0x5BB8($s1)
    ctx->pc = 0x26d104u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294943816), GPR_U32(ctx, 2));
label_26d108:
    // 0x26d108: 0x8e42a440  lw          $v0, -0x5BC0($s2)
    ctx->pc = 0x26d108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294943808)));
    // 0x26d10c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d114: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x26d118: 0xae42a440  sw          $v0, -0x5BC0($s2)
    ctx->pc = 0x26d118u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294943808), GPR_U32(ctx, 2));
    // 0x26d11c: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26D11Cu;
    SET_GPR_U32(ctx, 31, 0x26D124u);
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26D11Cu, 0x26D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D124u;
label_26d124:
    // 0x26d124: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x26d124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x26d128: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x26d128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26d12c: 0xc09bb78  jal         func_26EDE0
    ctx->pc = 0x26D12Cu;
    SET_GPR_U32(ctx, 31, 0x26D134u);
    ctx->pc = 0x26D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D12Cu;
    // 0x26d130: 0x24a5a340  addiu       $a1, $a1, -0x5CC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26EDE0u, 0x26D12Cu, 0x26D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D134u;
label_26d134:
    // 0x26d134: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x26d134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x26d138: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26d138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d13c: 0x8c62a450  lw          $v0, -0x5BB0($v1)
    ctx->pc = 0x26d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x30A450u));
    // 0x26d140: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26d140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26d144: 0xac62a450  sw          $v0, -0x5BB0($v1)
    ctx->pc = 0x26d144u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x30A450u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30A450u, _value); } while (0);
    // 0x26d148: 0xae64a464  sw          $a0, -0x5B9C($s3)
    ctx->pc = 0x26d148u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294943844), GPR_U32(ctx, 4));
    // 0x26d14c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26d14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26d150:
    // 0x26d150: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26d150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26d154:
    // 0x26d154: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26d154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d158: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26d158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d15c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x26d15cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d164: 0x3e00008  jr          $ra
    ctx->pc = 0x26D164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D164u;
        // 0x26d168: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D16Cu;
    // 0x26d16c: 0x0  nop
    ctx->pc = 0x26d16cu;
    // NOP
    ctx->pc = 0x26d170u;
}
