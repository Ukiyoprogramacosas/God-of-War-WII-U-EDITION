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

// Function: func_00250120
// Address: 0x250120 - 0x2501c0
void func_00250120_0x250120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250120_0x250120");
#endif

    switch (ctx->pc) {
        case 0x250120u: goto label_250120;
        case 0x250124u: goto label_250124;
        case 0x250128u: goto label_250128;
        case 0x25012cu: goto label_25012c;
        case 0x250130u: goto label_250130;
        case 0x250134u: goto label_250134;
        case 0x250138u: goto label_250138;
        case 0x25013cu: goto label_25013c;
        case 0x250140u: goto label_250140;
        case 0x250144u: goto label_250144;
        case 0x250148u: goto label_250148;
        case 0x25014cu: goto label_25014c;
        case 0x250150u: goto label_250150;
        case 0x250154u: goto label_250154;
        case 0x250158u: goto label_250158;
        case 0x25015cu: goto label_25015c;
        case 0x250160u: goto label_250160;
        case 0x250164u: goto label_250164;
        case 0x250168u: goto label_250168;
        case 0x25016cu: goto label_25016c;
        case 0x250170u: goto label_250170;
        case 0x250174u: goto label_250174;
        case 0x250178u: goto label_250178;
        case 0x25017cu: goto label_25017c;
        case 0x250180u: goto label_250180;
        case 0x250184u: goto label_250184;
        case 0x250188u: goto label_250188;
        case 0x25018cu: goto label_25018c;
        case 0x250190u: goto label_250190;
        case 0x250194u: goto label_250194;
        case 0x250198u: goto label_250198;
        case 0x25019cu: goto label_25019c;
        case 0x2501a0u: goto label_2501a0;
        case 0x2501a4u: goto label_2501a4;
        case 0x2501a8u: goto label_2501a8;
        case 0x2501acu: goto label_2501ac;
        case 0x2501b0u: goto label_2501b0;
        case 0x2501b4u: goto label_2501b4;
        case 0x2501b8u: goto label_2501b8;
        case 0x2501bcu: goto label_2501bc;
        default: break;
    }

    ctx->pc = 0x250120u;

label_250120:
    // 0x250120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_250124:
    // 0x250124: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x250124u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_250128:
    // 0x250128: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
label_25012c:
    if (ctx->pc == 0x25012Cu) {
        ctx->pc = 0x25012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250128u;
        // 0x25012c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250130u;
        goto label_250130;
    }
    ctx->pc = 0x250128u;
    {
        const bool branch_taken_0x250128 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x25012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250128u;
        // 0x25012c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250128) {
            ctx->pc = 0x250170u;
            goto label_250170;
        }
    }
    ctx->pc = 0x250130u;
label_250130:
    // 0x250130: 0x25060048  addiu       $a2, $t0, 0x48
    ctx->pc = 0x250130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
label_250134:
    // 0x250134: 0x8d070044  lw          $a3, 0x44($t0)
    ctx->pc = 0x250134u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_250138:
    // 0x250138: 0x8cc30080  lw          $v1, 0x80($a2)
    ctx->pc = 0x250138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_25013c:
    // 0x25013c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x25013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250140:
    // 0x250140: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x250140u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_250144:
    // 0x250144: 0x8d040024  lw          $a0, 0x24($t0)
    ctx->pc = 0x250144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_250148:
    // 0x250148: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x250148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25014c:
    // 0x25014c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25014cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250150:
    // 0x250150: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x250150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_250154:
    // 0x250154: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x250154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_250158:
    // 0x250158: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x250158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_25015c:
    // 0x25015c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x25015cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_250160:
    // 0x250160: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x250160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_250164:
    // 0x250164: 0x1000000c  b           . + 4 + (0xC << 2)
label_250168:
    if (ctx->pc == 0x250168u) {
        ctx->pc = 0x250168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250164u;
        // 0x250168: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25016Cu;
        goto label_25016c;
    }
    ctx->pc = 0x250164u;
    {
        const bool branch_taken_0x250164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250164u;
        // 0x250168: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250164) {
            ctx->pc = 0x250198u;
            goto label_250198;
        }
    }
    ctx->pc = 0x25016Cu;
label_25016c:
    // 0x25016c: 0x0  nop
    ctx->pc = 0x25016cu;
    // NOP
label_250170:
    // 0x250170: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x250170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_250174:
    // 0x250174: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250178:
    // 0x250178: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x250178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_25017c:
    // 0x25017c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25017cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250180:
    // 0x250180: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x250180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_250184:
    // 0x250184: 0x8d0200d4  lw          $v0, 0xD4($t0)
    ctx->pc = 0x250184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 212)));
label_250188:
    // 0x250188: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25018c:
    // 0x25018c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25018cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_250190:
    // 0x250190: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_250194:
    // 0x250194: 0x0  nop
    ctx->pc = 0x250194u;
    // NOP
label_250198:
    // 0x250198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25019c:
    // 0x25019c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25019cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2501a0:
    // 0x2501a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2501a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2501a4:
    // 0x2501a4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2501a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2501a8:
    // 0x2501a8: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x2501a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2501ac:
    // 0x2501ac: 0x40f809  jalr        $v0
label_2501b0:
    if (ctx->pc == 0x2501B0u) {
        ctx->pc = 0x2501B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501ACu;
        // 0x2501b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2501B4u;
        goto label_2501b4;
    }
    ctx->pc = 0x2501ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2501B4u);
        ctx->pc = 0x2501B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501ACu;
        // 0x2501b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2501ACu, 0x2501B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2501B4u;
label_2501b4:
    // 0x2501b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2501b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2501b8:
    // 0x2501b8: 0x3e00008  jr          $ra
label_2501bc:
    if (ctx->pc == 0x2501BCu) {
        ctx->pc = 0x2501BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501B8u;
        // 0x2501bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2501C0u;
        goto label_fallthrough_0x2501b8;
    }
    ctx->pc = 0x2501B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2501BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2501B8u;
        // 0x2501bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2501B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2501b8:
    ctx->pc = 0x2501C0u;
}
