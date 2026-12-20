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

// Function: func_00144E40
// Address: 0x144e40 - 0x144f18
void func_00144E40_0x144e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00144E40_0x144e40");
#endif

    switch (ctx->pc) {
        case 0x144e40u: goto label_144e40;
        case 0x144e44u: goto label_144e44;
        case 0x144e48u: goto label_144e48;
        case 0x144e4cu: goto label_144e4c;
        case 0x144e50u: goto label_144e50;
        case 0x144e54u: goto label_144e54;
        case 0x144e58u: goto label_144e58;
        case 0x144e5cu: goto label_144e5c;
        case 0x144e60u: goto label_144e60;
        case 0x144e64u: goto label_144e64;
        case 0x144e68u: goto label_144e68;
        case 0x144e6cu: goto label_144e6c;
        case 0x144e70u: goto label_144e70;
        case 0x144e74u: goto label_144e74;
        case 0x144e78u: goto label_144e78;
        case 0x144e7cu: goto label_144e7c;
        case 0x144e80u: goto label_144e80;
        case 0x144e84u: goto label_144e84;
        case 0x144e88u: goto label_144e88;
        case 0x144e8cu: goto label_144e8c;
        case 0x144e90u: goto label_144e90;
        case 0x144e94u: goto label_144e94;
        case 0x144e98u: goto label_144e98;
        case 0x144e9cu: goto label_144e9c;
        case 0x144ea0u: goto label_144ea0;
        case 0x144ea4u: goto label_144ea4;
        case 0x144ea8u: goto label_144ea8;
        case 0x144eacu: goto label_144eac;
        case 0x144eb0u: goto label_144eb0;
        case 0x144eb4u: goto label_144eb4;
        case 0x144eb8u: goto label_144eb8;
        case 0x144ebcu: goto label_144ebc;
        case 0x144ec0u: goto label_144ec0;
        case 0x144ec4u: goto label_144ec4;
        case 0x144ec8u: goto label_144ec8;
        case 0x144eccu: goto label_144ecc;
        case 0x144ed0u: goto label_144ed0;
        case 0x144ed4u: goto label_144ed4;
        case 0x144ed8u: goto label_144ed8;
        case 0x144edcu: goto label_144edc;
        case 0x144ee0u: goto label_144ee0;
        case 0x144ee4u: goto label_144ee4;
        case 0x144ee8u: goto label_144ee8;
        case 0x144eecu: goto label_144eec;
        case 0x144ef0u: goto label_144ef0;
        case 0x144ef4u: goto label_144ef4;
        case 0x144ef8u: goto label_144ef8;
        case 0x144efcu: goto label_144efc;
        case 0x144f00u: goto label_144f00;
        case 0x144f04u: goto label_144f04;
        case 0x144f08u: goto label_144f08;
        case 0x144f0cu: goto label_144f0c;
        case 0x144f10u: goto label_144f10;
        case 0x144f14u: goto label_144f14;
        default: break;
    }

    ctx->pc = 0x144e40u;

label_144e40:
    // 0x144e40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x144e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_144e44:
    // 0x144e44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x144e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_144e48:
    // 0x144e48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x144e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_144e4c:
    // 0x144e4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x144e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_144e50:
    // 0x144e50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x144e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_144e54:
    // 0x144e54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x144e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_144e58:
    // 0x144e58: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x144e58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_144e5c:
    // 0x144e5c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x144e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_144e60:
    // 0x144e60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x144e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_144e64:
    // 0x144e64: 0x24a51828  addiu       $a1, $a1, 0x1828
    ctx->pc = 0x144e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6184));
label_144e68:
    // 0x144e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x144e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_144e6c:
    // 0x144e6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_144e70:
    // 0x144e70: 0xc0a26dc  jal         func_289B70
label_144e74:
    if (ctx->pc == 0x144E74u) {
        ctx->pc = 0x144E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E70u;
        // 0x144e74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144E78u;
        goto label_144e78;
    }
    ctx->pc = 0x144E70u;
    SET_GPR_U32(ctx, 31, 0x144E78u);
    ctx->pc = 0x144E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E70u;
    // 0x144e74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289B70u, 0x144E70u, 0x144E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E78u;
label_144e78:
    // 0x144e78: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
label_144e7c:
    if (ctx->pc == 0x144E7Cu) {
        ctx->pc = 0x144E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E78u;
        // 0x144e7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144E80u;
        goto label_144e80;
    }
    ctx->pc = 0x144E78u;
    {
        const bool branch_taken_0x144e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144e78) {
            ctx->pc = 0x144E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144E78u;
            // 0x144e7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144EFCu;
            goto label_144efc;
        }
    }
    ctx->pc = 0x144E80u;
label_144e80:
    // 0x144e80: 0x2612000a  addiu       $s2, $s0, 0xA
    ctx->pc = 0x144e80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
label_144e84:
    // 0x144e84: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x144e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_144e88:
    // 0x144e88: 0xc0511cc  jal         func_144730
label_144e8c:
    if (ctx->pc == 0x144E8Cu) {
        ctx->pc = 0x144E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E88u;
        // 0x144e8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144E90u;
        goto label_144e90;
    }
    ctx->pc = 0x144E88u;
    SET_GPR_U32(ctx, 31, 0x144E90u);
    ctx->pc = 0x144E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E88u;
    // 0x144e8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144730u, 0x144E88u, 0x144E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E90u;
label_144e90:
    // 0x144e90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x144e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_144e94:
    // 0x144e94: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
label_144e98:
    if (ctx->pc == 0x144E98u) {
        ctx->pc = 0x144E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E94u;
        // 0x144e98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144E9Cu;
        goto label_144e9c;
    }
    ctx->pc = 0x144E94u;
    {
        const bool branch_taken_0x144e94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x144E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E94u;
        // 0x144e98: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e94) {
            ctx->pc = 0x144EF8u;
            goto label_144ef8;
        }
    }
    ctx->pc = 0x144E9Cu;
label_144e9c:
    // 0x144e9c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x144e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_144ea0:
    // 0x144ea0: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x144ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_144ea4:
    // 0x144ea4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x144ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_144ea8:
    // 0x144ea8: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x144ea8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_144eac:
    // 0x144eac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x144eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_144eb0:
    // 0x144eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x144eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_144eb4:
    // 0x144eb4: 0xac710d30  sw          $s1, 0xD30($v1)
    ctx->pc = 0x144eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3376), GPR_U32(ctx, 17));
label_144eb8:
    // 0x144eb8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x144eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_144ebc:
    // 0x144ebc: 0x85040018  lh          $a0, 0x18($t0)
    ctx->pc = 0x144ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
label_144ec0:
    // 0x144ec0: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x144ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_144ec4:
    // 0x144ec4: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x144ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
label_144ec8:
    // 0x144ec8: 0x40f809  jalr        $v0
label_144ecc:
    if (ctx->pc == 0x144ECCu) {
        ctx->pc = 0x144ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EC8u;
        // 0x144ecc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144ED0u;
        goto label_144ed0;
    }
    ctx->pc = 0x144EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x144ED0u);
        ctx->pc = 0x144ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EC8u;
        // 0x144ecc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144EC8u, 0x144ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x144ED0u;
label_144ed0:
    // 0x144ed0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x144ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_144ed4:
    // 0x144ed4: 0xac400d30  sw          $zero, 0xD30($v0)
    ctx->pc = 0x144ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3376), GPR_U32(ctx, 0));
label_144ed8:
    // 0x144ed8: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x144ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_144edc:
    // 0x144edc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x144edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_144ee0:
    // 0x144ee0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x144ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_144ee4:
    // 0x144ee4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x144ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_144ee8:
    // 0x144ee8: 0x24844948  addiu       $a0, $a0, 0x4948
    ctx->pc = 0x144ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18760));
label_144eec:
    // 0x144eec: 0xc0a28ac  jal         func_28A2B0
label_144ef0:
    if (ctx->pc == 0x144EF0u) {
        ctx->pc = 0x144EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144EECu;
        // 0x144ef0: 0x24a51838  addiu       $a1, $a1, 0x1838 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144EF4u;
        goto label_144ef4;
    }
    ctx->pc = 0x144EECu;
    SET_GPR_U32(ctx, 31, 0x144EF4u);
    ctx->pc = 0x144EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144EECu;
    // 0x144ef0: 0x24a51838  addiu       $a1, $a1, 0x1838 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x144EECu, 0x144EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EF4u;
label_144ef4:
    // 0x144ef4: 0x0  nop
    ctx->pc = 0x144ef4u;
    // NOP
label_144ef8:
    // 0x144ef8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x144ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_144efc:
    // 0x144efc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x144efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_144f00:
    // 0x144f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x144f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_144f04:
    // 0x144f04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x144f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_144f08:
    // 0x144f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x144f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_144f0c:
    // 0x144f0c: 0x3e00008  jr          $ra
label_144f10:
    if (ctx->pc == 0x144F10u) {
        ctx->pc = 0x144F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F0Cu;
        // 0x144f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x144F14u;
        goto label_144f14;
    }
    ctx->pc = 0x144F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F0Cu;
        // 0x144f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144F14u;
label_144f14:
    // 0x144f14: 0x0  nop
    ctx->pc = 0x144f14u;
    // NOP
    ctx->pc = 0x144f18u;
}
