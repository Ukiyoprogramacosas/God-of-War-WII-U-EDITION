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

// Function: func_00151080
// Address: 0x151080 - 0x151150
void func_00151080_0x151080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151080_0x151080");
#endif

    switch (ctx->pc) {
        case 0x151080u: goto label_151080;
        case 0x151084u: goto label_151084;
        case 0x151088u: goto label_151088;
        case 0x15108cu: goto label_15108c;
        case 0x151090u: goto label_151090;
        case 0x151094u: goto label_151094;
        case 0x151098u: goto label_151098;
        case 0x15109cu: goto label_15109c;
        case 0x1510a0u: goto label_1510a0;
        case 0x1510a4u: goto label_1510a4;
        case 0x1510a8u: goto label_1510a8;
        case 0x1510acu: goto label_1510ac;
        case 0x1510b0u: goto label_1510b0;
        case 0x1510b4u: goto label_1510b4;
        case 0x1510b8u: goto label_1510b8;
        case 0x1510bcu: goto label_1510bc;
        case 0x1510c0u: goto label_1510c0;
        case 0x1510c4u: goto label_1510c4;
        case 0x1510c8u: goto label_1510c8;
        case 0x1510ccu: goto label_1510cc;
        case 0x1510d0u: goto label_1510d0;
        case 0x1510d4u: goto label_1510d4;
        case 0x1510d8u: goto label_1510d8;
        case 0x1510dcu: goto label_1510dc;
        case 0x1510e0u: goto label_1510e0;
        case 0x1510e4u: goto label_1510e4;
        case 0x1510e8u: goto label_1510e8;
        case 0x1510ecu: goto label_1510ec;
        case 0x1510f0u: goto label_1510f0;
        case 0x1510f4u: goto label_1510f4;
        case 0x1510f8u: goto label_1510f8;
        case 0x1510fcu: goto label_1510fc;
        case 0x151100u: goto label_151100;
        case 0x151104u: goto label_151104;
        case 0x151108u: goto label_151108;
        case 0x15110cu: goto label_15110c;
        case 0x151110u: goto label_151110;
        case 0x151114u: goto label_151114;
        case 0x151118u: goto label_151118;
        case 0x15111cu: goto label_15111c;
        case 0x151120u: goto label_151120;
        case 0x151124u: goto label_151124;
        case 0x151128u: goto label_151128;
        case 0x15112cu: goto label_15112c;
        case 0x151130u: goto label_151130;
        case 0x151134u: goto label_151134;
        case 0x151138u: goto label_151138;
        case 0x15113cu: goto label_15113c;
        case 0x151140u: goto label_151140;
        case 0x151144u: goto label_151144;
        case 0x151148u: goto label_151148;
        case 0x15114cu: goto label_15114c;
        default: break;
    }

    ctx->pc = 0x151080u;

label_151080:
    // 0x151080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x151080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_151084:
    // 0x151084: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x151084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_151088:
    // 0x151088: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x151088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_15108c:
    // 0x15108c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x15108cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_151090:
    // 0x151090: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x151090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151094:
    // 0x151094: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x151094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_151098:
    // 0x151098: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x151098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_15109c:
    // 0x15109c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15109cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1510a0:
    // 0x1510a0: 0x8c43104c  lw          $v1, 0x104C($v0)
    ctx->pc = 0x1510a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4172)));
label_1510a4:
    // 0x1510a4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1510a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_1510a8:
    // 0x1510a8: 0x8c7303ac  lw          $s3, 0x3AC($v1)
    ctx->pc = 0x1510a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 940)));
label_1510ac:
    // 0x1510ac: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x1510acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
label_1510b0:
    // 0x1510b0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_1510b4:
    if (ctx->pc == 0x1510B4u) {
        ctx->pc = 0x1510B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510B0u;
        // 0x1510b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1510B8u;
        goto label_1510b8;
    }
    ctx->pc = 0x1510B0u;
    {
        const bool branch_taken_0x1510b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1510B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510B0u;
        // 0x1510b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510b0) {
            ctx->pc = 0x151138u;
            goto label_151138;
        }
    }
    ctx->pc = 0x1510B8u;
label_1510b8:
    // 0x1510b8: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x1510b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1510bc:
    // 0x1510bc: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
label_1510c0:
    if (ctx->pc == 0x1510C0u) {
        ctx->pc = 0x1510C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510BCu;
        // 0x1510c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1510C4u;
        goto label_1510c4;
    }
    ctx->pc = 0x1510BCu;
    {
        const bool branch_taken_0x1510bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510bc) {
            ctx->pc = 0x1510C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1510BCu;
            // 0x1510c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151138u;
            goto label_151138;
        }
    }
    ctx->pc = 0x1510C4u;
label_1510c4:
    // 0x1510c4: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x1510c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_1510c8:
    // 0x1510c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1510c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1510cc:
    // 0x1510cc: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x1510ccu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1510d0:
    // 0x1510d0: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x1510d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1510d4:
    // 0x1510d4: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x1510d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1510d8:
    // 0x1510d8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1510d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_1510dc:
    // 0x1510dc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_1510e0:
    if (ctx->pc == 0x1510E0u) {
        ctx->pc = 0x1510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510DCu;
        // 0x1510e0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1510E4u;
        goto label_1510e4;
    }
    ctx->pc = 0x1510DCu;
    {
        const bool branch_taken_0x1510dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510DCu;
        // 0x1510e0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1510dc) {
            ctx->pc = 0x15112Cu;
            goto label_15112c;
        }
    }
    ctx->pc = 0x1510E4u;
label_1510e4:
    // 0x1510e4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1510e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_1510e8:
    // 0x1510e8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_1510ec:
    if (ctx->pc == 0x1510ECu) {
        ctx->pc = 0x1510ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510E8u;
        // 0x1510ec: 0x8ca200d8  lw          $v0, 0xD8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1510F0u;
        goto label_1510f0;
    }
    ctx->pc = 0x1510E8u;
    {
        const bool branch_taken_0x1510e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1510e8) {
            ctx->pc = 0x1510ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1510E8u;
            // 0x1510ec: 0x8ca200d8  lw          $v0, 0xD8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15110Cu;
            goto label_15110c;
        }
    }
    ctx->pc = 0x1510F0u;
label_1510f0:
    // 0x1510f0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1510f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1510f4:
    // 0x1510f4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1510f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1510f8:
    // 0x1510f8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1510f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1510fc:
    // 0x1510fc: 0x40f809  jalr        $v0
label_151100:
    if (ctx->pc == 0x151100u) {
        ctx->pc = 0x151100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510FCu;
        // 0x151100: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151104u;
        goto label_151104;
    }
    ctx->pc = 0x1510FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151104u);
        ctx->pc = 0x151100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1510FCu;
        // 0x151100: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510FCu, 0x151104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151104u;
label_151104:
    // 0x151104: 0x10000009  b           . + 4 + (0x9 << 2)
label_151108:
    if (ctx->pc == 0x151108u) {
        ctx->pc = 0x15110Cu;
        goto label_15110c;
    }
    ctx->pc = 0x151104u;
    {
        const bool branch_taken_0x151104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151104) {
            ctx->pc = 0x15112Cu;
            goto label_15112c;
        }
    }
    ctx->pc = 0x15110Cu;
label_15110c:
    // 0x15110c: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x15110cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
label_151110:
    // 0x151110: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_151114:
    if (ctx->pc == 0x151114u) {
        ctx->pc = 0x151118u;
        goto label_151118;
    }
    ctx->pc = 0x151110u;
    {
        const bool branch_taken_0x151110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151110) {
            ctx->pc = 0x15112Cu;
            goto label_15112c;
        }
    }
    ctx->pc = 0x151118u;
label_151118:
    // 0x151118: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x151118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_15111c:
    // 0x15111c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x15111cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_151120:
    // 0x151120: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x151120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_151124:
    // 0x151124: 0x40f809  jalr        $v0
label_151128:
    if (ctx->pc == 0x151128u) {
        ctx->pc = 0x151128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151124u;
        // 0x151128: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15112Cu;
        goto label_15112c;
    }
    ctx->pc = 0x151124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15112Cu);
        ctx->pc = 0x151128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151124u;
        // 0x151128: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151124u, 0x15112Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15112Cu;
label_15112c:
    // 0x15112c: 0x1640ffe6  bnez        $s2, . + 4 + (-0x1A << 2)
label_151130:
    if (ctx->pc == 0x151130u) {
        ctx->pc = 0x151130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15112Cu;
        // 0x151130: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151134u;
        goto label_151134;
    }
    ctx->pc = 0x15112Cu;
    {
        const bool branch_taken_0x15112c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x151130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15112Cu;
        // 0x151130: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15112c) {
            ctx->pc = 0x1510C8u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_1510c8;
        }
    }
    ctx->pc = 0x151134u;
label_151134:
    // 0x151134: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x151134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_151138:
    // 0x151138: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x151138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15113c:
    // 0x15113c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15113cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_151140:
    // 0x151140: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x151140u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_151144:
    // 0x151144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151148:
    // 0x151148: 0x3e00008  jr          $ra
label_15114c:
    if (ctx->pc == 0x15114Cu) {
        ctx->pc = 0x15114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151148u;
        // 0x15114c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151150u;
        goto label_fallthrough_0x151148;
    }
    ctx->pc = 0x151148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151148u;
        // 0x15114c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x151148:
    ctx->pc = 0x151150u;
}
