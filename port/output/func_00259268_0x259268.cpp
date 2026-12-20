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

// Function: func_00259268
// Address: 0x259268 - 0x2592f8
void func_00259268_0x259268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259268_0x259268");
#endif

    switch (ctx->pc) {
        case 0x2592a8u: goto label_2592a8;
        case 0x2592bcu: goto label_2592bc;
        case 0x2592e0u: goto label_2592e0;
        default: break;
    }

    ctx->pc = 0x259268u;

    // 0x259268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25926c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25926cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259270: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x259270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x259274: 0x24422b38  addiu       $v0, $v0, 0x2B38
    ctx->pc = 0x259274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11064));
    // 0x259278: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x259278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25927c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x259280: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x259280u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259288: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x259288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x25928c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x25928cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x259290: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x259290u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259294: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x259294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x259298: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x259298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x25929c: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x25929Cu;
    {
        const bool branch_taken_0x25929c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2592A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25929Cu;
        // 0x2592a0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25929c) {
            ctx->pc = 0x2592CCu;
            goto label_2592cc;
        }
    }
    ctx->pc = 0x2592A4u;
    // 0x2592a4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2592a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2592a8:
    // 0x2592a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2592a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2592ac: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x2592acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x2592b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2592b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2592b4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2592B4u;
    SET_GPR_U32(ctx, 31, 0x2592BCu);
    ctx->pc = 0x2592B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2592B4u;
    // 0x2592b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2592B4u, 0x2592BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2592BCu;
label_2592bc:
    // 0x2592bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2592bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2592c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2592c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2592c4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2592C4u;
    {
        const bool branch_taken_0x2592c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2592C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592C4u;
        // 0x2592c8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2592c4) {
            ctx->pc = 0x2592A8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_2592a8;
        }
    }
    ctx->pc = 0x2592CCu;
label_2592cc:
    // 0x2592cc: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x2592ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x2592d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2592d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2592d4: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x2592d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x2592d8: 0xc096490  jal         func_259240
    ctx->pc = 0x2592D8u;
    SET_GPR_U32(ctx, 31, 0x2592E0u);
    ctx->pc = 0x2592DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2592D8u;
    // 0x2592dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259240u, 0x2592D8u, 0x2592E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2592E0u;
label_2592e0:
    // 0x2592e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2592e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2592e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2592e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2592e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2592e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2592ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2592ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2592f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2592F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2592F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2592F0u;
        // 0x2592f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2592F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2592F8u;
}
