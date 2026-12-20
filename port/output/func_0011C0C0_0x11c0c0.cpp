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

// Function: func_0011C0C0
// Address: 0x11c0c0 - 0x11c168
void func_0011C0C0_0x11c0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C0C0_0x11c0c0");
#endif

    switch (ctx->pc) {
        case 0x11c0fcu: goto label_11c0fc;
        case 0x11c108u: goto label_11c108;
        case 0x11c128u: goto label_11c128;
        case 0x11c140u: goto label_11c140;
        case 0x11c14cu: goto label_11c14c;
        default: break;
    }

    ctx->pc = 0x11c0c0u;

    // 0x11c0c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11c0c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x11c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x11c0c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11c0cc: 0x2442e9a8  addiu       $v0, $v0, -0x1658
    ctx->pc = 0x11c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961576));
    // 0x11c0d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11c0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x11c0d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11c0d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c0d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11c0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x11c0dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11c0dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c0e4: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x11c0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x11c0e8: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x11c0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    // 0x11c0ec: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x11c0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
    // 0x11c0f0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x11c0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x11c0f4: 0xc047d68  jal         func_11F5A0
    ctx->pc = 0x11C0F4u;
    SET_GPR_U32(ctx, 31, 0x11C0FCu);
    ctx->pc = 0x11C0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C0F4u;
    // 0x11c0f8: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A0u, 0x11C0F4u, 0x11C0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C0FCu;
label_11c0fc:
    // 0x11c0fc: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x11c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x11c100: 0xc047d26  jal         func_11F498
    ctx->pc = 0x11C100u;
    SET_GPR_U32(ctx, 31, 0x11C108u);
    ctx->pc = 0x11C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C100u;
    // 0x11c104: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F498u, 0x11C100u, 0x11C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C108u;
label_11c108:
    // 0x11c108: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x11c108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x11c10c: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x11C10Cu;
    {
        const bool branch_taken_0x11c10c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c10c) {
            ctx->pc = 0x11C110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C10Cu;
            // 0x11c110: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C130u;
            goto label_11c130;
        }
    }
    ctx->pc = 0x11C114u;
    // 0x11c114: 0x80820009  lb          $v0, 0x9($a0)
    ctx->pc = 0x11c114u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x11c118: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C118u;
    {
        const bool branch_taken_0x11c118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c118) {
            ctx->pc = 0x11C11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C118u;
            // 0x11c11c: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C130u;
            goto label_11c130;
        }
    }
    ctx->pc = 0x11C120u;
    // 0x11c120: 0xc046fda  jal         func_11BF68
    ctx->pc = 0x11C120u;
    SET_GPR_U32(ctx, 31, 0x11C128u);
    ctx->pc = 0x11C124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C120u;
    // 0x11c124: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF68u, 0x11C120u, 0x11C128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C128u;
label_11c128:
    // 0x11c128: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x11c128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x11c12c: 0x0  nop
    ctx->pc = 0x11c12cu;
    // NOP
label_11c130:
    // 0x11c130: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C130u;
    {
        const bool branch_taken_0x11c130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c130) {
            ctx->pc = 0x11C134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C130u;
            // 0x11c134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C144u;
            goto label_11c144;
        }
    }
    ctx->pc = 0x11C138u;
    // 0x11c138: 0xc04c4a2  jal         func_131288
    ctx->pc = 0x11C138u;
    SET_GPR_U32(ctx, 31, 0x11C140u);
    ctx->pc = 0x11C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C138u;
    // 0x11c13c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131288u, 0x11C138u, 0x11C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C140u;
label_11c140:
    // 0x11c140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11c140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11c144:
    // 0x11c144: 0xc08e218  jal         func_238860
    ctx->pc = 0x11C144u;
    SET_GPR_U32(ctx, 31, 0x11C14Cu);
    ctx->pc = 0x11C148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C144u;
    // 0x11c148: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x11C144u, 0x11C14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C14Cu;
label_11c14c:
    // 0x11c14c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11c14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11c150: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11c150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11c154: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11c154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c15c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C15Cu;
        // 0x11c160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C164u;
    // 0x11c164: 0x0  nop
    ctx->pc = 0x11c164u;
    // NOP
    ctx->pc = 0x11c168u;
}
