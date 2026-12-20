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

// Function: func_0023D0B0
// Address: 0x23d0b0 - 0x23d150
void func_0023D0B0_0x23d0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D0B0_0x23d0b0");
#endif

    switch (ctx->pc) {
        case 0x23d0f0u: goto label_23d0f0;
        case 0x23d104u: goto label_23d104;
        case 0x23d134u: goto label_23d134;
        default: break;
    }

    ctx->pc = 0x23d0b0u;

    // 0x23d0b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23d0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23d0b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d0b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23d0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23d0bc: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x23d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x23d0c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23d0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23d0c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d0c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d0cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23d0d0: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x23d0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x23d0d4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23d0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23d0d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23d0d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d0dc: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x23d0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x23d0e0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23d0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23d0e4: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23D0E4u;
    {
        const bool branch_taken_0x23d0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x23D0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D0E4u;
        // 0x23d0e8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d0e4) {
            ctx->pc = 0x23D114u;
            goto label_23d114;
        }
    }
    ctx->pc = 0x23D0ECu;
    // 0x23d0ec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23d0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23d0f0:
    // 0x23d0f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d0f4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23d0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23d0f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23d0fc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23D0FCu;
    SET_GPR_U32(ctx, 31, 0x23D104u);
    ctx->pc = 0x23D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D0FCu;
    // 0x23d100: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23D0FCu, 0x23D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D104u;
label_23d104:
    // 0x23d104: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23d104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23d108: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23d108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d10c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23D10Cu;
    {
        const bool branch_taken_0x23d10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D10Cu;
        // 0x23d110: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d10c) {
            ctx->pc = 0x23D0F0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23d0f0;
        }
    }
    ctx->pc = 0x23D114u;
label_23d114:
    // 0x23d114: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d118: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23d118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x23d11c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23d120: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23d120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x23d124: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23d124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23d128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23d128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d12c: 0xc08e218  jal         func_238860
    ctx->pc = 0x23D12Cu;
    SET_GPR_U32(ctx, 31, 0x23D134u);
    ctx->pc = 0x23D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D12Cu;
    // 0x23d130: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23D12Cu, 0x23D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D134u;
label_23d134:
    // 0x23d134: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23d134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23d138: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23d138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d13c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d13cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d140: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d144: 0x3e00008  jr          $ra
    ctx->pc = 0x23D144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D144u;
        // 0x23d148: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D14Cu;
    // 0x23d14c: 0x0  nop
    ctx->pc = 0x23d14cu;
    // NOP
    ctx->pc = 0x23d150u;
}
