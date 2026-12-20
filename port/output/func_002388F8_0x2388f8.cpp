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

// Function: func_002388F8
// Address: 0x2388f8 - 0x238978
void func_002388F8_0x2388f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002388F8_0x2388f8");
#endif

    switch (ctx->pc) {
        case 0x238928u: goto label_238928;
        case 0x23893cu: goto label_23893c;
        case 0x238964u: goto label_238964;
        default: break;
    }

    ctx->pc = 0x2388f8u;

    // 0x2388f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2388f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2388fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2388fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x238900: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x238900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x238904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238908: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23890c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23890cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238910: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x238910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x238914: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x238914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x238918: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x238918u;
    {
        const bool branch_taken_0x238918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238918u;
        // 0x23891c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238918) {
            ctx->pc = 0x23894Cu;
            goto label_23894c;
        }
    }
    ctx->pc = 0x238920u;
    // 0x238920: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x238920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x238924: 0x0  nop
    ctx->pc = 0x238924u;
    // NOP
label_238928:
    // 0x238928: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23892c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23892cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x238930: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x238930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x238934: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238934u;
    SET_GPR_U32(ctx, 31, 0x23893Cu);
    ctx->pc = 0x238938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238934u;
    // 0x238938: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238934u, 0x23893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23893Cu;
label_23893c:
    // 0x23893c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23893cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x238940: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x238940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238944: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x238944u;
    {
        const bool branch_taken_0x238944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x238948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238944u;
        // 0x238948: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238944) {
            ctx->pc = 0x238928u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_238928;
        }
    }
    ctx->pc = 0x23894Cu;
label_23894c:
    // 0x23894c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x23894cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x238950: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x238950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x238954: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238954u;
    {
        const bool branch_taken_0x238954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238954u;
        // 0x238958: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238954) {
            ctx->pc = 0x238964u;
            goto label_238964;
        }
    }
    ctx->pc = 0x23895Cu;
    // 0x23895c: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23895Cu;
    SET_GPR_U32(ctx, 31, 0x238964u);
    ctx->pc = 0x238960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23895Cu;
    // 0x238960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23895Cu, 0x238964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238964u;
label_238964:
    // 0x238964: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x238964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238968: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x238968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23896c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23896cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238970: 0x3e00008  jr          $ra
    ctx->pc = 0x238970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238970u;
        // 0x238974: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238978u;
}
