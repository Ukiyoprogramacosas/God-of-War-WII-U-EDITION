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

// Function: func_0011C448
// Address: 0x11c448 - 0x11c4f0
void func_0011C448_0x11c448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C448_0x11c448");
#endif

    switch (ctx->pc) {
        case 0x11c448u: goto label_11c448;
        case 0x11c44cu: goto label_11c44c;
        case 0x11c450u: goto label_11c450;
        case 0x11c454u: goto label_11c454;
        case 0x11c458u: goto label_11c458;
        case 0x11c45cu: goto label_11c45c;
        case 0x11c460u: goto label_11c460;
        case 0x11c464u: goto label_11c464;
        case 0x11c468u: goto label_11c468;
        case 0x11c46cu: goto label_11c46c;
        case 0x11c470u: goto label_11c470;
        case 0x11c474u: goto label_11c474;
        case 0x11c478u: goto label_11c478;
        case 0x11c47cu: goto label_11c47c;
        case 0x11c480u: goto label_11c480;
        case 0x11c484u: goto label_11c484;
        case 0x11c488u: goto label_11c488;
        case 0x11c48cu: goto label_11c48c;
        case 0x11c490u: goto label_11c490;
        case 0x11c494u: goto label_11c494;
        case 0x11c498u: goto label_11c498;
        case 0x11c49cu: goto label_11c49c;
        case 0x11c4a0u: goto label_11c4a0;
        case 0x11c4a4u: goto label_11c4a4;
        case 0x11c4a8u: goto label_11c4a8;
        case 0x11c4acu: goto label_11c4ac;
        case 0x11c4b0u: goto label_11c4b0;
        case 0x11c4b4u: goto label_11c4b4;
        case 0x11c4b8u: goto label_11c4b8;
        case 0x11c4bcu: goto label_11c4bc;
        case 0x11c4c0u: goto label_11c4c0;
        case 0x11c4c4u: goto label_11c4c4;
        case 0x11c4c8u: goto label_11c4c8;
        case 0x11c4ccu: goto label_11c4cc;
        case 0x11c4d0u: goto label_11c4d0;
        case 0x11c4d4u: goto label_11c4d4;
        case 0x11c4d8u: goto label_11c4d8;
        case 0x11c4dcu: goto label_11c4dc;
        case 0x11c4e0u: goto label_11c4e0;
        case 0x11c4e4u: goto label_11c4e4;
        case 0x11c4e8u: goto label_11c4e8;
        case 0x11c4ecu: goto label_11c4ec;
        default: break;
    }

    ctx->pc = 0x11c448u;

label_11c448:
    // 0x11c448: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11c448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11c44c:
    // 0x11c44c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11c44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_11c450:
    // 0x11c450: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11c450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11c454:
    // 0x11c454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11c454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c458:
    // 0x11c458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11c458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_11c45c:
    // 0x11c45c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x11c45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_11c460:
    // 0x11c460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11c464:
    // 0x11c464: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x11c464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_11c468:
    // 0x11c468: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_11c46c:
    if (ctx->pc == 0x11C46Cu) {
        ctx->pc = 0x11C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C468u;
        // 0x11c46c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C470u;
        goto label_11c470;
    }
    ctx->pc = 0x11C468u;
    {
        const bool branch_taken_0x11c468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C468u;
        // 0x11c46c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c468) {
            ctx->pc = 0x11C4D0u;
            goto label_11c4d0;
        }
    }
    ctx->pc = 0x11C470u;
label_11c470:
    // 0x11c470: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x11c470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_11c474:
    // 0x11c474: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_11c478:
    if (ctx->pc == 0x11C478u) {
        ctx->pc = 0x11C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C474u;
        // 0x11c478: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C47Cu;
        goto label_11c47c;
    }
    ctx->pc = 0x11C474u;
    {
        const bool branch_taken_0x11c474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C474u;
        // 0x11c478: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c474) {
            ctx->pc = 0x11C4D0u;
            goto label_11c4d0;
        }
    }
    ctx->pc = 0x11C47Cu;
label_11c47c:
    // 0x11c47c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x11c47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_11c480:
    // 0x11c480: 0x8e53bcf4  lw          $s3, -0x430C($s2)
    ctx->pc = 0x11c480u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294950132)));
label_11c484:
    // 0x11c484: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_11c488:
    if (ctx->pc == 0x11C488u) {
        ctx->pc = 0x11C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C484u;
        // 0x11c488: 0xae51bcf4  sw          $s1, -0x430C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950132), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C48Cu;
        goto label_11c48c;
    }
    ctx->pc = 0x11C484u;
    {
        const bool branch_taken_0x11c484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C484u;
        // 0x11c488: 0xae51bcf4  sw          $s1, -0x430C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950132), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c484) {
            ctx->pc = 0x11C4CCu;
            goto label_11c4cc;
        }
    }
    ctx->pc = 0x11C48Cu;
label_11c48c:
    // 0x11c48c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11c490:
    // 0x11c490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11c490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11c494:
    // 0x11c494: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x11c494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11c498:
    // 0x11c498: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x11c498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_11c49c:
    // 0x11c49c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_11c4a0:
    // 0x11c4a0: 0x40f809  jalr        $v0
label_11c4a4:
    if (ctx->pc == 0x11C4A4u) {
        ctx->pc = 0x11C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4A0u;
        // 0x11c4a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C4A8u;
        goto label_11c4a8;
    }
    ctx->pc = 0x11C4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C4A8u);
        ctx->pc = 0x11C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4A0u;
        // 0x11c4a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C4A0u, 0x11C4A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C4A8u;
label_11c4a8:
    // 0x11c4a8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_11c4ac:
    if (ctx->pc == 0x11C4ACu) {
        ctx->pc = 0x11C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4A8u;
        // 0x11c4ac: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C4B0u;
        goto label_11c4b0;
    }
    ctx->pc = 0x11C4A8u;
    {
        const bool branch_taken_0x11c4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c4a8) {
            ctx->pc = 0x11C4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C4A8u;
            // 0x11c4ac: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C4CCu;
            goto label_11c4cc;
        }
    }
    ctx->pc = 0x11C4B0u;
label_11c4b0:
    // 0x11c4b0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x11c4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_11c4b4:
    // 0x11c4b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_11c4b8:
    if (ctx->pc == 0x11C4B8u) {
        ctx->pc = 0x11C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4B4u;
        // 0x11c4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C4BCu;
        goto label_11c4bc;
    }
    ctx->pc = 0x11C4B4u;
    {
        const bool branch_taken_0x11c4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4B4u;
        // 0x11c4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c4b4) {
            ctx->pc = 0x11C4CCu;
            goto label_11c4cc;
        }
    }
    ctx->pc = 0x11C4BCu;
label_11c4bc:
    // 0x11c4bc: 0x40f809  jalr        $v0
label_11c4c0:
    if (ctx->pc == 0x11C4C0u) {
        ctx->pc = 0x11C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4BCu;
        // 0x11c4c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C4C4u;
        goto label_11c4c4;
    }
    ctx->pc = 0x11C4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C4C4u);
        ctx->pc = 0x11C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4BCu;
        // 0x11c4c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C4BCu, 0x11C4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C4C4u;
label_11c4c4:
    // 0x11c4c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_11c4c8:
    if (ctx->pc == 0x11C4C8u) {
        ctx->pc = 0x11C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4C4u;
        // 0x11c4c8: 0xae53bcf4  sw          $s3, -0x430C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950132), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C4CCu;
        goto label_11c4cc;
    }
    ctx->pc = 0x11C4C4u;
    {
        const bool branch_taken_0x11c4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4C4u;
        // 0x11c4c8: 0xae53bcf4  sw          $s3, -0x430C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294950132), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c4c4) {
            ctx->pc = 0x11C4D0u;
            goto label_11c4d0;
        }
    }
    ctx->pc = 0x11C4CCu;
label_11c4cc:
    // 0x11c4cc: 0xae53bcf4  sw          $s3, -0x430C($s2)
    ctx->pc = 0x11c4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294950132), GPR_U32(ctx, 19));
label_11c4d0:
    // 0x11c4d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11c4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11c4d4:
    // 0x11c4d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11c4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c4d8:
    // 0x11c4d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11c4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11c4dc:
    // 0x11c4dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x11c4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11c4e0:
    // 0x11c4e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c4e4:
    // 0x11c4e4: 0x3e00008  jr          $ra
label_11c4e8:
    if (ctx->pc == 0x11C4E8u) {
        ctx->pc = 0x11C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4E4u;
        // 0x11c4e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C4ECu;
        goto label_11c4ec;
    }
    ctx->pc = 0x11C4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C4E4u;
        // 0x11c4e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C4ECu;
label_11c4ec:
    // 0x11c4ec: 0x0  nop
    ctx->pc = 0x11c4ecu;
    // NOP
    ctx->pc = 0x11c4f0u;
}
