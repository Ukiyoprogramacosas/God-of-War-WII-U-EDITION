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

// Function: func_0010A978
// Address: 0x10a978 - 0x10aa80
void func_0010A978_0x10a978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010A978_0x10a978");
#endif

    switch (ctx->pc) {
        case 0x10a978u: goto label_10a978;
        case 0x10a97cu: goto label_10a97c;
        case 0x10a980u: goto label_10a980;
        case 0x10a984u: goto label_10a984;
        case 0x10a988u: goto label_10a988;
        case 0x10a98cu: goto label_10a98c;
        case 0x10a990u: goto label_10a990;
        case 0x10a994u: goto label_10a994;
        case 0x10a998u: goto label_10a998;
        case 0x10a99cu: goto label_10a99c;
        case 0x10a9a0u: goto label_10a9a0;
        case 0x10a9a4u: goto label_10a9a4;
        case 0x10a9a8u: goto label_10a9a8;
        case 0x10a9acu: goto label_10a9ac;
        case 0x10a9b0u: goto label_10a9b0;
        case 0x10a9b4u: goto label_10a9b4;
        case 0x10a9b8u: goto label_10a9b8;
        case 0x10a9bcu: goto label_10a9bc;
        case 0x10a9c0u: goto label_10a9c0;
        case 0x10a9c4u: goto label_10a9c4;
        case 0x10a9c8u: goto label_10a9c8;
        case 0x10a9ccu: goto label_10a9cc;
        case 0x10a9d0u: goto label_10a9d0;
        case 0x10a9d4u: goto label_10a9d4;
        case 0x10a9d8u: goto label_10a9d8;
        case 0x10a9dcu: goto label_10a9dc;
        case 0x10a9e0u: goto label_10a9e0;
        case 0x10a9e4u: goto label_10a9e4;
        case 0x10a9e8u: goto label_10a9e8;
        case 0x10a9ecu: goto label_10a9ec;
        case 0x10a9f0u: goto label_10a9f0;
        case 0x10a9f4u: goto label_10a9f4;
        case 0x10a9f8u: goto label_10a9f8;
        case 0x10a9fcu: goto label_10a9fc;
        case 0x10aa00u: goto label_10aa00;
        case 0x10aa04u: goto label_10aa04;
        case 0x10aa08u: goto label_10aa08;
        case 0x10aa0cu: goto label_10aa0c;
        case 0x10aa10u: goto label_10aa10;
        case 0x10aa14u: goto label_10aa14;
        case 0x10aa18u: goto label_10aa18;
        case 0x10aa1cu: goto label_10aa1c;
        case 0x10aa20u: goto label_10aa20;
        case 0x10aa24u: goto label_10aa24;
        case 0x10aa28u: goto label_10aa28;
        case 0x10aa2cu: goto label_10aa2c;
        case 0x10aa30u: goto label_10aa30;
        case 0x10aa34u: goto label_10aa34;
        case 0x10aa38u: goto label_10aa38;
        case 0x10aa3cu: goto label_10aa3c;
        case 0x10aa40u: goto label_10aa40;
        case 0x10aa44u: goto label_10aa44;
        case 0x10aa48u: goto label_10aa48;
        case 0x10aa4cu: goto label_10aa4c;
        case 0x10aa50u: goto label_10aa50;
        case 0x10aa54u: goto label_10aa54;
        case 0x10aa58u: goto label_10aa58;
        case 0x10aa5cu: goto label_10aa5c;
        case 0x10aa60u: goto label_10aa60;
        case 0x10aa64u: goto label_10aa64;
        case 0x10aa68u: goto label_10aa68;
        case 0x10aa6cu: goto label_10aa6c;
        case 0x10aa70u: goto label_10aa70;
        case 0x10aa74u: goto label_10aa74;
        case 0x10aa78u: goto label_10aa78;
        case 0x10aa7cu: goto label_10aa7c;
        default: break;
    }

    ctx->pc = 0x10a978u;

label_10a978:
    // 0x10a978: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x10a978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_10a97c:
    // 0x10a97c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x10a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_10a980:
    // 0x10a980: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x10a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_10a984:
    // 0x10a984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10a984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10a988:
    // 0x10a988: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x10a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_10a98c:
    // 0x10a98c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x10a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_10a990:
    // 0x10a990: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x10a990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_10a994:
    // 0x10a994: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x10a994u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_10a998:
    // 0x10a998: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x10a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_10a99c:
    // 0x10a99c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x10a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_10a9a0:
    // 0x10a9a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x10a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_10a9a4:
    // 0x10a9a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10a9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_10a9a8:
    // 0x10a9a8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x10a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_10a9ac:
    // 0x10a9ac: 0xc045f20  jal         func_117C80
label_10a9b0:
    if (ctx->pc == 0x10A9B0u) {
        ctx->pc = 0x10A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9ACu;
        // 0x10a9b0: 0x8c540220  lw          $s4, 0x220($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A9B4u;
        goto label_10a9b4;
    }
    ctx->pc = 0x10A9ACu;
    SET_GPR_U32(ctx, 31, 0x10A9B4u);
    ctx->pc = 0x10A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A9ACu;
    // 0x10a9b0: 0x8c540220  lw          $s4, 0x220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x10A9ACu, 0x10A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A9B4u;
label_10a9b4:
    // 0x10a9b4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x10a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_10a9b8:
    // 0x10a9b8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x10a9b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10a9bc:
    // 0x10a9bc: 0x8c760080  lw          $s6, 0x80($v1)
    ctx->pc = 0x10a9bcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
label_10a9c0:
    // 0x10a9c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x10a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_10a9c4:
    // 0x10a9c4: 0x8c46e854  lw          $a2, -0x17AC($v0)
    ctx->pc = 0x10a9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
label_10a9c8:
    // 0x10a9c8: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x10a9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_10a9cc:
    // 0x10a9cc: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x10a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_10a9d0:
    // 0x10a9d0: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x10a9d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_10a9d4:
    // 0x10a9d4: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x10a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_10a9d8:
    // 0x10a9d8: 0x40f809  jalr        $v0
label_10a9dc:
    if (ctx->pc == 0x10A9DCu) {
        ctx->pc = 0x10A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9D8u;
        // 0x10a9dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A9E0u;
        goto label_10a9e0;
    }
    ctx->pc = 0x10A9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10A9E0u);
        ctx->pc = 0x10A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9D8u;
        // 0x10a9dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A9D8u, 0x10A9E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10A9E0u;
label_10a9e0:
    // 0x10a9e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10a9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_10a9e4:
    // 0x10a9e4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x10a9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_10a9e8:
    // 0x10a9e8: 0x26130100  addiu       $s3, $s0, 0x100
    ctx->pc = 0x10a9e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
label_10a9ec:
    // 0x10a9ec: 0x8c520064  lw          $s2, 0x64($v0)
    ctx->pc = 0x10a9ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_10a9f0:
    // 0x10a9f0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x10a9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_10a9f4:
    // 0x10a9f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_10a9f8:
    if (ctx->pc == 0x10A9F8u) {
        ctx->pc = 0x10A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9F4u;
        // 0x10a9f8: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A9FCu;
        goto label_10a9fc;
    }
    ctx->pc = 0x10A9F4u;
    {
        const bool branch_taken_0x10a9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9F4u;
        // 0x10a9f8: 0x141100  sll         $v0, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a9f4) {
            ctx->pc = 0x10AA08u;
            goto label_10aa08;
        }
    }
    ctx->pc = 0x10A9FCu;
label_10a9fc:
    // 0x10a9fc: 0xc046044  jal         func_118110
label_10aa00:
    if (ctx->pc == 0x10AA00u) {
        ctx->pc = 0x10AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A9FCu;
        // 0x10aa00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AA04u;
        goto label_10aa04;
    }
    ctx->pc = 0x10A9FCu;
    SET_GPR_U32(ctx, 31, 0x10AA04u);
    ctx->pc = 0x10AA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A9FCu;
    // 0x10aa00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x10A9FCu, 0x10AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA04u;
label_10aa04:
    // 0x10aa04: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x10aa04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_10aa08:
    // 0x10aa08: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x10aa08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_10aa0c:
    // 0x10aa0c: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x10aa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_10aa10:
    // 0x10aa10: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x10aa10u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_10aa14:
    // 0x10aa14: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_10aa18:
    if (ctx->pc == 0x10AA18u) {
        ctx->pc = 0x10AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA14u;
        // 0x10aa18: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AA1Cu;
        goto label_10aa1c;
    }
    ctx->pc = 0x10AA14u;
    {
        const bool branch_taken_0x10aa14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10aa14) {
            ctx->pc = 0x10AA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AA14u;
            // 0x10aa18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AA1Cu;
            goto label_10aa1c;
        }
    }
    ctx->pc = 0x10AA1Cu;
label_10aa1c:
    // 0x10aa1c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x10aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_10aa20:
    // 0x10aa20: 0x1012  mflo        $v0
    ctx->pc = 0x10aa20u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_10aa24:
    // 0x10aa24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10aa24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10aa28:
    // 0x10aa28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_10aa2c:
    // 0x10aa2c: 0xc04f684  jal         func_13DA10
label_10aa30:
    if (ctx->pc == 0x10AA30u) {
        ctx->pc = 0x10AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA2Cu;
        // 0x10aa30: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AA34u;
        goto label_10aa34;
    }
    ctx->pc = 0x10AA2Cu;
    SET_GPR_U32(ctx, 31, 0x10AA34u);
    ctx->pc = 0x10AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA2Cu;
    // 0x10aa30: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x10AA2Cu, 0x10AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA34u;
label_10aa34:
    // 0x10aa34: 0x8e290028  lw          $t1, 0x28($s1)
    ctx->pc = 0x10aa34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_10aa38:
    // 0x10aa38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x10aa38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_10aa3c:
    // 0x10aa3c: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x10aa3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_10aa40:
    // 0x10aa40: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x10aa40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_10aa44:
    // 0x10aa44: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x10aa44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_10aa48:
    // 0x10aa48: 0xc044510  jal         func_111440
label_10aa4c:
    if (ctx->pc == 0x10AA4Cu) {
        ctx->pc = 0x10AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA48u;
        // 0x10aa4c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AA50u;
        goto label_10aa50;
    }
    ctx->pc = 0x10AA48u;
    SET_GPR_U32(ctx, 31, 0x10AA50u);
    ctx->pc = 0x10AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AA48u;
    // 0x10aa4c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111440u, 0x10AA48u, 0x10AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AA50u;
label_10aa50:
    // 0x10aa50: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x10aa50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_10aa54:
    // 0x10aa54: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x10aa54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_10aa58:
    // 0x10aa58: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x10aa58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_10aa5c:
    // 0x10aa5c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x10aa5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_10aa60:
    // 0x10aa60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x10aa60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_10aa64:
    // 0x10aa64: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x10aa64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_10aa68:
    // 0x10aa68: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x10aa68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_10aa6c:
    // 0x10aa6c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x10aa6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_10aa70:
    // 0x10aa70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10aa70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10aa74:
    // 0x10aa74: 0x3e00008  jr          $ra
label_10aa78:
    if (ctx->pc == 0x10AA78u) {
        ctx->pc = 0x10AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA74u;
        // 0x10aa78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AA7Cu;
        goto label_10aa7c;
    }
    ctx->pc = 0x10AA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AA74u;
        // 0x10aa78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AA7Cu;
label_10aa7c:
    // 0x10aa7c: 0x0  nop
    ctx->pc = 0x10aa7cu;
    // NOP
    ctx->pc = 0x10aa80u;
}
