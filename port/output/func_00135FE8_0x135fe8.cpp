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

// Function: func_00135FE8
// Address: 0x135fe8 - 0x136050
void func_00135FE8_0x135fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135FE8_0x135fe8");
#endif

    switch (ctx->pc) {
        case 0x135fe8u: goto label_135fe8;
        case 0x135fecu: goto label_135fec;
        case 0x135ff0u: goto label_135ff0;
        case 0x135ff4u: goto label_135ff4;
        case 0x135ff8u: goto label_135ff8;
        case 0x135ffcu: goto label_135ffc;
        case 0x136000u: goto label_136000;
        case 0x136004u: goto label_136004;
        case 0x136008u: goto label_136008;
        case 0x13600cu: goto label_13600c;
        case 0x136010u: goto label_136010;
        case 0x136014u: goto label_136014;
        case 0x136018u: goto label_136018;
        case 0x13601cu: goto label_13601c;
        case 0x136020u: goto label_136020;
        case 0x136024u: goto label_136024;
        case 0x136028u: goto label_136028;
        case 0x13602cu: goto label_13602c;
        case 0x136030u: goto label_136030;
        case 0x136034u: goto label_136034;
        case 0x136038u: goto label_136038;
        case 0x13603cu: goto label_13603c;
        case 0x136040u: goto label_136040;
        case 0x136044u: goto label_136044;
        case 0x136048u: goto label_136048;
        case 0x13604cu: goto label_13604c;
        default: break;
    }

    ctx->pc = 0x135fe8u;

label_135fe8:
    // 0x135fe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x135fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_135fec:
    // 0x135fec: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x135fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_135ff0:
    // 0x135ff0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x135ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_135ff4:
    // 0x135ff4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x135ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_135ff8:
    // 0x135ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x135ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_135ffc:
    // 0x135ffc: 0xc05e996  jal         func_17A658
label_136000:
    if (ctx->pc == 0x136000u) {
        ctx->pc = 0x136000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FFCu;
        // 0x136000: 0x8c50e84c  lw          $s0, -0x17B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136004u;
        goto label_136004;
    }
    ctx->pc = 0x135FFCu;
    SET_GPR_U32(ctx, 31, 0x136004u);
    ctx->pc = 0x136000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135FFCu;
    // 0x136000: 0x8c50e84c  lw          $s0, -0x17B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x135FFCu, 0x136004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136004u;
label_136004:
    // 0x136004: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x136004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_136008:
    // 0x136008: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x136008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_13600c:
    // 0x13600c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13600cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_136010:
    // 0x136010: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x136010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_136014:
    // 0x136014: 0x40f809  jalr        $v0
label_136018:
    if (ctx->pc == 0x136018u) {
        ctx->pc = 0x136018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136014u;
        // 0x136018: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13601Cu;
        goto label_13601c;
    }
    ctx->pc = 0x136014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13601Cu);
        ctx->pc = 0x136018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136014u;
        // 0x136018: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136014u, 0x13601Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13601Cu;
label_13601c:
    // 0x13601c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x13601cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_136020:
    // 0x136020: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x136020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_136024:
    // 0x136024: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x136024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_136028:
    // 0x136028: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x136028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_13602c:
    // 0x13602c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x13602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_136030:
    // 0x136030: 0x40f809  jalr        $v0
label_136034:
    if (ctx->pc == 0x136034u) {
        ctx->pc = 0x136034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136030u;
        // 0x136034: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136038u;
        goto label_136038;
    }
    ctx->pc = 0x136030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136038u);
        ctx->pc = 0x136034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136030u;
        // 0x136034: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136030u, 0x136038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136038u;
label_136038:
    // 0x136038: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x136038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13603c:
    // 0x13603c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13603cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_136040:
    // 0x136040: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_136044:
    // 0x136044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_136048:
    // 0x136048: 0x3e00008  jr          $ra
label_13604c:
    if (ctx->pc == 0x13604Cu) {
        ctx->pc = 0x13604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136048u;
        // 0x13604c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136050u;
        goto label_fallthrough_0x136048;
    }
    ctx->pc = 0x136048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136048u;
        // 0x13604c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x136048:
    ctx->pc = 0x136050u;
}
