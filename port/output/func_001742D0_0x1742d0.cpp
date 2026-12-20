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

// Function: func_001742D0
// Address: 0x1742d0 - 0x1743e8
void func_001742D0_0x1742d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001742D0_0x1742d0");
#endif

    switch (ctx->pc) {
        case 0x17434cu: goto label_17434c;
        case 0x174358u: goto label_174358;
        case 0x17436cu: goto label_17436c;
        case 0x174394u: goto label_174394;
        case 0x17439cu: goto label_17439c;
        case 0x1743acu: goto label_1743ac;
        default: break;
    }

    ctx->pc = 0x1742d0u;

    // 0x1742d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1742d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1742d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1742d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1742d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1742d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1742dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1742dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1742e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1742e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1742e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1742e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1742e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1742e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1742ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1742ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1742f0: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x1742f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1742f4: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1742f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1742f8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1742F8u;
    {
        const bool branch_taken_0x1742f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1742FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742F8u;
        // 0x1742fc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1742f8) {
            ctx->pc = 0x17432Cu;
            goto label_17432c;
        }
    }
    ctx->pc = 0x174300u;
    // 0x174300: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x174300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x174304: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x174304u;
    {
        const bool branch_taken_0x174304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174304u;
        // 0x174308: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174304) {
            ctx->pc = 0x17431Cu;
            goto label_17431c;
        }
    }
    ctx->pc = 0x17430Cu;
    // 0x17430c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17430Cu;
    {
        const bool branch_taken_0x17430c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x174310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17430Cu;
        // 0x174310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17430c) {
            ctx->pc = 0x17432Cu;
            goto label_17432c;
        }
    }
    ctx->pc = 0x174314u;
    // 0x174314: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x174314u;
    {
        const bool branch_taken_0x174314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174314u;
        // 0x174318: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174314) {
            ctx->pc = 0x1743D0u;
            goto label_1743d0;
        }
    }
    ctx->pc = 0x17431Cu;
label_17431c:
    // 0x17431c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x17431Cu;
    {
        const bool branch_taken_0x17431c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x174320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17431Cu;
        // 0x174320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17431c) {
            ctx->pc = 0x174374u;
            goto label_174374;
        }
    }
    ctx->pc = 0x174324u;
    // 0x174324: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x174324u;
    {
        const bool branch_taken_0x174324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174324u;
        // 0x174328: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174324) {
            ctx->pc = 0x1743D0u;
            goto label_1743d0;
        }
    }
    ctx->pc = 0x17432Cu;
label_17432c:
    // 0x17432c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x17432cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x174330: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x174330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x174334: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x174334u;
    {
        const bool branch_taken_0x174334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174334u;
        // 0x174338: 0x34621000  ori         $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x174334) {
            ctx->pc = 0x174340u;
            goto label_174340;
        }
    }
    ctx->pc = 0x17433Cu;
    // 0x17433c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x17433cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_174340:
    // 0x174340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174344: 0xc05cb32  jal         func_172CC8
    ctx->pc = 0x174344u;
    SET_GPR_U32(ctx, 31, 0x17434Cu);
    ctx->pc = 0x174348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174344u;
    // 0x174348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172CC8u, 0x174344u, 0x17434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17434Cu;
label_17434c:
    // 0x17434c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x17434cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x174350: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x174350u;
    SET_GPR_U32(ctx, 31, 0x174358u);
    ctx->pc = 0x174354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174350u;
    // 0x174354: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x174350u, 0x174358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174358u;
label_174358:
    // 0x174358: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x174358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17435c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17435cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174360: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x174360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174364: 0xc05cb7c  jal         func_172DF0
    ctx->pc = 0x174364u;
    SET_GPR_U32(ctx, 31, 0x17436Cu);
    ctx->pc = 0x174368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174364u;
    // 0x174368: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172DF0u, 0x174364u, 0x17436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17436Cu;
label_17436c:
    // 0x17436c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x17436Cu;
    {
        const bool branch_taken_0x17436c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17436Cu;
        // 0x174370: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17436c) {
            ctx->pc = 0x1743D0u;
            goto label_1743d0;
        }
    }
    ctx->pc = 0x174374u;
label_174374:
    // 0x174374: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x174374u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x174378: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x174378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x17437c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17437Cu;
    {
        const bool branch_taken_0x17437c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17437Cu;
        // 0x174380: 0x34621000  ori         $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17437c) {
            ctx->pc = 0x174388u;
            goto label_174388;
        }
    }
    ctx->pc = 0x174384u;
    // 0x174384: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x174384u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_174388:
    // 0x174388: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x174388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17438c: 0xc05cb32  jal         func_172CC8
    ctx->pc = 0x17438Cu;
    SET_GPR_U32(ctx, 31, 0x174394u);
    ctx->pc = 0x174390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17438Cu;
    // 0x174390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172CC8u, 0x17438Cu, 0x174394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174394u;
label_174394:
    // 0x174394: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x174394u;
    SET_GPR_U32(ctx, 31, 0x17439Cu);
    ctx->pc = 0x174398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174394u;
    // 0x174398: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x174394u, 0x17439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17439Cu;
label_17439c:
    // 0x17439c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17439cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1743a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1743a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1743a4: 0xc05cc96  jal         func_173258
    ctx->pc = 0x1743A4u;
    SET_GPR_U32(ctx, 31, 0x1743ACu);
    ctx->pc = 0x1743A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1743A4u;
    // 0x1743a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173258u, 0x1743A4u, 0x1743ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1743ACu;
label_1743ac:
    // 0x1743ac: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x1743acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1743b0: 0x26440054  addiu       $a0, $s2, 0x54
    ctx->pc = 0x1743b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x1743b4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1743b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1743b8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1743b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1743bc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1743bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1743c0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1743c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1743c4: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1743c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1743c8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1743c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1743cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1743ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1743d0:
    // 0x1743d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1743d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1743d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1743d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1743d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1743d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1743dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1743DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1743E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743DCu;
        // 0x1743e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1743DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1743E4u;
    // 0x1743e4: 0x0  nop
    ctx->pc = 0x1743e4u;
    // NOP
    ctx->pc = 0x1743e8u;
}
