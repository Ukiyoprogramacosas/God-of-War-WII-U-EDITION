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

// Function: func_001A91C8
// Address: 0x1a91c8 - 0x1a9260
void func_001A91C8_0x1a91c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A91C8_0x1a91c8");
#endif

    switch (ctx->pc) {
        case 0x1a91c8u: goto label_1a91c8;
        case 0x1a91ccu: goto label_1a91cc;
        case 0x1a91d0u: goto label_1a91d0;
        case 0x1a91d4u: goto label_1a91d4;
        case 0x1a91d8u: goto label_1a91d8;
        case 0x1a91dcu: goto label_1a91dc;
        case 0x1a91e0u: goto label_1a91e0;
        case 0x1a91e4u: goto label_1a91e4;
        case 0x1a91e8u: goto label_1a91e8;
        case 0x1a91ecu: goto label_1a91ec;
        case 0x1a91f0u: goto label_1a91f0;
        case 0x1a91f4u: goto label_1a91f4;
        case 0x1a91f8u: goto label_1a91f8;
        case 0x1a91fcu: goto label_1a91fc;
        case 0x1a9200u: goto label_1a9200;
        case 0x1a9204u: goto label_1a9204;
        case 0x1a9208u: goto label_1a9208;
        case 0x1a920cu: goto label_1a920c;
        case 0x1a9210u: goto label_1a9210;
        case 0x1a9214u: goto label_1a9214;
        case 0x1a9218u: goto label_1a9218;
        case 0x1a921cu: goto label_1a921c;
        case 0x1a9220u: goto label_1a9220;
        case 0x1a9224u: goto label_1a9224;
        case 0x1a9228u: goto label_1a9228;
        case 0x1a922cu: goto label_1a922c;
        case 0x1a9230u: goto label_1a9230;
        case 0x1a9234u: goto label_1a9234;
        case 0x1a9238u: goto label_1a9238;
        case 0x1a923cu: goto label_1a923c;
        case 0x1a9240u: goto label_1a9240;
        case 0x1a9244u: goto label_1a9244;
        case 0x1a9248u: goto label_1a9248;
        case 0x1a924cu: goto label_1a924c;
        case 0x1a9250u: goto label_1a9250;
        case 0x1a9254u: goto label_1a9254;
        case 0x1a9258u: goto label_1a9258;
        case 0x1a925cu: goto label_1a925c;
        default: break;
    }

    ctx->pc = 0x1a91c8u;

label_1a91c8:
    // 0x1a91c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a91c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a91cc:
    // 0x1a91cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a91ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a91d0:
    // 0x1a91d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a91d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a91d4:
    // 0x1a91d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a91d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a91d8:
    // 0x1a91d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a91d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a91dc:
    // 0x1a91dc: 0xc06a6f6  jal         func_1A9BD8
label_1a91e0:
    if (ctx->pc == 0x1A91E0u) {
        ctx->pc = 0x1A91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91DCu;
        // 0x1a91e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A91E4u;
        goto label_1a91e4;
    }
    ctx->pc = 0x1A91DCu;
    SET_GPR_U32(ctx, 31, 0x1A91E4u);
    ctx->pc = 0x1A91E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A91DCu;
    // 0x1a91e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9BD8u, 0x1A91DCu, 0x1A91E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91E4u;
label_1a91e4:
    // 0x1a91e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1a91e8:
    if (ctx->pc == 0x1A91E8u) {
        ctx->pc = 0x1A91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91E4u;
        // 0x1a91e8: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A91ECu;
        goto label_1a91ec;
    }
    ctx->pc = 0x1A91E4u;
    {
        const bool branch_taken_0x1a91e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91E4u;
        // 0x1a91e8: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91e4) {
            ctx->pc = 0x1A9204u;
            goto label_1a9204;
        }
    }
    ctx->pc = 0x1A91ECu;
label_1a91ec:
    // 0x1a91ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a91ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a91f0:
    // 0x1a91f0: 0x24c64248  addiu       $a2, $a2, 0x4248
    ctx->pc = 0x1a91f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16968));
label_1a91f4:
    // 0x1a91f4: 0xc091258  jal         func_244960
label_1a91f8:
    if (ctx->pc == 0x1A91F8u) {
        ctx->pc = 0x1A91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91F4u;
        // 0x1a91f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A91FCu;
        goto label_1a91fc;
    }
    ctx->pc = 0x1A91F4u;
    SET_GPR_U32(ctx, 31, 0x1A91FCu);
    ctx->pc = 0x1A91F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A91F4u;
    // 0x1a91f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1A91F4u, 0x1A91FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A91FCu;
label_1a91fc:
    // 0x1a91fc: 0x10000013  b           . + 4 + (0x13 << 2)
label_1a9200:
    if (ctx->pc == 0x1A9200u) {
        ctx->pc = 0x1A9200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91FCu;
        // 0x1a9200: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9204u;
        goto label_1a9204;
    }
    ctx->pc = 0x1A91FCu;
    {
        const bool branch_taken_0x1a91fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A91FCu;
        // 0x1a9200: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a91fc) {
            ctx->pc = 0x1A924Cu;
            goto label_1a924c;
        }
    }
    ctx->pc = 0x1A9204u;
label_1a9204:
    // 0x1a9204: 0xc06a70a  jal         func_1A9C28
label_1a9208:
    if (ctx->pc == 0x1A9208u) {
        ctx->pc = 0x1A9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9204u;
        // 0x1a9208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A920Cu;
        goto label_1a920c;
    }
    ctx->pc = 0x1A9204u;
    SET_GPR_U32(ctx, 31, 0x1A920Cu);
    ctx->pc = 0x1A9208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9204u;
    // 0x1a9208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9C28u, 0x1A9204u, 0x1A920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A920Cu;
label_1a920c:
    // 0x1a920c: 0xc06a71e  jal         func_1A9C78
label_1a9210:
    if (ctx->pc == 0x1A9210u) {
        ctx->pc = 0x1A9210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A920Cu;
        // 0x1a9210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9214u;
        goto label_1a9214;
    }
    ctx->pc = 0x1A920Cu;
    SET_GPR_U32(ctx, 31, 0x1A9214u);
    ctx->pc = 0x1A9210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A920Cu;
    // 0x1a9210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9C78u, 0x1A920Cu, 0x1A9214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9214u;
label_1a9214:
    // 0x1a9214: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1a9218:
    if (ctx->pc == 0x1A9218u) {
        ctx->pc = 0x1A9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9214u;
        // 0x1a9218: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A921Cu;
        goto label_1a921c;
    }
    ctx->pc = 0x1A9214u;
    {
        const bool branch_taken_0x1a9214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9214u;
        // 0x1a9218: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9214) {
            ctx->pc = 0x1A9230u;
            goto label_1a9230;
        }
    }
    ctx->pc = 0x1A921Cu;
label_1a921c:
    // 0x1a921c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a921cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a9220:
    // 0x1a9220: 0x24c61d30  addiu       $a2, $a2, 0x1D30
    ctx->pc = 0x1a9220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7472));
label_1a9224:
    // 0x1a9224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a9228:
    // 0x1a9228: 0xc091258  jal         func_244960
label_1a922c:
    if (ctx->pc == 0x1A922Cu) {
        ctx->pc = 0x1A922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9228u;
        // 0x1a922c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9230u;
        goto label_1a9230;
    }
    ctx->pc = 0x1A9228u;
    SET_GPR_U32(ctx, 31, 0x1A9230u);
    ctx->pc = 0x1A922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9228u;
    // 0x1a922c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1A9228u, 0x1A9230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9230u;
label_1a9230:
    // 0x1a9230: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1a9230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a9234:
    // 0x1a9234: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a9234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a9238:
    // 0x1a9238: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1a9238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1a923c:
    // 0x1a923c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1a923cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1a9240:
    // 0x1a9240: 0x40f809  jalr        $v0
label_1a9244:
    if (ctx->pc == 0x1A9244u) {
        ctx->pc = 0x1A9244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9240u;
        // 0x1a9244: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9248u;
        goto label_1a9248;
    }
    ctx->pc = 0x1A9240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A9248u);
        ctx->pc = 0x1A9244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9240u;
        // 0x1a9244: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9240u, 0x1A9248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A9248u;
label_1a9248:
    // 0x1a9248: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a9248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a924c:
    // 0x1a924c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a924cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a9250:
    // 0x1a9250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a9250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a9254:
    // 0x1a9254: 0x3e00008  jr          $ra
label_1a9258:
    if (ctx->pc == 0x1A9258u) {
        ctx->pc = 0x1A9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9254u;
        // 0x1a9258: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A925Cu;
        goto label_1a925c;
    }
    ctx->pc = 0x1A9254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9254u;
        // 0x1a9258: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A925Cu;
label_1a925c:
    // 0x1a925c: 0x0  nop
    ctx->pc = 0x1a925cu;
    // NOP
    ctx->pc = 0x1a9260u;
}
