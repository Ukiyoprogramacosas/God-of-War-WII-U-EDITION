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

// Function: func_0023D338
// Address: 0x23d338 - 0x23d3c8
void func_0023D338_0x23d338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D338_0x23d338");
#endif

    switch (ctx->pc) {
        case 0x23d378u: goto label_23d378;
        case 0x23d38cu: goto label_23d38c;
        case 0x23d3b0u: goto label_23d3b0;
        default: break;
    }

    ctx->pc = 0x23d338u;

    // 0x23d338: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23d338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23d33c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d340: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23d340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23d344: 0x24422b38  addiu       $v0, $v0, 0x2B38
    ctx->pc = 0x23d344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11064));
    // 0x23d348: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23d348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23d34c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d350: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d354: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23d358: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x23d358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x23d35c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23d35cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23d360: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23d360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d364: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x23d364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x23d368: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23d368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x23d36c: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23D36Cu;
    {
        const bool branch_taken_0x23d36c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x23D370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D36Cu;
        // 0x23d370: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d36c) {
            ctx->pc = 0x23D39Cu;
            goto label_23d39c;
        }
    }
    ctx->pc = 0x23D374u;
    // 0x23d374: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23d374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23d378:
    // 0x23d378: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23d37c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23d37cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23d380: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23d380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23d384: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23D384u;
    SET_GPR_U32(ctx, 31, 0x23D38Cu);
    ctx->pc = 0x23D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D384u;
    // 0x23d388: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23D384u, 0x23D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D38Cu;
label_23d38c:
    // 0x23d38c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23d390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23d390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d394: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23D394u;
    {
        const bool branch_taken_0x23d394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D394u;
        // 0x23d398: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d394) {
            ctx->pc = 0x23D378u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23d378;
        }
    }
    ctx->pc = 0x23D39Cu;
label_23d39c:
    // 0x23d39c: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23d39cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x23d3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d3a4: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x23d3a8: 0xc096490  jal         func_259240
    ctx->pc = 0x23D3A8u;
    SET_GPR_U32(ctx, 31, 0x23D3B0u);
    ctx->pc = 0x23D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D3A8u;
    // 0x23d3ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259240u, 0x23D3A8u, 0x23D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D3B0u;
label_23d3b0:
    // 0x23d3b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23d3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23d3b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23d3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d3b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d3b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d3bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x23D3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D3C0u;
        // 0x23d3c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D3C8u;
}
