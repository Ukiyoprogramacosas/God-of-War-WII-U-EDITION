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

// Function: func_0024EED0
// Address: 0x24eed0 - 0x24ef58
void func_0024EED0_0x24eed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EED0_0x24eed0");
#endif

    switch (ctx->pc) {
        case 0x24ef48u: goto label_24ef48;
        default: break;
    }

    ctx->pc = 0x24eed0u;

    // 0x24eed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24eed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24eed4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24eed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24eed8: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x24eed8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24eedc: 0x814c2  srl         $v0, $t0, 19
    ctx->pc = 0x24eedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24eee0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24eee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24eee4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EEE4u;
    {
        const bool branch_taken_0x24eee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24eee4) {
            ctx->pc = 0x24EEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EEE4u;
            // 0x24eee8: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EEF8u;
            goto label_24eef8;
        }
    }
    ctx->pc = 0x24EEECu;
    // 0x24eeec: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24eef0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24EEF0u;
    {
        const bool branch_taken_0x24eef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EEF0u;
        // 0x24eef4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eef0) {
            ctx->pc = 0x24EF48u;
            goto label_24ef48;
        }
    }
    ctx->pc = 0x24EEF8u;
label_24eef8:
    // 0x24eef8: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x24eef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x24eefc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ef00: 0x83dc2  srl         $a3, $t0, 23
    ctx->pc = 0x24ef00u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 23));
    // 0x24ef04: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x24ef04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ef08: 0x82b82  srl         $a1, $t0, 14
    ctx->pc = 0x24ef08u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 14));
    // 0x24ef0c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x24ef0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x24ef10: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24ef10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x24ef14: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24ef14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24ef18: 0x834c2  srl         $a2, $t0, 19
    ctx->pc = 0x24ef18u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24ef1c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24ef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24ef20: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24ef20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x24ef24: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24ef24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24ef28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef2c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x24ef2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24ef30: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x24ef30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x24ef34: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x24ef34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24ef38: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x24ef38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x24ef3c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x24ef3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x24ef40: 0xc05f69e  jal         func_17DA78
    ctx->pc = 0x24EF40u;
    SET_GPR_U32(ctx, 31, 0x24EF48u);
    ctx->pc = 0x24EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF40u;
    // 0x24ef44: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24EF40u, 0x24EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF48u;
label_24ef48:
    // 0x24ef48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ef48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ef4c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF4Cu;
        // 0x24ef50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EF54u;
    // 0x24ef54: 0x0  nop
    ctx->pc = 0x24ef54u;
    // NOP
    ctx->pc = 0x24ef58u;
}
