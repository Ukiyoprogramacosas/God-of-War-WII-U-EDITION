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

// Function: func_001B7F50
// Address: 0x1b7f50 - 0x1b8050
void func_001B7F50_0x1b7f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B7F50_0x1b7f50");
#endif

    switch (ctx->pc) {
        case 0x1b7f50u: goto label_1b7f50;
        case 0x1b7f54u: goto label_1b7f54;
        case 0x1b7f58u: goto label_1b7f58;
        case 0x1b7f5cu: goto label_1b7f5c;
        case 0x1b7f60u: goto label_1b7f60;
        case 0x1b7f64u: goto label_1b7f64;
        case 0x1b7f68u: goto label_1b7f68;
        case 0x1b7f6cu: goto label_1b7f6c;
        case 0x1b7f70u: goto label_1b7f70;
        case 0x1b7f74u: goto label_1b7f74;
        case 0x1b7f78u: goto label_1b7f78;
        case 0x1b7f7cu: goto label_1b7f7c;
        case 0x1b7f80u: goto label_1b7f80;
        case 0x1b7f84u: goto label_1b7f84;
        case 0x1b7f88u: goto label_1b7f88;
        case 0x1b7f8cu: goto label_1b7f8c;
        case 0x1b7f90u: goto label_1b7f90;
        case 0x1b7f94u: goto label_1b7f94;
        case 0x1b7f98u: goto label_1b7f98;
        case 0x1b7f9cu: goto label_1b7f9c;
        case 0x1b7fa0u: goto label_1b7fa0;
        case 0x1b7fa4u: goto label_1b7fa4;
        case 0x1b7fa8u: goto label_1b7fa8;
        case 0x1b7facu: goto label_1b7fac;
        case 0x1b7fb0u: goto label_1b7fb0;
        case 0x1b7fb4u: goto label_1b7fb4;
        case 0x1b7fb8u: goto label_1b7fb8;
        case 0x1b7fbcu: goto label_1b7fbc;
        case 0x1b7fc0u: goto label_1b7fc0;
        case 0x1b7fc4u: goto label_1b7fc4;
        case 0x1b7fc8u: goto label_1b7fc8;
        case 0x1b7fccu: goto label_1b7fcc;
        case 0x1b7fd0u: goto label_1b7fd0;
        case 0x1b7fd4u: goto label_1b7fd4;
        case 0x1b7fd8u: goto label_1b7fd8;
        case 0x1b7fdcu: goto label_1b7fdc;
        case 0x1b7fe0u: goto label_1b7fe0;
        case 0x1b7fe4u: goto label_1b7fe4;
        case 0x1b7fe8u: goto label_1b7fe8;
        case 0x1b7fecu: goto label_1b7fec;
        case 0x1b7ff0u: goto label_1b7ff0;
        case 0x1b7ff4u: goto label_1b7ff4;
        case 0x1b7ff8u: goto label_1b7ff8;
        case 0x1b7ffcu: goto label_1b7ffc;
        case 0x1b8000u: goto label_1b8000;
        case 0x1b8004u: goto label_1b8004;
        case 0x1b8008u: goto label_1b8008;
        case 0x1b800cu: goto label_1b800c;
        case 0x1b8010u: goto label_1b8010;
        case 0x1b8014u: goto label_1b8014;
        case 0x1b8018u: goto label_1b8018;
        case 0x1b801cu: goto label_1b801c;
        case 0x1b8020u: goto label_1b8020;
        case 0x1b8024u: goto label_1b8024;
        case 0x1b8028u: goto label_1b8028;
        case 0x1b802cu: goto label_1b802c;
        case 0x1b8030u: goto label_1b8030;
        case 0x1b8034u: goto label_1b8034;
        case 0x1b8038u: goto label_1b8038;
        case 0x1b803cu: goto label_1b803c;
        case 0x1b8040u: goto label_1b8040;
        case 0x1b8044u: goto label_1b8044;
        case 0x1b8048u: goto label_1b8048;
        case 0x1b804cu: goto label_1b804c;
        default: break;
    }

    ctx->pc = 0x1b7f50u;

label_1b7f50:
    // 0x1b7f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b7f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1b7f54:
    // 0x1b7f54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1b7f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1b7f58:
    // 0x1b7f58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1b7f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1b7f5c:
    // 0x1b7f5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b7f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b7f60:
    // 0x1b7f60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1b7f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1b7f64:
    // 0x1b7f64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b7f64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7f68:
    // 0x1b7f68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b7f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1b7f6c:
    // 0x1b7f6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b7f6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b7f70:
    // 0x1b7f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b7f74:
    // 0x1b7f74: 0xc06dfc2  jal         func_1B7F08
label_1b7f78:
    if (ctx->pc == 0x1B7F78u) {
        ctx->pc = 0x1B7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F74u;
        // 0x1b7f78: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7F7Cu;
        goto label_1b7f7c;
    }
    ctx->pc = 0x1B7F74u;
    SET_GPR_U32(ctx, 31, 0x1B7F7Cu);
    ctx->pc = 0x1B7F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F74u;
    // 0x1b7f78: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F08u, 0x1B7F74u, 0x1B7F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F7Cu;
label_1b7f7c:
    // 0x1b7f7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b7f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7f80:
    // 0x1b7f80: 0x54600024  bnel        $v1, $zero, . + 4 + (0x24 << 2)
label_1b7f84:
    if (ctx->pc == 0x1B7F84u) {
        ctx->pc = 0x1B7F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F80u;
        // 0x1b7f84: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7F88u;
        goto label_1b7f88;
    }
    ctx->pc = 0x1B7F80u;
    {
        const bool branch_taken_0x1b7f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7f80) {
            ctx->pc = 0x1B7F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7F80u;
            // 0x1b7f84: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8014u;
            goto label_1b8014;
        }
    }
    ctx->pc = 0x1B7F88u;
label_1b7f88:
    // 0x1b7f88: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1b7f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1b7f8c:
    // 0x1b7f8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b7f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b7f90:
    // 0x1b7f90: 0xc0a25f1  jal         func_2897C4
label_1b7f94:
    if (ctx->pc == 0x1B7F94u) {
        ctx->pc = 0x1B7F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F90u;
        // 0x1b7f94: 0x24a55648  addiu       $a1, $a1, 0x5648 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7F98u;
        goto label_1b7f98;
    }
    ctx->pc = 0x1B7F90u;
    SET_GPR_U32(ctx, 31, 0x1B7F98u);
    ctx->pc = 0x1B7F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F90u;
    // 0x1b7f94: 0x24a55648  addiu       $a1, $a1, 0x5648 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x1B7F90u, 0x1B7F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F98u;
label_1b7f98:
    // 0x1b7f98: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
label_1b7f9c:
    if (ctx->pc == 0x1B7F9Cu) {
        ctx->pc = 0x1B7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F98u;
        // 0x1b7f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7FA0u;
        goto label_1b7fa0;
    }
    ctx->pc = 0x1B7F98u;
    {
        const bool branch_taken_0x1b7f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F98u;
        // 0x1b7f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f98) {
            ctx->pc = 0x1B8034u;
            goto label_1b8034;
        }
    }
    ctx->pc = 0x1B7FA0u;
label_1b7fa0:
    // 0x1b7fa0: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1b7fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_1b7fa4:
    // 0x1b7fa4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1b7fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1b7fa8:
    // 0x1b7fa8: 0x24421300  addiu       $v0, $v0, 0x1300
    ctx->pc = 0x1b7fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
label_1b7fac:
    // 0x1b7fac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b7facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7fb0:
    // 0x1b7fb0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1b7fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1b7fb4:
    // 0x1b7fb4: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1b7fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b7fb8:
    // 0x1b7fb8: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x1b7fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_1b7fbc:
    // 0x1b7fbc: 0x8c451558  lw          $a1, 0x1558($v0)
    ctx->pc = 0x1b7fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5464)));
label_1b7fc0:
    // 0x1b7fc0: 0x50a00010  beql        $a1, $zero, . + 4 + (0x10 << 2)
label_1b7fc4:
    if (ctx->pc == 0x1B7FC4u) {
        ctx->pc = 0x1B7FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FC0u;
        // 0x1b7fc4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7FC8u;
        goto label_1b7fc8;
    }
    ctx->pc = 0x1B7FC0u;
    {
        const bool branch_taken_0x1b7fc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7fc0) {
            ctx->pc = 0x1B7FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7FC0u;
            // 0x1b7fc4: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8004u;
            goto label_1b8004;
        }
    }
    ctx->pc = 0x1B7FC8u;
label_1b7fc8:
    // 0x1b7fc8: 0x8ca200e0  lw          $v0, 0xE0($a1)
    ctx->pc = 0x1b7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 224)));
label_1b7fcc:
    // 0x1b7fcc: 0x8c420d30  lw          $v0, 0xD30($v0)
    ctx->pc = 0x1b7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3376)));
label_1b7fd0:
    // 0x1b7fd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1b7fd4:
    if (ctx->pc == 0x1B7FD4u) {
        ctx->pc = 0x1B7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FD0u;
        // 0x1b7fd4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7FD8u;
        goto label_1b7fd8;
    }
    ctx->pc = 0x1B7FD0u;
    {
        const bool branch_taken_0x1b7fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FD0u;
        // 0x1b7fd4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fd0) {
            ctx->pc = 0x1B8000u;
            goto label_1b8000;
        }
    }
    ctx->pc = 0x1B7FD8u;
label_1b7fd8:
    // 0x1b7fd8: 0x8c43e8cc  lw          $v1, -0x1734($v0)
    ctx->pc = 0x1b7fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961356)));
label_1b7fdc:
    // 0x1b7fdc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1b7fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1b7fe0:
    // 0x1b7fe0: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1b7fe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1b7fe4:
    // 0x1b7fe4: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1b7fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1b7fe8:
    // 0x1b7fe8: 0x40f809  jalr        $v0
label_1b7fec:
    if (ctx->pc == 0x1B7FECu) {
        ctx->pc = 0x1B7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FE8u;
        // 0x1b7fec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7FF0u;
        goto label_1b7ff0;
    }
    ctx->pc = 0x1B7FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B7FF0u);
        ctx->pc = 0x1B7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FE8u;
        // 0x1b7fec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7FE8u, 0x1B7FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B7FF0u;
label_1b7ff0:
    // 0x1b7ff0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1b7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1b7ff4:
    // 0x1b7ff4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1b7ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1b7ff8:
    // 0x1b7ff8: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x1b7ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
label_1b7ffc:
    // 0x1b7ffc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1b7ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1b8000:
    // 0x1b8000: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1b8000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1b8004:
    // 0x1b8004: 0x601ffec  bgez        $s0, . + 4 + (-0x14 << 2)
label_1b8008:
    if (ctx->pc == 0x1B8008u) {
        ctx->pc = 0x1B8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8004u;
        // 0x1b8008: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B800Cu;
        goto label_1b800c;
    }
    ctx->pc = 0x1B8004u;
    {
        const bool branch_taken_0x1b8004 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1B8008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8004u;
        // 0x1b8008: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8004) {
            ctx->pc = 0x1B7FB8u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1b7fb8;
        }
    }
    ctx->pc = 0x1B800Cu;
label_1b800c:
    // 0x1b800c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1b8010:
    if (ctx->pc == 0x1B8010u) {
        ctx->pc = 0x1B8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B800Cu;
        // 0x1b8010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8014u;
        goto label_1b8014;
    }
    ctx->pc = 0x1B800Cu;
    {
        const bool branch_taken_0x1b800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B800Cu;
        // 0x1b8010: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b800c) {
            ctx->pc = 0x1B8034u;
            goto label_1b8034;
        }
    }
    ctx->pc = 0x1B8014u;
label_1b8014:
    // 0x1b8014: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1b8018:
    if (ctx->pc == 0x1B8018u) {
        ctx->pc = 0x1B8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8014u;
        // 0x1b8018: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B801Cu;
        goto label_1b801c;
    }
    ctx->pc = 0x1B8014u;
    {
        const bool branch_taken_0x1b8014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8014u;
        // 0x1b8018: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8014) {
            ctx->pc = 0x1B8028u;
            goto label_1b8028;
        }
    }
    ctx->pc = 0x1B801Cu;
label_1b801c:
    // 0x1b801c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1b801cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1b8020:
    // 0x1b8020: 0x10000002  b           . + 4 + (0x2 << 2)
label_1b8024:
    if (ctx->pc == 0x1B8024u) {
        ctx->pc = 0x1B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8020u;
        // 0x1b8024: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8028u;
        goto label_1b8028;
    }
    ctx->pc = 0x1B8020u;
    {
        const bool branch_taken_0x1b8020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8020u;
        // 0x1b8024: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8020) {
            ctx->pc = 0x1B802Cu;
            goto label_1b802c;
        }
    }
    ctx->pc = 0x1B8028u;
label_1b8028:
    // 0x1b8028: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1b8028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1b802c:
    // 0x1b802c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1b802cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1b8030:
    // 0x1b8030: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b8030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8034:
    // 0x1b8034: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1b8034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1b8038:
    // 0x1b8038: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1b8038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b803c:
    // 0x1b803c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b803cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8040:
    // 0x1b8040: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1b8040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b8044:
    // 0x1b8044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b8044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b8048:
    // 0x1b8048: 0x3e00008  jr          $ra
label_1b804c:
    if (ctx->pc == 0x1B804Cu) {
        ctx->pc = 0x1B804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8048u;
        // 0x1b804c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8050u;
        goto label_fallthrough_0x1b8048;
    }
    ctx->pc = 0x1B8048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8048u;
        // 0x1b804c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b8048:
    ctx->pc = 0x1B8050u;
}
