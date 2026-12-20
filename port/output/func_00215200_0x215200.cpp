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

// Function: func_00215200
// Address: 0x215200 - 0x215250
void func_00215200_0x215200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00215200_0x215200");
#endif

    switch (ctx->pc) {
        case 0x215220u: goto label_215220;
        case 0x21523cu: goto label_21523c;
        default: break;
    }

    ctx->pc = 0x215200u;

    // 0x215200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215204: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x215204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x215208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x215208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21520c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21520cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215210: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x215210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x215214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x215218: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x215218u;
    SET_GPR_U32(ctx, 31, 0x215220u);
    ctx->pc = 0x21521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215218u;
    // 0x21521c: 0x8c441198  lw          $a0, 0x1198($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4504)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x215218u, 0x215220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215220u;
label_215220:
    // 0x215220: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215220u;
    {
        const bool branch_taken_0x215220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215220u;
        // 0x215224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215220) {
            ctx->pc = 0x21523Cu;
            goto label_21523c;
        }
    }
    ctx->pc = 0x215228u;
    // 0x215228: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x215228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21522c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21522cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215230: 0x78a60050  lq          $a2, 0x50($a1)
    ctx->pc = 0x215230u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x215234: 0xc089344  jal         func_224D10
    ctx->pc = 0x215234u;
    SET_GPR_U32(ctx, 31, 0x21523Cu);
    ctx->pc = 0x215238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215234u;
    // 0x215238: 0x70063ca9  por         $a3, $zero, $a2 (Delay Slot)
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224D10u, 0x215234u, 0x21523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21523Cu;
label_21523c:
    // 0x21523c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21523cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x215240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215244: 0x3e00008  jr          $ra
    ctx->pc = 0x215244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215244u;
        // 0x215248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21524Cu;
    // 0x21524c: 0x0  nop
    ctx->pc = 0x21524cu;
    // NOP
    ctx->pc = 0x215250u;
}
