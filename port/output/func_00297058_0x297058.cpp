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

// Function: func_00297058
// Address: 0x297058 - 0x297130
void func_00297058_0x297058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00297058_0x297058");
#endif

    switch (ctx->pc) {
        case 0x297088u: goto label_297088;
        case 0x297098u: goto label_297098;
        case 0x2970f0u: goto label_2970f0;
        default: break;
    }

    ctx->pc = 0x297058u;

    // 0x297058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x297058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29705c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x29705cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x297060: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x297060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297064: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x297064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x297068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x297068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x29706c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x29706cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297070: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x297070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x297074: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x297074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x297078: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x297078u;
    {
        const bool branch_taken_0x297078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x297078) {
            ctx->pc = 0x297090u;
            goto label_297090;
        }
    }
    ctx->pc = 0x297080u;
    // 0x297080: 0xc0a5bc2  jal         func_296F08
    ctx->pc = 0x297080u;
    SET_GPR_U32(ctx, 31, 0x297088u);
    ctx->pc = 0x297084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297080u;
    // 0x297084: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296F08u, 0x297080u, 0x297088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297088u;
label_297088:
    // 0x297088: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x297088u;
    {
        const bool branch_taken_0x297088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297088u;
        // 0x29708c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297088) {
            ctx->pc = 0x29709Cu;
            goto label_29709c;
        }
    }
    ctx->pc = 0x297090u;
label_297090:
    // 0x297090: 0xc0a5bb6  jal         func_296ED8
    ctx->pc = 0x297090u;
    SET_GPR_U32(ctx, 31, 0x297098u);
    ctx->pc = 0x296ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296ED8u, 0x297090u, 0x297098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297098u;
label_297098:
    // 0x297098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x297098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_29709c:
    // 0x29709c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x29709cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2970a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2970a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2970a4: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2970a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2970a8: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x2970a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x2970ac: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x2970acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x2970b0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2970b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2970b4: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x2970b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x2970b8: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x2970b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x2970bc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2970bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2970c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2970c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2970c4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x2970c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2970c8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2970c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2970cc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2970ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2970d0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2970d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2970d4: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x2970d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x2970d8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2970d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x2970dc: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2970dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x2970e0: 0x8e290028  lw          $t1, 0x28($s1)
    ctx->pc = 0x2970e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x2970e4: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x2970e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2970e8: 0xc0a5a84  jal         func_296A10
    ctx->pc = 0x2970E8u;
    SET_GPR_U32(ctx, 31, 0x2970F0u);
    ctx->pc = 0x2970ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2970E8u;
    // 0x2970ec: 0x8e280024  lw          $t0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296A10u, 0x2970E8u, 0x2970F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2970F0u;
label_2970f0:
    // 0x2970f0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2970F0u;
    {
        const bool branch_taken_0x2970f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2970F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2970F0u;
        // 0x2970f4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2970f0) {
            ctx->pc = 0x297118u;
            goto label_297118;
        }
    }
    ctx->pc = 0x2970F8u;
    // 0x2970f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2970f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2970fc: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x2970fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x297100: 0x24a57018  addiu       $a1, $a1, 0x7018
    ctx->pc = 0x297100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28696));
    // 0x297104: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x297104u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x297108: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x297108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x29710c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x29710cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x297110: 0x80a6976  j           func_29A5D8
    ctx->pc = 0x297110u;
    ctx->pc = 0x297114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297110u;
    // 0x297114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A5D8u;
    func_0029A5D8_0x29a5d8(rdram, ctx, runtime); return;
    ctx->pc = 0x297118u;
label_297118:
    // 0x297118: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x297118u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29711c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x29711cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x297120: 0x3e00008  jr          $ra
    ctx->pc = 0x297120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297120u;
        // 0x297124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297128u;
    // 0x297128: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x297128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x29712c: 0x0  nop
    ctx->pc = 0x29712cu;
    // NOP
    ctx->pc = 0x297130u;
}
