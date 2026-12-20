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

// Function: func_00245858
// Address: 0x245858 - 0x245910
void func_00245858_0x245858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00245858_0x245858");
#endif

    switch (ctx->pc) {
        case 0x24588cu: goto label_24588c;
        case 0x24589cu: goto label_24589c;
        case 0x2458f8u: goto label_2458f8;
        default: break;
    }

    ctx->pc = 0x245858u;

    // 0x245858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24585c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24585cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x245860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x245860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x245864: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24586c: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x24586cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x245870: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x245870u;
    {
        const bool branch_taken_0x245870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245870u;
        // 0x245874: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245870) {
            ctx->pc = 0x2458A8u;
            goto label_2458a8;
        }
    }
    ctx->pc = 0x245878u;
    // 0x245878: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x245878u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x24587c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x24587cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x245880: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x245880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x245884: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245884u;
    SET_GPR_U32(ctx, 31, 0x24588Cu);
    ctx->pc = 0x245888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245884u;
    // 0x245888: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245884u, 0x24588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24588Cu;
label_24588c:
    // 0x24588c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24588cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245890: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x245890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245894: 0xc04a608  jal         func_129820
    ctx->pc = 0x245894u;
    SET_GPR_U32(ctx, 31, 0x24589Cu);
    ctx->pc = 0x245898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245894u;
    // 0x245898: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x245894u, 0x24589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24589Cu;
label_24589c:
    // 0x24589c: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x24589cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x2458a0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2458a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x2458a4: 0x0  nop
    ctx->pc = 0x2458a4u;
    // NOP
label_2458a8:
    // 0x2458a8: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x2458a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2458ac: 0x2442b678  addiu       $v0, $v0, -0x4988
    ctx->pc = 0x2458acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948472));
    // 0x2458b0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2458b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2458b4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2458B4u;
    {
        const bool branch_taken_0x2458b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2458B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458B4u;
        // 0x2458b8: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2458b4) {
            ctx->pc = 0x2458F8u;
            goto label_2458f8;
        }
    }
    ctx->pc = 0x2458BCu;
    // 0x2458bc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2458bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2458c0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2458C0u;
    {
        const bool branch_taken_0x2458c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2458c0) {
            ctx->pc = 0x2458C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2458C0u;
            // 0x2458c4: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2458DCu;
            goto label_2458dc;
        }
    }
    ctx->pc = 0x2458C8u;
    // 0x2458c8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x2458c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2458cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2458ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2458d0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2458D0u;
    {
        const bool branch_taken_0x2458d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2458D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458D0u;
        // 0x2458d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2458d0) {
            ctx->pc = 0x2458FCu;
            goto label_2458fc;
        }
    }
    ctx->pc = 0x2458D8u;
    // 0x2458d8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2458d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_2458dc:
    // 0x2458dc: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x2458dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x2458e0: 0x2442b6b0  addiu       $v0, $v0, -0x4950
    ctx->pc = 0x2458e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948528));
    // 0x2458e4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2458E4u;
    {
        const bool branch_taken_0x2458e4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x2458E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458E4u;
        // 0x2458e8: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2458e4) {
            ctx->pc = 0x2458F8u;
            goto label_2458f8;
        }
    }
    ctx->pc = 0x2458ECu;
    // 0x2458ec: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x2458ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2458f0: 0xc04a664  jal         func_129990
    ctx->pc = 0x2458F0u;
    SET_GPR_U32(ctx, 31, 0x2458F8u);
    ctx->pc = 0x2458F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2458F0u;
    // 0x2458f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129990u, 0x2458F0u, 0x2458F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458F8u;
label_2458f8:
    // 0x2458f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2458f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2458fc:
    // 0x2458fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2458fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x245900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245904: 0x3e00008  jr          $ra
    ctx->pc = 0x245904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245904u;
        // 0x245908: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24590Cu;
    // 0x24590c: 0x0  nop
    ctx->pc = 0x24590cu;
    // NOP
    ctx->pc = 0x245910u;
}
