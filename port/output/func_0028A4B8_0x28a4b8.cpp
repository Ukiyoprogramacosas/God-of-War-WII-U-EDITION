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

// Function: func_0028A4B8
// Address: 0x28a4b8 - 0x28a520
void func_0028A4B8_0x28a4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A4B8_0x28a4b8");
#endif

    switch (ctx->pc) {
        case 0x28a4e0u: goto label_28a4e0;
        default: break;
    }

    ctx->pc = 0x28a4b8u;

    // 0x28a4b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28a4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28a4bc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x28a4bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a4c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28a4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28a4c4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x28a4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28a4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a4d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28a4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a4d4: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x28a4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x28a4d8: 0xc0a4840  jal         func_292100
    ctx->pc = 0x28A4D8u;
    SET_GPR_U32(ctx, 31, 0x28A4E0u);
    ctx->pc = 0x28A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A4D8u;
    // 0x28a4dc: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292100u, 0x28A4D8u, 0x28A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A4E0u;
label_28a4e0:
    // 0x28a4e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28a4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a4e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28a4e8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28A4E8u;
    {
        const bool branch_taken_0x28a4e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4E8u;
        // 0x28a4ec: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4e8) {
            ctx->pc = 0x28A4F8u;
            goto label_28a4f8;
        }
    }
    ctx->pc = 0x28A4F0u;
    // 0x28a4f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28A4F0u;
    {
        const bool branch_taken_0x28a4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4F0u;
        // 0x28a4f4: 0x3042efff  andi        $v0, $v0, 0xEFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4f0) {
            ctx->pc = 0x28A508u;
            goto label_28a508;
        }
    }
    ctx->pc = 0x28A4F8u;
label_28a4f8:
    // 0x28a4f8: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x28a4f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x28a4fc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x28a4fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x28a500: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x28a500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x28a504: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x28a504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_28a508:
    // 0x28a508: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x28a508u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x28a50c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28a50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a510: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x28a510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a518: 0x3e00008  jr          $ra
    ctx->pc = 0x28A518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A518u;
        // 0x28a51c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A520u;
}
