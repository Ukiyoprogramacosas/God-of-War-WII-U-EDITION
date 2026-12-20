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

// Function: func_0014C1A0
// Address: 0x14c1a0 - 0x14c258
void func_0014C1A0_0x14c1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014C1A0_0x14c1a0");
#endif

    switch (ctx->pc) {
        case 0x14c1a0u: goto label_14c1a0;
        case 0x14c1a4u: goto label_14c1a4;
        case 0x14c1a8u: goto label_14c1a8;
        case 0x14c1acu: goto label_14c1ac;
        case 0x14c1b0u: goto label_14c1b0;
        case 0x14c1b4u: goto label_14c1b4;
        case 0x14c1b8u: goto label_14c1b8;
        case 0x14c1bcu: goto label_14c1bc;
        case 0x14c1c0u: goto label_14c1c0;
        case 0x14c1c4u: goto label_14c1c4;
        case 0x14c1c8u: goto label_14c1c8;
        case 0x14c1ccu: goto label_14c1cc;
        case 0x14c1d0u: goto label_14c1d0;
        case 0x14c1d4u: goto label_14c1d4;
        case 0x14c1d8u: goto label_14c1d8;
        case 0x14c1dcu: goto label_14c1dc;
        case 0x14c1e0u: goto label_14c1e0;
        case 0x14c1e4u: goto label_14c1e4;
        case 0x14c1e8u: goto label_14c1e8;
        case 0x14c1ecu: goto label_14c1ec;
        case 0x14c1f0u: goto label_14c1f0;
        case 0x14c1f4u: goto label_14c1f4;
        case 0x14c1f8u: goto label_14c1f8;
        case 0x14c1fcu: goto label_14c1fc;
        case 0x14c200u: goto label_14c200;
        case 0x14c204u: goto label_14c204;
        case 0x14c208u: goto label_14c208;
        case 0x14c20cu: goto label_14c20c;
        case 0x14c210u: goto label_14c210;
        case 0x14c214u: goto label_14c214;
        case 0x14c218u: goto label_14c218;
        case 0x14c21cu: goto label_14c21c;
        case 0x14c220u: goto label_14c220;
        case 0x14c224u: goto label_14c224;
        case 0x14c228u: goto label_14c228;
        case 0x14c22cu: goto label_14c22c;
        case 0x14c230u: goto label_14c230;
        case 0x14c234u: goto label_14c234;
        case 0x14c238u: goto label_14c238;
        case 0x14c23cu: goto label_14c23c;
        case 0x14c240u: goto label_14c240;
        case 0x14c244u: goto label_14c244;
        case 0x14c248u: goto label_14c248;
        case 0x14c24cu: goto label_14c24c;
        case 0x14c250u: goto label_14c250;
        case 0x14c254u: goto label_14c254;
        default: break;
    }

    ctx->pc = 0x14c1a0u;

label_14c1a0:
    // 0x14c1a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14c1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_14c1a4:
    // 0x14c1a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_14c1a8:
    // 0x14c1a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x14c1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_14c1ac:
    // 0x14c1ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14c1acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c1b0:
    // 0x14c1b0: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
label_14c1b4:
    if (ctx->pc == 0x14C1B4u) {
        ctx->pc = 0x14C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1B0u;
        // 0x14c1b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C1B8u;
        goto label_14c1b8;
    }
    ctx->pc = 0x14C1B0u;
    {
        const bool branch_taken_0x14c1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1B0u;
        // 0x14c1b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c1b0) {
            ctx->pc = 0x14C240u;
            goto label_14c240;
        }
    }
    ctx->pc = 0x14C1B8u;
label_14c1b8:
    // 0x14c1b8: 0xc052ac4  jal         func_14AB10
label_14c1bc:
    if (ctx->pc == 0x14C1BCu) {
        ctx->pc = 0x14C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1B8u;
        // 0x14c1bc: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C1C0u;
        goto label_14c1c0;
    }
    ctx->pc = 0x14C1B8u;
    SET_GPR_U32(ctx, 31, 0x14C1C0u);
    ctx->pc = 0x14C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1B8u;
    // 0x14c1bc: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AB10u, 0x14C1B8u, 0x14C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1C0u;
label_14c1c0:
    // 0x14c1c0: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x14c1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_14c1c4:
    // 0x14c1c4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x14c1c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_14c1c8:
    // 0x14c1c8: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x14c1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_14c1cc:
    // 0x14c1cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_14c1d0:
    // 0x14c1d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_14c1d4:
    // 0x14c1d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x14c1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_14c1d8:
    // 0x14c1d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x14c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_14c1dc:
    // 0x14c1dc: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x14c1dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_14c1e0:
    // 0x14c1e0: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x14c1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_14c1e4:
    // 0x14c1e4: 0x40f809  jalr        $v0
label_14c1e8:
    if (ctx->pc == 0x14C1E8u) {
        ctx->pc = 0x14C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1E4u;
        // 0x14c1e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C1ECu;
        goto label_14c1ec;
    }
    ctx->pc = 0x14C1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C1ECu);
        ctx->pc = 0x14C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C1E4u;
        // 0x14c1e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C1E4u, 0x14C1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C1ECu;
label_14c1ec:
    // 0x14c1ec: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x14c1ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_14c1f0:
    // 0x14c1f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_14c1f4:
    // 0x14c1f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_14c1f8:
    // 0x14c1f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_14c1fc:
    // 0x14c1fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x14c1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_14c200:
    // 0x14c200: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x14c200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_14c204:
    // 0x14c204: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x14c204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_14c208:
    // 0x14c208: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x14c208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_14c20c:
    // 0x14c20c: 0x40f809  jalr        $v0
label_14c210:
    if (ctx->pc == 0x14C210u) {
        ctx->pc = 0x14C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C20Cu;
        // 0x14c210: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C214u;
        goto label_14c214;
    }
    ctx->pc = 0x14C20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C214u);
        ctx->pc = 0x14C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C20Cu;
        // 0x14c210: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C20Cu, 0x14C214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C214u;
label_14c214:
    // 0x14c214: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x14c214u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_14c218:
    // 0x14c218: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14c218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_14c21c:
    // 0x14c21c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x14c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_14c220:
    // 0x14c220: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14c220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_14c224:
    // 0x14c224: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x14c224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_14c228:
    // 0x14c228: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x14c228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_14c22c:
    // 0x14c22c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x14c22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_14c230:
    // 0x14c230: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x14c230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_14c234:
    // 0x14c234: 0x40f809  jalr        $v0
label_14c238:
    if (ctx->pc == 0x14C238u) {
        ctx->pc = 0x14C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C234u;
        // 0x14c238: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C23Cu;
        goto label_14c23c;
    }
    ctx->pc = 0x14C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14C23Cu);
        ctx->pc = 0x14C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C234u;
        // 0x14c238: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C234u, 0x14C23Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C23Cu;
label_14c23c:
    // 0x14c23c: 0x0  nop
    ctx->pc = 0x14c23cu;
    // NOP
label_14c240:
    // 0x14c240: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x14c240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_14c244:
    // 0x14c244: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_14c248:
    // 0x14c248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14c248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14c24c:
    // 0x14c24c: 0x3e00008  jr          $ra
label_14c250:
    if (ctx->pc == 0x14C250u) {
        ctx->pc = 0x14C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C24Cu;
        // 0x14c250: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C254u;
        goto label_14c254;
    }
    ctx->pc = 0x14C24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C24Cu;
        // 0x14c250: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C254u;
label_14c254:
    // 0x14c254: 0x0  nop
    ctx->pc = 0x14c254u;
    // NOP
    ctx->pc = 0x14c258u;
}
