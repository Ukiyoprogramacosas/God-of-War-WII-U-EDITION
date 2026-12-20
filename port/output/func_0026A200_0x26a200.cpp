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

// Function: func_0026A200
// Address: 0x26a200 - 0x26a278
void func_0026A200_0x26a200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A200_0x26a200");
#endif

    switch (ctx->pc) {
        case 0x26a200u: goto label_26a200;
        case 0x26a204u: goto label_26a204;
        case 0x26a208u: goto label_26a208;
        case 0x26a20cu: goto label_26a20c;
        case 0x26a210u: goto label_26a210;
        case 0x26a214u: goto label_26a214;
        case 0x26a218u: goto label_26a218;
        case 0x26a21cu: goto label_26a21c;
        case 0x26a220u: goto label_26a220;
        case 0x26a224u: goto label_26a224;
        case 0x26a228u: goto label_26a228;
        case 0x26a22cu: goto label_26a22c;
        case 0x26a230u: goto label_26a230;
        case 0x26a234u: goto label_26a234;
        case 0x26a238u: goto label_26a238;
        case 0x26a23cu: goto label_26a23c;
        case 0x26a240u: goto label_26a240;
        case 0x26a244u: goto label_26a244;
        case 0x26a248u: goto label_26a248;
        case 0x26a24cu: goto label_26a24c;
        case 0x26a250u: goto label_26a250;
        case 0x26a254u: goto label_26a254;
        case 0x26a258u: goto label_26a258;
        case 0x26a25cu: goto label_26a25c;
        case 0x26a260u: goto label_26a260;
        case 0x26a264u: goto label_26a264;
        case 0x26a268u: goto label_26a268;
        case 0x26a26cu: goto label_26a26c;
        case 0x26a270u: goto label_26a270;
        case 0x26a274u: goto label_26a274;
        default: break;
    }

    ctx->pc = 0x26a200u;

label_26a200:
    // 0x26a200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26a204:
    // 0x26a204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a208:
    // 0x26a208: 0x8cc30030  lw          $v1, 0x30($a2)
    ctx->pc = 0x26a208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_26a20c:
    // 0x26a20c: 0x246a0010  addiu       $t2, $v1, 0x10
    ctx->pc = 0x26a20cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_26a210:
    // 0x26a210: 0x91420086  lbu         $v0, 0x86($t2)
    ctx->pc = 0x26a210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 134)));
label_26a214:
    // 0x26a214: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_26a218:
    if (ctx->pc == 0x26A218u) {
        ctx->pc = 0x26A21Cu;
        goto label_26a21c;
    }
    ctx->pc = 0x26A214u;
    {
        const bool branch_taken_0x26a214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a214) {
            ctx->pc = 0x26A248u;
            goto label_26a248;
        }
    }
    ctx->pc = 0x26A21Cu;
label_26a21c:
    // 0x26a21c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x26a21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_26a220:
    // 0x26a220: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26a220u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26a224:
    // 0x26a224: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x26a224u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26a228:
    // 0x26a228: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x26a228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_26a22c:
    // 0x26a22c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_26a230:
    // 0x26a230: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x26a230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
label_26a234:
    // 0x26a234: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26a234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_26a238:
    // 0x26a238: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x26a238u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_26a23c:
    // 0x26a23c: 0x1100fffa  beqz        $t0, . + 4 + (-0x6 << 2)
label_26a240:
    if (ctx->pc == 0x26A240u) {
        ctx->pc = 0x26A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A23Cu;
        // 0x26a240: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A244u;
        goto label_26a244;
    }
    ctx->pc = 0x26A23Cu;
    {
        const bool branch_taken_0x26a23c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A23Cu;
        // 0x26a240: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a23c) {
            ctx->pc = 0x26A228u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_26a228;
        }
    }
    ctx->pc = 0x26A244u;
label_26a244:
    // 0x26a244: 0xa1400086  sb          $zero, 0x86($t2)
    ctx->pc = 0x26a244u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 134), (uint8_t)GPR_U32(ctx, 0));
label_26a248:
    // 0x26a248: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
label_26a24c:
    if (ctx->pc == 0x26A24Cu) {
        ctx->pc = 0x26A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A248u;
        // 0x26a24c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A250u;
        goto label_26a250;
    }
    ctx->pc = 0x26A248u;
    {
        const bool branch_taken_0x26a248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x26A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A248u;
        // 0x26a24c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a248) {
            ctx->pc = 0x26A26Cu;
            goto label_26a26c;
        }
    }
    ctx->pc = 0x26A250u;
label_26a250:
    // 0x26a250: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26a250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_26a254:
    // 0x26a254: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a258:
    // 0x26a258: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26a258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26a25c:
    // 0x26a25c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26a25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26a260:
    // 0x26a260: 0x40f809  jalr        $v0
label_26a264:
    if (ctx->pc == 0x26A264u) {
        ctx->pc = 0x26A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A260u;
        // 0x26a264: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A268u;
        goto label_26a268;
    }
    ctx->pc = 0x26A260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A268u);
        ctx->pc = 0x26A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A260u;
        // 0x26a264: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A260u, 0x26A268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A268u;
label_26a268:
    // 0x26a268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a26c:
    // 0x26a26c: 0x3e00008  jr          $ra
label_26a270:
    if (ctx->pc == 0x26A270u) {
        ctx->pc = 0x26A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A26Cu;
        // 0x26a270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A274u;
        goto label_26a274;
    }
    ctx->pc = 0x26A26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A26Cu;
        // 0x26a270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A274u;
label_26a274:
    // 0x26a274: 0x0  nop
    ctx->pc = 0x26a274u;
    // NOP
    ctx->pc = 0x26a278u;
}
