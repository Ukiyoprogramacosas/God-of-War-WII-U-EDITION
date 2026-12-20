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

// Function: func_0024F100
// Address: 0x24f100 - 0x24f188
void func_0024F100_0x24f100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F100_0x24f100");
#endif

    switch (ctx->pc) {
        case 0x24f178u: goto label_24f178;
        default: break;
    }

    ctx->pc = 0x24f100u;

    // 0x24f100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f108: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x24f108u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24f10c: 0x814c2  srl         $v0, $t0, 19
    ctx->pc = 0x24f10cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24f110: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24f114: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F114u;
    {
        const bool branch_taken_0x24f114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f114) {
            ctx->pc = 0x24F118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F114u;
            // 0x24f118: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F128u;
            goto label_24f128;
        }
    }
    ctx->pc = 0x24F11Cu;
    // 0x24f11c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24f120: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24F120u;
    {
        const bool branch_taken_0x24f120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F120u;
        // 0x24f124: 0x84420000  lh          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f120) {
            ctx->pc = 0x24F178u;
            goto label_24f178;
        }
    }
    ctx->pc = 0x24F128u;
label_24f128:
    // 0x24f128: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x24f128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x24f12c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f130: 0x83dc2  srl         $a3, $t0, 23
    ctx->pc = 0x24f130u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 23));
    // 0x24f134: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x24f134u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f138: 0x82b82  srl         $a1, $t0, 14
    ctx->pc = 0x24f138u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 14));
    // 0x24f13c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x24f13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x24f140: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24f140u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x24f144: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24f144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24f148: 0x834c2  srl         $a2, $t0, 19
    ctx->pc = 0x24f148u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24f14c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24f150: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24f150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x24f154: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24f154u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24f158: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24f158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f15c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x24f15cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24f160: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x24f160u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x24f164: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x24f164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24f168: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x24f168u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x24f16c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x24f16cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x24f170: 0xc05f69e  jal         func_17DA78
    ctx->pc = 0x24F170u;
    SET_GPR_U32(ctx, 31, 0x24F178u);
    ctx->pc = 0x24F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F170u;
    // 0x24f174: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24F170u, 0x24F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F178u;
label_24f178:
    // 0x24f178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f17c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F17Cu;
        // 0x24f180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F184u;
    // 0x24f184: 0x0  nop
    ctx->pc = 0x24f184u;
    // NOP
    ctx->pc = 0x24f188u;
}
