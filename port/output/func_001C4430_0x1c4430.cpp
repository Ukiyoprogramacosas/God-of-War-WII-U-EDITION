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

// Function: func_001C4430
// Address: 0x1c4430 - 0x1c44e8
void func_001C4430_0x1c4430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C4430_0x1c4430");
#endif

    switch (ctx->pc) {
        case 0x1c4430u: goto label_1c4430;
        case 0x1c4434u: goto label_1c4434;
        case 0x1c4438u: goto label_1c4438;
        case 0x1c443cu: goto label_1c443c;
        case 0x1c4440u: goto label_1c4440;
        case 0x1c4444u: goto label_1c4444;
        case 0x1c4448u: goto label_1c4448;
        case 0x1c444cu: goto label_1c444c;
        case 0x1c4450u: goto label_1c4450;
        case 0x1c4454u: goto label_1c4454;
        case 0x1c4458u: goto label_1c4458;
        case 0x1c445cu: goto label_1c445c;
        case 0x1c4460u: goto label_1c4460;
        case 0x1c4464u: goto label_1c4464;
        case 0x1c4468u: goto label_1c4468;
        case 0x1c446cu: goto label_1c446c;
        case 0x1c4470u: goto label_1c4470;
        case 0x1c4474u: goto label_1c4474;
        case 0x1c4478u: goto label_1c4478;
        case 0x1c447cu: goto label_1c447c;
        case 0x1c4480u: goto label_1c4480;
        case 0x1c4484u: goto label_1c4484;
        case 0x1c4488u: goto label_1c4488;
        case 0x1c448cu: goto label_1c448c;
        case 0x1c4490u: goto label_1c4490;
        case 0x1c4494u: goto label_1c4494;
        case 0x1c4498u: goto label_1c4498;
        case 0x1c449cu: goto label_1c449c;
        case 0x1c44a0u: goto label_1c44a0;
        case 0x1c44a4u: goto label_1c44a4;
        case 0x1c44a8u: goto label_1c44a8;
        case 0x1c44acu: goto label_1c44ac;
        case 0x1c44b0u: goto label_1c44b0;
        case 0x1c44b4u: goto label_1c44b4;
        case 0x1c44b8u: goto label_1c44b8;
        case 0x1c44bcu: goto label_1c44bc;
        case 0x1c44c0u: goto label_1c44c0;
        case 0x1c44c4u: goto label_1c44c4;
        case 0x1c44c8u: goto label_1c44c8;
        case 0x1c44ccu: goto label_1c44cc;
        case 0x1c44d0u: goto label_1c44d0;
        case 0x1c44d4u: goto label_1c44d4;
        case 0x1c44d8u: goto label_1c44d8;
        case 0x1c44dcu: goto label_1c44dc;
        case 0x1c44e0u: goto label_1c44e0;
        case 0x1c44e4u: goto label_1c44e4;
        default: break;
    }

    ctx->pc = 0x1c4430u;

label_1c4430:
    // 0x1c4430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c4434:
    // 0x1c4434: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c4434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1c4438:
    // 0x1c4438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c4438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1c443c:
    // 0x1c443c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c443cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c4440:
    // 0x1c4440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c4440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c4444:
    // 0x1c4444: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c4444u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c4448:
    // 0x1c4448: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c4448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c444c:
    // 0x1c444c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1c444cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1c4450:
    // 0x1c4450: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1c4450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1c4454:
    // 0x1c4454: 0x40f809  jalr        $v0
label_1c4458:
    if (ctx->pc == 0x1C4458u) {
        ctx->pc = 0x1C4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4454u;
        // 0x1c4458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C445Cu;
        goto label_1c445c;
    }
    ctx->pc = 0x1C4454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C445Cu);
        ctx->pc = 0x1C4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4454u;
        // 0x1c4458: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4454u, 0x1C445Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C445Cu;
label_1c445c:
    // 0x1c445c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c445cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4460:
    // 0x1c4460: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_1c4464:
    if (ctx->pc == 0x1C4464u) {
        ctx->pc = 0x1C4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4460u;
        // 0x1c4464: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C4468u;
        goto label_1c4468;
    }
    ctx->pc = 0x1C4460u;
    {
        const bool branch_taken_0x1c4460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4460u;
        // 0x1c4464: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4460) {
            ctx->pc = 0x1C447Cu;
            goto label_1c447c;
        }
    }
    ctx->pc = 0x1C4468u;
label_1c4468:
    // 0x1c4468: 0x8e05029c  lw          $a1, 0x29C($s0)
    ctx->pc = 0x1c4468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 668)));
label_1c446c:
    // 0x1c446c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
label_1c4470:
    if (ctx->pc == 0x1C4470u) {
        ctx->pc = 0x1C4474u;
        goto label_1c4474;
    }
    ctx->pc = 0x1C446Cu;
    {
        const bool branch_taken_0x1c446c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c446c) {
            ctx->pc = 0x1C447Cu;
            goto label_1c447c;
        }
    }
    ctx->pc = 0x1C4474u;
label_1c4474:
    // 0x1c4474: 0xc085db4  jal         func_2176D0
label_1c4478:
    if (ctx->pc == 0x1C4478u) {
        ctx->pc = 0x1C447Cu;
        goto label_1c447c;
    }
    ctx->pc = 0x1C4474u;
    SET_GPR_U32(ctx, 31, 0x1C447Cu);
    ctx->pc = 0x2176D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2176D0u, 0x1C4474u, 0x1C447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C447Cu;
label_1c447c:
    // 0x1c447c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1c447cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1c4480:
    // 0x1c4480: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1c4480u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c4484:
    // 0x1c4484: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c4484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c4488:
    // 0x1c4488: 0xae000294  sw          $zero, 0x294($s0)
    ctx->pc = 0x1c4488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 0));
label_1c448c:
    // 0x1c448c: 0x2404041c  addiu       $a0, $zero, 0x41C
    ctx->pc = 0x1c448cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1052));
label_1c4490:
    // 0x1c4490: 0xae000298  sw          $zero, 0x298($s0)
    ctx->pc = 0x1c4490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 0));
label_1c4494:
    // 0x1c4494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c4494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c4498:
    // 0x1c4498: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1c4498u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c449c:
    // 0x1c449c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c449cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c44a0:
    // 0x1c44a0: 0xae02029c  sw          $v0, 0x29C($s0)
    ctx->pc = 0x1c44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 668), GPR_U32(ctx, 2));
label_1c44a4:
    // 0x1c44a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c44a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c44a8:
    // 0x1c44a8: 0xc06a160  jal         func_1A8580
label_1c44ac:
    if (ctx->pc == 0x1C44ACu) {
        ctx->pc = 0x1C44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44A8u;
        // 0x1c44ac: 0xe60002a8  swc1        $f0, 0x2A8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 680), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C44B0u;
        goto label_1c44b0;
    }
    ctx->pc = 0x1C44A8u;
    SET_GPR_U32(ctx, 31, 0x1C44B0u);
    ctx->pc = 0x1C44ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C44A8u;
    // 0x1c44ac: 0xe60002a8  swc1        $f0, 0x2A8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 680), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8580u, 0x1C44A8u, 0x1C44B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44B0u;
label_1c44b0:
    // 0x1c44b0: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
label_1c44b4:
    if (ctx->pc == 0x1C44B4u) {
        ctx->pc = 0x1C44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44B0u;
        // 0x1c44b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C44B8u;
        goto label_1c44b8;
    }
    ctx->pc = 0x1C44B0u;
    {
        const bool branch_taken_0x1c44b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c44b0) {
            ctx->pc = 0x1C44B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C44B0u;
            // 0x1c44b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C44D4u;
            goto label_1c44d4;
        }
    }
    ctx->pc = 0x1C44B8u;
label_1c44b8:
    // 0x1c44b8: 0x8e030174  lw          $v1, 0x174($s0)
    ctx->pc = 0x1c44b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1c44bc:
    // 0x1c44bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c44c0:
    // 0x1c44c0: 0x3442f800  ori         $v0, $v0, 0xF800
    ctx->pc = 0x1c44c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
label_1c44c4:
    // 0x1c44c4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c44c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1c44c8:
    // 0x1c44c8: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1c44c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
label_1c44cc:
    // 0x1c44cc: 0xae030174  sw          $v1, 0x174($s0)
    ctx->pc = 0x1c44ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 3));
label_1c44d0:
    // 0x1c44d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c44d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c44d4:
    // 0x1c44d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c44d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c44d8:
    // 0x1c44d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c44d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c44dc:
    // 0x1c44dc: 0x3e00008  jr          $ra
label_1c44e0:
    if (ctx->pc == 0x1C44E0u) {
        ctx->pc = 0x1C44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44DCu;
        // 0x1c44e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C44E4u;
        goto label_1c44e4;
    }
    ctx->pc = 0x1C44DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C44DCu;
        // 0x1c44e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C44DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C44E4u;
label_1c44e4:
    // 0x1c44e4: 0x0  nop
    ctx->pc = 0x1c44e4u;
    // NOP
    ctx->pc = 0x1c44e8u;
}
