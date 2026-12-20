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

// Function: func_00159A60
// Address: 0x159a60 - 0x159b20
void func_00159A60_0x159a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00159A60_0x159a60");
#endif

    switch (ctx->pc) {
        case 0x159a60u: goto label_159a60;
        case 0x159a64u: goto label_159a64;
        case 0x159a68u: goto label_159a68;
        case 0x159a6cu: goto label_159a6c;
        case 0x159a70u: goto label_159a70;
        case 0x159a74u: goto label_159a74;
        case 0x159a78u: goto label_159a78;
        case 0x159a7cu: goto label_159a7c;
        case 0x159a80u: goto label_159a80;
        case 0x159a84u: goto label_159a84;
        case 0x159a88u: goto label_159a88;
        case 0x159a8cu: goto label_159a8c;
        case 0x159a90u: goto label_159a90;
        case 0x159a94u: goto label_159a94;
        case 0x159a98u: goto label_159a98;
        case 0x159a9cu: goto label_159a9c;
        case 0x159aa0u: goto label_159aa0;
        case 0x159aa4u: goto label_159aa4;
        case 0x159aa8u: goto label_159aa8;
        case 0x159aacu: goto label_159aac;
        case 0x159ab0u: goto label_159ab0;
        case 0x159ab4u: goto label_159ab4;
        case 0x159ab8u: goto label_159ab8;
        case 0x159abcu: goto label_159abc;
        case 0x159ac0u: goto label_159ac0;
        case 0x159ac4u: goto label_159ac4;
        case 0x159ac8u: goto label_159ac8;
        case 0x159accu: goto label_159acc;
        case 0x159ad0u: goto label_159ad0;
        case 0x159ad4u: goto label_159ad4;
        case 0x159ad8u: goto label_159ad8;
        case 0x159adcu: goto label_159adc;
        case 0x159ae0u: goto label_159ae0;
        case 0x159ae4u: goto label_159ae4;
        case 0x159ae8u: goto label_159ae8;
        case 0x159aecu: goto label_159aec;
        case 0x159af0u: goto label_159af0;
        case 0x159af4u: goto label_159af4;
        case 0x159af8u: goto label_159af8;
        case 0x159afcu: goto label_159afc;
        case 0x159b00u: goto label_159b00;
        case 0x159b04u: goto label_159b04;
        case 0x159b08u: goto label_159b08;
        case 0x159b0cu: goto label_159b0c;
        case 0x159b10u: goto label_159b10;
        case 0x159b14u: goto label_159b14;
        case 0x159b18u: goto label_159b18;
        case 0x159b1cu: goto label_159b1c;
        default: break;
    }

    ctx->pc = 0x159a60u;

label_159a60:
    // 0x159a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x159a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_159a64:
    // 0x159a64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x159a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_159a68:
    // 0x159a68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x159a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_159a6c:
    // 0x159a6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_159a70:
    // 0x159a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_159a74:
    // 0x159a74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x159a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_159a78:
    // 0x159a78: 0x8e110024  lw          $s1, 0x24($s0)
    ctx->pc = 0x159a78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_159a7c:
    // 0x159a7c: 0x52200018  beql        $s1, $zero, . + 4 + (0x18 << 2)
label_159a80:
    if (ctx->pc == 0x159A80u) {
        ctx->pc = 0x159A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A7Cu;
        // 0x159a80: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159A84u;
        goto label_159a84;
    }
    ctx->pc = 0x159A7Cu;
    {
        const bool branch_taken_0x159a7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x159a7c) {
            ctx->pc = 0x159A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159A7Cu;
            // 0x159a80: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159AE0u;
            goto label_159ae0;
        }
    }
    ctx->pc = 0x159A84u;
label_159a84:
    // 0x159a84: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x159a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_159a88:
    // 0x159a88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x159a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_159a8c:
    // 0x159a8c: 0x51280b  movn        $a1, $v0, $s1
    ctx->pc = 0x159a8cu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_159a90:
    // 0x159a90: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x159a90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_159a94:
    // 0x159a94: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x159a94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_159a98:
    // 0x159a98: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x159a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_159a9c:
    // 0x159a9c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_159aa0:
    if (ctx->pc == 0x159AA0u) {
        ctx->pc = 0x159AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A9Cu;
        // 0x159aa0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159AA4u;
        goto label_159aa4;
    }
    ctx->pc = 0x159A9Cu;
    {
        const bool branch_taken_0x159a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A9Cu;
        // 0x159aa0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a9c) {
            ctx->pc = 0x159AD4u;
            goto label_159ad4;
        }
    }
    ctx->pc = 0x159AA4u;
label_159aa4:
    // 0x159aa4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x159aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_159aa8:
    // 0x159aa8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_159aac:
    if (ctx->pc == 0x159AACu) {
        ctx->pc = 0x159AB0u;
        goto label_159ab0;
    }
    ctx->pc = 0x159AA8u;
    {
        const bool branch_taken_0x159aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159aa8) {
            ctx->pc = 0x159ACCu;
            goto label_159acc;
        }
    }
    ctx->pc = 0x159AB0u;
label_159ab0:
    // 0x159ab0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x159ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_159ab4:
    // 0x159ab4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x159ab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_159ab8:
    // 0x159ab8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x159ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_159abc:
    // 0x159abc: 0x40f809  jalr        $v0
label_159ac0:
    if (ctx->pc == 0x159AC0u) {
        ctx->pc = 0x159AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159ABCu;
        // 0x159ac0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159AC4u;
        goto label_159ac4;
    }
    ctx->pc = 0x159ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x159AC4u);
        ctx->pc = 0x159AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159ABCu;
        // 0x159ac0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159ABCu, 0x159AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x159AC4u;
label_159ac4:
    // 0x159ac4: 0x10000003  b           . + 4 + (0x3 << 2)
label_159ac8:
    if (ctx->pc == 0x159AC8u) {
        ctx->pc = 0x159ACCu;
        goto label_159acc;
    }
    ctx->pc = 0x159AC4u;
    {
        const bool branch_taken_0x159ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159ac4) {
            ctx->pc = 0x159AD4u;
            goto label_159ad4;
        }
    }
    ctx->pc = 0x159ACCu;
label_159acc:
    // 0x159acc: 0xc056684  jal         func_159A10
label_159ad0:
    if (ctx->pc == 0x159AD0u) {
        ctx->pc = 0x159AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159ACCu;
        // 0x159ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159AD4u;
        goto label_159ad4;
    }
    ctx->pc = 0x159ACCu;
    SET_GPR_U32(ctx, 31, 0x159AD4u);
    ctx->pc = 0x159AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159ACCu;
    // 0x159ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159A10u, 0x159ACCu, 0x159AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159AD4u;
label_159ad4:
    // 0x159ad4: 0x1640ffec  bnez        $s2, . + 4 + (-0x14 << 2)
label_159ad8:
    if (ctx->pc == 0x159AD8u) {
        ctx->pc = 0x159AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AD4u;
        // 0x159ad8: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159ADCu;
        goto label_159adc;
    }
    ctx->pc = 0x159AD4u;
    {
        const bool branch_taken_0x159ad4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x159AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AD4u;
        // 0x159ad8: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ad4) {
            ctx->pc = 0x159A88u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_159a88;
        }
    }
    ctx->pc = 0x159ADCu;
label_159adc:
    // 0x159adc: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x159adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_159ae0:
    // 0x159ae0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_159ae4:
    if (ctx->pc == 0x159AE4u) {
        ctx->pc = 0x159AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AE0u;
        // 0x159ae4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159AE8u;
        goto label_159ae8;
    }
    ctx->pc = 0x159AE0u;
    {
        const bool branch_taken_0x159ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x159ae0) {
            ctx->pc = 0x159AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159AE0u;
            // 0x159ae4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159B08u;
            goto label_159b08;
        }
    }
    ctx->pc = 0x159AE8u;
label_159ae8:
    // 0x159ae8: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x159ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_159aec:
    // 0x159aec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x159aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_159af0:
    // 0x159af0: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x159af0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_159af4:
    // 0x159af4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_159af8:
    if (ctx->pc == 0x159AF8u) {
        ctx->pc = 0x159AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AF4u;
        // 0x159af8: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159AFCu;
        goto label_159afc;
    }
    ctx->pc = 0x159AF4u;
    {
        const bool branch_taken_0x159af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x159AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AF4u;
        // 0x159af8: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159af4) {
            ctx->pc = 0x159B04u;
            goto label_159b04;
        }
    }
    ctx->pc = 0x159AFCu;
label_159afc:
    // 0x159afc: 0xc056922  jal         func_15A488
label_159b00:
    if (ctx->pc == 0x159B00u) {
        ctx->pc = 0x159B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159AFCu;
        // 0x159b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159B04u;
        goto label_159b04;
    }
    ctx->pc = 0x159AFCu;
    SET_GPR_U32(ctx, 31, 0x159B04u);
    ctx->pc = 0x159B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159AFCu;
    // 0x159b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A488u, 0x159AFCu, 0x159B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159B04u;
label_159b04:
    // 0x159b04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x159b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_159b08:
    // 0x159b08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x159b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_159b0c:
    // 0x159b0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x159b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_159b10:
    // 0x159b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_159b14:
    // 0x159b14: 0x3e00008  jr          $ra
label_159b18:
    if (ctx->pc == 0x159B18u) {
        ctx->pc = 0x159B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B14u;
        // 0x159b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159B1Cu;
        goto label_159b1c;
    }
    ctx->pc = 0x159B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159B14u;
        // 0x159b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159B1Cu;
label_159b1c:
    // 0x159b1c: 0x0  nop
    ctx->pc = 0x159b1cu;
    // NOP
    ctx->pc = 0x159b20u;
}
