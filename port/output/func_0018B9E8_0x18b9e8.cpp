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

// Function: func_0018B9E8
// Address: 0x18b9e8 - 0x18ba90
void func_0018B9E8_0x18b9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018B9E8_0x18b9e8");
#endif

    switch (ctx->pc) {
        case 0x18b9f8u: goto label_18b9f8;
        case 0x18ba00u: goto label_18ba00;
        case 0x18ba08u: goto label_18ba08;
        case 0x18ba10u: goto label_18ba10;
        case 0x18ba18u: goto label_18ba18;
        case 0x18ba20u: goto label_18ba20;
        case 0x18ba28u: goto label_18ba28;
        case 0x18ba30u: goto label_18ba30;
        case 0x18ba38u: goto label_18ba38;
        case 0x18ba40u: goto label_18ba40;
        case 0x18ba48u: goto label_18ba48;
        case 0x18ba50u: goto label_18ba50;
        case 0x18ba58u: goto label_18ba58;
        case 0x18ba60u: goto label_18ba60;
        case 0x18ba68u: goto label_18ba68;
        case 0x18ba70u: goto label_18ba70;
        case 0x18ba78u: goto label_18ba78;
        case 0x18ba80u: goto label_18ba80;
        default: break;
    }

    ctx->pc = 0x18b9e8u;

    // 0x18b9e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b9ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b9f0: 0xc06720c  jal         func_19C830
    ctx->pc = 0x18B9F0u;
    SET_GPR_U32(ctx, 31, 0x18B9F8u);
    ctx->pc = 0x19C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C830u, 0x18B9F0u, 0x18B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9F8u;
label_18b9f8:
    // 0x18b9f8: 0xc063522  jal         func_18D488
    ctx->pc = 0x18B9F8u;
    SET_GPR_U32(ctx, 31, 0x18BA00u);
    ctx->pc = 0x18D488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D488u, 0x18B9F8u, 0x18BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA00u;
label_18ba00:
    // 0x18ba00: 0xc0638a4  jal         func_18E290
    ctx->pc = 0x18BA00u;
    SET_GPR_U32(ctx, 31, 0x18BA08u);
    ctx->pc = 0x18E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E290u, 0x18BA00u, 0x18BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA08u;
label_18ba08:
    // 0x18ba08: 0xc063a6e  jal         func_18E9B8
    ctx->pc = 0x18BA08u;
    SET_GPR_U32(ctx, 31, 0x18BA10u);
    ctx->pc = 0x18E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E9B8u, 0x18BA08u, 0x18BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA10u;
label_18ba10:
    // 0x18ba10: 0xc063ec4  jal         func_18FB10
    ctx->pc = 0x18BA10u;
    SET_GPR_U32(ctx, 31, 0x18BA18u);
    ctx->pc = 0x18FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB10u, 0x18BA10u, 0x18BA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA18u;
label_18ba18:
    // 0x18ba18: 0xc0645aa  jal         func_1916A8
    ctx->pc = 0x18BA18u;
    SET_GPR_U32(ctx, 31, 0x18BA20u);
    ctx->pc = 0x1916A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1916A8u, 0x18BA18u, 0x18BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA20u;
label_18ba20:
    // 0x18ba20: 0xc064ac2  jal         func_192B08
    ctx->pc = 0x18BA20u;
    SET_GPR_U32(ctx, 31, 0x18BA28u);
    ctx->pc = 0x192B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192B08u, 0x18BA20u, 0x18BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA28u;
label_18ba28:
    // 0x18ba28: 0xc064df2  jal         func_1937C8
    ctx->pc = 0x18BA28u;
    SET_GPR_U32(ctx, 31, 0x18BA30u);
    ctx->pc = 0x1937C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1937C8u, 0x18BA28u, 0x18BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA30u;
label_18ba30:
    // 0x18ba30: 0xc0655ae  jal         func_1956B8
    ctx->pc = 0x18BA30u;
    SET_GPR_U32(ctx, 31, 0x18BA38u);
    ctx->pc = 0x1956B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1956B8u, 0x18BA30u, 0x18BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA38u;
label_18ba38:
    // 0x18ba38: 0xc0664da  jal         func_199368
    ctx->pc = 0x18BA38u;
    SET_GPR_U32(ctx, 31, 0x18BA40u);
    ctx->pc = 0x199368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199368u, 0x18BA38u, 0x18BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA40u;
label_18ba40:
    // 0x18ba40: 0xc06653e  jal         func_1994F8
    ctx->pc = 0x18BA40u;
    SET_GPR_U32(ctx, 31, 0x18BA48u);
    ctx->pc = 0x1994F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1994F8u, 0x18BA40u, 0x18BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA48u;
label_18ba48:
    // 0x18ba48: 0xc067bee  jal         func_19EFB8
    ctx->pc = 0x18BA48u;
    SET_GPR_U32(ctx, 31, 0x18BA50u);
    ctx->pc = 0x19EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EFB8u, 0x18BA48u, 0x18BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA50u;
label_18ba50:
    // 0x18ba50: 0xc066d1c  jal         func_19B470
    ctx->pc = 0x18BA50u;
    SET_GPR_U32(ctx, 31, 0x18BA58u);
    ctx->pc = 0x19B470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B470u, 0x18BA50u, 0x18BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA58u;
label_18ba58:
    // 0x18ba58: 0xc067658  jal         func_19D960
    ctx->pc = 0x18BA58u;
    SET_GPR_U32(ctx, 31, 0x18BA60u);
    ctx->pc = 0x19D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D960u, 0x18BA58u, 0x18BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA60u;
label_18ba60:
    // 0x18ba60: 0xc06826c  jal         func_1A09B0
    ctx->pc = 0x18BA60u;
    SET_GPR_U32(ctx, 31, 0x18BA68u);
    ctx->pc = 0x1A09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09B0u, 0x18BA60u, 0x18BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA68u;
label_18ba68:
    // 0x18ba68: 0xc067ce0  jal         func_19F380
    ctx->pc = 0x18BA68u;
    SET_GPR_U32(ctx, 31, 0x18BA70u);
    ctx->pc = 0x19F380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F380u, 0x18BA68u, 0x18BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA70u;
label_18ba70:
    // 0x18ba70: 0xc0707f2  jal         func_1C1FC8
    ctx->pc = 0x18BA70u;
    SET_GPR_U32(ctx, 31, 0x18BA78u);
    ctx->pc = 0x1C1FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1FC8u, 0x18BA70u, 0x18BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA78u;
label_18ba78:
    // 0x18ba78: 0xc070a2c  jal         func_1C28B0
    ctx->pc = 0x18BA78u;
    SET_GPR_U32(ctx, 31, 0x18BA80u);
    ctx->pc = 0x1C28B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C28B0u, 0x18BA78u, 0x18BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA80u;
label_18ba80:
    // 0x18ba80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18ba80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ba84: 0x3e00008  jr          $ra
    ctx->pc = 0x18BA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA84u;
        // 0x18ba88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BA8Cu;
    // 0x18ba8c: 0x0  nop
    ctx->pc = 0x18ba8cu;
    // NOP
    ctx->pc = 0x18ba90u;
}
