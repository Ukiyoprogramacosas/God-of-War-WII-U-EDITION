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

// Function: func_00171888
// Address: 0x171888 - 0x171928
void func_00171888_0x171888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171888_0x171888");
#endif

    switch (ctx->pc) {
        case 0x1718c8u: goto label_1718c8;
        case 0x1718dcu: goto label_1718dc;
        case 0x17190cu: goto label_17190c;
        default: break;
    }

    ctx->pc = 0x171888u;

    // 0x171888: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x171888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17188c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17188cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x171890: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x171890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x171894: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x171894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x171898: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x171898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x17189c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1718a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1718a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1718a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1718a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1718a8: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x1718a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x1718ac: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1718acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x1718b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1718b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1718b4: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x1718b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x1718b8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1718b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1718bc: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1718BCu;
    {
        const bool branch_taken_0x1718bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x1718C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718BCu;
        // 0x1718c0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718bc) {
            ctx->pc = 0x1718ECu;
            goto label_1718ec;
        }
    }
    ctx->pc = 0x1718C4u;
    // 0x1718c4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1718c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1718c8:
    // 0x1718c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1718c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1718cc: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x1718ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x1718d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1718d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1718d4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x1718D4u;
    SET_GPR_U32(ctx, 31, 0x1718DCu);
    ctx->pc = 0x1718D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1718D4u;
    // 0x1718d8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x1718D4u, 0x1718DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1718DCu;
label_1718dc:
    // 0x1718dc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1718dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1718e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1718e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1718e4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1718E4u;
    {
        const bool branch_taken_0x1718e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1718E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1718E4u;
        // 0x1718e8: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1718e4) {
            ctx->pc = 0x1718C8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1718c8;
        }
    }
    ctx->pc = 0x1718ECu;
label_1718ec:
    // 0x1718ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1718ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1718f0: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x1718f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x1718f4: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x1718f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x1718f8: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x1718f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x1718fc: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x1718fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x171900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x171900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171904: 0xc08e218  jal         func_238860
    ctx->pc = 0x171904u;
    SET_GPR_U32(ctx, 31, 0x17190Cu);
    ctx->pc = 0x171908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171904u;
    // 0x171908: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x171904u, 0x17190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17190Cu;
label_17190c:
    // 0x17190c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x17190cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171910: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x171910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x171914: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x171914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x171918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17191c: 0x3e00008  jr          $ra
    ctx->pc = 0x17191Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17191Cu;
        // 0x171920: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17191Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171924u;
    // 0x171924: 0x0  nop
    ctx->pc = 0x171924u;
    // NOP
    ctx->pc = 0x171928u;
}
