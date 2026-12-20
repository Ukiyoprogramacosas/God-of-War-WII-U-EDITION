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

// Function: func_00245940
// Address: 0x245940 - 0x2459d8
void func_00245940_0x245940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00245940_0x245940");
#endif

    switch (ctx->pc) {
        case 0x245964u: goto label_245964;
        case 0x245970u: goto label_245970;
        case 0x2459c8u: goto label_2459c8;
        default: break;
    }

    ctx->pc = 0x245940u;

    // 0x245940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245944: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x245944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x245948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24594c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24594cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245950: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x245950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245954: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x245954u;
    {
        const bool branch_taken_0x245954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245954u;
        // 0x245958: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245954) {
            ctx->pc = 0x245978u;
            goto label_245978;
        }
    }
    ctx->pc = 0x24595Cu;
    // 0x24595c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x24595Cu;
    SET_GPR_U32(ctx, 31, 0x245964u);
    ctx->pc = 0x245960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24595Cu;
    // 0x245960: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x24595Cu, 0x245964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245964u;
label_245964:
    // 0x245964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245968: 0xc06fa72  jal         func_1BE9C8
    ctx->pc = 0x245968u;
    SET_GPR_U32(ctx, 31, 0x245970u);
    ctx->pc = 0x24596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245968u;
    // 0x24596c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE9C8u, 0x245968u, 0x245970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245970u;
label_245970:
    // 0x245970: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x245970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x245974: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245978:
    // 0x245978: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x245978u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x24597c: 0x2442b6d8  addiu       $v0, $v0, -0x4928
    ctx->pc = 0x24597cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948568));
    // 0x245980: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245984: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245984u;
    {
        const bool branch_taken_0x245984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245984u;
        // 0x245988: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245984) {
            ctx->pc = 0x2459C8u;
            goto label_2459c8;
        }
    }
    ctx->pc = 0x24598Cu;
    // 0x24598c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24598cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x245990: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245990u;
    {
        const bool branch_taken_0x245990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245990) {
            ctx->pc = 0x245994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245990u;
            // 0x245994: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2459ACu;
            goto label_2459ac;
        }
    }
    ctx->pc = 0x245998u;
    // 0x245998: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245998u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24599c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x24599cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2459a0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2459A0u;
    {
        const bool branch_taken_0x2459a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2459a0) {
            ctx->pc = 0x2459A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2459A0u;
            // 0x2459a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2459CCu;
            goto label_2459cc;
        }
    }
    ctx->pc = 0x2459A8u;
    // 0x2459a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2459a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_2459ac:
    // 0x2459ac: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x2459acu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x2459b0: 0x2442b710  addiu       $v0, $v0, -0x48F0
    ctx->pc = 0x2459b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948624));
    // 0x2459b4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2459B4u;
    {
        const bool branch_taken_0x2459b4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2459B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459B4u;
        // 0x2459b8: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2459b4) {
            ctx->pc = 0x2459C8u;
            goto label_2459c8;
        }
    }
    ctx->pc = 0x2459BCu;
    // 0x2459bc: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x2459bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2459c0: 0xc06fa7e  jal         func_1BE9F8
    ctx->pc = 0x2459C0u;
    SET_GPR_U32(ctx, 31, 0x2459C8u);
    ctx->pc = 0x2459C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2459C0u;
    // 0x2459c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE9F8u, 0x2459C0u, 0x2459C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2459C8u;
label_2459c8:
    // 0x2459c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2459c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2459cc:
    // 0x2459cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2459ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2459d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2459D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2459D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2459D0u;
        // 0x2459d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2459D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2459D8u;
}
