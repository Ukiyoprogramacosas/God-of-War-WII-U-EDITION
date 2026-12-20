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

// Function: func_00209B78
// Address: 0x209b78 - 0x209c60
void func_00209B78_0x209b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209B78_0x209b78");
#endif

    switch (ctx->pc) {
        case 0x209b78u: goto label_209b78;
        case 0x209b7cu: goto label_209b7c;
        case 0x209b80u: goto label_209b80;
        case 0x209b84u: goto label_209b84;
        case 0x209b88u: goto label_209b88;
        case 0x209b8cu: goto label_209b8c;
        case 0x209b90u: goto label_209b90;
        case 0x209b94u: goto label_209b94;
        case 0x209b98u: goto label_209b98;
        case 0x209b9cu: goto label_209b9c;
        case 0x209ba0u: goto label_209ba0;
        case 0x209ba4u: goto label_209ba4;
        case 0x209ba8u: goto label_209ba8;
        case 0x209bacu: goto label_209bac;
        case 0x209bb0u: goto label_209bb0;
        case 0x209bb4u: goto label_209bb4;
        case 0x209bb8u: goto label_209bb8;
        case 0x209bbcu: goto label_209bbc;
        case 0x209bc0u: goto label_209bc0;
        case 0x209bc4u: goto label_209bc4;
        case 0x209bc8u: goto label_209bc8;
        case 0x209bccu: goto label_209bcc;
        case 0x209bd0u: goto label_209bd0;
        case 0x209bd4u: goto label_209bd4;
        case 0x209bd8u: goto label_209bd8;
        case 0x209bdcu: goto label_209bdc;
        case 0x209be0u: goto label_209be0;
        case 0x209be4u: goto label_209be4;
        case 0x209be8u: goto label_209be8;
        case 0x209becu: goto label_209bec;
        case 0x209bf0u: goto label_209bf0;
        case 0x209bf4u: goto label_209bf4;
        case 0x209bf8u: goto label_209bf8;
        case 0x209bfcu: goto label_209bfc;
        case 0x209c00u: goto label_209c00;
        case 0x209c04u: goto label_209c04;
        case 0x209c08u: goto label_209c08;
        case 0x209c0cu: goto label_209c0c;
        case 0x209c10u: goto label_209c10;
        case 0x209c14u: goto label_209c14;
        case 0x209c18u: goto label_209c18;
        case 0x209c1cu: goto label_209c1c;
        case 0x209c20u: goto label_209c20;
        case 0x209c24u: goto label_209c24;
        case 0x209c28u: goto label_209c28;
        case 0x209c2cu: goto label_209c2c;
        case 0x209c30u: goto label_209c30;
        case 0x209c34u: goto label_209c34;
        case 0x209c38u: goto label_209c38;
        case 0x209c3cu: goto label_209c3c;
        case 0x209c40u: goto label_209c40;
        case 0x209c44u: goto label_209c44;
        case 0x209c48u: goto label_209c48;
        case 0x209c4cu: goto label_209c4c;
        case 0x209c50u: goto label_209c50;
        case 0x209c54u: goto label_209c54;
        case 0x209c58u: goto label_209c58;
        case 0x209c5cu: goto label_209c5c;
        default: break;
    }

    ctx->pc = 0x209b78u;

label_209b78:
    // 0x209b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_209b7c:
    // 0x209b7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x209b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_209b80:
    // 0x209b80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x209b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_209b84:
    // 0x209b84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209b88:
    // 0x209b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_209b8c:
    // 0x209b8c: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x209b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_209b90:
    // 0x209b90: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x209b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_209b94:
    // 0x209b94: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_209b98:
    if (ctx->pc == 0x209B98u) {
        ctx->pc = 0x209B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B94u;
        // 0x209b98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B9Cu;
        goto label_209b9c;
    }
    ctx->pc = 0x209B94u;
    {
        const bool branch_taken_0x209b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B94u;
        // 0x209b98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b94) {
            ctx->pc = 0x209BCCu;
            goto label_209bcc;
        }
    }
    ctx->pc = 0x209B9Cu;
label_209b9c:
    // 0x209b9c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x209b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_209ba0:
    // 0x209ba0: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x209ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_209ba4:
    // 0x209ba4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x209ba4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_209ba8:
    // 0x209ba8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209bac:
    // 0x209bac: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x209bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_209bb0:
    // 0x209bb0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x209bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_209bb4:
    // 0x209bb4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_209bb8:
    // 0x209bb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_209bbc:
    // 0x209bbc: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_209bc0:
    if (ctx->pc == 0x209BC0u) {
        ctx->pc = 0x209BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BBCu;
        // 0x209bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209BC4u;
        goto label_209bc4;
    }
    ctx->pc = 0x209BBCu;
    {
        const bool branch_taken_0x209bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x209BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BBCu;
        // 0x209bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bbc) {
            ctx->pc = 0x209BC8u;
            goto label_209bc8;
        }
    }
    ctx->pc = 0x209BC4u;
label_209bc4:
    // 0x209bc4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x209bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_209bc8:
    // 0x209bc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x209bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209bcc:
    // 0x209bcc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_209bd0:
    if (ctx->pc == 0x209BD0u) {
        ctx->pc = 0x209BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BCCu;
        // 0x209bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209BD4u;
        goto label_209bd4;
    }
    ctx->pc = 0x209BCCu;
    {
        const bool branch_taken_0x209bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x209BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BCCu;
        // 0x209bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bcc) {
            ctx->pc = 0x209BF0u;
            goto label_209bf0;
        }
    }
    ctx->pc = 0x209BD4u;
label_209bd4:
    // 0x209bd4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x209bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_209bd8:
    // 0x209bd8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209bd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209bdc:
    // 0x209bdc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209be0:
    // 0x209be0: 0x40f809  jalr        $v0
label_209be4:
    if (ctx->pc == 0x209BE4u) {
        ctx->pc = 0x209BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BE0u;
        // 0x209be4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209BE8u;
        goto label_209be8;
    }
    ctx->pc = 0x209BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209BE8u);
        ctx->pc = 0x209BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BE0u;
        // 0x209be4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209BE0u, 0x209BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209BE8u;
label_209be8:
    // 0x209be8: 0x10000002  b           . + 4 + (0x2 << 2)
label_209bec:
    if (ctx->pc == 0x209BECu) {
        ctx->pc = 0x209BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BE8u;
        // 0x209bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209BF0u;
        goto label_209bf0;
    }
    ctx->pc = 0x209BE8u;
    {
        const bool branch_taken_0x209be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BE8u;
        // 0x209bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209be8) {
            ctx->pc = 0x209BF4u;
            goto label_209bf4;
        }
    }
    ctx->pc = 0x209BF0u;
label_209bf0:
    // 0x209bf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x209bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209bf4:
    // 0x209bf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209bf8:
    // 0x209bf8: 0xc081a18  jal         func_206860
label_209bfc:
    if (ctx->pc == 0x209BFCu) {
        ctx->pc = 0x209BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BF8u;
        // 0x209bfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C00u;
        goto label_209c00;
    }
    ctx->pc = 0x209BF8u;
    SET_GPR_U32(ctx, 31, 0x209C00u);
    ctx->pc = 0x209BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209BF8u;
    // 0x209bfc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x209BF8u, 0x209C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209C00u;
label_209c00:
    // 0x209c00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_209c04:
    if (ctx->pc == 0x209C04u) {
        ctx->pc = 0x209C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C00u;
        // 0x209c04: 0x3c020021  lui         $v0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C08u;
        goto label_209c08;
    }
    ctx->pc = 0x209C00u;
    {
        const bool branch_taken_0x209c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C00u;
        // 0x209c04: 0x3c020021  lui         $v0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c00) {
            ctx->pc = 0x209C18u;
            goto label_209c18;
        }
    }
    ctx->pc = 0x209C08u;
label_209c08:
    // 0x209c08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x209c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_209c0c:
    // 0x209c0c: 0xc04c4c0  jal         func_131300
label_209c10:
    if (ctx->pc == 0x209C10u) {
        ctx->pc = 0x209C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C0Cu;
        // 0x209c10: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C14u;
        goto label_209c14;
    }
    ctx->pc = 0x209C0Cu;
    SET_GPR_U32(ctx, 31, 0x209C14u);
    ctx->pc = 0x209C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209C0Cu;
    // 0x209c10: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131300u, 0x209C0Cu, 0x209C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209C14u;
label_209c14:
    // 0x209c14: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x209c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
label_209c18:
    // 0x209c18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x209c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_209c1c:
    // 0x209c1c: 0x24429ab0  addiu       $v0, $v0, -0x6550
    ctx->pc = 0x209c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941360));
label_209c20:
    // 0x209c20: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x209c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_209c24:
    // 0x209c24: 0xa623002a  sh          $v1, 0x2A($s1)
    ctx->pc = 0x209c24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 3));
label_209c28:
    // 0x209c28: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x209c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_209c2c:
    // 0x209c2c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209c30:
    // 0x209c30: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209c34:
    // 0x209c34: 0x40f809  jalr        $v0
label_209c38:
    if (ctx->pc == 0x209C38u) {
        ctx->pc = 0x209C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C34u;
        // 0x209c38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C3Cu;
        goto label_209c3c;
    }
    ctx->pc = 0x209C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209C3Cu);
        ctx->pc = 0x209C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C34u;
        // 0x209c38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209C34u, 0x209C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209C3Cu;
label_209c3c:
    // 0x209c3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209c40:
    // 0x209c40: 0xc081a44  jal         func_206910
label_209c44:
    if (ctx->pc == 0x209C44u) {
        ctx->pc = 0x209C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C40u;
        // 0x209c44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C48u;
        goto label_209c48;
    }
    ctx->pc = 0x209C40u;
    SET_GPR_U32(ctx, 31, 0x209C48u);
    ctx->pc = 0x209C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209C40u;
    // 0x209c44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x209C40u, 0x209C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209C48u;
label_209c48:
    // 0x209c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x209c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_209c4c:
    // 0x209c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x209c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_209c50:
    // 0x209c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_209c54:
    // 0x209c54: 0x3e00008  jr          $ra
label_209c58:
    if (ctx->pc == 0x209C58u) {
        ctx->pc = 0x209C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C54u;
        // 0x209c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209C5Cu;
        goto label_209c5c;
    }
    ctx->pc = 0x209C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C54u;
        // 0x209c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209C5Cu;
label_209c5c:
    // 0x209c5c: 0x0  nop
    ctx->pc = 0x209c5cu;
    // NOP
    ctx->pc = 0x209c60u;
}
