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

// Function: func_0026CEF8
// Address: 0x26cef8 - 0x26d048
void func_0026CEF8_0x26cef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026CEF8_0x26cef8");
#endif

    switch (ctx->pc) {
        case 0x26cf10u: goto label_26cf10;
        case 0x26cf78u: goto label_26cf78;
        case 0x26cf8cu: goto label_26cf8c;
        case 0x26cf98u: goto label_26cf98;
        case 0x26cfbcu: goto label_26cfbc;
        case 0x26cfc8u: goto label_26cfc8;
        case 0x26cffcu: goto label_26cffc;
        case 0x26d00cu: goto label_26d00c;
        default: break;
    }

    ctx->pc = 0x26cef8u;

    // 0x26cef8: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x26cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x26cefc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26cefcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26cf00: 0x8c44a328  lw          $a0, -0x5CD8($v0)
    ctx->pc = 0x26cf00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x30A328u));
    // 0x26cf04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26cf08: 0xc09b934  jal         func_26E4D0
    ctx->pc = 0x26CF08u;
    SET_GPR_U32(ctx, 31, 0x26CF10u);
    ctx->pc = 0x26E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E4D0u, 0x26CF08u, 0x26CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF10u;
label_26cf10:
    // 0x26cf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26cf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cf14: 0x3e00008  jr          $ra
    ctx->pc = 0x26CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF14u;
        // 0x26cf18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CF1Cu;
    // 0x26cf1c: 0x0  nop
    ctx->pc = 0x26cf1cu;
    // NOP
    // 0x26cf20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26cf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26cf24: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26cf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x26cf28: 0x3c130031  lui         $s3, 0x31
    ctx->pc = 0x26cf28u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)49 << 16));
    // 0x26cf2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26cf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26cf30: 0x8e62a464  lw          $v0, -0x5B9C($s3)
    ctx->pc = 0x26cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x30A464u));
    // 0x26cf34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26cf38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26cf38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26cf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26cf40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26cf44: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x26cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x26cf48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26cf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26cf4c: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x26cf4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26cf50: 0xae62a464  sw          $v0, -0x5B9C($s3)
    ctx->pc = 0x26cf50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294943844), GPR_U32(ctx, 2));
    // 0x26cf54: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x26CF54u;
    {
        const bool branch_taken_0x26cf54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF54u;
        // 0x26cf58: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf54) {
            ctx->pc = 0x26D028u;
            goto label_26d028;
        }
    }
    ctx->pc = 0x26CF5Cu;
    // 0x26cf5c: 0x3c120031  lui         $s2, 0x31
    ctx->pc = 0x26cf5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)49 << 16));
    // 0x26cf60: 0x8e42a440  lw          $v0, -0x5BC0($s2)
    ctx->pc = 0x26cf60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x30A440u));
    // 0x26cf64: 0x18400031  blez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x26CF64u;
    {
        const bool branch_taken_0x26cf64 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x26CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CF64u;
        // 0x26cf68: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cf64) {
            ctx->pc = 0x26D02Cu;
            goto label_26d02c;
        }
    }
    ctx->pc = 0x26CF6Cu;
    // 0x26cf6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26cf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf70: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26CF70u;
    SET_GPR_U32(ctx, 31, 0x26CF78u);
    ctx->pc = 0x26CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF70u;
    // 0x26cf74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26CF70u, 0x26CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF78u;
label_26cf78:
    // 0x26cf78: 0x3c100031  lui         $s0, 0x31
    ctx->pc = 0x26cf78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)49 << 16));
    // 0x26cf7c: 0x8e04a304  lw          $a0, -0x5CFC($s0)
    ctx->pc = 0x26cf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x30A304u));
    // 0x26cf80: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x26cf80u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
    // 0x26cf84: 0xc09b9e6  jal         func_26E798
    ctx->pc = 0x26CF84u;
    SET_GPR_U32(ctx, 31, 0x26CF8Cu);
    ctx->pc = 0x26CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF84u;
    // 0x26cf88: 0x2634a448  addiu       $s4, $s1, -0x5BB8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E798u, 0x26CF84u, 0x26CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF8Cu;
label_26cf8c:
    // 0x26cf8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cf90: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26CF90u;
    SET_GPR_U32(ctx, 31, 0x26CF98u);
    ctx->pc = 0x26CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CF90u;
    // 0x26cf94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26CF90u, 0x26CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CF98u;
label_26cf98:
    // 0x26cf98: 0x8e02a304  lw          $v0, -0x5CFC($s0)
    ctx->pc = 0x26cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943492)));
    // 0x26cf9c: 0x3c031200  lui         $v1, 0x1200
    ctx->pc = 0x26cf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4608 << 16));
    // 0x26cfa0: 0x34630090  ori         $v1, $v1, 0x90
    ctx->pc = 0x26cfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)144);
    // 0x26cfa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfa8: 0x34421400  ori         $v0, $v0, 0x1400
    ctx->pc = 0x26cfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5120);
    // 0x26cfac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26cfacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfb0: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x26cfb0u;
    runtime->memory().gsDisplayStore(0x12000090u, GPR_U64(ctx, 2));
    // 0x26cfb4: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26CFB4u;
    SET_GPR_U32(ctx, 31, 0x26CFBCu);
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26CFB4u, 0x26CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CFBCu;
label_26cfbc:
    // 0x26cfbc: 0x8e25a448  lw          $a1, -0x5BB8($s1)
    ctx->pc = 0x26cfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294943816)));
    // 0x26cfc0: 0xc09bb78  jal         func_26EDE0
    ctx->pc = 0x26CFC0u;
    SET_GPR_U32(ctx, 31, 0x26CFC8u);
    ctx->pc = 0x26CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CFC0u;
    // 0x26cfc4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26EDE0u, 0x26CFC0u, 0x26CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CFC8u;
label_26cfc8:
    // 0x26cfc8: 0x8e43a440  lw          $v1, -0x5BC0($s2)
    ctx->pc = 0x26cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294943808)));
    // 0x26cfcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26cfd0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CFD0u;
    {
        const bool branch_taken_0x26cfd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26cfd0) {
            ctx->pc = 0x26CFE0u;
            goto label_26cfe0;
        }
    }
    ctx->pc = 0x26CFD8u;
    // 0x26cfd8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26cfdc: 0xae22a448  sw          $v0, -0x5BB8($s1)
    ctx->pc = 0x26cfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294943816), GPR_U32(ctx, 2));
label_26cfe0:
    // 0x26cfe0: 0x8e42a440  lw          $v0, -0x5BC0($s2)
    ctx->pc = 0x26cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294943808)));
    // 0x26cfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26cfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26cfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x26cff0: 0xae42a440  sw          $v0, -0x5BC0($s2)
    ctx->pc = 0x26cff0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294943808), GPR_U32(ctx, 2));
    // 0x26cff4: 0xc09e6b6  jal         func_279AD8
    ctx->pc = 0x26CFF4u;
    SET_GPR_U32(ctx, 31, 0x26CFFCu);
    ctx->pc = 0x279AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279AD8u, 0x26CFF4u, 0x26CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CFFCu;
label_26cffc:
    // 0x26cffc: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x26cffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x26d000: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x26d000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26d004: 0xc09bb78  jal         func_26EDE0
    ctx->pc = 0x26D004u;
    SET_GPR_U32(ctx, 31, 0x26D00Cu);
    ctx->pc = 0x26D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D004u;
    // 0x26d008: 0x24a5a340  addiu       $a1, $a1, -0x5CC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26EDE0u, 0x26D004u, 0x26D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D00Cu;
label_26d00c:
    // 0x26d00c: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x26d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x26d010: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26d010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d014: 0x8c62a450  lw          $v0, -0x5BB0($v1)
    ctx->pc = 0x26d014u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x30A450u));
    // 0x26d018: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26d018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26d01c: 0xac62a450  sw          $v0, -0x5BB0($v1)
    ctx->pc = 0x26d01cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x30A450u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30A450u, _value); } while (0);
    // 0x26d020: 0xae64a464  sw          $a0, -0x5B9C($s3)
    ctx->pc = 0x26d020u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294943844), GPR_U32(ctx, 4));
    // 0x26d024: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26d024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26d028:
    // 0x26d028: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26d028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26d02c:
    // 0x26d02c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26d02cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d030: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26d030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d034: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x26d034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d03c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D03Cu;
        // 0x26d040: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D044u;
    // 0x26d044: 0x0  nop
    ctx->pc = 0x26d044u;
    // NOP
    ctx->pc = 0x26d048u;
}
