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

// Function: func_0010A908
// Address: 0x10a908 - 0x10a978
void func_0010A908_0x10a908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010A908_0x10a908");
#endif

    switch (ctx->pc) {
        case 0x10a908u: goto label_10a908;
        case 0x10a90cu: goto label_10a90c;
        case 0x10a910u: goto label_10a910;
        case 0x10a914u: goto label_10a914;
        case 0x10a918u: goto label_10a918;
        case 0x10a91cu: goto label_10a91c;
        case 0x10a920u: goto label_10a920;
        case 0x10a924u: goto label_10a924;
        case 0x10a928u: goto label_10a928;
        case 0x10a92cu: goto label_10a92c;
        case 0x10a930u: goto label_10a930;
        case 0x10a934u: goto label_10a934;
        case 0x10a938u: goto label_10a938;
        case 0x10a93cu: goto label_10a93c;
        case 0x10a940u: goto label_10a940;
        case 0x10a944u: goto label_10a944;
        case 0x10a948u: goto label_10a948;
        case 0x10a94cu: goto label_10a94c;
        case 0x10a950u: goto label_10a950;
        case 0x10a954u: goto label_10a954;
        case 0x10a958u: goto label_10a958;
        case 0x10a95cu: goto label_10a95c;
        case 0x10a960u: goto label_10a960;
        case 0x10a964u: goto label_10a964;
        case 0x10a968u: goto label_10a968;
        case 0x10a96cu: goto label_10a96c;
        case 0x10a970u: goto label_10a970;
        case 0x10a974u: goto label_10a974;
        default: break;
    }

    ctx->pc = 0x10a908u;

label_10a908:
    // 0x10a908: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10a908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_10a90c:
    // 0x10a90c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x10a90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_10a910:
    // 0x10a910: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x10a910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_10a914:
    // 0x10a914: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10a914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_10a918:
    // 0x10a918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_10a91c:
    // 0x10a91c: 0xc04198a  jal         func_106628
label_10a920:
    if (ctx->pc == 0x10A920u) {
        ctx->pc = 0x10A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A91Cu;
        // 0x10a920: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A924u;
        goto label_10a924;
    }
    ctx->pc = 0x10A91Cu;
    SET_GPR_U32(ctx, 31, 0x10A924u);
    ctx->pc = 0x10A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A91Cu;
    // 0x10a920: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x10A91Cu, 0x10A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A924u;
label_10a924:
    // 0x10a924: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_10a928:
    if (ctx->pc == 0x10A928u) {
        ctx->pc = 0x10A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A924u;
        // 0x10a928: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A92Cu;
        goto label_10a92c;
    }
    ctx->pc = 0x10A924u;
    {
        const bool branch_taken_0x10a924 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A924u;
        // 0x10a928: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a924) {
            ctx->pc = 0x10A968u;
            goto label_10a968;
        }
    }
    ctx->pc = 0x10A92Cu;
label_10a92c:
    // 0x10a92c: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x10a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_10a930:
    // 0x10a930: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_10a934:
    if (ctx->pc == 0x10A934u) {
        ctx->pc = 0x10A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A930u;
        // 0x10a934: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A938u;
        goto label_10a938;
    }
    ctx->pc = 0x10A930u;
    {
        const bool branch_taken_0x10a930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A930u;
        // 0x10a934: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a930) {
            ctx->pc = 0x10A968u;
            goto label_10a968;
        }
    }
    ctx->pc = 0x10A938u;
label_10a938:
    // 0x10a938: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x10a938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_10a93c:
    // 0x10a93c: 0xae200078  sw          $zero, 0x78($s1)
    ctx->pc = 0x10a93cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 0));
label_10a940:
    // 0x10a940: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x10a940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_10a944:
    // 0x10a944: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x10a944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_10a948:
    // 0x10a948: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x10a948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_10a94c:
    // 0x10a94c: 0x40f809  jalr        $v0
label_10a950:
    if (ctx->pc == 0x10A950u) {
        ctx->pc = 0x10A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A94Cu;
        // 0x10a950: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A954u;
        goto label_10a954;
    }
    ctx->pc = 0x10A94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10A954u);
        ctx->pc = 0x10A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A94Cu;
        // 0x10a950: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A94Cu, 0x10A954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10A954u;
label_10a954:
    // 0x10a954: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x10a954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_10a958:
    // 0x10a958: 0xc0422be  jal         func_108AF8
label_10a95c:
    if (ctx->pc == 0x10A95Cu) {
        ctx->pc = 0x10A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A958u;
        // 0x10a95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A960u;
        goto label_10a960;
    }
    ctx->pc = 0x10A958u;
    SET_GPR_U32(ctx, 31, 0x10A960u);
    ctx->pc = 0x10A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A958u;
    // 0x10a95c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108AF8u, 0x10A958u, 0x10A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A960u;
label_10a960:
    // 0x10a960: 0xae200074  sw          $zero, 0x74($s1)
    ctx->pc = 0x10a960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0));
label_10a964:
    // 0x10a964: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x10a964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_10a968:
    // 0x10a968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x10a968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_10a96c:
    // 0x10a96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10a96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a970:
    // 0x10a970: 0x3e00008  jr          $ra
label_10a974:
    if (ctx->pc == 0x10A974u) {
        ctx->pc = 0x10A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A970u;
        // 0x10a974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A978u;
        goto label_fallthrough_0x10a970;
    }
    ctx->pc = 0x10A970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A970u;
        // 0x10a974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x10a970:
    ctx->pc = 0x10A978u;
}
