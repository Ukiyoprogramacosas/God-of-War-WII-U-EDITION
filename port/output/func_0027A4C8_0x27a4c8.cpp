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

// Function: func_0027A4C8
// Address: 0x27a4c8 - 0x27a520
void func_0027A4C8_0x27a4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027A4C8_0x27a4c8");
#endif

    switch (ctx->pc) {
        case 0x27a4c8u: goto label_27a4c8;
        case 0x27a4ccu: goto label_27a4cc;
        case 0x27a4d0u: goto label_27a4d0;
        case 0x27a4d4u: goto label_27a4d4;
        case 0x27a4d8u: goto label_27a4d8;
        case 0x27a4dcu: goto label_27a4dc;
        case 0x27a4e0u: goto label_27a4e0;
        case 0x27a4e4u: goto label_27a4e4;
        case 0x27a4e8u: goto label_27a4e8;
        case 0x27a4ecu: goto label_27a4ec;
        case 0x27a4f0u: goto label_27a4f0;
        case 0x27a4f4u: goto label_27a4f4;
        case 0x27a4f8u: goto label_27a4f8;
        case 0x27a4fcu: goto label_27a4fc;
        case 0x27a500u: goto label_27a500;
        case 0x27a504u: goto label_27a504;
        case 0x27a508u: goto label_27a508;
        case 0x27a50cu: goto label_27a50c;
        case 0x27a510u: goto label_27a510;
        case 0x27a514u: goto label_27a514;
        case 0x27a518u: goto label_27a518;
        case 0x27a51cu: goto label_27a51c;
        default: break;
    }

    ctx->pc = 0x27a4c8u;

label_27a4c8:
    // 0x27a4c8: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x27a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
label_27a4cc:
    // 0x27a4cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27a4ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_27a4d0:
    // 0x27a4d0: 0x8c45a888  lw          $a1, -0x5778($v0)
    ctx->pc = 0x27a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944904)));
label_27a4d4:
    // 0x27a4d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27a4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_27a4d8:
    // 0x27a4d8: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_27a4dc:
    if (ctx->pc == 0x27A4DCu) {
        ctx->pc = 0x27A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4D8u;
        // 0x27a4dc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27A4E0u;
        goto label_27a4e0;
    }
    ctx->pc = 0x27A4D8u;
    {
        const bool branch_taken_0x27a4d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4D8u;
        // 0x27a4dc: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4d8) {
            ctx->pc = 0x27A50Cu;
            goto label_27a50c;
        }
    }
    ctx->pc = 0x27A4E0u;
label_27a4e0:
    // 0x27a4e0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x27a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_27a4e4:
    // 0x27a4e4: 0x8c431724  lw          $v1, 0x1724($v0)
    ctx->pc = 0x27a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5924)));
label_27a4e8:
    // 0x27a4e8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_27a4ec:
    if (ctx->pc == 0x27A4ECu) {
        ctx->pc = 0x27A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4E8u;
        // 0x27a4ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27A4F0u;
        goto label_27a4f0;
    }
    ctx->pc = 0x27A4E8u;
    {
        const bool branch_taken_0x27a4e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A4E8u;
        // 0x27a4ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a4e8) {
            ctx->pc = 0x27A510u;
            goto label_27a510;
        }
    }
    ctx->pc = 0x27A4F0u;
label_27a4f0:
    // 0x27a4f0: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x27a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
label_27a4f4:
    // 0x27a4f4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x27a4f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_27a4f8:
    // 0x27a4f8: 0x8c5ca88c  lw          $gp, -0x5774($v0)
    ctx->pc = 0x27a4f8u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944908)));
label_27a4fc:
    // 0x27a4fc: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x27a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
label_27a500:
    // 0x27a500: 0xa0f809  jalr        $a1
label_27a504:
    if (ctx->pc == 0x27A504u) {
        ctx->pc = 0x27A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A500u;
        // 0x27a504: 0x8c64a890  lw          $a0, -0x5770($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944912)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27A508u;
        goto label_27a508;
    }
    ctx->pc = 0x27A500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x27A508u);
        ctx->pc = 0x27A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A500u;
        // 0x27a504: 0x8c64a890  lw          $a0, -0x5770($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944912)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A500u, 0x27A508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x27A508u;
label_27a508:
    // 0x27a508: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x27a508u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_27a50c:
    // 0x27a50c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27a50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_27a510:
    // 0x27a510: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x27a510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_27a514:
    // 0x27a514: 0x3e00008  jr          $ra
label_27a518:
    if (ctx->pc == 0x27A518u) {
        ctx->pc = 0x27A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A514u;
        // 0x27a518: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27A51Cu;
        goto label_27a51c;
    }
    ctx->pc = 0x27A514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A514u;
        // 0x27a518: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27A514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27A51Cu;
label_27a51c:
    // 0x27a51c: 0x0  nop
    ctx->pc = 0x27a51cu;
    // NOP
    ctx->pc = 0x27a520u;
}
