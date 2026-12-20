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

// Function: func_00251098
// Address: 0x251098 - 0x251188
void func_00251098_0x251098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251098_0x251098");
#endif

    switch (ctx->pc) {
        case 0x251098u: goto label_251098;
        case 0x25109cu: goto label_25109c;
        case 0x2510a0u: goto label_2510a0;
        case 0x2510a4u: goto label_2510a4;
        case 0x2510a8u: goto label_2510a8;
        case 0x2510acu: goto label_2510ac;
        case 0x2510b0u: goto label_2510b0;
        case 0x2510b4u: goto label_2510b4;
        case 0x2510b8u: goto label_2510b8;
        case 0x2510bcu: goto label_2510bc;
        case 0x2510c0u: goto label_2510c0;
        case 0x2510c4u: goto label_2510c4;
        case 0x2510c8u: goto label_2510c8;
        case 0x2510ccu: goto label_2510cc;
        case 0x2510d0u: goto label_2510d0;
        case 0x2510d4u: goto label_2510d4;
        case 0x2510d8u: goto label_2510d8;
        case 0x2510dcu: goto label_2510dc;
        case 0x2510e0u: goto label_2510e0;
        case 0x2510e4u: goto label_2510e4;
        case 0x2510e8u: goto label_2510e8;
        case 0x2510ecu: goto label_2510ec;
        case 0x2510f0u: goto label_2510f0;
        case 0x2510f4u: goto label_2510f4;
        case 0x2510f8u: goto label_2510f8;
        case 0x2510fcu: goto label_2510fc;
        case 0x251100u: goto label_251100;
        case 0x251104u: goto label_251104;
        case 0x251108u: goto label_251108;
        case 0x25110cu: goto label_25110c;
        case 0x251110u: goto label_251110;
        case 0x251114u: goto label_251114;
        case 0x251118u: goto label_251118;
        case 0x25111cu: goto label_25111c;
        case 0x251120u: goto label_251120;
        case 0x251124u: goto label_251124;
        case 0x251128u: goto label_251128;
        case 0x25112cu: goto label_25112c;
        case 0x251130u: goto label_251130;
        case 0x251134u: goto label_251134;
        case 0x251138u: goto label_251138;
        case 0x25113cu: goto label_25113c;
        case 0x251140u: goto label_251140;
        case 0x251144u: goto label_251144;
        case 0x251148u: goto label_251148;
        case 0x25114cu: goto label_25114c;
        case 0x251150u: goto label_251150;
        case 0x251154u: goto label_251154;
        case 0x251158u: goto label_251158;
        case 0x25115cu: goto label_25115c;
        case 0x251160u: goto label_251160;
        case 0x251164u: goto label_251164;
        case 0x251168u: goto label_251168;
        case 0x25116cu: goto label_25116c;
        case 0x251170u: goto label_251170;
        case 0x251174u: goto label_251174;
        case 0x251178u: goto label_251178;
        case 0x25117cu: goto label_25117c;
        case 0x251180u: goto label_251180;
        case 0x251184u: goto label_251184;
        default: break;
    }

    ctx->pc = 0x251098u;

label_251098:
    // 0x251098: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x251098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25109c:
    // 0x25109c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2510a0:
    // 0x2510a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2510a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2510a4:
    // 0x2510a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2510a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2510a8:
    // 0x2510a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2510a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2510ac:
    // 0x2510ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2510acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2510b0:
    // 0x2510b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2510b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2510b4:
    // 0x2510b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2510b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2510b8:
    // 0x2510b8: 0x26330024  addiu       $s3, $s1, 0x24
    ctx->pc = 0x2510b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_2510bc:
    // 0x2510bc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2510bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2510c0:
    // 0x2510c0: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2510c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2510c4:
    // 0x2510c4: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x2510c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2510c8:
    // 0x2510c8: 0x40f809  jalr        $v0
label_2510cc:
    if (ctx->pc == 0x2510CCu) {
        ctx->pc = 0x2510CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510C8u;
        // 0x2510cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2510D0u;
        goto label_2510d0;
    }
    ctx->pc = 0x2510C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2510D0u);
        ctx->pc = 0x2510CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510C8u;
        // 0x2510cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2510C8u, 0x2510D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2510D0u;
label_2510d0:
    // 0x2510d0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2510d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_2510d4:
    // 0x2510d4: 0xc04f58c  jal         func_13D630
label_2510d8:
    if (ctx->pc == 0x2510D8u) {
        ctx->pc = 0x2510D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510D4u;
        // 0x2510d8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2510DCu;
        goto label_2510dc;
    }
    ctx->pc = 0x2510D4u;
    SET_GPR_U32(ctx, 31, 0x2510DCu);
    ctx->pc = 0x2510D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2510D4u;
    // 0x2510d8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x2510D4u, 0x2510DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510DCu;
label_2510dc:
    // 0x2510dc: 0x8e320024  lw          $s2, 0x24($s1)
    ctx->pc = 0x2510dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2510e0:
    // 0x2510e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2510e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2510e4:
    // 0x2510e4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x2510e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_2510e8:
    // 0x2510e8: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x2510e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_2510ec:
    // 0x2510ec: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2510ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2510f0:
    // 0x2510f0: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x2510f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_2510f4:
    // 0x2510f4: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x2510f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_2510f8:
    // 0x2510f8: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x2510f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2510fc:
    // 0x2510fc: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x2510fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
label_251100:
    // 0x251100: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x251100u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
label_251104:
    // 0x251104: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x251104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_251108:
    // 0x251108: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x251108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_25110c:
    // 0x25110c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x25110cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_251110:
    // 0x251110: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x251110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_251114:
    // 0x251114: 0xc08e43e  jal         func_2390F8
label_251118:
    if (ctx->pc == 0x251118u) {
        ctx->pc = 0x251118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251114u;
        // 0x251118: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25111Cu;
        goto label_25111c;
    }
    ctx->pc = 0x251114u;
    SET_GPR_U32(ctx, 31, 0x25111Cu);
    ctx->pc = 0x251118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251114u;
    // 0x251118: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390F8u, 0x251114u, 0x25111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25111Cu;
label_25111c:
    // 0x25111c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x25111cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_251120:
    // 0x251120: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x251120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_251124:
    // 0x251124: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x251124u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_251128:
    // 0x251128: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x251128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_25112c:
    // 0x25112c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x25112cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_251130:
    // 0x251130: 0xc04f58c  jal         func_13D630
label_251134:
    if (ctx->pc == 0x251134u) {
        ctx->pc = 0x251134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251130u;
        // 0x251134: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251138u;
        goto label_251138;
    }
    ctx->pc = 0x251130u;
    SET_GPR_U32(ctx, 31, 0x251138u);
    ctx->pc = 0x251134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251130u;
    // 0x251134: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x251130u, 0x251138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251138u;
label_251138:
    // 0x251138: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x251138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_25113c:
    // 0x25113c: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x25113cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_251140:
    // 0x251140: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x251140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_251144:
    // 0x251144: 0xac420000  sw          $v0, 0x0($v0)
    ctx->pc = 0x251144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 2));
label_251148:
    // 0x251148: 0xac420004  sw          $v0, 0x4($v0)
    ctx->pc = 0x251148u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 2));
label_25114c:
    // 0x25114c: 0xac420008  sw          $v0, 0x8($v0)
    ctx->pc = 0x25114cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 2));
label_251150:
    // 0x251150: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x251150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_251154:
    // 0x251154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x251154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_251158:
    // 0x251158: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x251158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25115c:
    // 0x25115c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x25115cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_251160:
    // 0x251160: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x251160u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_251164:
    // 0x251164: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x251164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_251168:
    // 0x251168: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x251168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25116c:
    // 0x25116c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x25116cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_251170:
    // 0x251170: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x251170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_251174:
    // 0x251174: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x251174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_251178:
    // 0x251178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25117c:
    // 0x25117c: 0x3e00008  jr          $ra
label_251180:
    if (ctx->pc == 0x251180u) {
        ctx->pc = 0x251180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25117Cu;
        // 0x251180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251184u;
        goto label_251184;
    }
    ctx->pc = 0x25117Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25117Cu;
        // 0x251180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25117Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251184u;
label_251184:
    // 0x251184: 0x0  nop
    ctx->pc = 0x251184u;
    // NOP
    ctx->pc = 0x251188u;
}
