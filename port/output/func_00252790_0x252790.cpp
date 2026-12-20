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

// Function: func_00252790
// Address: 0x252790 - 0x2527f0
void func_00252790_0x252790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252790_0x252790");
#endif

    switch (ctx->pc) {
        case 0x2527d0u: goto label_2527d0;
        default: break;
    }

    ctx->pc = 0x252790u;

    // 0x252790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252798: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x252798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x25279c: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x25279cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2527a0: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x2527a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
    // 0x2527a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2527a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2527a8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x2527a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x2527ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2527ACu;
    {
        const bool branch_taken_0x2527ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2527B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527ACu;
        // 0x2527b0: 0x645c2  srl         $t0, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2527ac) {
            ctx->pc = 0x2527D8u;
            goto label_2527d8;
        }
    }
    ctx->pc = 0x2527B4u;
    // 0x2527b4: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x2527b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2527b8: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x2527b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
    // 0x2527bc: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x2527bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x2527c0: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x2527c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x2527c4: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x2527c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x2527c8: 0xc05f65c  jal         func_17D970
    ctx->pc = 0x2527C8u;
    SET_GPR_U32(ctx, 31, 0x2527D0u);
    ctx->pc = 0x2527CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2527C8u;
    // 0x2527cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x2527C8u, 0x2527D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2527D0u;
label_2527d0:
    // 0x2527d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2527D0u;
    {
        const bool branch_taken_0x2527d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2527D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527D0u;
        // 0x2527d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2527d0) {
            ctx->pc = 0x2527E8u;
            goto label_2527e8;
        }
    }
    ctx->pc = 0x2527D8u;
label_2527d8:
    // 0x2527d8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x2527d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2527dc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2527dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2527e0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2527e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2527e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2527e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2527e8:
    // 0x2527e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2527E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2527ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2527E8u;
        // 0x2527ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2527E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2527F0u;
}
