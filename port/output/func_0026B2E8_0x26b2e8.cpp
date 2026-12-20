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

// Function: func_0026B2E8
// Address: 0x26b2e8 - 0x26b368
void func_0026B2E8_0x26b2e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B2E8_0x26b2e8");
#endif

    switch (ctx->pc) {
        case 0x26b2e8u: goto label_26b2e8;
        case 0x26b2ecu: goto label_26b2ec;
        case 0x26b2f0u: goto label_26b2f0;
        case 0x26b2f4u: goto label_26b2f4;
        case 0x26b2f8u: goto label_26b2f8;
        case 0x26b2fcu: goto label_26b2fc;
        case 0x26b300u: goto label_26b300;
        case 0x26b304u: goto label_26b304;
        case 0x26b308u: goto label_26b308;
        case 0x26b30cu: goto label_26b30c;
        case 0x26b310u: goto label_26b310;
        case 0x26b314u: goto label_26b314;
        case 0x26b318u: goto label_26b318;
        case 0x26b31cu: goto label_26b31c;
        case 0x26b320u: goto label_26b320;
        case 0x26b324u: goto label_26b324;
        case 0x26b328u: goto label_26b328;
        case 0x26b32cu: goto label_26b32c;
        case 0x26b330u: goto label_26b330;
        case 0x26b334u: goto label_26b334;
        case 0x26b338u: goto label_26b338;
        case 0x26b33cu: goto label_26b33c;
        case 0x26b340u: goto label_26b340;
        case 0x26b344u: goto label_26b344;
        case 0x26b348u: goto label_26b348;
        case 0x26b34cu: goto label_26b34c;
        case 0x26b350u: goto label_26b350;
        case 0x26b354u: goto label_26b354;
        case 0x26b358u: goto label_26b358;
        case 0x26b35cu: goto label_26b35c;
        case 0x26b360u: goto label_26b360;
        case 0x26b364u: goto label_26b364;
        default: break;
    }

    ctx->pc = 0x26b2e8u;

label_26b2e8:
    // 0x26b2e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26b2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26b2ec:
    // 0x26b2ec: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x26b2ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b2f0:
    // 0x26b2f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26b2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26b2f4:
    // 0x26b2f4: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x26b2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_26b2f8:
    // 0x26b2f8: 0x24480010  addiu       $t0, $v0, 0x10
    ctx->pc = 0x26b2f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_26b2fc:
    // 0x26b2fc: 0x91020089  lbu         $v0, 0x89($t0)
    ctx->pc = 0x26b2fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 137)));
label_26b300:
    // 0x26b300: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x26b300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_26b304:
    // 0x26b304: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_26b308:
    if (ctx->pc == 0x26B308u) {
        ctx->pc = 0x26B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B304u;
        // 0x26b308: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B30Cu;
        goto label_26b30c;
    }
    ctx->pc = 0x26B304u;
    {
        const bool branch_taken_0x26b304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B304u;
        // 0x26b308: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b304) {
            ctx->pc = 0x26B338u;
            goto label_26b338;
        }
    }
    ctx->pc = 0x26B30Cu;
label_26b30c:
    // 0x26b30c: 0x91030089  lbu         $v1, 0x89($t0)
    ctx->pc = 0x26b30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 137)));
label_26b310:
    // 0x26b310: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x26b310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_26b314:
    // 0x26b314: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x26b314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26b318:
    // 0x26b318: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x26b318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_26b31c:
    // 0x26b31c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x26b31cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_26b320:
    // 0x26b320: 0x24425ee0  addiu       $v0, $v0, 0x5EE0
    ctx->pc = 0x26b320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24288));
label_26b324:
    // 0x26b324: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x26b324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_26b328:
    // 0x26b328: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26b328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_26b32c:
    // 0x26b32c: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x26b32cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_26b330:
    // 0x26b330: 0xa1040089  sb          $a0, 0x89($t0)
    ctx->pc = 0x26b330u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 137), (uint8_t)GPR_U32(ctx, 4));
label_26b334:
    // 0x26b334: 0xa100008a  sb          $zero, 0x8A($t0)
    ctx->pc = 0x26b334u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 138), (uint8_t)GPR_U32(ctx, 0));
label_26b338:
    // 0x26b338: 0x11490007  beq         $t2, $t1, . + 4 + (0x7 << 2)
label_26b33c:
    if (ctx->pc == 0x26B33Cu) {
        ctx->pc = 0x26B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B338u;
        // 0x26b33c: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B340u;
        goto label_26b340;
    }
    ctx->pc = 0x26B338u;
    {
        const bool branch_taken_0x26b338 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        ctx->pc = 0x26B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B338u;
        // 0x26b33c: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b338) {
            ctx->pc = 0x26B358u;
            goto label_26b358;
        }
    }
    ctx->pc = 0x26B340u;
label_26b340:
    // 0x26b340: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x26b340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_26b344:
    // 0x26b344: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b348:
    // 0x26b348: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26b348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26b34c:
    // 0x26b34c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26b350:
    // 0x26b350: 0x40f809  jalr        $v0
label_26b354:
    if (ctx->pc == 0x26B354u) {
        ctx->pc = 0x26B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B350u;
        // 0x26b354: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B358u;
        goto label_26b358;
    }
    ctx->pc = 0x26B350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B358u);
        ctx->pc = 0x26B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B350u;
        // 0x26b354: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B350u, 0x26B358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B358u;
label_26b358:
    // 0x26b358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26b35c:
    // 0x26b35c: 0x3e00008  jr          $ra
label_26b360:
    if (ctx->pc == 0x26B360u) {
        ctx->pc = 0x26B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B35Cu;
        // 0x26b360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B364u;
        goto label_26b364;
    }
    ctx->pc = 0x26B35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B35Cu;
        // 0x26b360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B364u;
label_26b364:
    // 0x26b364: 0x0  nop
    ctx->pc = 0x26b364u;
    // NOP
    ctx->pc = 0x26b368u;
}
