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

// Function: func_00232318
// Address: 0x232318 - 0x2323f8
void func_00232318_0x232318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232318_0x232318");
#endif

    switch (ctx->pc) {
        case 0x232318u: goto label_232318;
        case 0x23231cu: goto label_23231c;
        case 0x232320u: goto label_232320;
        case 0x232324u: goto label_232324;
        case 0x232328u: goto label_232328;
        case 0x23232cu: goto label_23232c;
        case 0x232330u: goto label_232330;
        case 0x232334u: goto label_232334;
        case 0x232338u: goto label_232338;
        case 0x23233cu: goto label_23233c;
        case 0x232340u: goto label_232340;
        case 0x232344u: goto label_232344;
        case 0x232348u: goto label_232348;
        case 0x23234cu: goto label_23234c;
        case 0x232350u: goto label_232350;
        case 0x232354u: goto label_232354;
        case 0x232358u: goto label_232358;
        case 0x23235cu: goto label_23235c;
        case 0x232360u: goto label_232360;
        case 0x232364u: goto label_232364;
        case 0x232368u: goto label_232368;
        case 0x23236cu: goto label_23236c;
        case 0x232370u: goto label_232370;
        case 0x232374u: goto label_232374;
        case 0x232378u: goto label_232378;
        case 0x23237cu: goto label_23237c;
        case 0x232380u: goto label_232380;
        case 0x232384u: goto label_232384;
        case 0x232388u: goto label_232388;
        case 0x23238cu: goto label_23238c;
        case 0x232390u: goto label_232390;
        case 0x232394u: goto label_232394;
        case 0x232398u: goto label_232398;
        case 0x23239cu: goto label_23239c;
        case 0x2323a0u: goto label_2323a0;
        case 0x2323a4u: goto label_2323a4;
        case 0x2323a8u: goto label_2323a8;
        case 0x2323acu: goto label_2323ac;
        case 0x2323b0u: goto label_2323b0;
        case 0x2323b4u: goto label_2323b4;
        case 0x2323b8u: goto label_2323b8;
        case 0x2323bcu: goto label_2323bc;
        case 0x2323c0u: goto label_2323c0;
        case 0x2323c4u: goto label_2323c4;
        case 0x2323c8u: goto label_2323c8;
        case 0x2323ccu: goto label_2323cc;
        case 0x2323d0u: goto label_2323d0;
        case 0x2323d4u: goto label_2323d4;
        case 0x2323d8u: goto label_2323d8;
        case 0x2323dcu: goto label_2323dc;
        case 0x2323e0u: goto label_2323e0;
        case 0x2323e4u: goto label_2323e4;
        case 0x2323e8u: goto label_2323e8;
        case 0x2323ecu: goto label_2323ec;
        case 0x2323f0u: goto label_2323f0;
        case 0x2323f4u: goto label_2323f4;
        default: break;
    }

    ctx->pc = 0x232318u;

label_232318:
    // 0x232318: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23231c:
    // 0x23231c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23231cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_232320:
    // 0x232320: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x232320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_232324:
    // 0x232324: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232328:
    // 0x232328: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x232328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23232c:
    // 0x23232c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23232cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_232330:
    // 0x232330: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x232330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_232334:
    // 0x232334: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x232334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_232338:
    // 0x232338: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x232338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_23233c:
    // 0x23233c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_232340:
    if (ctx->pc == 0x232340u) {
        ctx->pc = 0x232340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23233Cu;
        // 0x232340: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232344u;
        goto label_232344;
    }
    ctx->pc = 0x23233Cu;
    {
        const bool branch_taken_0x23233c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23233Cu;
        // 0x232340: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23233c) {
            ctx->pc = 0x2323D8u;
            goto label_2323d8;
        }
    }
    ctx->pc = 0x232344u;
label_232344:
    // 0x232344: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x232344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_232348:
    // 0x232348: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x232348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_23234c:
    // 0x23234c: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x23234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_232350:
    // 0x232350: 0x40f809  jalr        $v0
label_232354:
    if (ctx->pc == 0x232354u) {
        ctx->pc = 0x232354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232350u;
        // 0x232354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232358u;
        goto label_232358;
    }
    ctx->pc = 0x232350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232358u);
        ctx->pc = 0x232354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232350u;
        // 0x232354: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232350u, 0x232358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232358u;
label_232358:
    // 0x232358: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_23235c:
    if (ctx->pc == 0x23235Cu) {
        ctx->pc = 0x23235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232358u;
        // 0x23235c: 0x2611002c  addiu       $s1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232360u;
        goto label_232360;
    }
    ctx->pc = 0x232358u;
    {
        const bool branch_taken_0x232358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232358u;
        // 0x23235c: 0x2611002c  addiu       $s1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232358) {
            ctx->pc = 0x2323D8u;
            goto label_2323d8;
        }
    }
    ctx->pc = 0x232360u;
label_232360:
    // 0x232360: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x232360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_232364:
    // 0x232364: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_232368:
    // 0x232368: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x232368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
label_23236c:
    // 0x23236c: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x23236cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_232370:
    // 0x232370: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x232370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_232374:
    // 0x232374: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x232374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_232378:
    // 0x232378: 0x8c647910  lw          $a0, 0x7910($v1)
    ctx->pc = 0x232378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30992)));
label_23237c:
    // 0x23237c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23237cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_232380:
    // 0x232380: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_232384:
    // 0x232384: 0xc04f684  jal         func_13DA10
label_232388:
    if (ctx->pc == 0x232388u) {
        ctx->pc = 0x232388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232384u;
        // 0x232388: 0x8c5000b4  lw          $s0, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23238Cu;
        goto label_23238c;
    }
    ctx->pc = 0x232384u;
    SET_GPR_U32(ctx, 31, 0x23238Cu);
    ctx->pc = 0x232388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232384u;
    // 0x232388: 0x8c5000b4  lw          $s0, 0xB4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x232384u, 0x23238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23238Cu;
label_23238c:
    // 0x23238c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23238cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_232390:
    // 0x232390: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x232390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_232394:
    // 0x232394: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x232394u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_232398:
    // 0x232398: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x232398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23239c:
    // 0x23239c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23239cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2323a0:
    // 0x2323a0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2323a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2323a4:
    // 0x2323a4: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2323a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_2323a8:
    // 0x2323a8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2323a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2323ac:
    // 0x2323ac: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x2323acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_2323b0:
    // 0x2323b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2323b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2323b4:
    // 0x2323b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2323b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2323b8:
    // 0x2323b8: 0x96440004  lhu         $a0, 0x4($s2)
    ctx->pc = 0x2323b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_2323bc:
    // 0x2323bc: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x2323bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_2323c0:
    // 0x2323c0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2323c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2323c4:
    // 0x2323c4: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x2323c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
label_2323c8:
    // 0x2323c8: 0xa6440004  sh          $a0, 0x4($s2)
    ctx->pc = 0x2323c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 4));
label_2323cc:
    // 0x2323cc: 0x10000004  b           . + 4 + (0x4 << 2)
label_2323d0:
    if (ctx->pc == 0x2323D0u) {
        ctx->pc = 0x2323D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323CCu;
        // 0x2323d0: 0xae4300b0  sw          $v1, 0xB0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2323D4u;
        goto label_2323d4;
    }
    ctx->pc = 0x2323CCu;
    {
        const bool branch_taken_0x2323cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2323D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323CCu;
        // 0x2323d0: 0xae4300b0  sw          $v1, 0xB0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2323cc) {
            ctx->pc = 0x2323E0u;
            goto label_2323e0;
        }
    }
    ctx->pc = 0x2323D4u;
label_2323d4:
    // 0x2323d4: 0x0  nop
    ctx->pc = 0x2323d4u;
    // NOP
label_2323d8:
    // 0x2323d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2323d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2323dc:
    // 0x2323dc: 0x0  nop
    ctx->pc = 0x2323dcu;
    // NOP
label_2323e0:
    // 0x2323e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2323e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2323e4:
    // 0x2323e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2323e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2323e8:
    // 0x2323e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2323e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2323ec:
    // 0x2323ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2323ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2323f0:
    // 0x2323f0: 0x3e00008  jr          $ra
label_2323f4:
    if (ctx->pc == 0x2323F4u) {
        ctx->pc = 0x2323F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323F0u;
        // 0x2323f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2323F8u;
        goto label_fallthrough_0x2323f0;
    }
    ctx->pc = 0x2323F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2323F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323F0u;
        // 0x2323f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2323F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2323f0:
    ctx->pc = 0x2323F8u;
}
