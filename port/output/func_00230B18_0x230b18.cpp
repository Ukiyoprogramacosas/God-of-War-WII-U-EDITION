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

// Function: func_00230B18
// Address: 0x230b18 - 0x230be8
void func_00230B18_0x230b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00230B18_0x230b18");
#endif

    switch (ctx->pc) {
        case 0x230b50u: goto label_230b50;
        case 0x230b6cu: goto label_230b6c;
        case 0x230ba0u: goto label_230ba0;
        case 0x230bccu: goto label_230bcc;
        default: break;
    }

    ctx->pc = 0x230b18u;

    // 0x230b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x230b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x230b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x230b24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x230b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230b2c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x230b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x230b30: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x230B30u;
    {
        const bool branch_taken_0x230b30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b30) {
            ctx->pc = 0x230B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B30u;
            // 0x230b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B40u;
            goto label_230b40;
        }
    }
    ctx->pc = 0x230B38u;
    // 0x230b38: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x230b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x230b3c: 0x0  nop
    ctx->pc = 0x230b3cu;
    // NOP
label_230b40:
    // 0x230b40: 0x50a0000f  beql        $a1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x230B40u;
    {
        const bool branch_taken_0x230b40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b40) {
            ctx->pc = 0x230B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B40u;
            // 0x230b44: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B80u;
            goto label_230b80;
        }
    }
    ctx->pc = 0x230B48u;
    // 0x230b48: 0x8cb0000c  lw          $s0, 0xC($a1)
    ctx->pc = 0x230b48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x230b4c: 0x0  nop
    ctx->pc = 0x230b4cu;
    // NOP
label_230b50:
    // 0x230b50: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x230b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x230b54: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x230b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x230b58: 0x8c637928  lw          $v1, 0x7928($v1)
    ctx->pc = 0x230b58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C7928u));
    // 0x230b5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x230b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x230b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x230b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x230b64: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x230B64u;
    SET_GPR_U32(ctx, 31, 0x230B6Cu);
    ctx->pc = 0x230B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B64u;
    // 0x230b68: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x230B64u, 0x230B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B6Cu;
label_230b6c:
    // 0x230b6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x230b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b70: 0x54a0fff7  bnel        $a1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x230B70u;
    {
        const bool branch_taken_0x230b70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x230b70) {
            ctx->pc = 0x230B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230B70u;
            // 0x230b74: 0x8cb0000c  lw          $s0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230B50u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_230b50;
        }
    }
    ctx->pc = 0x230B78u;
    // 0x230b78: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x230b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x230b7c: 0x0  nop
    ctx->pc = 0x230b7cu;
    // NOP
label_230b80:
    // 0x230b80: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x230B80u;
    {
        const bool branch_taken_0x230b80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x230B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B80u;
        // 0x230b84: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230b80) {
            ctx->pc = 0x230BA8u;
            goto label_230ba8;
        }
    }
    ctx->pc = 0x230B88u;
    // 0x230b88: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x230b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x230b8c: 0x8c427928  lw          $v0, 0x7928($v0)
    ctx->pc = 0x230b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31016)));
    // 0x230b90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x230b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x230b94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x230b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230b98: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x230B98u;
    SET_GPR_U32(ctx, 31, 0x230BA0u);
    ctx->pc = 0x230B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B98u;
    // 0x230b9c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x230B98u, 0x230BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BA0u;
label_230ba0:
    // 0x230ba0: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x230ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x230ba4: 0x0  nop
    ctx->pc = 0x230ba4u;
    // NOP
label_230ba8:
    // 0x230ba8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x230ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x230bac: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x230BACu;
    {
        const bool branch_taken_0x230bac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x230BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BACu;
        // 0x230bb0: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230bac) {
            ctx->pc = 0x230BD0u;
            goto label_230bd0;
        }
    }
    ctx->pc = 0x230BB4u;
    // 0x230bb4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x230bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x230bb8: 0x8c427928  lw          $v0, 0x7928($v0)
    ctx->pc = 0x230bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31016)));
    // 0x230bbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x230bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x230bc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x230bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230bc4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x230BC4u;
    SET_GPR_U32(ctx, 31, 0x230BCCu);
    ctx->pc = 0x230BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BC4u;
    // 0x230bc8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x230BC4u, 0x230BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BCCu;
label_230bcc:
    // 0x230bcc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x230bccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_230bd0:
    // 0x230bd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x230BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BDCu;
        // 0x230be0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230BE4u;
    // 0x230be4: 0x0  nop
    ctx->pc = 0x230be4u;
    // NOP
    ctx->pc = 0x230be8u;
}
