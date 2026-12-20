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

// Function: func_0019BF10
// Address: 0x19bf10 - 0x19bfc8
void func_0019BF10_0x19bf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019BF10_0x19bf10");
#endif

    switch (ctx->pc) {
        case 0x19bf10u: goto label_19bf10;
        case 0x19bf14u: goto label_19bf14;
        case 0x19bf18u: goto label_19bf18;
        case 0x19bf1cu: goto label_19bf1c;
        case 0x19bf20u: goto label_19bf20;
        case 0x19bf24u: goto label_19bf24;
        case 0x19bf28u: goto label_19bf28;
        case 0x19bf2cu: goto label_19bf2c;
        case 0x19bf30u: goto label_19bf30;
        case 0x19bf34u: goto label_19bf34;
        case 0x19bf38u: goto label_19bf38;
        case 0x19bf3cu: goto label_19bf3c;
        case 0x19bf40u: goto label_19bf40;
        case 0x19bf44u: goto label_19bf44;
        case 0x19bf48u: goto label_19bf48;
        case 0x19bf4cu: goto label_19bf4c;
        case 0x19bf50u: goto label_19bf50;
        case 0x19bf54u: goto label_19bf54;
        case 0x19bf58u: goto label_19bf58;
        case 0x19bf5cu: goto label_19bf5c;
        case 0x19bf60u: goto label_19bf60;
        case 0x19bf64u: goto label_19bf64;
        case 0x19bf68u: goto label_19bf68;
        case 0x19bf6cu: goto label_19bf6c;
        case 0x19bf70u: goto label_19bf70;
        case 0x19bf74u: goto label_19bf74;
        case 0x19bf78u: goto label_19bf78;
        case 0x19bf7cu: goto label_19bf7c;
        case 0x19bf80u: goto label_19bf80;
        case 0x19bf84u: goto label_19bf84;
        case 0x19bf88u: goto label_19bf88;
        case 0x19bf8cu: goto label_19bf8c;
        case 0x19bf90u: goto label_19bf90;
        case 0x19bf94u: goto label_19bf94;
        case 0x19bf98u: goto label_19bf98;
        case 0x19bf9cu: goto label_19bf9c;
        case 0x19bfa0u: goto label_19bfa0;
        case 0x19bfa4u: goto label_19bfa4;
        case 0x19bfa8u: goto label_19bfa8;
        case 0x19bfacu: goto label_19bfac;
        case 0x19bfb0u: goto label_19bfb0;
        case 0x19bfb4u: goto label_19bfb4;
        case 0x19bfb8u: goto label_19bfb8;
        case 0x19bfbcu: goto label_19bfbc;
        case 0x19bfc0u: goto label_19bfc0;
        case 0x19bfc4u: goto label_19bfc4;
        default: break;
    }

    ctx->pc = 0x19bf10u;

label_19bf10:
    // 0x19bf10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19bf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19bf14:
    // 0x19bf14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_19bf18:
    // 0x19bf18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19bf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_19bf1c:
    // 0x19bf1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19bf1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19bf20:
    // 0x19bf20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19bf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19bf24:
    // 0x19bf24: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x19bf24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_19bf28:
    // 0x19bf28: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19bf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19bf2c:
    // 0x19bf2c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19bf30:
    if (ctx->pc == 0x19BF30u) {
        ctx->pc = 0x19BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF2Cu;
        // 0x19bf30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF34u;
        goto label_19bf34;
    }
    ctx->pc = 0x19BF2Cu;
    {
        const bool branch_taken_0x19bf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF2Cu;
        // 0x19bf30: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf2c) {
            ctx->pc = 0x19BF64u;
            goto label_19bf64;
        }
    }
    ctx->pc = 0x19BF34u;
label_19bf34:
    // 0x19bf34: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19bf38:
    // 0x19bf38: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19bf3c:
    // 0x19bf3c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19bf3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19bf40:
    // 0x19bf40: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19bf44:
    // 0x19bf44: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19bf48:
    // 0x19bf48: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19bf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19bf4c:
    // 0x19bf4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19bf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19bf50:
    // 0x19bf50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19bf54:
    // 0x19bf54: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19bf58:
    if (ctx->pc == 0x19BF58u) {
        ctx->pc = 0x19BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF54u;
        // 0x19bf58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF5Cu;
        goto label_19bf5c;
    }
    ctx->pc = 0x19BF54u;
    {
        const bool branch_taken_0x19bf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF54u;
        // 0x19bf58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf54) {
            ctx->pc = 0x19BF60u;
            goto label_19bf60;
        }
    }
    ctx->pc = 0x19BF5Cu;
label_19bf5c:
    // 0x19bf5c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19bf60:
    // 0x19bf60: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x19bf60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19bf64:
    // 0x19bf64: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_19bf68:
    if (ctx->pc == 0x19BF68u) {
        ctx->pc = 0x19BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF64u;
        // 0x19bf68: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF6Cu;
        goto label_19bf6c;
    }
    ctx->pc = 0x19BF64u;
    {
        const bool branch_taken_0x19bf64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF64u;
        // 0x19bf68: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bf64) {
            ctx->pc = 0x19BFB0u;
            goto label_19bfb0;
        }
    }
    ctx->pc = 0x19BF6Cu;
label_19bf6c:
    // 0x19bf6c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19bf70:
    // 0x19bf70: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19bf70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19bf74:
    // 0x19bf74: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19bf78:
    // 0x19bf78: 0x40f809  jalr        $v0
label_19bf7c:
    if (ctx->pc == 0x19BF7Cu) {
        ctx->pc = 0x19BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF78u;
        // 0x19bf7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF80u;
        goto label_19bf80;
    }
    ctx->pc = 0x19BF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BF80u);
        ctx->pc = 0x19BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF78u;
        // 0x19bf7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BF78u, 0x19BF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BF80u;
label_19bf80:
    // 0x19bf80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19bf80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bf84:
    // 0x19bf84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19bf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bf88:
    // 0x19bf88: 0xc081a5a  jal         func_206968
label_19bf8c:
    if (ctx->pc == 0x19BF8Cu) {
        ctx->pc = 0x19BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF88u;
        // 0x19bf8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BF90u;
        goto label_19bf90;
    }
    ctx->pc = 0x19BF88u;
    SET_GPR_U32(ctx, 31, 0x19BF90u);
    ctx->pc = 0x19BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF88u;
    // 0x19bf8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x19BF88u, 0x19BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF90u;
label_19bf90:
    // 0x19bf90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19bf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bf94:
    // 0x19bf94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19bf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19bf98:
    // 0x19bf98: 0xc081a18  jal         func_206860
label_19bf9c:
    if (ctx->pc == 0x19BF9Cu) {
        ctx->pc = 0x19BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF98u;
        // 0x19bf9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFA0u;
        goto label_19bfa0;
    }
    ctx->pc = 0x19BF98u;
    SET_GPR_U32(ctx, 31, 0x19BFA0u);
    ctx->pc = 0x19BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF98u;
    // 0x19bf9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x19BF98u, 0x19BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BFA0u;
label_19bfa0:
    // 0x19bfa0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_19bfa4:
    if (ctx->pc == 0x19BFA4u) {
        ctx->pc = 0x19BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFA0u;
        // 0x19bfa4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFA8u;
        goto label_19bfa8;
    }
    ctx->pc = 0x19BFA0u;
    {
        const bool branch_taken_0x19bfa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFA0u;
        // 0x19bfa4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bfa0) {
            ctx->pc = 0x19BFB8u;
            goto label_19bfb8;
        }
    }
    ctx->pc = 0x19BFA8u;
label_19bfa8:
    // 0x19bfa8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19bfac:
    // 0x19bfac: 0x0  nop
    ctx->pc = 0x19bfacu;
    // NOP
label_19bfb0:
    // 0x19bfb0: 0xac40c9b4  sw          $zero, -0x364C($v0)
    ctx->pc = 0x19bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953396), GPR_U32(ctx, 0));
label_19bfb4:
    // 0x19bfb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19bfb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19bfb8:
    // 0x19bfb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19bfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19bfbc:
    // 0x19bfbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19bfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19bfc0:
    // 0x19bfc0: 0x3e00008  jr          $ra
label_19bfc4:
    if (ctx->pc == 0x19BFC4u) {
        ctx->pc = 0x19BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFC0u;
        // 0x19bfc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFC8u;
        goto label_fallthrough_0x19bfc0;
    }
    ctx->pc = 0x19BFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFC0u;
        // 0x19bfc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19bfc0:
    ctx->pc = 0x19BFC8u;
}
