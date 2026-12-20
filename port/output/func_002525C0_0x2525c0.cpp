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

// Function: func_002525C0
// Address: 0x2525c0 - 0x252660
void func_002525C0_0x2525c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002525C0_0x2525c0");
#endif

    switch (ctx->pc) {
        case 0x2525c0u: goto label_2525c0;
        case 0x2525c4u: goto label_2525c4;
        case 0x2525c8u: goto label_2525c8;
        case 0x2525ccu: goto label_2525cc;
        case 0x2525d0u: goto label_2525d0;
        case 0x2525d4u: goto label_2525d4;
        case 0x2525d8u: goto label_2525d8;
        case 0x2525dcu: goto label_2525dc;
        case 0x2525e0u: goto label_2525e0;
        case 0x2525e4u: goto label_2525e4;
        case 0x2525e8u: goto label_2525e8;
        case 0x2525ecu: goto label_2525ec;
        case 0x2525f0u: goto label_2525f0;
        case 0x2525f4u: goto label_2525f4;
        case 0x2525f8u: goto label_2525f8;
        case 0x2525fcu: goto label_2525fc;
        case 0x252600u: goto label_252600;
        case 0x252604u: goto label_252604;
        case 0x252608u: goto label_252608;
        case 0x25260cu: goto label_25260c;
        case 0x252610u: goto label_252610;
        case 0x252614u: goto label_252614;
        case 0x252618u: goto label_252618;
        case 0x25261cu: goto label_25261c;
        case 0x252620u: goto label_252620;
        case 0x252624u: goto label_252624;
        case 0x252628u: goto label_252628;
        case 0x25262cu: goto label_25262c;
        case 0x252630u: goto label_252630;
        case 0x252634u: goto label_252634;
        case 0x252638u: goto label_252638;
        case 0x25263cu: goto label_25263c;
        case 0x252640u: goto label_252640;
        case 0x252644u: goto label_252644;
        case 0x252648u: goto label_252648;
        case 0x25264cu: goto label_25264c;
        case 0x252650u: goto label_252650;
        case 0x252654u: goto label_252654;
        case 0x252658u: goto label_252658;
        case 0x25265cu: goto label_25265c;
        default: break;
    }

    ctx->pc = 0x2525c0u;

label_2525c0:
    // 0x2525c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2525c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2525c4:
    // 0x2525c4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2525c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2525c8:
    // 0x2525c8: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
label_2525cc:
    if (ctx->pc == 0x2525CCu) {
        ctx->pc = 0x2525CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525C8u;
        // 0x2525cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2525D0u;
        goto label_2525d0;
    }
    ctx->pc = 0x2525C8u;
    {
        const bool branch_taken_0x2525c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2525CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525C8u;
        // 0x2525cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2525c8) {
            ctx->pc = 0x252610u;
            goto label_252610;
        }
    }
    ctx->pc = 0x2525D0u;
label_2525d0:
    // 0x2525d0: 0x25060048  addiu       $a2, $t0, 0x48
    ctx->pc = 0x2525d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
label_2525d4:
    // 0x2525d4: 0x8d070044  lw          $a3, 0x44($t0)
    ctx->pc = 0x2525d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_2525d8:
    // 0x2525d8: 0x8cc30080  lw          $v1, 0x80($a2)
    ctx->pc = 0x2525d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_2525dc:
    // 0x2525dc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2525dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2525e0:
    // 0x2525e0: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x2525e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_2525e4:
    // 0x2525e4: 0x8d040024  lw          $a0, 0x24($t0)
    ctx->pc = 0x2525e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_2525e8:
    // 0x2525e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2525e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2525ec:
    // 0x2525ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2525ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2525f0:
    // 0x2525f0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2525f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_2525f4:
    // 0x2525f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2525f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2525f8:
    // 0x2525f8: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2525f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_2525fc:
    // 0x2525fc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2525fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_252600:
    // 0x252600: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x252600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_252604:
    // 0x252604: 0x1000000c  b           . + 4 + (0xC << 2)
label_252608:
    if (ctx->pc == 0x252608u) {
        ctx->pc = 0x252608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252604u;
        // 0x252608: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25260Cu;
        goto label_25260c;
    }
    ctx->pc = 0x252604u;
    {
        const bool branch_taken_0x252604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252604u;
        // 0x252608: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252604) {
            ctx->pc = 0x252638u;
            goto label_252638;
        }
    }
    ctx->pc = 0x25260Cu;
label_25260c:
    // 0x25260c: 0x0  nop
    ctx->pc = 0x25260cu;
    // NOP
label_252610:
    // 0x252610: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x252610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_252614:
    // 0x252614: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252618:
    // 0x252618: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x252618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_25261c:
    // 0x25261c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25261cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252620:
    // 0x252620: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x252620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_252624:
    // 0x252624: 0x8d0200d4  lw          $v0, 0xD4($t0)
    ctx->pc = 0x252624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 212)));
label_252628:
    // 0x252628: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x252628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25262c:
    // 0x25262c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25262cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_252630:
    // 0x252630: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x252630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_252634:
    // 0x252634: 0x0  nop
    ctx->pc = 0x252634u;
    // NOP
label_252638:
    // 0x252638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25263c:
    // 0x25263c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25263cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252640:
    // 0x252640: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252644:
    // 0x252644: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x252644u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_252648:
    // 0x252648: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x252648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_25264c:
    // 0x25264c: 0x40f809  jalr        $v0
label_252650:
    if (ctx->pc == 0x252650u) {
        ctx->pc = 0x252650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25264Cu;
        // 0x252650: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252654u;
        goto label_252654;
    }
    ctx->pc = 0x25264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252654u);
        ctx->pc = 0x252650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25264Cu;
        // 0x252650: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25264Cu, 0x252654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252654u;
label_252654:
    // 0x252654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252658:
    // 0x252658: 0x3e00008  jr          $ra
label_25265c:
    if (ctx->pc == 0x25265Cu) {
        ctx->pc = 0x25265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252658u;
        // 0x25265c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252660u;
        goto label_fallthrough_0x252658;
    }
    ctx->pc = 0x252658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25265Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252658u;
        // 0x25265c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252658:
    ctx->pc = 0x252660u;
}
