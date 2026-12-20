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

// Function: func_00131300
// Address: 0x131300 - 0x1313b0
void func_00131300_0x131300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00131300_0x131300");
#endif

    switch (ctx->pc) {
        case 0x131300u: goto label_131300;
        case 0x131304u: goto label_131304;
        case 0x131308u: goto label_131308;
        case 0x13130cu: goto label_13130c;
        case 0x131310u: goto label_131310;
        case 0x131314u: goto label_131314;
        case 0x131318u: goto label_131318;
        case 0x13131cu: goto label_13131c;
        case 0x131320u: goto label_131320;
        case 0x131324u: goto label_131324;
        case 0x131328u: goto label_131328;
        case 0x13132cu: goto label_13132c;
        case 0x131330u: goto label_131330;
        case 0x131334u: goto label_131334;
        case 0x131338u: goto label_131338;
        case 0x13133cu: goto label_13133c;
        case 0x131340u: goto label_131340;
        case 0x131344u: goto label_131344;
        case 0x131348u: goto label_131348;
        case 0x13134cu: goto label_13134c;
        case 0x131350u: goto label_131350;
        case 0x131354u: goto label_131354;
        case 0x131358u: goto label_131358;
        case 0x13135cu: goto label_13135c;
        case 0x131360u: goto label_131360;
        case 0x131364u: goto label_131364;
        case 0x131368u: goto label_131368;
        case 0x13136cu: goto label_13136c;
        case 0x131370u: goto label_131370;
        case 0x131374u: goto label_131374;
        case 0x131378u: goto label_131378;
        case 0x13137cu: goto label_13137c;
        case 0x131380u: goto label_131380;
        case 0x131384u: goto label_131384;
        case 0x131388u: goto label_131388;
        case 0x13138cu: goto label_13138c;
        case 0x131390u: goto label_131390;
        case 0x131394u: goto label_131394;
        case 0x131398u: goto label_131398;
        case 0x13139cu: goto label_13139c;
        case 0x1313a0u: goto label_1313a0;
        case 0x1313a4u: goto label_1313a4;
        case 0x1313a8u: goto label_1313a8;
        case 0x1313acu: goto label_1313ac;
        default: break;
    }

    ctx->pc = 0x131300u;

label_131300:
    // 0x131300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x131300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_131304:
    // 0x131304: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x131304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_131308:
    // 0x131308: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x131308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_13130c:
    // 0x13130c: 0x2442ec58  addiu       $v0, $v0, -0x13A8
    ctx->pc = 0x13130cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962264));
label_131310:
    // 0x131310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_131314:
    // 0x131314: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x131314u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_131318:
    // 0x131318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13131c:
    // 0x13131c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x13131cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_131320:
    // 0x131320: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x131320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_131324:
    // 0x131324: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_131328:
    // 0x131328: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x131328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_13132c:
    // 0x13132c: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x13132cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_131330:
    // 0x131330: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_131334:
    if (ctx->pc == 0x131334u) {
        ctx->pc = 0x131334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131330u;
        // 0x131334: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131338u;
        goto label_131338;
    }
    ctx->pc = 0x131330u;
    {
        const bool branch_taken_0x131330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131330u;
        // 0x131334: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131330) {
            ctx->pc = 0x131398u;
            goto label_131398;
        }
    }
    ctx->pc = 0x131338u;
label_131338:
    // 0x131338: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
label_13133c:
    if (ctx->pc == 0x13133Cu) {
        ctx->pc = 0x13133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131338u;
        // 0x13133c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131340u;
        goto label_131340;
    }
    ctx->pc = 0x131338u;
    {
        const bool branch_taken_0x131338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x131338) {
            ctx->pc = 0x13133Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131338u;
            // 0x13133c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13139Cu;
            goto label_13139c;
        }
    }
    ctx->pc = 0x131340u;
label_131340:
    // 0x131340: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x131340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_131344:
    // 0x131344: 0x0  nop
    ctx->pc = 0x131344u;
    // NOP
label_131348:
    // 0x131348: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x131348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13134c:
    // 0x13134c: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x13134cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_131350:
    // 0x131350: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x131350u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_131354:
    // 0x131354: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x131354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_131358:
    // 0x131358: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x131358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_13135c:
    // 0x13135c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_131360:
    if (ctx->pc == 0x131360u) {
        ctx->pc = 0x131360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13135Cu;
        // 0x131360: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131364u;
        goto label_131364;
    }
    ctx->pc = 0x13135Cu;
    {
        const bool branch_taken_0x13135c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13135Cu;
        // 0x131360: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13135c) {
            ctx->pc = 0x131390u;
            goto label_131390;
        }
    }
    ctx->pc = 0x131364u;
label_131364:
    // 0x131364: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x131364u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_131368:
    // 0x131368: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x131368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_13136c:
    // 0x13136c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x13136cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_131370:
    // 0x131370: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x131370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_131374:
    // 0x131374: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x131374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_131378:
    // 0x131378: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x131378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13137c:
    // 0x13137c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13137cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_131380:
    // 0x131380: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x131380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_131384:
    // 0x131384: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x131384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_131388:
    // 0x131388: 0x40f809  jalr        $v0
label_13138c:
    if (ctx->pc == 0x13138Cu) {
        ctx->pc = 0x13138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131388u;
        // 0x13138c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131390u;
        goto label_131390;
    }
    ctx->pc = 0x131388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x131390u);
        ctx->pc = 0x13138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131388u;
        // 0x13138c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131388u, 0x131390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x131390u;
label_131390:
    // 0x131390: 0x1620ffed  bnez        $s1, . + 4 + (-0x13 << 2)
label_131394:
    if (ctx->pc == 0x131394u) {
        ctx->pc = 0x131394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131390u;
        // 0x131394: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131398u;
        goto label_131398;
    }
    ctx->pc = 0x131390u;
    {
        const bool branch_taken_0x131390 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x131394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131390u;
        // 0x131394: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131390) {
            ctx->pc = 0x131348u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_131348;
        }
    }
    ctx->pc = 0x131398u;
label_131398:
    // 0x131398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x131398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13139c:
    // 0x13139c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13139cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1313a0:
    // 0x1313a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1313a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1313a4:
    // 0x1313a4: 0x3e00008  jr          $ra
label_1313a8:
    if (ctx->pc == 0x1313A8u) {
        ctx->pc = 0x1313A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1313A4u;
        // 0x1313a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1313ACu;
        goto label_1313ac;
    }
    ctx->pc = 0x1313A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1313A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1313A4u;
        // 0x1313a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1313A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1313ACu;
label_1313ac:
    // 0x1313ac: 0x0  nop
    ctx->pc = 0x1313acu;
    // NOP
    ctx->pc = 0x1313b0u;
}
