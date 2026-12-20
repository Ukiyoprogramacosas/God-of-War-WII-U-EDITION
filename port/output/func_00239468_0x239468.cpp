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

// Function: func_00239468
// Address: 0x239468 - 0x2394f8
void func_00239468_0x239468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239468_0x239468");
#endif

    switch (ctx->pc) {
        case 0x2394a8u: goto label_2394a8;
        case 0x2394bcu: goto label_2394bc;
        case 0x2394e0u: goto label_2394e0;
        default: break;
    }

    ctx->pc = 0x239468u;

    // 0x239468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23946c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23946cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x239470: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x239470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x239474: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x239474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x239478: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x239478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23947c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23947cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x239480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x239480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x239488: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x239488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x23948c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23948cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x239490: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239494: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x239494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x239498: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x239498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23949c: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23949Cu;
    {
        const bool branch_taken_0x23949c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2394A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23949Cu;
        // 0x2394a0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23949c) {
            ctx->pc = 0x2394CCu;
            goto label_2394cc;
        }
    }
    ctx->pc = 0x2394A4u;
    // 0x2394a4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2394a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2394a8:
    // 0x2394a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2394a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2394ac: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x2394acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x2394b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2394b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2394b4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2394B4u;
    SET_GPR_U32(ctx, 31, 0x2394BCu);
    ctx->pc = 0x2394B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394B4u;
    // 0x2394b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2394B4u, 0x2394BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394BCu;
label_2394bc:
    // 0x2394bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2394bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2394c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2394c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2394c4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2394C4u;
    {
        const bool branch_taken_0x2394c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2394C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394C4u;
        // 0x2394c8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2394c4) {
            ctx->pc = 0x2394A8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_2394a8;
        }
    }
    ctx->pc = 0x2394CCu;
label_2394cc:
    // 0x2394cc: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x2394ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x2394d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2394d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2394d4: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x2394d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x2394d8: 0xc0962c6  jal         func_258B18
    ctx->pc = 0x2394D8u;
    SET_GPR_U32(ctx, 31, 0x2394E0u);
    ctx->pc = 0x2394DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2394D8u;
    // 0x2394dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258B18u, 0x2394D8u, 0x2394E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2394E0u;
label_2394e0:
    // 0x2394e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2394e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2394e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2394e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2394e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2394e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2394ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2394ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2394f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2394F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2394F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2394F0u;
        // 0x2394f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2394F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2394F8u;
}
