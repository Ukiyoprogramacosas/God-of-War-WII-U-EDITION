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

// Function: func_001A72E0
// Address: 0x1a72e0 - 0x1a7380
void func_001A72E0_0x1a72e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A72E0_0x1a72e0");
#endif

    switch (ctx->pc) {
        case 0x1a7308u: goto label_1a7308;
        case 0x1a7320u: goto label_1a7320;
        case 0x1a7340u: goto label_1a7340;
        default: break;
    }

    ctx->pc = 0x1a72e0u;

    // 0x1a72e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a72e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a72e4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1a72e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1a72e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a72e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a72ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1a72ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1a72f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1a72f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1a72f4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1a72f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1a72f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a72f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a72fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a72fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a7300: 0xc06cd0c  jal         func_1B3430
    ctx->pc = 0x1A7300u;
    SET_GPR_U32(ctx, 31, 0x1A7308u);
    ctx->pc = 0x1A7304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7300u;
    // 0x1a7304: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3430u, 0x1A7300u, 0x1A7308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7308u;
label_1a7308:
    // 0x1a7308: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a7308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a730c: 0x96720062  lhu         $s2, 0x62($s3)
    ctx->pc = 0x1a730cu;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 98)));
    // 0x1a7310: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A7310u;
    {
        const bool branch_taken_0x1a7310 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7310u;
        // 0x1a7314: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7310) {
            ctx->pc = 0x1A735Cu;
            goto label_1a735c;
        }
    }
    ctx->pc = 0x1A7318u;
    // 0x1a7318: 0x8e630064  lw          $v1, 0x64($s3)
    ctx->pc = 0x1a7318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x1a731c: 0x0  nop
    ctx->pc = 0x1a731cu;
    // NOP
label_1a7320:
    // 0x1a7320: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1a7320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a7324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7328: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1a7328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a732c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A732Cu;
    {
        const bool branch_taken_0x1a732c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a732c) {
            ctx->pc = 0x1A7330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A732Cu;
            // 0x1a7330: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A7350u;
            goto label_1a7350;
        }
    }
    ctx->pc = 0x1A7334u;
    // 0x1a7334: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x1a7334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1a7338: 0xc0a349c  jal         func_28D270
    ctx->pc = 0x1A7338u;
    SET_GPR_U32(ctx, 31, 0x1A7340u);
    ctx->pc = 0x1A733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7338u;
    // 0x1a733c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1A7338u, 0x1A7340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7340u;
label_1a7340:
    // 0x1a7340: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7340u;
    {
        const bool branch_taken_0x1a7340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7340u;
        // 0x1a7344: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7340) {
            ctx->pc = 0x1A7350u;
            goto label_1a7350;
        }
    }
    ctx->pc = 0x1A7348u;
    // 0x1a7348: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7348u;
    {
        const bool branch_taken_0x1a7348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7348u;
        // 0x1a734c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7348) {
            ctx->pc = 0x1A7360u;
            goto label_1a7360;
        }
    }
    ctx->pc = 0x1A7350u;
label_1a7350:
    // 0x1a7350: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1a7350u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1a7354: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x1A7354u;
    {
        const bool branch_taken_0x1a7354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7354) {
            ctx->pc = 0x1A7358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A7354u;
            // 0x1a7358: 0x8e630064  lw          $v1, 0x64($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A7320u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_1a7320;
        }
    }
    ctx->pc = 0x1A735Cu;
label_1a735c:
    // 0x1a735c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a735cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a7360:
    // 0x1a7360: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1a7360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7364: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1a7364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7368: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a7368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a736c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1a736cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7370: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1a7370u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7378: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7378u;
        // 0x1a737c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7380u;
}
