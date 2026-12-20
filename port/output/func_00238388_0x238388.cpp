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

// Function: func_00238388
// Address: 0x238388 - 0x238418
void func_00238388_0x238388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238388_0x238388");
#endif

    switch (ctx->pc) {
        case 0x238388u: goto label_238388;
        case 0x23838cu: goto label_23838c;
        case 0x238390u: goto label_238390;
        case 0x238394u: goto label_238394;
        case 0x238398u: goto label_238398;
        case 0x23839cu: goto label_23839c;
        case 0x2383a0u: goto label_2383a0;
        case 0x2383a4u: goto label_2383a4;
        case 0x2383a8u: goto label_2383a8;
        case 0x2383acu: goto label_2383ac;
        case 0x2383b0u: goto label_2383b0;
        case 0x2383b4u: goto label_2383b4;
        case 0x2383b8u: goto label_2383b8;
        case 0x2383bcu: goto label_2383bc;
        case 0x2383c0u: goto label_2383c0;
        case 0x2383c4u: goto label_2383c4;
        case 0x2383c8u: goto label_2383c8;
        case 0x2383ccu: goto label_2383cc;
        case 0x2383d0u: goto label_2383d0;
        case 0x2383d4u: goto label_2383d4;
        case 0x2383d8u: goto label_2383d8;
        case 0x2383dcu: goto label_2383dc;
        case 0x2383e0u: goto label_2383e0;
        case 0x2383e4u: goto label_2383e4;
        case 0x2383e8u: goto label_2383e8;
        case 0x2383ecu: goto label_2383ec;
        case 0x2383f0u: goto label_2383f0;
        case 0x2383f4u: goto label_2383f4;
        case 0x2383f8u: goto label_2383f8;
        case 0x2383fcu: goto label_2383fc;
        case 0x238400u: goto label_238400;
        case 0x238404u: goto label_238404;
        case 0x238408u: goto label_238408;
        case 0x23840cu: goto label_23840c;
        case 0x238410u: goto label_238410;
        case 0x238414u: goto label_238414;
        default: break;
    }

    ctx->pc = 0x238388u;

label_238388:
    // 0x238388: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x238388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23838c:
    // 0x23838c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23838cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_238390:
    // 0x238390: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x238390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_238394:
    // 0x238394: 0x24421df8  addiu       $v0, $v0, 0x1DF8
    ctx->pc = 0x238394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7672));
label_238398:
    // 0x238398: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x238398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23839c:
    // 0x23839c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23839cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2383a0:
    // 0x2383a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2383a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2383a4:
    // 0x2383a4: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x2383a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_2383a8:
    // 0x2383a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2383a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2383ac:
    // 0x2383ac: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2383acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2383b0:
    // 0x2383b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2383b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2383b4:
    // 0x2383b4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2383b8:
    if (ctx->pc == 0x2383B8u) {
        ctx->pc = 0x2383B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383B4u;
        // 0x2383b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2383BCu;
        goto label_2383bc;
    }
    ctx->pc = 0x2383B4u;
    {
        const bool branch_taken_0x2383b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2383B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383B4u;
        // 0x2383b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2383b4) {
            ctx->pc = 0x2383D4u;
            goto label_2383d4;
        }
    }
    ctx->pc = 0x2383BCu;
label_2383bc:
    // 0x2383bc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2383bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2383c0:
    // 0x2383c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2383c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2383c4:
    // 0x2383c4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2383c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2383c8:
    // 0x2383c8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2383c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2383cc:
    // 0x2383cc: 0x40f809  jalr        $v0
label_2383d0:
    if (ctx->pc == 0x2383D0u) {
        ctx->pc = 0x2383D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383CCu;
        // 0x2383d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2383D4u;
        goto label_2383d4;
    }
    ctx->pc = 0x2383CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2383D4u);
        ctx->pc = 0x2383D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383CCu;
        // 0x2383d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2383CCu, 0x2383D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2383D4u;
label_2383d4:
    // 0x2383d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2383d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_2383d8:
    // 0x2383d8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2383d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2383dc:
    // 0x2383dc: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x2383dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
label_2383e0:
    // 0x2383e0: 0x24632cd8  addiu       $v1, $v1, 0x2CD8
    ctx->pc = 0x2383e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11480));
label_2383e4:
    // 0x2383e4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2383e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2383e8:
    // 0x2383e8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x2383e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_2383ec:
    // 0x2383ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2383f0:
    if (ctx->pc == 0x2383F0u) {
        ctx->pc = 0x2383F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383ECu;
        // 0x2383f0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2383F4u;
        goto label_2383f4;
    }
    ctx->pc = 0x2383ECu;
    {
        const bool branch_taken_0x2383ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2383F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383ECu;
        // 0x2383f0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2383ec) {
            ctx->pc = 0x2383FCu;
            goto label_2383fc;
        }
    }
    ctx->pc = 0x2383F4u;
label_2383f4:
    // 0x2383f4: 0xc04f6e6  jal         func_13DB98
label_2383f8:
    if (ctx->pc == 0x2383F8u) {
        ctx->pc = 0x2383F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383F4u;
        // 0x2383f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2383FCu;
        goto label_2383fc;
    }
    ctx->pc = 0x2383F4u;
    SET_GPR_U32(ctx, 31, 0x2383FCu);
    ctx->pc = 0x2383F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2383F4u;
    // 0x2383f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2383F4u, 0x2383FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383FCu;
label_2383fc:
    // 0x2383fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2383fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_238400:
    // 0x238400: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x238400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_238404:
    // 0x238404: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x238404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238408:
    // 0x238408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23840c:
    // 0x23840c: 0x3e00008  jr          $ra
label_238410:
    if (ctx->pc == 0x238410u) {
        ctx->pc = 0x238410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23840Cu;
        // 0x238410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238414u;
        goto label_238414;
    }
    ctx->pc = 0x23840Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23840Cu;
        // 0x238410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23840Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238414u;
label_238414:
    // 0x238414: 0x0  nop
    ctx->pc = 0x238414u;
    // NOP
    ctx->pc = 0x238418u;
}
