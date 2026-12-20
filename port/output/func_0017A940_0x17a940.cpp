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

// Function: func_0017A940
// Address: 0x17a940 - 0x17a9b0
void func_0017A940_0x17a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A940_0x17a940");
#endif

    switch (ctx->pc) {
        case 0x17a950u: goto label_17a950;
        case 0x17a958u: goto label_17a958;
        case 0x17a960u: goto label_17a960;
        case 0x17a968u: goto label_17a968;
        case 0x17a970u: goto label_17a970;
        case 0x17a978u: goto label_17a978;
        case 0x17a98cu: goto label_17a98c;
        case 0x17a994u: goto label_17a994;
        case 0x17a99cu: goto label_17a99c;
        case 0x17a9a4u: goto label_17a9a4;
        default: break;
    }

    ctx->pc = 0x17a940u;

    // 0x17a940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a948: 0xc05d65e  jal         func_175978
    ctx->pc = 0x17A948u;
    SET_GPR_U32(ctx, 31, 0x17A950u);
    ctx->pc = 0x175978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175978u, 0x17A948u, 0x17A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A950u;
label_17a950:
    // 0x17a950: 0xc05d734  jal         func_175CD0
    ctx->pc = 0x17A950u;
    SET_GPR_U32(ctx, 31, 0x17A958u);
    ctx->pc = 0x175CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175CD0u, 0x17A950u, 0x17A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A958u;
label_17a958:
    // 0x17a958: 0xc05f94c  jal         func_17E530
    ctx->pc = 0x17A958u;
    SET_GPR_U32(ctx, 31, 0x17A960u);
    ctx->pc = 0x17E530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E530u, 0x17A958u, 0x17A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A960u;
label_17a960:
    // 0x17a960: 0xc05effc  jal         func_17BFF0
    ctx->pc = 0x17A960u;
    SET_GPR_U32(ctx, 31, 0x17A968u);
    ctx->pc = 0x17BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BFF0u, 0x17A960u, 0x17A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A968u;
label_17a968:
    // 0x17a968: 0xc04c696  jal         func_131A58
    ctx->pc = 0x17A968u;
    SET_GPR_U32(ctx, 31, 0x17A970u);
    ctx->pc = 0x131A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131A58u, 0x17A968u, 0x17A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A970u;
label_17a970:
    // 0x17a970: 0xc0461e6  jal         func_118798
    ctx->pc = 0x17A970u;
    SET_GPR_U32(ctx, 31, 0x17A978u);
    ctx->pc = 0x118798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118798u, 0x17A970u, 0x17A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A978u;
label_17a978:
    // 0x17a978: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x17a978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x17a97c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x17a97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17a980: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17a980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a984: 0xc0a4e4c  jal         func_293930
    ctx->pc = 0x17A984u;
    SET_GPR_U32(ctx, 31, 0x17A98Cu);
    ctx->pc = 0x17A988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A984u;
    // 0x17a988: 0x24a57358  addiu       $a1, $a1, 0x7358 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293930u, 0x17A984u, 0x17A98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A98Cu;
label_17a98c:
    // 0x17a98c: 0xc060a04  jal         func_182810
    ctx->pc = 0x17A98Cu;
    SET_GPR_U32(ctx, 31, 0x17A994u);
    ctx->pc = 0x182810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182810u, 0x17A98Cu, 0x17A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A994u;
label_17a994:
    // 0x17a994: 0xc0871e2  jal         func_21C788
    ctx->pc = 0x17A994u;
    SET_GPR_U32(ctx, 31, 0x17A99Cu);
    ctx->pc = 0x21C788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C788u, 0x17A994u, 0x17A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A99Cu;
label_17a99c:
    // 0x17a99c: 0xc05f5de  jal         func_17D778
    ctx->pc = 0x17A99Cu;
    SET_GPR_U32(ctx, 31, 0x17A9A4u);
    ctx->pc = 0x17D778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D778u, 0x17A99Cu, 0x17A9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A9A4u;
label_17a9a4:
    // 0x17a9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x17A9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A9A8u;
        // 0x17a9ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A9B0u;
}
