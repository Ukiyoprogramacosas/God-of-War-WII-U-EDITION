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

// Function: func_0028A438
// Address: 0x28a438 - 0x28a4b8
void func_0028A438_0x28a438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028A438_0x28a438");
#endif

    switch (ctx->pc) {
        case 0x28a478u: goto label_28a478;
        case 0x28a498u: goto label_28a498;
        default: break;
    }

    ctx->pc = 0x28a438u;

    // 0x28a438: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28a438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28a43c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28a43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x28a440: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x28a440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x28a444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28a444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a448: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x28a448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x28a44c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x28a44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a454: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x28a454u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x28a458: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x28a458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x28a45c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28A45Cu;
    {
        const bool branch_taken_0x28a45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A45Cu;
        // 0x28a460: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a45c) {
            ctx->pc = 0x28A478u;
            goto label_28a478;
        }
    }
    ctx->pc = 0x28A464u;
    // 0x28a464: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x28a464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x28a468: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28a468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a46c: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x28a46cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x28a470: 0xc0a4840  jal         func_292100
    ctx->pc = 0x28A470u;
    SET_GPR_U32(ctx, 31, 0x28A478u);
    ctx->pc = 0x28A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A470u;
    // 0x28a474: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292100u, 0x28A470u, 0x28A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A478u;
label_28a478:
    // 0x28a478: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x28a478u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x28a47c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28a47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a480: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x28a480u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x28a484: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x28a484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a488: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x28a488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x28a48c: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x28a48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x28a490: 0xc0a4888  jal         func_292220
    ctx->pc = 0x28A490u;
    SET_GPR_U32(ctx, 31, 0x28A498u);
    ctx->pc = 0x28A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A490u;
    // 0x28a494: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292220u, 0x28A490u, 0x28A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A498u;
label_28a498:
    // 0x28a498: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x28a498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28a49c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x28a49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x28a4a0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x28a4a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x28a4a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28a4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a4a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x28a4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a4ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x28A4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4B0u;
        // 0x28a4b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A4B8u;
}
