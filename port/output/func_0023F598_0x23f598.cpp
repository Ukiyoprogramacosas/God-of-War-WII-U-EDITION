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

// Function: func_0023F598
// Address: 0x23f598 - 0x23f798
void func_0023F598_0x23f598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F598_0x23f598");
#endif

    switch (ctx->pc) {
        case 0x23f5acu: goto label_23f5ac;
        case 0x23f610u: goto label_23f610;
        case 0x23f640u: goto label_23f640;
        case 0x23f664u: goto label_23f664;
        case 0x23f670u: goto label_23f670;
        case 0x23f698u: goto label_23f698;
        case 0x23f6a4u: goto label_23f6a4;
        case 0x23f6c8u: goto label_23f6c8;
        case 0x23f6dcu: goto label_23f6dc;
        case 0x23f728u: goto label_23f728;
        case 0x23f73cu: goto label_23f73c;
        case 0x23f76cu: goto label_23f76c;
        default: break;
    }

    ctx->pc = 0x23f598u;

    // 0x23f598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23f598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23f59c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23f59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23f5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f5a4: 0xc0964e8  jal         func_2593A0
    ctx->pc = 0x23F5A4u;
    SET_GPR_U32(ctx, 31, 0x23F5ACu);
    ctx->pc = 0x23F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F5A4u;
    // 0x23f5a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2593A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2593A0u, 0x23F5A4u, 0x23F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F5ACu;
label_23f5ac:
    // 0x23f5ac: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23f5b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23f5b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5b4: 0x24632560  addiu       $v1, $v1, 0x2560
    ctx->pc = 0x23f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9568));
    // 0x23f5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f5bc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x23f5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x23f5c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23f5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x23F5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F5C4u;
        // 0x23f5c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F5CCu;
    // 0x23f5cc: 0x0  nop
    ctx->pc = 0x23f5ccu;
    // NOP
    // 0x23f5d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f5d4: 0x0  nop
    ctx->pc = 0x23f5d4u;
    // NOP
    // 0x23f5d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23f5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23f5dc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f5e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x23f5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x23f5e4: 0x2442c368  addiu       $v0, $v0, -0x3C98
    ctx->pc = 0x23f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951784));
    // 0x23f5e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x23f5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x23f5ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23f5ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f5f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x23f5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x23f5f4: 0x2632005c  addiu       $s2, $s1, 0x5C
    ctx->pc = 0x23f5f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x23f5f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x23f5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x23f5fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23f5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f600: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23f600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23f604: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23f604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23f608: 0xc04f6ca  jal         func_13DB28
    ctx->pc = 0x23F608u;
    SET_GPR_U32(ctx, 31, 0x23F610u);
    ctx->pc = 0x23F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F608u;
    // 0x23f60c: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB28u, 0x23F608u, 0x23F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F610u;
label_23f610:
    // 0x23f610: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x23f610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x23f614: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x23f614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f618: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23F618u;
    {
        const bool branch_taken_0x23f618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F618u;
        // 0x23f61c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f618) {
            ctx->pc = 0x23F628u;
            goto label_23f628;
        }
    }
    ctx->pc = 0x23F620u;
    // 0x23f620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23F620u;
    {
        const bool branch_taken_0x23f620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F620u;
        // 0x23f624: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f620) {
            ctx->pc = 0x23F62Cu;
            goto label_23f62c;
        }
    }
    ctx->pc = 0x23F628u;
label_23f628:
    // 0x23f628: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f62c:
    // 0x23f62c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x23f62cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x23f630: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23f630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f634: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x23F634u;
    {
        const bool branch_taken_0x23f634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F634u;
        // 0x23f638: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f634) {
            ctx->pc = 0x23F690u;
            goto label_23f690;
        }
    }
    ctx->pc = 0x23F63Cu;
    // 0x23f63c: 0x0  nop
    ctx->pc = 0x23f63cu;
    // NOP
label_23f640:
    // 0x23f640: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23f640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f644: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x23f644u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23f648: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x23F648u;
    {
        const bool branch_taken_0x23f648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F648u;
        // 0x23f64c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f648) {
            ctx->pc = 0x23F678u;
            goto label_23f678;
        }
    }
    ctx->pc = 0x23F650u;
    // 0x23f650: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x23f650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23f654: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23F654u;
    {
        const bool branch_taken_0x23f654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f654) {
            ctx->pc = 0x23F668u;
            goto label_23f668;
        }
    }
    ctx->pc = 0x23F65Cu;
    // 0x23f65c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23F65Cu;
    SET_GPR_U32(ctx, 31, 0x23F664u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23F65Cu, 0x23F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F664u;
label_23f664:
    // 0x23f664: 0x0  nop
    ctx->pc = 0x23f664u;
    // NOP
label_23f668:
    // 0x23f668: 0xc096504  jal         func_259410
    ctx->pc = 0x23F668u;
    SET_GPR_U32(ctx, 31, 0x23F670u);
    ctx->pc = 0x23F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F668u;
    // 0x23f66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259410u, 0x23F668u, 0x23F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F670u;
label_23f670:
    // 0x23f670: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23f670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f674: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23f674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23f678:
    // 0x23f678: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f67c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f680: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23f680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23f684: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x23F684u;
    {
        const bool branch_taken_0x23f684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F684u;
        // 0x23f688: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f684) {
            ctx->pc = 0x23F640u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_23f640;
        }
    }
    ctx->pc = 0x23F68Cu;
    // 0x23f68c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23f68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23f690:
    // 0x23f690: 0xc08c2c6  jal         func_230B18
    ctx->pc = 0x23F690u;
    SET_GPR_U32(ctx, 31, 0x23F698u);
    ctx->pc = 0x23F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F690u;
    // 0x23f694: 0x26300050  addiu       $s0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230B18u, 0x23F690u, 0x23F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F698u;
label_23f698:
    // 0x23f698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23f698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f69c: 0xc09650c  jal         func_259430
    ctx->pc = 0x23F69Cu;
    SET_GPR_U32(ctx, 31, 0x23F6A4u);
    ctx->pc = 0x23F6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F69Cu;
    // 0x23f6a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259430u, 0x23F69Cu, 0x23F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6A4u;
label_23f6a4:
    // 0x23f6a4: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x23f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x23f6a8: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x23f6a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f6ac: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x23f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x23f6b0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x23f6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x23f6b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x23f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23f6b8: 0x5050000d  beql        $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x23F6B8u;
    {
        const bool branch_taken_0x23f6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x23f6b8) {
            ctx->pc = 0x23F6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23F6B8u;
            // 0x23f6bc: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23F6F0u;
            goto label_23f6f0;
        }
    }
    ctx->pc = 0x23F6C0u;
    // 0x23f6c0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x23f6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23f6c4: 0x0  nop
    ctx->pc = 0x23f6c4u;
    // NOP
label_23f6c8:
    // 0x23f6c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f6cc: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23f6d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f6d4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23F6D4u;
    SET_GPR_U32(ctx, 31, 0x23F6DCu);
    ctx->pc = 0x23F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6D4u;
    // 0x23f6d8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23F6D4u, 0x23F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6DCu;
label_23f6dc:
    // 0x23f6dc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x23f6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x23f6e0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x23f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f6e4: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23F6E4u;
    {
        const bool branch_taken_0x23f6e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F6E4u;
        // 0x23f6e8: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f6e4) {
            ctx->pc = 0x23F6C8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23f6c8;
        }
    }
    ctx->pc = 0x23F6ECu;
    // 0x23f6ec: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23f6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_23f6f0:
    // 0x23f6f0: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x23f6f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f6f4: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23f6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x23f6f8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f6fc: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x23f6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x23f700: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x23f700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x23f704: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x23f704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x23f708: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23f708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23f70c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x23f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x23f710: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x23f710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x23f714: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x23f714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x23f718: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x23F718u;
    {
        const bool branch_taken_0x23f718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F718u;
        // 0x23f71c: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f718) {
            ctx->pc = 0x23F750u;
            goto label_23f750;
        }
    }
    ctx->pc = 0x23F720u;
    // 0x23f720: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x23f720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x23f724: 0x0  nop
    ctx->pc = 0x23f724u;
    // NOP
label_23f728:
    // 0x23f728: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23f72c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23f72cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23f730: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23f730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23f734: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23F734u;
    SET_GPR_U32(ctx, 31, 0x23F73Cu);
    ctx->pc = 0x23F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F734u;
    // 0x23f738: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23F734u, 0x23F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F73Cu;
label_23f73c:
    // 0x23f73c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x23f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x23f740: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23f740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f744: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23F744u;
    {
        const bool branch_taken_0x23f744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F744u;
        // 0x23f748: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f744) {
            ctx->pc = 0x23F728u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23f728;
        }
    }
    ctx->pc = 0x23F74Cu;
    // 0x23f74c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23f750:
    // 0x23f750: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23f750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x23f754: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x23f754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x23f758: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23f758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x23f75c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x23f75cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x23f760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23f760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f764: 0xc08e218  jal         func_238860
    ctx->pc = 0x23F764u;
    SET_GPR_U32(ctx, 31, 0x23F76Cu);
    ctx->pc = 0x23F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F764u;
    // 0x23f768: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x23F764u, 0x23F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F76Cu;
label_23f76c:
    // 0x23f76c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x23f76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23f770: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x23f770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23f774: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x23f774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f778: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x23f778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f77c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23f77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23f780: 0x3e00008  jr          $ra
    ctx->pc = 0x23F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F780u;
        // 0x23f784: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F788u;
    // 0x23f788: 0x24420210  addiu       $v0, $v0, 0x210
    ctx->pc = 0x23f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 528));
    // 0x23f78c: 0x0  nop
    ctx->pc = 0x23f78cu;
    // NOP
    // 0x23f790: 0x3e00008  jr          $ra
    ctx->pc = 0x23F790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F798u;
}
