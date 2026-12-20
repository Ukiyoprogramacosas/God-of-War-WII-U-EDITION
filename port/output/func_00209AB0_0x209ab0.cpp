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

// Function: func_00209AB0
// Address: 0x209ab0 - 0x209b78
void func_00209AB0_0x209ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209AB0_0x209ab0");
#endif

    switch (ctx->pc) {
        case 0x209ab0u: goto label_209ab0;
        case 0x209ab4u: goto label_209ab4;
        case 0x209ab8u: goto label_209ab8;
        case 0x209abcu: goto label_209abc;
        case 0x209ac0u: goto label_209ac0;
        case 0x209ac4u: goto label_209ac4;
        case 0x209ac8u: goto label_209ac8;
        case 0x209accu: goto label_209acc;
        case 0x209ad0u: goto label_209ad0;
        case 0x209ad4u: goto label_209ad4;
        case 0x209ad8u: goto label_209ad8;
        case 0x209adcu: goto label_209adc;
        case 0x209ae0u: goto label_209ae0;
        case 0x209ae4u: goto label_209ae4;
        case 0x209ae8u: goto label_209ae8;
        case 0x209aecu: goto label_209aec;
        case 0x209af0u: goto label_209af0;
        case 0x209af4u: goto label_209af4;
        case 0x209af8u: goto label_209af8;
        case 0x209afcu: goto label_209afc;
        case 0x209b00u: goto label_209b00;
        case 0x209b04u: goto label_209b04;
        case 0x209b08u: goto label_209b08;
        case 0x209b0cu: goto label_209b0c;
        case 0x209b10u: goto label_209b10;
        case 0x209b14u: goto label_209b14;
        case 0x209b18u: goto label_209b18;
        case 0x209b1cu: goto label_209b1c;
        case 0x209b20u: goto label_209b20;
        case 0x209b24u: goto label_209b24;
        case 0x209b28u: goto label_209b28;
        case 0x209b2cu: goto label_209b2c;
        case 0x209b30u: goto label_209b30;
        case 0x209b34u: goto label_209b34;
        case 0x209b38u: goto label_209b38;
        case 0x209b3cu: goto label_209b3c;
        case 0x209b40u: goto label_209b40;
        case 0x209b44u: goto label_209b44;
        case 0x209b48u: goto label_209b48;
        case 0x209b4cu: goto label_209b4c;
        case 0x209b50u: goto label_209b50;
        case 0x209b54u: goto label_209b54;
        case 0x209b58u: goto label_209b58;
        case 0x209b5cu: goto label_209b5c;
        case 0x209b60u: goto label_209b60;
        case 0x209b64u: goto label_209b64;
        case 0x209b68u: goto label_209b68;
        case 0x209b6cu: goto label_209b6c;
        case 0x209b70u: goto label_209b70;
        case 0x209b74u: goto label_209b74;
        default: break;
    }

    ctx->pc = 0x209ab0u;

label_209ab0:
    // 0x209ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x209ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_209ab4:
    // 0x209ab4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x209ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_209ab8:
    // 0x209ab8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x209ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_209abc:
    // 0x209abc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x209abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209ac0:
    // 0x209ac0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x209ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_209ac4:
    // 0x209ac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_209ac8:
    // 0x209ac8: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x209ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_209acc:
    // 0x209acc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x209accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_209ad0:
    // 0x209ad0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_209ad4:
    if (ctx->pc == 0x209AD4u) {
        ctx->pc = 0x209AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AD0u;
        // 0x209ad4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209AD8u;
        goto label_209ad8;
    }
    ctx->pc = 0x209AD0u;
    {
        const bool branch_taken_0x209ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AD0u;
        // 0x209ad4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ad0) {
            ctx->pc = 0x209B0Cu;
            goto label_209b0c;
        }
    }
    ctx->pc = 0x209AD8u;
label_209ad8:
    // 0x209ad8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x209ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_209adc:
    // 0x209adc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x209adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_209ae0:
    // 0x209ae0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x209ae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_209ae4:
    // 0x209ae4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209ae8:
    // 0x209ae8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x209ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_209aec:
    // 0x209aec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x209aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_209af0:
    // 0x209af0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_209af4:
    // 0x209af4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_209af8:
    // 0x209af8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_209afc:
    if (ctx->pc == 0x209AFCu) {
        ctx->pc = 0x209AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AF8u;
        // 0x209afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B00u;
        goto label_209b00;
    }
    ctx->pc = 0x209AF8u;
    {
        const bool branch_taken_0x209af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x209AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AF8u;
        // 0x209afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209af8) {
            ctx->pc = 0x209B08u;
            goto label_209b08;
        }
    }
    ctx->pc = 0x209B00u;
label_209b00:
    // 0x209b00: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x209b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_209b04:
    // 0x209b04: 0x0  nop
    ctx->pc = 0x209b04u;
    // NOP
label_209b08:
    // 0x209b08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209b0c:
    // 0x209b0c: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_209b10:
    if (ctx->pc == 0x209B10u) {
        ctx->pc = 0x209B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B0Cu;
        // 0x209b10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B14u;
        goto label_209b14;
    }
    ctx->pc = 0x209B0Cu;
    {
        const bool branch_taken_0x209b0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B0Cu;
        // 0x209b10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b0c) {
            ctx->pc = 0x209B60u;
            goto label_209b60;
        }
    }
    ctx->pc = 0x209B14u;
label_209b14:
    // 0x209b14: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x209b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_209b18:
    // 0x209b18: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209b1c:
    // 0x209b1c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209b20:
    // 0x209b20: 0x40f809  jalr        $v0
label_209b24:
    if (ctx->pc == 0x209B24u) {
        ctx->pc = 0x209B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B20u;
        // 0x209b24: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B28u;
        goto label_209b28;
    }
    ctx->pc = 0x209B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209B28u);
        ctx->pc = 0x209B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B20u;
        // 0x209b24: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209B20u, 0x209B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209B28u;
label_209b28:
    // 0x209b28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x209b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209b2c:
    // 0x209b2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209b30:
    // 0x209b30: 0xc081a5a  jal         func_206968
label_209b34:
    if (ctx->pc == 0x209B34u) {
        ctx->pc = 0x209B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B30u;
        // 0x209b34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B38u;
        goto label_209b38;
    }
    ctx->pc = 0x209B30u;
    SET_GPR_U32(ctx, 31, 0x209B38u);
    ctx->pc = 0x209B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209B30u;
    // 0x209b34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x209B30u, 0x209B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209B38u;
label_209b38:
    // 0x209b38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209b3c:
    // 0x209b3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x209b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_209b40:
    // 0x209b40: 0xc081a18  jal         func_206860
label_209b44:
    if (ctx->pc == 0x209B44u) {
        ctx->pc = 0x209B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B40u;
        // 0x209b44: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B48u;
        goto label_209b48;
    }
    ctx->pc = 0x209B40u;
    SET_GPR_U32(ctx, 31, 0x209B48u);
    ctx->pc = 0x209B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209B40u;
    // 0x209b44: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x209B40u, 0x209B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209B48u;
label_209b48:
    // 0x209b48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_209b4c:
    if (ctx->pc == 0x209B4Cu) {
        ctx->pc = 0x209B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B48u;
        // 0x209b4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B50u;
        goto label_209b50;
    }
    ctx->pc = 0x209B48u;
    {
        const bool branch_taken_0x209b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B48u;
        // 0x209b4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b48) {
            ctx->pc = 0x209B60u;
            goto label_209b60;
        }
    }
    ctx->pc = 0x209B50u;
label_209b50:
    // 0x209b50: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x209b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_209b54:
    // 0x209b54: 0xc04c4ec  jal         func_1313B0
label_209b58:
    if (ctx->pc == 0x209B58u) {
        ctx->pc = 0x209B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B54u;
        // 0x209b58: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B5Cu;
        goto label_209b5c;
    }
    ctx->pc = 0x209B54u;
    SET_GPR_U32(ctx, 31, 0x209B5Cu);
    ctx->pc = 0x209B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209B54u;
    // 0x209b58: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1313B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1313B0u, 0x209B54u, 0x209B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209B5Cu;
label_209b5c:
    // 0x209b5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x209b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_209b60:
    // 0x209b60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x209b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_209b64:
    // 0x209b64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x209b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_209b68:
    // 0x209b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_209b6c:
    // 0x209b6c: 0x3e00008  jr          $ra
label_209b70:
    if (ctx->pc == 0x209B70u) {
        ctx->pc = 0x209B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B6Cu;
        // 0x209b70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209B74u;
        goto label_209b74;
    }
    ctx->pc = 0x209B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B6Cu;
        // 0x209b70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209B74u;
label_209b74:
    // 0x209b74: 0x0  nop
    ctx->pc = 0x209b74u;
    // NOP
    ctx->pc = 0x209b78u;
}
