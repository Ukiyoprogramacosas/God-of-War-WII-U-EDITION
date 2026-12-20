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

// Function: func_00296F48
// Address: 0x296f48 - 0x297018
void func_00296F48_0x296f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00296F48_0x296f48");
#endif

    switch (ctx->pc) {
        case 0x296f48u: goto label_296f48;
        case 0x296f4cu: goto label_296f4c;
        case 0x296f50u: goto label_296f50;
        case 0x296f54u: goto label_296f54;
        case 0x296f58u: goto label_296f58;
        case 0x296f5cu: goto label_296f5c;
        case 0x296f60u: goto label_296f60;
        case 0x296f64u: goto label_296f64;
        case 0x296f68u: goto label_296f68;
        case 0x296f6cu: goto label_296f6c;
        case 0x296f70u: goto label_296f70;
        case 0x296f74u: goto label_296f74;
        case 0x296f78u: goto label_296f78;
        case 0x296f7cu: goto label_296f7c;
        case 0x296f80u: goto label_296f80;
        case 0x296f84u: goto label_296f84;
        case 0x296f88u: goto label_296f88;
        case 0x296f8cu: goto label_296f8c;
        case 0x296f90u: goto label_296f90;
        case 0x296f94u: goto label_296f94;
        case 0x296f98u: goto label_296f98;
        case 0x296f9cu: goto label_296f9c;
        case 0x296fa0u: goto label_296fa0;
        case 0x296fa4u: goto label_296fa4;
        case 0x296fa8u: goto label_296fa8;
        case 0x296facu: goto label_296fac;
        case 0x296fb0u: goto label_296fb0;
        case 0x296fb4u: goto label_296fb4;
        case 0x296fb8u: goto label_296fb8;
        case 0x296fbcu: goto label_296fbc;
        case 0x296fc0u: goto label_296fc0;
        case 0x296fc4u: goto label_296fc4;
        case 0x296fc8u: goto label_296fc8;
        case 0x296fccu: goto label_296fcc;
        case 0x296fd0u: goto label_296fd0;
        case 0x296fd4u: goto label_296fd4;
        case 0x296fd8u: goto label_296fd8;
        case 0x296fdcu: goto label_296fdc;
        case 0x296fe0u: goto label_296fe0;
        case 0x296fe4u: goto label_296fe4;
        case 0x296fe8u: goto label_296fe8;
        case 0x296fecu: goto label_296fec;
        case 0x296ff0u: goto label_296ff0;
        case 0x296ff4u: goto label_296ff4;
        case 0x296ff8u: goto label_296ff8;
        case 0x296ffcu: goto label_296ffc;
        case 0x297000u: goto label_297000;
        case 0x297004u: goto label_297004;
        case 0x297008u: goto label_297008;
        case 0x29700cu: goto label_29700c;
        case 0x297010u: goto label_297010;
        case 0x297014u: goto label_297014;
        default: break;
    }

    ctx->pc = 0x296f48u;

label_296f48:
    // 0x296f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x296f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_296f4c:
    // 0x296f4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x296f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_296f50:
    // 0x296f50: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x296f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_296f54:
    // 0x296f54: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x296f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_296f58:
    // 0x296f58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x296f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_296f5c:
    // 0x296f5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x296f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_296f60:
    // 0x296f60: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x296f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_296f64:
    // 0x296f64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x296f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_296f68:
    // 0x296f68: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x296f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_296f6c:
    // 0x296f6c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_296f70:
    if (ctx->pc == 0x296F70u) {
        ctx->pc = 0x296F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F6Cu;
        // 0x296f70: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x296F74u;
        goto label_296f74;
    }
    ctx->pc = 0x296F6Cu;
    {
        const bool branch_taken_0x296f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x296F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F6Cu;
        // 0x296f70: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f6c) {
            ctx->pc = 0x296F94u;
            goto label_296f94;
        }
    }
    ctx->pc = 0x296F74u;
label_296f74:
    // 0x296f74: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_296f78:
    if (ctx->pc == 0x296F78u) {
        ctx->pc = 0x296F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F74u;
        // 0x296f78: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296F7Cu;
        goto label_296f7c;
    }
    ctx->pc = 0x296F74u;
    {
        const bool branch_taken_0x296f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x296F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F74u;
        // 0x296f78: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f74) {
            ctx->pc = 0x296FDCu;
            goto label_296fdc;
        }
    }
    ctx->pc = 0x296F7Cu;
label_296f7c:
    // 0x296f7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x296f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_296f80:
    // 0x296f80: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x296f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_296f84:
    // 0x296f84: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_296f88:
    if (ctx->pc == 0x296F88u) {
        ctx->pc = 0x296F8Cu;
        goto label_296f8c;
    }
    ctx->pc = 0x296F84u;
    {
        const bool branch_taken_0x296f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x296f84) {
            ctx->pc = 0x296FCCu;
            goto label_296fcc;
        }
    }
    ctx->pc = 0x296F8Cu;
label_296f8c:
    // 0x296f8c: 0x10000014  b           . + 4 + (0x14 << 2)
label_296f90:
    if (ctx->pc == 0x296F90u) {
        ctx->pc = 0x296F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F8Cu;
        // 0x296f90: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296F94u;
        goto label_296f94;
    }
    ctx->pc = 0x296F8Cu;
    {
        const bool branch_taken_0x296f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F8Cu;
        // 0x296f90: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296f8c) {
            ctx->pc = 0x296FE0u;
            goto label_296fe0;
        }
    }
    ctx->pc = 0x296F94u;
label_296f94:
    // 0x296f94: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x296f94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_296f98:
    // 0x296f98: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x296f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_296f9c:
    // 0x296f9c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
label_296fa0:
    if (ctx->pc == 0x296FA0u) {
        ctx->pc = 0x296FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296F9Cu;
        // 0x296fa0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296FA4u;
        goto label_296fa4;
    }
    ctx->pc = 0x296F9Cu;
    {
        const bool branch_taken_0x296f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x296f9c) {
            ctx->pc = 0x296FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296F9Cu;
            // 0x296fa0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296FE0u;
            goto label_296fe0;
        }
    }
    ctx->pc = 0x296FA4u;
label_296fa4:
    // 0x296fa4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x296fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_296fa8:
    // 0x296fa8: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x296fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_296fac:
    // 0x296fac: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x296facu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_296fb0:
    // 0x296fb0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x296fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_296fb4:
    // 0x296fb4: 0x40f809  jalr        $v0
label_296fb8:
    if (ctx->pc == 0x296FB8u) {
        ctx->pc = 0x296FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296FB4u;
        // 0x296fb8: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296FBCu;
        goto label_296fbc;
    }
    ctx->pc = 0x296FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x296FBCu);
        ctx->pc = 0x296FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296FB4u;
        // 0x296fb8: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296FB4u, 0x296FBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x296FBCu;
label_296fbc:
    // 0x296fbc: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x296fbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_296fc0:
    // 0x296fc0: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x296fc0u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_296fc4:
    // 0x296fc4: 0x10000005  b           . + 4 + (0x5 << 2)
label_296fc8:
    if (ctx->pc == 0x296FC8u) {
        ctx->pc = 0x296FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296FC4u;
        // 0x296fc8: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296FCCu;
        goto label_296fcc;
    }
    ctx->pc = 0x296FC4u;
    {
        const bool branch_taken_0x296fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296FC4u;
        // 0x296fc8: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296fc4) {
            ctx->pc = 0x296FDCu;
            goto label_296fdc;
        }
    }
    ctx->pc = 0x296FCCu;
label_296fcc:
    // 0x296fcc: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x296fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_296fd0:
    // 0x296fd0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x296fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_296fd4:
    // 0x296fd4: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x296fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_296fd8:
    // 0x296fd8: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x296fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_296fdc:
    // 0x296fdc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x296fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_296fe0:
    // 0x296fe0: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_296fe4:
    if (ctx->pc == 0x296FE4u) {
        ctx->pc = 0x296FE8u;
        goto label_296fe8;
    }
    ctx->pc = 0x296FE0u;
    {
        const bool branch_taken_0x296fe0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x296fe0) {
            ctx->pc = 0x296FF0u;
            goto label_296ff0;
        }
    }
    ctx->pc = 0x296FE8u;
label_296fe8:
    // 0x296fe8: 0xc0a4f14  jal         func_293C50
label_296fec:
    if (ctx->pc == 0x296FECu) {
        ctx->pc = 0x296FF0u;
        goto label_296ff0;
    }
    ctx->pc = 0x296FE8u;
    SET_GPR_U32(ctx, 31, 0x296FF0u);
    ctx->pc = 0x293C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C50u, 0x296FE8u, 0x296FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296FF0u;
label_296ff0:
    // 0x296ff0: 0xc0a5bae  jal         func_296EB8
label_296ff4:
    if (ctx->pc == 0x296FF4u) {
        ctx->pc = 0x296FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296FF0u;
        // 0x296ff4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296FF8u;
        goto label_296ff8;
    }
    ctx->pc = 0x296FF0u;
    SET_GPR_U32(ctx, 31, 0x296FF8u);
    ctx->pc = 0x296FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296FF0u;
    // 0x296ff4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296EB8u, 0x296FF0u, 0x296FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296FF8u;
label_296ff8:
    // 0x296ff8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x296ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_296ffc:
    // 0x296ffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x296ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_297000:
    // 0x297000: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x297000u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_297004:
    // 0x297004: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x297004u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_297008:
    // 0x297008: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x297008u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29700c:
    // 0x29700c: 0x3e00008  jr          $ra
label_297010:
    if (ctx->pc == 0x297010u) {
        ctx->pc = 0x297010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29700Cu;
        // 0x297010: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x297014u;
        goto label_297014;
    }
    ctx->pc = 0x29700Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29700Cu;
        // 0x297010: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29700Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297014u;
label_297014:
    // 0x297014: 0x0  nop
    ctx->pc = 0x297014u;
    // NOP
    ctx->pc = 0x297018u;
}
