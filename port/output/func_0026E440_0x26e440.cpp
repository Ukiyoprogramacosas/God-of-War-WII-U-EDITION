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

// Function: func_0026E440
// Address: 0x26e440 - 0x26e4d0
void func_0026E440_0x26e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026E440_0x26e440");
#endif

    switch (ctx->pc) {
        case 0x26e440u: goto label_26e440;
        case 0x26e444u: goto label_26e444;
        case 0x26e448u: goto label_26e448;
        case 0x26e44cu: goto label_26e44c;
        case 0x26e450u: goto label_26e450;
        case 0x26e454u: goto label_26e454;
        case 0x26e458u: goto label_26e458;
        case 0x26e45cu: goto label_26e45c;
        case 0x26e460u: goto label_26e460;
        case 0x26e464u: goto label_26e464;
        case 0x26e468u: goto label_26e468;
        case 0x26e46cu: goto label_26e46c;
        case 0x26e470u: goto label_26e470;
        case 0x26e474u: goto label_26e474;
        case 0x26e478u: goto label_26e478;
        case 0x26e47cu: goto label_26e47c;
        case 0x26e480u: goto label_26e480;
        case 0x26e484u: goto label_26e484;
        case 0x26e488u: goto label_26e488;
        case 0x26e48cu: goto label_26e48c;
        case 0x26e490u: goto label_26e490;
        case 0x26e494u: goto label_26e494;
        case 0x26e498u: goto label_26e498;
        case 0x26e49cu: goto label_26e49c;
        case 0x26e4a0u: goto label_26e4a0;
        case 0x26e4a4u: goto label_26e4a4;
        case 0x26e4a8u: goto label_26e4a8;
        case 0x26e4acu: goto label_26e4ac;
        case 0x26e4b0u: goto label_26e4b0;
        case 0x26e4b4u: goto label_26e4b4;
        case 0x26e4b8u: goto label_26e4b8;
        case 0x26e4bcu: goto label_26e4bc;
        case 0x26e4c0u: goto label_26e4c0;
        case 0x26e4c4u: goto label_26e4c4;
        case 0x26e4c8u: goto label_26e4c8;
        case 0x26e4ccu: goto label_26e4cc;
        default: break;
    }

    ctx->pc = 0x26e440u;

label_26e440:
    // 0x26e440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26e444:
    // 0x26e444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26e444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26e448:
    // 0x26e448: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26e448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_26e44c:
    // 0x26e44c: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
label_26e450:
    if (ctx->pc == 0x26E450u) {
        ctx->pc = 0x26E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E44Cu;
        // 0x26e450: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26E454u;
        goto label_26e454;
    }
    ctx->pc = 0x26E44Cu;
    {
        const bool branch_taken_0x26e44c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E44Cu;
        // 0x26e450: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e44c) {
            ctx->pc = 0x26E4A8u;
            goto label_26e4a8;
        }
    }
    ctx->pc = 0x26E454u;
label_26e454:
    // 0x26e454: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x26e454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
label_26e458:
    // 0x26e458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26e458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26e45c:
    // 0x26e45c: 0xac62a5d0  sw          $v0, -0x5A30($v1)
    ctx->pc = 0x26e45cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294944208), GPR_U32(ctx, 2));
label_26e460:
    // 0x26e460: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x26e460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26e464:
    // 0x26e464: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x26e464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
label_26e468:
    // 0x26e468: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x26e468u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_26e46c:
    // 0x26e46c: 0x2442a588  addiu       $v0, $v0, -0x5A78
    ctx->pc = 0x26e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944136));
label_26e470:
    // 0x26e470: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_26e474:
    // 0x26e474: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26e474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26e478:
    // 0x26e478: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_26e47c:
    if (ctx->pc == 0x26E47Cu) {
        ctx->pc = 0x26E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E478u;
        // 0x26e47c: 0x3c020031  lui         $v0, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26E480u;
        goto label_26e480;
    }
    ctx->pc = 0x26E478u;
    {
        const bool branch_taken_0x26e478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E478u;
        // 0x26e47c: 0x3c020031  lui         $v0, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e478) {
            ctx->pc = 0x26E490u;
            goto label_26e490;
        }
    }
    ctx->pc = 0x26E480u;
label_26e480:
    // 0x26e480: 0x2442a5a8  addiu       $v0, $v0, -0x5A58
    ctx->pc = 0x26e480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944168));
label_26e484:
    // 0x26e484: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26e484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_26e488:
    // 0x26e488: 0x60f809  jalr        $v1
label_26e48c:
    if (ctx->pc == 0x26E48Cu) {
        ctx->pc = 0x26E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E488u;
        // 0x26e48c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26E490u;
        goto label_26e490;
    }
    ctx->pc = 0x26E488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x26E490u);
        ctx->pc = 0x26E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E488u;
        // 0x26e48c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E488u, 0x26E490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26E490u;
label_26e490:
    // 0x26e490: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x26e490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_26e494:
    // 0x26e494: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x26e494u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
label_26e498:
    // 0x26e498: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_26e49c:
    if (ctx->pc == 0x26E49Cu) {
        ctx->pc = 0x26E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E498u;
        // 0x26e49c: 0x3c020031  lui         $v0, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26E4A0u;
        goto label_26e4a0;
    }
    ctx->pc = 0x26E498u;
    {
        const bool branch_taken_0x26e498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E498u;
        // 0x26e49c: 0x3c020031  lui         $v0, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e498) {
            ctx->pc = 0x26E468u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_26e468;
        }
    }
    ctx->pc = 0x26E4A0u;
label_26e4a0:
    // 0x26e4a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_26e4a4:
    if (ctx->pc == 0x26E4A4u) {
        ctx->pc = 0x26E4A8u;
        goto label_26e4a8;
    }
    ctx->pc = 0x26E4A0u;
    {
        const bool branch_taken_0x26e4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e4a0) {
            ctx->pc = 0x26E4B0u;
            goto label_26e4b0;
        }
    }
    ctx->pc = 0x26E4A8u;
label_26e4a8:
    // 0x26e4a8: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x26e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
label_26e4ac:
    // 0x26e4ac: 0xac40a5d0  sw          $zero, -0x5A30($v0)
    ctx->pc = 0x26e4acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944208), GPR_U32(ctx, 0));
label_26e4b0:
    // 0x26e4b0: 0xf  sync
    ctx->pc = 0x26e4b0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_26e4b4:
    // 0x26e4b4: 0x42000038  ei
    ctx->pc = 0x26e4b4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_26e4b8:
    // 0x26e4b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26e4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26e4bc:
    // 0x26e4bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26e4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26e4c0:
    // 0x26e4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26e4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26e4c4:
    // 0x26e4c4: 0x3e00008  jr          $ra
label_26e4c8:
    if (ctx->pc == 0x26E4C8u) {
        ctx->pc = 0x26E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E4C4u;
        // 0x26e4c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26E4CCu;
        goto label_26e4cc;
    }
    ctx->pc = 0x26E4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E4C4u;
        // 0x26e4c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E4CCu;
label_26e4cc:
    // 0x26e4cc: 0x0  nop
    ctx->pc = 0x26e4ccu;
    // NOP
    ctx->pc = 0x26e4d0u;
}
