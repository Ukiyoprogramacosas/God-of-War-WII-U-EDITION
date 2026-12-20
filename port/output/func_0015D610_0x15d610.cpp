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

// Function: func_0015D610
// Address: 0x15d610 - 0x15d6e8
void func_0015D610_0x15d610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D610_0x15d610");
#endif

    switch (ctx->pc) {
        case 0x15d668u: goto label_15d668;
        case 0x15d67cu: goto label_15d67c;
        default: break;
    }

    ctx->pc = 0x15d610u;

    // 0x15d610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15d610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15d614: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x15d614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x15d618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x15d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x15d61c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x15d61cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x15d620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15d620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15d624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15d624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15d62c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15d62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d630: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x15d630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x15d634: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x15d634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x15d638: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x15d638u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15d63c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x15d63cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x15d640: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15d640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x15d644: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x15d644u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x15d648: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x15d648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x15d64c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15d64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15d650: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x15d650u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x15d654: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x15d654u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x15d658: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x15d658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x15d65c: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x15d65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x15d660: 0xc08e222  jal         func_238888
    ctx->pc = 0x15D660u;
    SET_GPR_U32(ctx, 31, 0x15D668u);
    ctx->pc = 0x15D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D660u;
    // 0x15d664: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15D660u, 0x15D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D668u;
label_15d668:
    // 0x15d668: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15d668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15d66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15d66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d670: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15d670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d674: 0xc08e222  jal         func_238888
    ctx->pc = 0x15D674u;
    SET_GPR_U32(ctx, 31, 0x15D67Cu);
    ctx->pc = 0x15D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D674u;
    // 0x15d678: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x15D674u, 0x15D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D67Cu;
label_15d67c:
    // 0x15d67c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x15d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x15d680: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x15d680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x15d684: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x15d684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x15d688: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x15d688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x15d68c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15d68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15d690: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x15d690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x15d694: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x15d694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x15d698: 0x2484cce0  addiu       $a0, $a0, -0x3320
    ctx->pc = 0x15d698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954208));
    // 0x15d69c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x15d69cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15d6a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15d6a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d6a4: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x15d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15d6a8: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x15d6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x15d6ac: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x15d6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x15d6b0: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x15d6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x15d6b4: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15d6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x15d6b8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x15d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x15d6bc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x15d6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x15d6c0: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x15d6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x15d6c4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x15d6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x15d6c8: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x15d6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x15d6cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15d6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d6d0: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x15d6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x15d6d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x15d6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15d6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x15D6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D6DCu;
        // 0x15d6e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D6E4u;
    // 0x15d6e4: 0x0  nop
    ctx->pc = 0x15d6e4u;
    // NOP
    ctx->pc = 0x15d6e8u;
}
