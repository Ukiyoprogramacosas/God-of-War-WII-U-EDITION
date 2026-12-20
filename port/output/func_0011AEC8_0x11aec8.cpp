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

// Function: func_0011AEC8
// Address: 0x11aec8 - 0x11b3d0
void func_0011AEC8_0x11aec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011AEC8_0x11aec8");
#endif

    switch (ctx->pc) {
        case 0x11af20u: goto label_11af20;
        case 0x11af50u: goto label_11af50;
        case 0x11af70u: goto label_11af70;
        case 0x11afa8u: goto label_11afa8;
        case 0x11afb0u: goto label_11afb0;
        case 0x11aff0u: goto label_11aff0;
        case 0x11b018u: goto label_11b018;
        case 0x11b030u: goto label_11b030;
        case 0x11b050u: goto label_11b050;
        case 0x11b1f8u: goto label_11b1f8;
        case 0x11b22cu: goto label_11b22c;
        case 0x11b24cu: goto label_11b24c;
        case 0x11b278u: goto label_11b278;
        case 0x11b288u: goto label_11b288;
        case 0x11b350u: goto label_11b350;
        case 0x11b368u: goto label_11b368;
        default: break;
    }

    ctx->pc = 0x11aec8u;

    // 0x11aec8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x11aec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x11aecc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x11aeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x11aed0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x11aed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x11aed4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11aed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11aed8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x11aed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x11aedc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x11aedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x11aee0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x11aee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x11aee4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11aee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11aee8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x11aee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x11aeec: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x11aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x11aef0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x11aef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x11aef4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11aef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11aef8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x11aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x11aefc: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x11aefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x11af00: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x11AF00u;
    {
        const bool branch_taken_0x11af00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF00u;
        // 0x11af04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af00) {
            ctx->pc = 0x11AF88u;
            goto label_11af88;
        }
    }
    ctx->pc = 0x11AF08u;
    // 0x11af08: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x11af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11af0c: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x11AF0Cu;
    {
        const bool branch_taken_0x11af0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF0Cu;
        // 0x11af10: 0x8e500064  lw          $s0, 0x64($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af0c) {
            ctx->pc = 0x11B3A0u;
            goto label_11b3a0;
        }
    }
    ctx->pc = 0x11AF14u;
    // 0x11af14: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x11af14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af18: 0x8e420070  lw          $v0, 0x70($s2)
    ctx->pc = 0x11af18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x11af1c: 0x0  nop
    ctx->pc = 0x11af1cu;
    // NOP
label_11af20:
    // 0x11af20: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x11af20u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x11af24: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x11af24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x11af28: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x11af28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x11af2c: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x11af2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x11af30: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x11af30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x11af34: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x11af34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x11af38: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11af38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11af3c: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x11af3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x11af40: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x11af40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11af44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11af44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af48: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x11AF48u;
    SET_GPR_U32(ctx, 31, 0x11AF50u);
    ctx->pc = 0x11AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF48u;
    // 0x11af4c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x11AF48u, 0x11AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF50u;
label_11af50:
    // 0x11af50: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x11af50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x11af54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11af54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af58: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x11af58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x11af5c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x11af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x11af60: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x11af60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x11af64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11af64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11af68: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x11AF68u;
    SET_GPR_U32(ctx, 31, 0x11AF70u);
    ctx->pc = 0x11AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AF68u;
    // 0x11af6c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x11AF68u, 0x11AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AF70u;
label_11af70:
    // 0x11af70: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x11af70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11af74: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x11af74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11af78: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x11AF78u;
    {
        const bool branch_taken_0x11af78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11af78) {
            ctx->pc = 0x11AF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AF78u;
            // 0x11af7c: 0x8e420070  lw          $v0, 0x70($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AF20u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_11af20;
        }
    }
    ctx->pc = 0x11AF80u;
    // 0x11af80: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x11AF80u;
    {
        const bool branch_taken_0x11af80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11AF80u;
        // 0x11af84: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11af80) {
            ctx->pc = 0x11B3A4u;
            goto label_11b3a4;
        }
    }
    ctx->pc = 0x11AF88u;
label_11af88:
    // 0x11af88: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x11af88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11af8c: 0x8c6200e0  lw          $v0, 0xE0($v1)
    ctx->pc = 0x11af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x11af90: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x11af90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11af94: 0xae430108  sw          $v1, 0x108($s2)
    ctx->pc = 0x11af94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 3));
    // 0x11af98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11af9c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x11af9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x11afa0: 0xc055acc  jal         func_156B30
    ctx->pc = 0x11AFA0u;
    SET_GPR_U32(ctx, 31, 0x11AFA8u);
    ctx->pc = 0x11AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFA0u;
    // 0x11afa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156B30u, 0x11AFA0u, 0x11AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFA8u;
label_11afa8:
    // 0x11afa8: 0xc04060a  jal         func_101828
    ctx->pc = 0x11AFA8u;
    SET_GPR_U32(ctx, 31, 0x11AFB0u);
    ctx->pc = 0x11AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFA8u;
    // 0x11afac: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x11AFA8u, 0x11AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFB0u;
label_11afb0:
    // 0x11afb0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x11afb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11afb4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x11afb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x11afb8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x11afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11afbc: 0xae570128  sw          $s7, 0x128($s2)
    ctx->pc = 0x11afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 296), GPR_U32(ctx, 23));
    // 0x11afc0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x11afc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11afc4: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x11afc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x11afc8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x11afc8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x11afcc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11afccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x11afd0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11AFD0u;
    {
        const bool branch_taken_0x11afd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11afd0) {
            ctx->pc = 0x11AFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11AFD0u;
            // 0x11afd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11AFD8u;
            goto label_11afd8;
        }
    }
    ctx->pc = 0x11AFD8u;
label_11afd8:
    // 0x11afd8: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x11afd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x11afdc: 0x1012  mflo        $v0
    ctx->pc = 0x11afdcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x11afe0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11afe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11afe8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x11AFE8u;
    SET_GPR_U32(ctx, 31, 0x11AFF0u);
    ctx->pc = 0x11AFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11AFE8u;
    // 0x11afec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x11AFE8u, 0x11AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11AFF0u;
label_11aff0:
    // 0x11aff0: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x11aff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11aff4: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x11aff4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
    // 0x11aff8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x11aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x11affc: 0xae400104  sw          $zero, 0x104($s2)
    ctx->pc = 0x11affcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 0));
    // 0x11b000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b004: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x11b004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b008: 0xae420070  sw          $v0, 0x70($s2)
    ctx->pc = 0x11b008u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 2));
    // 0x11b00c: 0x108000ca  beqz        $a0, . + 4 + (0xCA << 2)
    ctx->pc = 0x11B00Cu;
    {
        const bool branch_taken_0x11b00c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B00Cu;
        // 0x11b010: 0xae430074  sw          $v1, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b00c) {
            ctx->pc = 0x11B338u;
            goto label_11b338;
        }
    }
    ctx->pc = 0x11B014u;
    // 0x11b014: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11b014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b018:
    // 0x11b018: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x11b018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x11b01c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11b01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x11b020: 0x94420012  lhu         $v0, 0x12($v0)
    ctx->pc = 0x11b020u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x11b024: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x11B024u;
    {
        const bool branch_taken_0x11b024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B024u;
        // 0x11b028: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b024) {
            ctx->pc = 0x11B31Cu;
            goto label_11b31c;
        }
    }
    ctx->pc = 0x11B02Cu;
    // 0x11b02c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x11b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_11b030:
    // 0x11b030: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x11b030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x11b034: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x11b034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b038: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x11b038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x11b03c: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x11b03cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b040: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x11b040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x11b044: 0x104000af  beqz        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x11B044u;
    {
        const bool branch_taken_0x11b044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B044u;
        // 0x11b048: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b044) {
            ctx->pc = 0x11B304u;
            goto label_11b304;
        }
    }
    ctx->pc = 0x11B04Cu;
    // 0x11b04c: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x11b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_11b050:
    // 0x11b050: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x11b050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11b054: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x11b054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11b058: 0x2a22021  addu        $a0, $s5, $v0
    ctx->pc = 0x11b058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x11b05c: 0xc4800070  lwc1        $f0, 0x70($a0)
    ctx->pc = 0x11b05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11b060: 0xe6400120  swc1        $f0, 0x120($s2)
    ctx->pc = 0x11b060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 288), bits); }
    // 0x11b064: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x11b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x11b068: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x11b068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b06c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b070: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x11b070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x11b074: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x11b074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11b078: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x11b078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x11b07c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x11b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11b080: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x11b080u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x11b084: 0x5040009b  beql        $v0, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x11B084u;
    {
        const bool branch_taken_0x11b084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b084) {
            ctx->pc = 0x11B088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B084u;
            // 0x11b088: 0x8ea2000c  lw          $v0, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B2F4u;
            goto label_11b2f4;
        }
    }
    ctx->pc = 0x11B08Cu;
    // 0x11b08c: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x11b08cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11b090: 0x54e00098  bnel        $a3, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x11B090u;
    {
        const bool branch_taken_0x11b090 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b090) {
            ctx->pc = 0x11B094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B090u;
            // 0x11b094: 0x8ea2000c  lw          $v0, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B2F4u;
            goto label_11b2f4;
        }
    }
    ctx->pc = 0x11B098u;
    // 0x11b098: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x11b098u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b09c: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x11b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x11b0a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x11b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x11b0a4: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x11b0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11b0a8: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x11b0a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x11b0ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x11b0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x11b0b0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B0B0u;
    {
        const bool branch_taken_0x11b0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b0b0) {
            ctx->pc = 0x11B0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B0B0u;
            // 0x11b0b4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B0D0u;
            goto label_11b0d0;
        }
    }
    ctx->pc = 0x11B0B8u;
    // 0x11b0b8: 0x90e20003  lbu         $v0, 0x3($a3)
    ctx->pc = 0x11b0b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x11b0bc: 0x94e3000a  lhu         $v1, 0xA($a3)
    ctx->pc = 0x11b0bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x11b0c0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x11b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x11b0c4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x11b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x11b0c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11B0C8u;
    {
        const bool branch_taken_0x11b0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B0C8u;
        // 0x11b0cc: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b0c8) {
            ctx->pc = 0x11B0D4u;
            goto label_11b0d4;
        }
    }
    ctx->pc = 0x11B0D0u;
label_11b0d0:
    // 0x11b0d0: 0x24427788  addiu       $v0, $v0, 0x7788
    ctx->pc = 0x11b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_11b0d4:
    // 0x11b0d4: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x11b0d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x11b0d8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x11b0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11b0dc: 0x94e5000a  lhu         $a1, 0xA($a3)
    ctx->pc = 0x11b0dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x11b0e0: 0x2534021  addu        $t0, $s2, $s3
    ctx->pc = 0x11b0e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x11b0e4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x11b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x11b0e8: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x11b0e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x11b0ec: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x11b0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x11b0f0: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x11b0f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x11b0f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11b0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b0f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11b0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b0fc: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x11b0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x11b100: 0x462018  mult        $a0, $v0, $a2
    ctx->pc = 0x11b100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x11b104: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x11b104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b108: 0x84a70000  lh          $a3, 0x0($a1)
    ctx->pc = 0x11b108u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x11b10c: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x11b10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x11b110: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x11b110u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11b114: 0x84d40000  lh          $s4, 0x0($a2)
    ctx->pc = 0x11b114u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11b118: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x11b118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b11c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x11b120: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x11b120u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b124: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x11b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b128: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x11b128u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11b12c: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x11b12cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11b130: 0xad07012c  sw          $a3, 0x12C($t0)
    ctx->pc = 0x11b130u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 300), GPR_U32(ctx, 7));
    // 0x11b134: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x11b134u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11b138: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x11b138u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b13c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x11b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x11b140: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x11b140u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x11b144: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x11b144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x11b148: 0x8d4200e4  lw          $v0, 0xE4($t2)
    ctx->pc = 0x11b148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 228)));
    // 0x11b14c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x11b14cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x11b150: 0x143900  sll         $a3, $s4, 4
    ctx->pc = 0x11b150u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x11b154: 0x3c08cfff  lui         $t0, 0xCFFF
    ctx->pc = 0x11b154u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)53247 << 16));
    // 0x11b158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11b158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11b15c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x11b15cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x11b160: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11b160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11b164: 0x8e490064  lw          $t1, 0x64($s2)
    ctx->pc = 0x11b164u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x11b168: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x11b168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b16c: 0xc6410104  lwc1        $f1, 0x104($s2)
    ctx->pc = 0x11b16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11b170: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x11b170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x11b174: 0x2694821  addu        $t1, $s3, $t1
    ctx->pc = 0x11b174u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x11b178: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x11b178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x11b17c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11b17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b180: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x11b180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11b184: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x11b184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x11b188: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x11b188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11b18c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11b18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b190: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x11b190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x11b194: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x11b194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11b198: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x11b198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x11b19c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x11b19cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x11b1a0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x11b1a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b1a4: 0xe6400104  swc1        $f0, 0x104($s2)
    ctx->pc = 0x11b1a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 260), bits); }
    // 0x11b1a8: 0xf11021  addu        $v0, $a3, $s1
    ctx->pc = 0x11b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x11b1ac: 0x8c500020  lw          $s0, 0x20($v0)
    ctx->pc = 0x11b1acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11b1b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11b1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b1b4: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x11b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x11b1b8: 0x2088024  and         $s0, $s0, $t0
    ctx->pc = 0x11b1b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 8));
    // 0x11b1bc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x11b1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x11b1c0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x11b1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x11b1c4: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x11b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x11b1c8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x11b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x11b1cc: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x11b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x11b1d0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x11b1d0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x11b1d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11B1D4u;
    {
        const bool branch_taken_0x11b1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b1d4) {
            ctx->pc = 0x11B1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B1D4u;
            // 0x11b1d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B1DCu;
            goto label_11b1dc;
        }
    }
    ctx->pc = 0x11B1DCu;
label_11b1dc:
    // 0x11b1dc: 0x8ee20014  lw          $v0, 0x14($s7)
    ctx->pc = 0x11b1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x11b1e0: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x11b1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x11b1e4: 0x1812  mflo        $v1
    ctx->pc = 0x11b1e4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x11b1e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11b1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x11b1ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11b1f0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x11B1F0u;
    SET_GPR_U32(ctx, 31, 0x11B1F8u);
    ctx->pc = 0x11B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B1F0u;
    // 0x11b1f4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x11B1F0u, 0x11B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B1F8u;
label_11b1f8:
    // 0x11b1f8: 0x8e440070  lw          $a0, 0x70($s2)
    ctx->pc = 0x11b1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x11b1fc: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x11b1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x11b200: 0x8e430074  lw          $v1, 0x74($s2)
    ctx->pc = 0x11b200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x11b204: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x11b204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x11b208: 0x8e45006c  lw          $a1, 0x6C($s2)
    ctx->pc = 0x11b208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x11b20c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x11b20cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x11b210: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x11b210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x11b214: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x11b214u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x11b218: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x11b218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x11b21c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11b21cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b220: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x11b220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11b224: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x11B224u;
    SET_GPR_U32(ctx, 31, 0x11B22Cu);
    ctx->pc = 0x11B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B224u;
    // 0x11b228: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x11B224u, 0x11B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B22Cu;
label_11b22c:
    // 0x11b22c: 0x8e430074  lw          $v1, 0x74($s2)
    ctx->pc = 0x11b22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x11b230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11b230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b234: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x11b234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x11b238: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x11b238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x11b23c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x11b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x11b240: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x11b240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11b244: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x11B244u;
    SET_GPR_U32(ctx, 31, 0x11B24Cu);
    ctx->pc = 0x11B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B244u;
    // 0x11b248: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x11B244u, 0x11B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B24Cu;
label_11b24c:
    // 0x11b24c: 0x8e420070  lw          $v0, 0x70($s2)
    ctx->pc = 0x11b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x11b250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11b250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b254: 0x8e430074  lw          $v1, 0x74($s2)
    ctx->pc = 0x11b254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    // 0x11b258: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x11b258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x11b25c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x11b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x11b260: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x11b260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x11b264: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x11b264u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11b268: 0x43842  srl         $a3, $a0, 1
    ctx->pc = 0x11b268u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x11b26c: 0x10e00020  beqz        $a3, . + 4 + (0x20 << 2)
    ctx->pc = 0x11B26Cu;
    {
        const bool branch_taken_0x11b26c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B26Cu;
        // 0x11b270: 0x8c680000  lw          $t0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b26c) {
            ctx->pc = 0x11B2F0u;
            goto label_11b2f0;
        }
    }
    ctx->pc = 0x11B274u;
    // 0x11b274: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x11b274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_11b278:
    // 0x11b278: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x11B278u;
    {
        const bool branch_taken_0x11b278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B278u;
        // 0x11b27c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b278) {
            ctx->pc = 0x11B2E0u;
            goto label_11b2e0;
        }
    }
    ctx->pc = 0x11B280u;
    // 0x11b280: 0xc32018  mult        $a0, $a2, $v1
    ctx->pc = 0x11b280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x11b284: 0x0  nop
    ctx->pc = 0x11b284u;
    // NOP
label_11b288:
    // 0x11b288: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x11b288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x11b28c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x11b28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11b290: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x11b290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11b294: 0x445018  mult        $t2, $v0, $a0
    ctx->pc = 0x11b294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x11b298: 0x1541021  addu        $v0, $t2, $s4
    ctx->pc = 0x11b298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x11b29c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x11b2a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x11b2a4: 0xac490024  sw          $t1, 0x24($v0)
    ctx->pc = 0x11b2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 9));
    // 0x11b2a8: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x11b2a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x11b2ac: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x11b2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11b2b0: 0x625018  mult        $t2, $v1, $v0
    ctx->pc = 0x11b2b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x11b2b4: 0x1451821  addu        $v1, $t2, $a1
    ctx->pc = 0x11b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x11b2b8: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x11b2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11b2bc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x11b2c0: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x11b2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x11b2c4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x11b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x11b2c8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x11b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x11b2cc: 0xac680024  sw          $t0, 0x24($v1)
    ctx->pc = 0x11b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 8));
    // 0x11b2d0: 0x92230018  lbu         $v1, 0x18($s1)
    ctx->pc = 0x11b2d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x11b2d4: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x11b2d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11b2d8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x11B2D8u;
    {
        const bool branch_taken_0x11b2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2D8u;
        // 0x11b2dc: 0xc32018  mult        $a0, $a2, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2d8) {
            ctx->pc = 0x11B288u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_11b288;
        }
    }
    ctx->pc = 0x11B2E0u;
label_11b2e0:
    // 0x11b2e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x11b2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x11b2e4: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x11b2e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b2e8: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x11B2E8u;
    {
        const bool branch_taken_0x11b2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b2e8) {
            ctx->pc = 0x11B2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B2E8u;
            // 0x11b2ec: 0x92230018  lbu         $v1, 0x18($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B278u;
            if (runtime->eeCheckpointDue(30u)) {
                return;
            }
            goto label_11b278;
        }
    }
    ctx->pc = 0x11B2F0u;
label_11b2f0:
    // 0x11b2f0: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x11b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_11b2f4:
    // 0x11b2f4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x11b2f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x11b2f8: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x11b2f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11b2fc: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
    ctx->pc = 0x11B2FCu;
    {
        const bool branch_taken_0x11b2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B2FCu;
        // 0x11b300: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b2fc) {
            ctx->pc = 0x11B050u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b050;
        }
    }
    ctx->pc = 0x11B304u;
label_11b304:
    // 0x11b304: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x11b304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x11b308: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x11b308u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x11b30c: 0x94420012  lhu         $v0, 0x12($v0)
    ctx->pc = 0x11b30cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x11b310: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x11b310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11b314: 0x5440ff46  bnel        $v0, $zero, . + 4 + (-0xBA << 2)
    ctx->pc = 0x11B314u;
    {
        const bool branch_taken_0x11b314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b314) {
            ctx->pc = 0x11B318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B314u;
            // 0x11b318: 0x8e430008  lw          $v1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B030u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b030;
        }
    }
    ctx->pc = 0x11B31Cu;
label_11b31c:
    // 0x11b31c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x11b31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b320: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x11b320u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x11b324: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x11b324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11b328: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11b328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x11b32c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x11b32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11b330: 0x1440ff39  bnez        $v0, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x11B330u;
    {
        const bool branch_taken_0x11b330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B330u;
        // 0x11b334: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b330) {
            ctx->pc = 0x11B018u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b018;
        }
    }
    ctx->pc = 0x11B338u;
label_11b338:
    // 0x11b338: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x11b338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11b33c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11b33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b340: 0x8e480078  lw          $t0, 0x78($s2)
    ctx->pc = 0x11b340u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x11b344: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11B344u;
    {
        const bool branch_taken_0x11b344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B344u;
        // 0x11b348: 0x8e430064  lw          $v1, 0x64($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b344) {
            ctx->pc = 0x11B3A0u;
            goto label_11b3a0;
        }
    }
    ctx->pc = 0x11B34Cu;
    // 0x11b34c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x11b34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_11b350:
    // 0x11b350: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x11b350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11b354: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x11b354u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x11b358: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x11b358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11b35c: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x11B35Cu;
    {
        const bool branch_taken_0x11b35c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B35Cu;
        // 0x11b360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b35c) {
            ctx->pc = 0x11B38Cu;
            goto label_11b38c;
        }
    }
    ctx->pc = 0x11B364u;
    // 0x11b364: 0x0  nop
    ctx->pc = 0x11b364u;
    // NOP
label_11b368:
    // 0x11b368: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x11b368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x11b36c: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x11b36cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x11b370: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x11b370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11b374: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11b378: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11b37c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x11b37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x11b380: 0x87182b  sltu        $v1, $a0, $a3
    ctx->pc = 0x11b380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x11b384: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11B384u;
    {
        const bool branch_taken_0x11b384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B384u;
        // 0x11b388: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b384) {
            ctx->pc = 0x11B368u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_11b368;
        }
    }
    ctx->pc = 0x11B38Cu;
label_11b38c:
    // 0x11b38c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x11b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x11b390: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11b390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x11b394: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x11b394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11b398: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x11B398u;
    {
        const bool branch_taken_0x11b398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B398u;
        // 0x11b39c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b398) {
            ctx->pc = 0x11B350u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_11b350;
        }
    }
    ctx->pc = 0x11B3A0u;
label_11b3a0:
    // 0x11b3a0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x11b3a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_11b3a4:
    // 0x11b3a4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x11b3a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11b3a8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x11b3a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11b3ac: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x11b3acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11b3b0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x11b3b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11b3b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11b3b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11b3b8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x11b3b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11b3bc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x11b3bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11b3c0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x11b3c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11b3c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11b3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x11B3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B3C8u;
        // 0x11b3cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B3D0u;
}
