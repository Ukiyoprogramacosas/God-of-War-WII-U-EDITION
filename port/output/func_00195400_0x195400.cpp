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

// Function: func_00195400
// Address: 0x195400 - 0x1954a8
void func_00195400_0x195400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00195400_0x195400");
#endif

    switch (ctx->pc) {
        case 0x195400u: goto label_195400;
        case 0x195404u: goto label_195404;
        case 0x195408u: goto label_195408;
        case 0x19540cu: goto label_19540c;
        case 0x195410u: goto label_195410;
        case 0x195414u: goto label_195414;
        case 0x195418u: goto label_195418;
        case 0x19541cu: goto label_19541c;
        case 0x195420u: goto label_195420;
        case 0x195424u: goto label_195424;
        case 0x195428u: goto label_195428;
        case 0x19542cu: goto label_19542c;
        case 0x195430u: goto label_195430;
        case 0x195434u: goto label_195434;
        case 0x195438u: goto label_195438;
        case 0x19543cu: goto label_19543c;
        case 0x195440u: goto label_195440;
        case 0x195444u: goto label_195444;
        case 0x195448u: goto label_195448;
        case 0x19544cu: goto label_19544c;
        case 0x195450u: goto label_195450;
        case 0x195454u: goto label_195454;
        case 0x195458u: goto label_195458;
        case 0x19545cu: goto label_19545c;
        case 0x195460u: goto label_195460;
        case 0x195464u: goto label_195464;
        case 0x195468u: goto label_195468;
        case 0x19546cu: goto label_19546c;
        case 0x195470u: goto label_195470;
        case 0x195474u: goto label_195474;
        case 0x195478u: goto label_195478;
        case 0x19547cu: goto label_19547c;
        case 0x195480u: goto label_195480;
        case 0x195484u: goto label_195484;
        case 0x195488u: goto label_195488;
        case 0x19548cu: goto label_19548c;
        case 0x195490u: goto label_195490;
        case 0x195494u: goto label_195494;
        case 0x195498u: goto label_195498;
        case 0x19549cu: goto label_19549c;
        case 0x1954a0u: goto label_1954a0;
        case 0x1954a4u: goto label_1954a4;
        default: break;
    }

    ctx->pc = 0x195400u;

label_195400:
    // 0x195400: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x195400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_195404:
    // 0x195404: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x195404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_195408:
    // 0x195408: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x195408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_19540c:
    // 0x19540c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19540cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_195410:
    // 0x195410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x195410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_195414:
    // 0x195414: 0x2442df70  addiu       $v0, $v0, -0x2090
    ctx->pc = 0x195414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958960));
label_195418:
    // 0x195418: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x195418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_19541c:
    // 0x19541c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19541cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_195420:
    // 0x195420: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x195420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_195424:
    // 0x195424: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x195424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_195428:
    // 0x195428: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_19542c:
    if (ctx->pc == 0x19542Cu) {
        ctx->pc = 0x19542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195428u;
        // 0x19542c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195430u;
        goto label_195430;
    }
    ctx->pc = 0x195428u;
    {
        const bool branch_taken_0x195428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195428u;
        // 0x19542c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195428) {
            ctx->pc = 0x195490u;
            goto label_195490;
        }
    }
    ctx->pc = 0x195430u;
label_195430:
    // 0x195430: 0xc065042  jal         func_194108
label_195434:
    if (ctx->pc == 0x195434u) {
        ctx->pc = 0x195434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195430u;
        // 0x195434: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195438u;
        goto label_195438;
    }
    ctx->pc = 0x195430u;
    SET_GPR_U32(ctx, 31, 0x195438u);
    ctx->pc = 0x195434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195430u;
    // 0x195434: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194108u, 0x195430u, 0x195438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195438u;
label_195438:
    // 0x195438: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x195438u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_19543c:
    // 0x19543c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x19543cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_195440:
    // 0x195440: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x195440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_195444:
    // 0x195444: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x195444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_195448:
    // 0x195448: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x195448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19544c:
    // 0x19544c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19544cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_195450:
    // 0x195450: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x195450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_195454:
    // 0x195454: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x195454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_195458:
    // 0x195458: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x195458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19545c:
    // 0x19545c: 0x40f809  jalr        $v0
label_195460:
    if (ctx->pc == 0x195460u) {
        ctx->pc = 0x195460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19545Cu;
        // 0x195460: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195464u;
        goto label_195464;
    }
    ctx->pc = 0x19545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x195464u);
        ctx->pc = 0x195460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19545Cu;
        // 0x195460: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19545Cu, 0x195464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x195464u;
label_195464:
    // 0x195464: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x195464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_195468:
    // 0x195468: 0xc04c992  jal         func_132648
label_19546c:
    if (ctx->pc == 0x19546Cu) {
        ctx->pc = 0x19546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195468u;
        // 0x19546c: 0x248436a0  addiu       $a0, $a0, 0x36A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x195470u;
        goto label_195470;
    }
    ctx->pc = 0x195468u;
    SET_GPR_U32(ctx, 31, 0x195470u);
    ctx->pc = 0x19546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195468u;
    // 0x19546c: 0x248436a0  addiu       $a0, $a0, 0x36A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x195468u, 0x195470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195470u;
label_195470:
    // 0x195470: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x195470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_195474:
    // 0x195474: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x195474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_195478:
    // 0x195478: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x195478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19547c:
    // 0x19547c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x19547cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_195480:
    // 0x195480: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x195480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_195484:
    // 0x195484: 0x40f809  jalr        $v0
label_195488:
    if (ctx->pc == 0x195488u) {
        ctx->pc = 0x195488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195484u;
        // 0x195488: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19548Cu;
        goto label_19548c;
    }
    ctx->pc = 0x195484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19548Cu);
        ctx->pc = 0x195488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195484u;
        // 0x195488: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195484u, 0x19548Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19548Cu;
label_19548c:
    // 0x19548c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19548cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_195490:
    // 0x195490: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x195490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_195494:
    // 0x195494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x195494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_195498:
    // 0x195498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19549c:
    // 0x19549c: 0x3e00008  jr          $ra
label_1954a0:
    if (ctx->pc == 0x1954A0u) {
        ctx->pc = 0x1954A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19549Cu;
        // 0x1954a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1954A4u;
        goto label_1954a4;
    }
    ctx->pc = 0x19549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1954A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19549Cu;
        // 0x1954a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1954A4u;
label_1954a4:
    // 0x1954a4: 0x0  nop
    ctx->pc = 0x1954a4u;
    // NOP
    ctx->pc = 0x1954a8u;
}
