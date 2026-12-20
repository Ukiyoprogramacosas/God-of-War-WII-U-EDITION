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

// Function: func_0012E468
// Address: 0x12e468 - 0x12e4c8
void func_0012E468_0x12e468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012E468_0x12e468");
#endif

    switch (ctx->pc) {
        case 0x12e468u: goto label_12e468;
        case 0x12e46cu: goto label_12e46c;
        case 0x12e470u: goto label_12e470;
        case 0x12e474u: goto label_12e474;
        case 0x12e478u: goto label_12e478;
        case 0x12e47cu: goto label_12e47c;
        case 0x12e480u: goto label_12e480;
        case 0x12e484u: goto label_12e484;
        case 0x12e488u: goto label_12e488;
        case 0x12e48cu: goto label_12e48c;
        case 0x12e490u: goto label_12e490;
        case 0x12e494u: goto label_12e494;
        case 0x12e498u: goto label_12e498;
        case 0x12e49cu: goto label_12e49c;
        case 0x12e4a0u: goto label_12e4a0;
        case 0x12e4a4u: goto label_12e4a4;
        case 0x12e4a8u: goto label_12e4a8;
        case 0x12e4acu: goto label_12e4ac;
        case 0x12e4b0u: goto label_12e4b0;
        case 0x12e4b4u: goto label_12e4b4;
        case 0x12e4b8u: goto label_12e4b8;
        case 0x12e4bcu: goto label_12e4bc;
        case 0x12e4c0u: goto label_12e4c0;
        case 0x12e4c4u: goto label_12e4c4;
        default: break;
    }

    ctx->pc = 0x12e468u;

label_12e468:
    // 0x12e468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12e468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_12e46c:
    // 0x12e46c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12e46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_12e470:
    // 0x12e470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e474:
    // 0x12e474: 0xc04b9da  jal         func_12E768
label_12e478:
    if (ctx->pc == 0x12E478u) {
        ctx->pc = 0x12E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E474u;
        // 0x12e478: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E47Cu;
        goto label_12e47c;
    }
    ctx->pc = 0x12E474u;
    SET_GPR_U32(ctx, 31, 0x12E47Cu);
    ctx->pc = 0x12E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E474u;
    // 0x12e478: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E768u, 0x12E474u, 0x12E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E47Cu;
label_12e47c:
    // 0x12e47c: 0x8e050184  lw          $a1, 0x184($s0)
    ctx->pc = 0x12e47cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_12e480:
    // 0x12e480: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x12e480u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_12e484:
    // 0x12e484: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x12e484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_12e488:
    // 0x12e488: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12e48c:
    if (ctx->pc == 0x12E48Cu) {
        ctx->pc = 0x12E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E488u;
        // 0x12e48c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E490u;
        goto label_12e490;
    }
    ctx->pc = 0x12E488u;
    {
        const bool branch_taken_0x12e488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E488u;
        // 0x12e48c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e488) {
            ctx->pc = 0x12E4B8u;
            goto label_12e4b8;
        }
    }
    ctx->pc = 0x12E490u;
label_12e490:
    // 0x12e490: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x12e490u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_12e494:
    // 0x12e494: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x12e494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_12e498:
    // 0x12e498: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12e498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12e49c:
    // 0x12e49c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x12e49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12e4a0:
    // 0x12e4a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12e4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12e4a4:
    // 0x12e4a4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12e4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12e4a8:
    // 0x12e4a8: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x12e4a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_12e4ac:
    // 0x12e4ac: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x12e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_12e4b0:
    // 0x12e4b0: 0x40f809  jalr        $v0
label_12e4b4:
    if (ctx->pc == 0x12E4B4u) {
        ctx->pc = 0x12E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E4B0u;
        // 0x12e4b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E4B8u;
        goto label_12e4b8;
    }
    ctx->pc = 0x12E4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12E4B8u);
        ctx->pc = 0x12E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E4B0u;
        // 0x12e4b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E4B0u, 0x12E4B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E4B8u;
label_12e4b8:
    // 0x12e4b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12e4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12e4bc:
    // 0x12e4bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e4bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e4c0:
    // 0x12e4c0: 0x3e00008  jr          $ra
label_12e4c4:
    if (ctx->pc == 0x12E4C4u) {
        ctx->pc = 0x12E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E4C0u;
        // 0x12e4c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E4C8u;
        goto label_fallthrough_0x12e4c0;
    }
    ctx->pc = 0x12E4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E4C0u;
        // 0x12e4c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12e4c0:
    ctx->pc = 0x12E4C8u;
}
