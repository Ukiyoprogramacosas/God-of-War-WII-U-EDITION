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

// Function: func_001ECC38
// Address: 0x1ecc38 - 0x1ecdd0
void func_001ECC38_0x1ecc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ECC38_0x1ecc38");
#endif

    switch (ctx->pc) {
        case 0x1ecc38u: goto label_1ecc38;
        case 0x1ecc3cu: goto label_1ecc3c;
        case 0x1ecc40u: goto label_1ecc40;
        case 0x1ecc44u: goto label_1ecc44;
        case 0x1ecc48u: goto label_1ecc48;
        case 0x1ecc4cu: goto label_1ecc4c;
        case 0x1ecc50u: goto label_1ecc50;
        case 0x1ecc54u: goto label_1ecc54;
        case 0x1ecc58u: goto label_1ecc58;
        case 0x1ecc5cu: goto label_1ecc5c;
        case 0x1ecc60u: goto label_1ecc60;
        case 0x1ecc64u: goto label_1ecc64;
        case 0x1ecc68u: goto label_1ecc68;
        case 0x1ecc6cu: goto label_1ecc6c;
        case 0x1ecc70u: goto label_1ecc70;
        case 0x1ecc74u: goto label_1ecc74;
        case 0x1ecc78u: goto label_1ecc78;
        case 0x1ecc7cu: goto label_1ecc7c;
        case 0x1ecc80u: goto label_1ecc80;
        case 0x1ecc84u: goto label_1ecc84;
        case 0x1ecc88u: goto label_1ecc88;
        case 0x1ecc8cu: goto label_1ecc8c;
        case 0x1ecc90u: goto label_1ecc90;
        case 0x1ecc94u: goto label_1ecc94;
        case 0x1ecc98u: goto label_1ecc98;
        case 0x1ecc9cu: goto label_1ecc9c;
        case 0x1ecca0u: goto label_1ecca0;
        case 0x1ecca4u: goto label_1ecca4;
        case 0x1ecca8u: goto label_1ecca8;
        case 0x1eccacu: goto label_1eccac;
        case 0x1eccb0u: goto label_1eccb0;
        case 0x1eccb4u: goto label_1eccb4;
        case 0x1eccb8u: goto label_1eccb8;
        case 0x1eccbcu: goto label_1eccbc;
        case 0x1eccc0u: goto label_1eccc0;
        case 0x1eccc4u: goto label_1eccc4;
        case 0x1eccc8u: goto label_1eccc8;
        case 0x1eccccu: goto label_1ecccc;
        case 0x1eccd0u: goto label_1eccd0;
        case 0x1eccd4u: goto label_1eccd4;
        case 0x1eccd8u: goto label_1eccd8;
        case 0x1eccdcu: goto label_1eccdc;
        case 0x1ecce0u: goto label_1ecce0;
        case 0x1ecce4u: goto label_1ecce4;
        case 0x1ecce8u: goto label_1ecce8;
        case 0x1eccecu: goto label_1eccec;
        case 0x1eccf0u: goto label_1eccf0;
        case 0x1eccf4u: goto label_1eccf4;
        case 0x1eccf8u: goto label_1eccf8;
        case 0x1eccfcu: goto label_1eccfc;
        case 0x1ecd00u: goto label_1ecd00;
        case 0x1ecd04u: goto label_1ecd04;
        case 0x1ecd08u: goto label_1ecd08;
        case 0x1ecd0cu: goto label_1ecd0c;
        case 0x1ecd10u: goto label_1ecd10;
        case 0x1ecd14u: goto label_1ecd14;
        case 0x1ecd18u: goto label_1ecd18;
        case 0x1ecd1cu: goto label_1ecd1c;
        case 0x1ecd20u: goto label_1ecd20;
        case 0x1ecd24u: goto label_1ecd24;
        case 0x1ecd28u: goto label_1ecd28;
        case 0x1ecd2cu: goto label_1ecd2c;
        case 0x1ecd30u: goto label_1ecd30;
        case 0x1ecd34u: goto label_1ecd34;
        case 0x1ecd38u: goto label_1ecd38;
        case 0x1ecd3cu: goto label_1ecd3c;
        case 0x1ecd40u: goto label_1ecd40;
        case 0x1ecd44u: goto label_1ecd44;
        case 0x1ecd48u: goto label_1ecd48;
        case 0x1ecd4cu: goto label_1ecd4c;
        case 0x1ecd50u: goto label_1ecd50;
        case 0x1ecd54u: goto label_1ecd54;
        case 0x1ecd58u: goto label_1ecd58;
        case 0x1ecd5cu: goto label_1ecd5c;
        case 0x1ecd60u: goto label_1ecd60;
        case 0x1ecd64u: goto label_1ecd64;
        case 0x1ecd68u: goto label_1ecd68;
        case 0x1ecd6cu: goto label_1ecd6c;
        case 0x1ecd70u: goto label_1ecd70;
        case 0x1ecd74u: goto label_1ecd74;
        case 0x1ecd78u: goto label_1ecd78;
        case 0x1ecd7cu: goto label_1ecd7c;
        case 0x1ecd80u: goto label_1ecd80;
        case 0x1ecd84u: goto label_1ecd84;
        case 0x1ecd88u: goto label_1ecd88;
        case 0x1ecd8cu: goto label_1ecd8c;
        case 0x1ecd90u: goto label_1ecd90;
        case 0x1ecd94u: goto label_1ecd94;
        case 0x1ecd98u: goto label_1ecd98;
        case 0x1ecd9cu: goto label_1ecd9c;
        case 0x1ecda0u: goto label_1ecda0;
        case 0x1ecda4u: goto label_1ecda4;
        case 0x1ecda8u: goto label_1ecda8;
        case 0x1ecdacu: goto label_1ecdac;
        case 0x1ecdb0u: goto label_1ecdb0;
        case 0x1ecdb4u: goto label_1ecdb4;
        case 0x1ecdb8u: goto label_1ecdb8;
        case 0x1ecdbcu: goto label_1ecdbc;
        case 0x1ecdc0u: goto label_1ecdc0;
        case 0x1ecdc4u: goto label_1ecdc4;
        case 0x1ecdc8u: goto label_1ecdc8;
        case 0x1ecdccu: goto label_1ecdcc;
        default: break;
    }

    ctx->pc = 0x1ecc38u;

label_1ecc38:
    // 0x1ecc38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ecc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1ecc3c:
    // 0x1ecc3c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ecc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1ecc40:
    // 0x1ecc40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1ecc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_1ecc44:
    // 0x1ecc44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ecc44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc48:
    // 0x1ecc48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ecc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1ecc4c:
    // 0x1ecc4c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ecc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_1ecc50:
    // 0x1ecc50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ecc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1ecc54:
    // 0x1ecc54: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x1ecc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_1ecc58:
    // 0x1ecc58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ecc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ecc5c:
    // 0x1ecc5c: 0x9223035d  lbu         $v1, 0x35D($s1)
    ctx->pc = 0x1ecc5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 861)));
label_1ecc60:
    // 0x1ecc60: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x1ecc60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
label_1ecc64:
    // 0x1ecc64: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
label_1ecc68:
    if (ctx->pc == 0x1ECC68u) {
        ctx->pc = 0x1ECC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC64u;
        // 0x1ecc68: 0x7005a4a9  por         $s4, $zero, $a1 (Delay Slot)
        SET_GPR_VEC(ctx, 20, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC6Cu;
        goto label_1ecc6c;
    }
    ctx->pc = 0x1ECC64u;
    {
        const bool branch_taken_0x1ecc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC64u;
        // 0x1ecc68: 0x7005a4a9  por         $s4, $zero, $a1 (Delay Slot)
        SET_GPR_VEC(ctx, 20, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc64) {
            ctx->pc = 0x1ECDA0u;
            goto label_1ecda0;
        }
    }
    ctx->pc = 0x1ECC6Cu;
label_1ecc6c:
    // 0x1ecc6c: 0xc090aa6  jal         func_242A98
label_1ecc70:
    if (ctx->pc == 0x1ECC70u) {
        ctx->pc = 0x1ECC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC6Cu;
        // 0x1ecc70: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC74u;
        goto label_1ecc74;
    }
    ctx->pc = 0x1ECC6Cu;
    SET_GPR_U32(ctx, 31, 0x1ECC74u);
    ctx->pc = 0x1ECC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECC6Cu;
    // 0x1ecc70: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1ECC6Cu, 0x1ECC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECC74u;
label_1ecc74:
    // 0x1ecc74: 0x9450026e  lhu         $s0, 0x26E($v0)
    ctx->pc = 0x1ecc74u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 622)));
label_1ecc78:
    // 0x1ecc78: 0x5200004b  beql        $s0, $zero, . + 4 + (0x4B << 2)
label_1ecc7c:
    if (ctx->pc == 0x1ECC7Cu) {
        ctx->pc = 0x1ECC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC78u;
        // 0x1ecc7c: 0xa220035d  sb          $zero, 0x35D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 861), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC80u;
        goto label_1ecc80;
    }
    ctx->pc = 0x1ECC78u;
    {
        const bool branch_taken_0x1ecc78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecc78) {
            ctx->pc = 0x1ECC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECC78u;
            // 0x1ecc7c: 0xa220035d  sb          $zero, 0x35D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 861), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECDA8u;
            goto label_1ecda8;
        }
    }
    ctx->pc = 0x1ECC80u;
label_1ecc80:
    // 0x1ecc80: 0xc090aa6  jal         func_242A98
label_1ecc84:
    if (ctx->pc == 0x1ECC84u) {
        ctx->pc = 0x1ECC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC80u;
        // 0x1ecc84: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC88u;
        goto label_1ecc88;
    }
    ctx->pc = 0x1ECC80u;
    SET_GPR_U32(ctx, 31, 0x1ECC88u);
    ctx->pc = 0x1ECC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECC80u;
    // 0x1ecc84: 0x8e240320  lw          $a0, 0x320($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1ECC80u, 0x1ECC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECC88u;
label_1ecc88:
    // 0x1ecc88: 0x80420068  lb          $v0, 0x68($v0)
    ctx->pc = 0x1ecc88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 104)));
label_1ecc8c:
    // 0x1ecc8c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_1ecc90:
    if (ctx->pc == 0x1ECC90u) {
        ctx->pc = 0x1ECC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC8Cu;
        // 0x1ecc90: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC94u;
        goto label_1ecc94;
    }
    ctx->pc = 0x1ECC8Cu;
    {
        const bool branch_taken_0x1ecc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC8Cu;
        // 0x1ecc90: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc8c) {
            ctx->pc = 0x1ECD98u;
            goto label_1ecd98;
        }
    }
    ctx->pc = 0x1ECC94u;
label_1ecc94:
    // 0x1ecc94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ecc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc98:
    // 0x1ecc98: 0x8c441184  lw          $a0, 0x1184($v0)
    ctx->pc = 0x1ecc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4484)));
label_1ecc9c:
    // 0x1ecc9c: 0xc060af6  jal         func_182BD8
label_1ecca0:
    if (ctx->pc == 0x1ECCA0u) {
        ctx->pc = 0x1ECCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC9Cu;
        // 0x1ecca0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCA4u;
        goto label_1ecca4;
    }
    ctx->pc = 0x1ECC9Cu;
    SET_GPR_U32(ctx, 31, 0x1ECCA4u);
    ctx->pc = 0x1ECCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECC9Cu;
    // 0x1ecca0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1ECC9Cu, 0x1ECCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCA4u;
label_1ecca4:
    // 0x1ecca4: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x1ecca4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1ecca8:
    // 0x1ecca8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ecca8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eccac:
    // 0x1eccac: 0x8e240320  lw          $a0, 0x320($s1)
    ctx->pc = 0x1eccacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
label_1eccb0:
    // 0x1eccb0: 0xc090aa6  jal         func_242A98
label_1eccb4:
    if (ctx->pc == 0x1ECCB4u) {
        ctx->pc = 0x1ECCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCB0u;
        // 0x1eccb4: 0x8e500104  lw          $s0, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCB8u;
        goto label_1eccb8;
    }
    ctx->pc = 0x1ECCB0u;
    SET_GPR_U32(ctx, 31, 0x1ECCB8u);
    ctx->pc = 0x1ECCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCB0u;
    // 0x1eccb4: 0x8e500104  lw          $s0, 0x104($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1ECCB0u, 0x1ECCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCB8u;
label_1eccb8:
    // 0x1eccb8: 0x24440068  addiu       $a0, $v0, 0x68
    ctx->pc = 0x1eccb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
label_1eccbc:
    // 0x1eccbc: 0xc05d5e0  jal         func_175780
label_1eccc0:
    if (ctx->pc == 0x1ECCC0u) {
        ctx->pc = 0x1ECCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCBCu;
        // 0x1eccc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCC4u;
        goto label_1eccc4;
    }
    ctx->pc = 0x1ECCBCu;
    SET_GPR_U32(ctx, 31, 0x1ECCC4u);
    ctx->pc = 0x1ECCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCBCu;
    // 0x1eccc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1ECCBCu, 0x1ECCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCC4u;
label_1eccc4:
    // 0x1eccc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1eccc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eccc8:
    // 0x1eccc8: 0xc04e0d8  jal         func_138360
label_1ecccc:
    if (ctx->pc == 0x1ECCCCu) {
        ctx->pc = 0x1ECCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCC8u;
        // 0x1ecccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCD0u;
        goto label_1eccd0;
    }
    ctx->pc = 0x1ECCC8u;
    SET_GPR_U32(ctx, 31, 0x1ECCD0u);
    ctx->pc = 0x1ECCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCC8u;
    // 0x1ecccc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1ECCC8u, 0x1ECCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCD0u;
label_1eccd0:
    // 0x1eccd0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1eccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_1eccd4:
    // 0x1eccd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1eccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1eccd8:
    // 0x1eccd8: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1eccd8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
label_1eccdc:
    // 0x1eccdc: 0x1263002e  beq         $s3, $v1, . + 4 + (0x2E << 2)
label_1ecce0:
    if (ctx->pc == 0x1ECCE0u) {
        ctx->pc = 0x1ECCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCDCu;
        // 0x1ecce0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCE4u;
        goto label_1ecce4;
    }
    ctx->pc = 0x1ECCDCu;
    {
        const bool branch_taken_0x1eccdc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x1ECCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCDCu;
        // 0x1ecce0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eccdc) {
            ctx->pc = 0x1ECD98u;
            goto label_1ecd98;
        }
    }
    ctx->pc = 0x1ECCE4u;
label_1ecce4:
    // 0x1ecce4: 0xde030040  ld          $v1, 0x40($s0)
    ctx->pc = 0x1ecce4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_1ecce8:
    // 0x1ecce8: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1ecce8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1eccec:
    // 0x1eccec: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_1eccf0:
    if (ctx->pc == 0x1ECCF0u) {
        ctx->pc = 0x1ECCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCECu;
        // 0x1eccf0: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCF4u;
        goto label_1eccf4;
    }
    ctx->pc = 0x1ECCECu;
    {
        const bool branch_taken_0x1eccec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1eccec) {
            ctx->pc = 0x1ECCF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECCECu;
            // 0x1eccf0: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECD00u;
            goto label_1ecd00;
        }
    }
    ctx->pc = 0x1ECCF4u;
label_1eccf4:
    // 0x1eccf4: 0xc04da64  jal         func_136990
label_1eccf8:
    if (ctx->pc == 0x1ECCF8u) {
        ctx->pc = 0x1ECCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCF4u;
        // 0x1eccf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCFCu;
        goto label_1eccfc;
    }
    ctx->pc = 0x1ECCF4u;
    SET_GPR_U32(ctx, 31, 0x1ECCFCu);
    ctx->pc = 0x1ECCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCF4u;
    // 0x1eccf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x1ECCF4u, 0x1ECCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCFCu;
label_1eccfc:
    // 0x1eccfc: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x1eccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_1ecd00:
    // 0x1ecd00: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x1ecd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
label_1ecd04:
    // 0x1ecd04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ecd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ecd08:
    // 0x1ecd08: 0x78500030  lq          $s0, 0x30($v0)
    ctx->pc = 0x1ecd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1ecd0c:
    // 0x1ecd0c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ecd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ecd10:
    // 0x1ecd10: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1ecd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1ecd14:
    // 0x1ecd14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ecd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ecd18:
    // 0x1ecd18: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ecd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ecd1c:
    // 0x1ecd1c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1ecd1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1ecd20:
    // 0x1ecd20: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1ecd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1ecd24:
    // 0x1ecd24: 0x40f809  jalr        $v0
label_1ecd28:
    if (ctx->pc == 0x1ECD28u) {
        ctx->pc = 0x1ECD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD24u;
        // 0x1ecd28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECD2Cu;
        goto label_1ecd2c;
    }
    ctx->pc = 0x1ECD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ECD2Cu);
        ctx->pc = 0x1ECD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD24u;
        // 0x1ecd28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECD24u, 0x1ECD2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ECD2Cu;
label_1ecd2c:
    // 0x1ecd2c: 0x8c470088  lw          $a3, 0x88($v0)
    ctx->pc = 0x1ecd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1ecd30:
    // 0x1ecd30: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x1ecd30u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_1ecd34:
    // 0x1ecd34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1ecd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1ecd38:
    // 0x1ecd38: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1ecd38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1ecd3c:
    // 0x1ecd3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ecd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ecd40:
    // 0x1ecd40: 0x701434a9  por         $a2, $zero, $s4
    ctx->pc = 0x1ecd40u;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 20)));
label_1ecd44:
    // 0x1ecd44: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1ecd44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ecd48:
    // 0x1ecd48: 0xc088312  jal         func_220C48
label_1ecd4c:
    if (ctx->pc == 0x1ECD4Cu) {
        ctx->pc = 0x1ECD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD48u;
        // 0x1ecd4c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECD50u;
        goto label_1ecd50;
    }
    ctx->pc = 0x1ECD48u;
    SET_GPR_U32(ctx, 31, 0x1ECD50u);
    ctx->pc = 0x1ECD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD48u;
    // 0x1ecd4c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C48u, 0x1ECD48u, 0x1ECD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD50u;
label_1ecd50:
    // 0x1ecd50: 0x8e4500fc  lw          $a1, 0xFC($s2)
    ctx->pc = 0x1ecd50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 252)));
label_1ecd54:
    // 0x1ecd54: 0x50a00006  beql        $a1, $zero, . + 4 + (0x6 << 2)
label_1ecd58:
    if (ctx->pc == 0x1ECD58u) {
        ctx->pc = 0x1ECD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD54u;
        // 0x1ecd58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECD5Cu;
        goto label_1ecd5c;
    }
    ctx->pc = 0x1ECD54u;
    {
        const bool branch_taken_0x1ecd54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecd54) {
            ctx->pc = 0x1ECD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECD54u;
            // 0x1ecd58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECD70u;
            goto label_1ecd70;
        }
    }
    ctx->pc = 0x1ECD5Cu;
label_1ecd5c:
    // 0x1ecd5c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1ecd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1ecd60:
    // 0x1ecd60: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
label_1ecd64:
    if (ctx->pc == 0x1ECD64u) {
        ctx->pc = 0x1ECD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD60u;
        // 0x1ecd64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECD68u;
        goto label_1ecd68;
    }
    ctx->pc = 0x1ECD60u;
    {
        const bool branch_taken_0x1ecd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1ECD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD60u;
        // 0x1ecd64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd60) {
            ctx->pc = 0x1ECD70u;
            goto label_1ecd70;
        }
    }
    ctx->pc = 0x1ECD68u;
label_1ecd68:
    // 0x1ecd68: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1ecd68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1ecd6c:
    // 0x1ecd6c: 0x0  nop
    ctx->pc = 0x1ecd6cu;
    // NOP
label_1ecd70:
    // 0x1ecd70: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x1ecd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1ecd74:
    // 0x1ecd74: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1ecd74u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1ecd78:
    // 0x1ecd78: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1ecd78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1ecd7c:
    // 0x1ecd7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ecd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ecd80:
    // 0x1ecd80: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x1ecd80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1ecd84:
    // 0x1ecd84: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ecd84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ecd88:
    // 0x1ecd88: 0x48280800  qmfc2.ni    $t0, $vf1
    ctx->pc = 0x1ecd88u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[1]));
label_1ecd8c:
    // 0x1ecd8c: 0xc0883a2  jal         func_220E88
label_1ecd90:
    if (ctx->pc == 0x1ECD90u) {
        ctx->pc = 0x1ECD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD8Cu;
        // 0x1ecd90: 0x70143ca9  por         $a3, $zero, $s4 (Delay Slot)
        SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECD94u;
        goto label_1ecd94;
    }
    ctx->pc = 0x1ECD8Cu;
    SET_GPR_U32(ctx, 31, 0x1ECD94u);
    ctx->pc = 0x1ECD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD8Cu;
    // 0x1ecd90: 0x70143ca9  por         $a3, $zero, $s4 (Delay Slot)
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E88u, 0x1ECD8Cu, 0x1ECD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD94u;
label_1ecd94:
    // 0x1ecd94: 0x0  nop
    ctx->pc = 0x1ecd94u;
    // NOP
label_1ecd98:
    // 0x1ecd98: 0x10000003  b           . + 4 + (0x3 << 2)
label_1ecd9c:
    if (ctx->pc == 0x1ECD9Cu) {
        ctx->pc = 0x1ECD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD98u;
        // 0x1ecd9c: 0xa220035d  sb          $zero, 0x35D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 861), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECDA0u;
        goto label_1ecda0;
    }
    ctx->pc = 0x1ECD98u;
    {
        const bool branch_taken_0x1ecd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD98u;
        // 0x1ecd9c: 0xa220035d  sb          $zero, 0x35D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 861), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd98) {
            ctx->pc = 0x1ECDA8u;
            goto label_1ecda8;
        }
    }
    ctx->pc = 0x1ECDA0u;
label_1ecda0:
    // 0x1ecda0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1ecda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ecda4:
    // 0x1ecda4: 0xa222035d  sb          $v0, 0x35D($s1)
    ctx->pc = 0x1ecda4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 861), (uint8_t)GPR_U32(ctx, 2));
label_1ecda8:
    // 0x1ecda8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ecda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ecdac:
    // 0x1ecdac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ecdacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ecdb0:
    // 0x1ecdb0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ecdb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ecdb4:
    // 0x1ecdb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ecdb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ecdb8:
    // 0x1ecdb8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1ecdb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ecdbc:
    // 0x1ecdbc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1ecdbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ecdc0:
    // 0x1ecdc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ecdc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ecdc4:
    // 0x1ecdc4: 0x3e00008  jr          $ra
label_1ecdc8:
    if (ctx->pc == 0x1ECDC8u) {
        ctx->pc = 0x1ECDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECDC4u;
        // 0x1ecdc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECDCCu;
        goto label_1ecdcc;
    }
    ctx->pc = 0x1ECDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECDC4u;
        // 0x1ecdc8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECDCCu;
label_1ecdcc:
    // 0x1ecdcc: 0x0  nop
    ctx->pc = 0x1ecdccu;
    // NOP
    ctx->pc = 0x1ecdd0u;
}
