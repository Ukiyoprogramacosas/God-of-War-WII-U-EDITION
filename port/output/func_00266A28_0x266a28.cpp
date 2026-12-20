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

// Function: func_00266A28
// Address: 0x266a28 - 0x266b40
void func_00266A28_0x266a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266A28_0x266a28");
#endif

    switch (ctx->pc) {
        case 0x266a28u: goto label_266a28;
        case 0x266a2cu: goto label_266a2c;
        case 0x266a30u: goto label_266a30;
        case 0x266a34u: goto label_266a34;
        case 0x266a38u: goto label_266a38;
        case 0x266a3cu: goto label_266a3c;
        case 0x266a40u: goto label_266a40;
        case 0x266a44u: goto label_266a44;
        case 0x266a48u: goto label_266a48;
        case 0x266a4cu: goto label_266a4c;
        case 0x266a50u: goto label_266a50;
        case 0x266a54u: goto label_266a54;
        case 0x266a58u: goto label_266a58;
        case 0x266a5cu: goto label_266a5c;
        case 0x266a60u: goto label_266a60;
        case 0x266a64u: goto label_266a64;
        case 0x266a68u: goto label_266a68;
        case 0x266a6cu: goto label_266a6c;
        case 0x266a70u: goto label_266a70;
        case 0x266a74u: goto label_266a74;
        case 0x266a78u: goto label_266a78;
        case 0x266a7cu: goto label_266a7c;
        case 0x266a80u: goto label_266a80;
        case 0x266a84u: goto label_266a84;
        case 0x266a88u: goto label_266a88;
        case 0x266a8cu: goto label_266a8c;
        case 0x266a90u: goto label_266a90;
        case 0x266a94u: goto label_266a94;
        case 0x266a98u: goto label_266a98;
        case 0x266a9cu: goto label_266a9c;
        case 0x266aa0u: goto label_266aa0;
        case 0x266aa4u: goto label_266aa4;
        case 0x266aa8u: goto label_266aa8;
        case 0x266aacu: goto label_266aac;
        case 0x266ab0u: goto label_266ab0;
        case 0x266ab4u: goto label_266ab4;
        case 0x266ab8u: goto label_266ab8;
        case 0x266abcu: goto label_266abc;
        case 0x266ac0u: goto label_266ac0;
        case 0x266ac4u: goto label_266ac4;
        case 0x266ac8u: goto label_266ac8;
        case 0x266accu: goto label_266acc;
        case 0x266ad0u: goto label_266ad0;
        case 0x266ad4u: goto label_266ad4;
        case 0x266ad8u: goto label_266ad8;
        case 0x266adcu: goto label_266adc;
        case 0x266ae0u: goto label_266ae0;
        case 0x266ae4u: goto label_266ae4;
        case 0x266ae8u: goto label_266ae8;
        case 0x266aecu: goto label_266aec;
        case 0x266af0u: goto label_266af0;
        case 0x266af4u: goto label_266af4;
        case 0x266af8u: goto label_266af8;
        case 0x266afcu: goto label_266afc;
        case 0x266b00u: goto label_266b00;
        case 0x266b04u: goto label_266b04;
        case 0x266b08u: goto label_266b08;
        case 0x266b0cu: goto label_266b0c;
        case 0x266b10u: goto label_266b10;
        case 0x266b14u: goto label_266b14;
        case 0x266b18u: goto label_266b18;
        case 0x266b1cu: goto label_266b1c;
        case 0x266b20u: goto label_266b20;
        case 0x266b24u: goto label_266b24;
        case 0x266b28u: goto label_266b28;
        case 0x266b2cu: goto label_266b2c;
        case 0x266b30u: goto label_266b30;
        case 0x266b34u: goto label_266b34;
        case 0x266b38u: goto label_266b38;
        case 0x266b3cu: goto label_266b3c;
        default: break;
    }

    ctx->pc = 0x266a28u;

label_266a28:
    // 0x266a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x266a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_266a2c:
    // 0x266a2c: 0x240203fc  addiu       $v0, $zero, 0x3FC
    ctx->pc = 0x266a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
label_266a30:
    // 0x266a30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x266a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_266a34:
    // 0x266a34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x266a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_266a38:
    // 0x266a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x266a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_266a3c:
    // 0x266a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_266a40:
    // 0x266a40: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x266a40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_266a44:
    // 0x266a44: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
label_266a48:
    if (ctx->pc == 0x266A48u) {
        ctx->pc = 0x266A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A44u;
        // 0x266a48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A4Cu;
        goto label_266a4c;
    }
    ctx->pc = 0x266A44u;
    {
        const bool branch_taken_0x266a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x266A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A44u;
        // 0x266a48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266a44) {
            ctx->pc = 0x266B08u;
            goto label_266b08;
        }
    }
    ctx->pc = 0x266A4Cu;
label_266a4c:
    // 0x266a4c: 0xc08c24a  jal         func_230928
label_266a50:
    if (ctx->pc == 0x266A50u) {
        ctx->pc = 0x266A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A4Cu;
        // 0x266a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A54u;
        goto label_266a54;
    }
    ctx->pc = 0x266A4Cu;
    SET_GPR_U32(ctx, 31, 0x266A54u);
    ctx->pc = 0x266A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266A4Cu;
    // 0x266a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230928u, 0x266A4Cu, 0x266A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266A54u;
label_266a54:
    // 0x266a54: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x266a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_266a58:
    // 0x266a58: 0x4400032  bltz        $v0, . + 4 + (0x32 << 2)
label_266a5c:
    if (ctx->pc == 0x266A5Cu) {
        ctx->pc = 0x266A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A58u;
        // 0x266a5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A60u;
        goto label_266a60;
    }
    ctx->pc = 0x266A58u;
    {
        const bool branch_taken_0x266a58 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x266A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A58u;
        // 0x266a5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266a58) {
            ctx->pc = 0x266B24u;
            goto label_266b24;
        }
    }
    ctx->pc = 0x266A60u;
label_266a60:
    // 0x266a60: 0xc08c24a  jal         func_230928
label_266a64:
    if (ctx->pc == 0x266A64u) {
        ctx->pc = 0x266A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A60u;
        // 0x266a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A68u;
        goto label_266a68;
    }
    ctx->pc = 0x266A60u;
    SET_GPR_U32(ctx, 31, 0x266A68u);
    ctx->pc = 0x266A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266A60u;
    // 0x266a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230928u, 0x266A60u, 0x266A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266A68u;
label_266a68:
    // 0x266a68: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x266a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_266a6c:
    // 0x266a6c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x266a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_266a70:
    // 0x266a70: 0x8c641188  lw          $a0, 0x1188($v1)
    ctx->pc = 0x266a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4488)));
label_266a74:
    // 0x266a74: 0xc060af6  jal         func_182BD8
label_266a78:
    if (ctx->pc == 0x266A78u) {
        ctx->pc = 0x266A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A74u;
        // 0x266a78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A7Cu;
        goto label_266a7c;
    }
    ctx->pc = 0x266A74u;
    SET_GPR_U32(ctx, 31, 0x266A7Cu);
    ctx->pc = 0x266A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266A74u;
    // 0x266a78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x266A74u, 0x266A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266A7Cu;
label_266a7c:
    // 0x266a7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x266a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_266a80:
    // 0x266a80: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x266a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_266a84:
    // 0x266a84: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x266a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_266a88:
    // 0x266a88: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x266a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_266a8c:
    // 0x266a8c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x266a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_266a90:
    // 0x266a90: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x266a90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_266a94:
    // 0x266a94: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x266a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_266a98:
    // 0x266a98: 0x40f809  jalr        $v0
label_266a9c:
    if (ctx->pc == 0x266A9Cu) {
        ctx->pc = 0x266A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A98u;
        // 0x266a9c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266AA0u;
        goto label_266aa0;
    }
    ctx->pc = 0x266A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266AA0u);
        ctx->pc = 0x266A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A98u;
        // 0x266a9c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A98u, 0x266AA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266AA0u;
label_266aa0:
    // 0x266aa0: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x266aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_266aa4:
    // 0x266aa4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x266aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_266aa8:
    // 0x266aa8: 0x8c510088  lw          $s1, 0x88($v0)
    ctx->pc = 0x266aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_266aac:
    // 0x266aac: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x266aacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_266ab0:
    // 0x266ab0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
label_266ab4:
    if (ctx->pc == 0x266AB4u) {
        ctx->pc = 0x266AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AB0u;
        // 0x266ab4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266AB8u;
        goto label_266ab8;
    }
    ctx->pc = 0x266AB0u;
    {
        const bool branch_taken_0x266ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x266ab0) {
            ctx->pc = 0x266AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266AB0u;
            // 0x266ab4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266AC0u;
            goto label_266ac0;
        }
    }
    ctx->pc = 0x266AB8u;
label_266ab8:
    // 0x266ab8: 0x10000008  b           . + 4 + (0x8 << 2)
label_266abc:
    if (ctx->pc == 0x266ABCu) {
        ctx->pc = 0x266ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AB8u;
        // 0x266abc: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266AC0u;
        goto label_266ac0;
    }
    ctx->pc = 0x266AB8u;
    {
        const bool branch_taken_0x266ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AB8u;
        // 0x266abc: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ab8) {
            ctx->pc = 0x266ADCu;
            goto label_266adc;
        }
    }
    ctx->pc = 0x266AC0u;
label_266ac0:
    // 0x266ac0: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x266ac0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_266ac4:
    // 0x266ac4: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x266ac4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_266ac8:
    // 0x266ac8: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_266acc:
    if (ctx->pc == 0x266ACCu) {
        ctx->pc = 0x266ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AC8u;
        // 0x266acc: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266AD0u;
        goto label_266ad0;
    }
    ctx->pc = 0x266AC8u;
    {
        const bool branch_taken_0x266ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x266ac8) {
            ctx->pc = 0x266ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266AC8u;
            // 0x266acc: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266ADCu;
            goto label_266adc;
        }
    }
    ctx->pc = 0x266AD0u;
label_266ad0:
    // 0x266ad0: 0xc04c0f4  jal         func_1303D0
label_266ad4:
    if (ctx->pc == 0x266AD4u) {
        ctx->pc = 0x266AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AD0u;
        // 0x266ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266AD8u;
        goto label_266ad8;
    }
    ctx->pc = 0x266AD0u;
    SET_GPR_U32(ctx, 31, 0x266AD8u);
    ctx->pc = 0x266AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266AD0u;
    // 0x266ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x266AD0u, 0x266AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266AD8u;
label_266ad8:
    // 0x266ad8: 0x26020070  addiu       $v0, $s0, 0x70
    ctx->pc = 0x266ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_266adc:
    // 0x266adc: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x266adcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_266ae0:
    // 0x266ae0: 0x78480020  lq          $t0, 0x20($v0)
    ctx->pc = 0x266ae0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_266ae4:
    // 0x266ae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x266ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266ae8:
    // 0x266ae8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_266aec:
    // 0x266aec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x266aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266af0:
    // 0x266af0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x266af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_266af4:
    // 0x266af4: 0x48290800  qmfc2.ni    $t1, $vf1
    ctx->pc = 0x266af4u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[1]));
label_266af8:
    // 0x266af8: 0xc0886d2  jal         func_221B48
label_266afc:
    if (ctx->pc == 0x266AFCu) {
        ctx->pc = 0x266AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AF8u;
        // 0x266afc: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266B00u;
        goto label_266b00;
    }
    ctx->pc = 0x266AF8u;
    SET_GPR_U32(ctx, 31, 0x266B00u);
    ctx->pc = 0x266AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266AF8u;
    // 0x266afc: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221B48u, 0x266AF8u, 0x266B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B00u;
label_266b00:
    // 0x266b00: 0x10000008  b           . + 4 + (0x8 << 2)
label_266b04:
    if (ctx->pc == 0x266B04u) {
        ctx->pc = 0x266B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B00u;
        // 0x266b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266B08u;
        goto label_266b08;
    }
    ctx->pc = 0x266B00u;
    {
        const bool branch_taken_0x266b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B00u;
        // 0x266b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b00) {
            ctx->pc = 0x266B24u;
            goto label_266b24;
        }
    }
    ctx->pc = 0x266B08u;
label_266b08:
    // 0x266b08: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x266b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266b0c:
    // 0x266b0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x266b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_266b10:
    // 0x266b10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266b14:
    // 0x266b14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x266b14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_266b18:
    // 0x266b18: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x266b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_266b1c:
    // 0x266b1c: 0x40f809  jalr        $v0
label_266b20:
    if (ctx->pc == 0x266B20u) {
        ctx->pc = 0x266B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B1Cu;
        // 0x266b20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266B24u;
        goto label_266b24;
    }
    ctx->pc = 0x266B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266B24u);
        ctx->pc = 0x266B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B1Cu;
        // 0x266b20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B1Cu, 0x266B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266B24u;
label_266b24:
    // 0x266b24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x266b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_266b28:
    // 0x266b28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x266b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266b2c:
    // 0x266b2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x266b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_266b30:
    // 0x266b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266b34:
    // 0x266b34: 0x3e00008  jr          $ra
label_266b38:
    if (ctx->pc == 0x266B38u) {
        ctx->pc = 0x266B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B34u;
        // 0x266b38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266B3Cu;
        goto label_266b3c;
    }
    ctx->pc = 0x266B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B34u;
        // 0x266b38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B3Cu;
label_266b3c:
    // 0x266b3c: 0x0  nop
    ctx->pc = 0x266b3cu;
    // NOP
    ctx->pc = 0x266b40u;
}
