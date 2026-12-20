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

// Function: func_0011BC20
// Address: 0x11bc20 - 0x11bcb8
void func_0011BC20_0x11bc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011BC20_0x11bc20");
#endif

    switch (ctx->pc) {
        case 0x11bc20u: goto label_11bc20;
        case 0x11bc24u: goto label_11bc24;
        case 0x11bc28u: goto label_11bc28;
        case 0x11bc2cu: goto label_11bc2c;
        case 0x11bc30u: goto label_11bc30;
        case 0x11bc34u: goto label_11bc34;
        case 0x11bc38u: goto label_11bc38;
        case 0x11bc3cu: goto label_11bc3c;
        case 0x11bc40u: goto label_11bc40;
        case 0x11bc44u: goto label_11bc44;
        case 0x11bc48u: goto label_11bc48;
        case 0x11bc4cu: goto label_11bc4c;
        case 0x11bc50u: goto label_11bc50;
        case 0x11bc54u: goto label_11bc54;
        case 0x11bc58u: goto label_11bc58;
        case 0x11bc5cu: goto label_11bc5c;
        case 0x11bc60u: goto label_11bc60;
        case 0x11bc64u: goto label_11bc64;
        case 0x11bc68u: goto label_11bc68;
        case 0x11bc6cu: goto label_11bc6c;
        case 0x11bc70u: goto label_11bc70;
        case 0x11bc74u: goto label_11bc74;
        case 0x11bc78u: goto label_11bc78;
        case 0x11bc7cu: goto label_11bc7c;
        case 0x11bc80u: goto label_11bc80;
        case 0x11bc84u: goto label_11bc84;
        case 0x11bc88u: goto label_11bc88;
        case 0x11bc8cu: goto label_11bc8c;
        case 0x11bc90u: goto label_11bc90;
        case 0x11bc94u: goto label_11bc94;
        case 0x11bc98u: goto label_11bc98;
        case 0x11bc9cu: goto label_11bc9c;
        case 0x11bca0u: goto label_11bca0;
        case 0x11bca4u: goto label_11bca4;
        case 0x11bca8u: goto label_11bca8;
        case 0x11bcacu: goto label_11bcac;
        case 0x11bcb0u: goto label_11bcb0;
        case 0x11bcb4u: goto label_11bcb4;
        default: break;
    }

    ctx->pc = 0x11bc20u;

label_11bc20:
    // 0x11bc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11bc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_11bc24:
    // 0x11bc24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11bc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_11bc28:
    // 0x11bc28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11bc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_11bc2c:
    // 0x11bc2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11bc2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11bc30:
    // 0x11bc30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11bc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11bc34:
    // 0x11bc34: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x11bc34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_11bc38:
    // 0x11bc38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11bc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_11bc3c:
    // 0x11bc3c: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x11bc3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_11bc40:
    // 0x11bc40: 0x52120014  beql        $s0, $s2, . + 4 + (0x14 << 2)
label_11bc44:
    if (ctx->pc == 0x11BC44u) {
        ctx->pc = 0x11BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC40u;
        // 0x11bc44: 0x8e24006c  lw          $a0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC48u;
        goto label_11bc48;
    }
    ctx->pc = 0x11BC40u;
    {
        const bool branch_taken_0x11bc40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x11bc40) {
            ctx->pc = 0x11BC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BC40u;
            // 0x11bc44: 0x8e24006c  lw          $a0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BC94u;
            goto label_11bc94;
        }
    }
    ctx->pc = 0x11BC48u;
label_11bc48:
    // 0x11bc48: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x11bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_11bc4c:
    // 0x11bc4c: 0x0  nop
    ctx->pc = 0x11bc4cu;
    // NOP
label_11bc50:
    // 0x11bc50: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x11bc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_11bc54:
    // 0x11bc54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11bc58:
    if (ctx->pc == 0x11BC58u) {
        ctx->pc = 0x11BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC54u;
        // 0x11bc58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC5Cu;
        goto label_11bc5c;
    }
    ctx->pc = 0x11BC54u;
    {
        const bool branch_taken_0x11bc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC54u;
        // 0x11bc58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bc54) {
            ctx->pc = 0x11BC70u;
            goto label_11bc70;
        }
    }
    ctx->pc = 0x11BC5Cu;
label_11bc5c:
    // 0x11bc5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11bc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11bc60:
    // 0x11bc60: 0xc041ee4  jal         func_107B90
label_11bc64:
    if (ctx->pc == 0x11BC64u) {
        ctx->pc = 0x11BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC60u;
        // 0x11bc64: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC68u;
        goto label_11bc68;
    }
    ctx->pc = 0x11BC60u;
    SET_GPR_U32(ctx, 31, 0x11BC68u);
    ctx->pc = 0x11BC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC60u;
    // 0x11bc64: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B90u, 0x11BC60u, 0x11BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BC68u;
label_11bc68:
    // 0x11bc68: 0x10000007  b           . + 4 + (0x7 << 2)
label_11bc6c:
    if (ctx->pc == 0x11BC6Cu) {
        ctx->pc = 0x11BC70u;
        goto label_11bc70;
    }
    ctx->pc = 0x11BC68u;
    {
        const bool branch_taken_0x11bc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11bc68) {
            ctx->pc = 0x11BC88u;
            goto label_11bc88;
        }
    }
    ctx->pc = 0x11BC70u;
label_11bc70:
    // 0x11bc70: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x11bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_11bc74:
    // 0x11bc74: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x11bc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_11bc78:
    // 0x11bc78: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x11bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_11bc7c:
    // 0x11bc7c: 0x40f809  jalr        $v0
label_11bc80:
    if (ctx->pc == 0x11BC80u) {
        ctx->pc = 0x11BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC7Cu;
        // 0x11bc80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC84u;
        goto label_11bc84;
    }
    ctx->pc = 0x11BC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11BC84u);
        ctx->pc = 0x11BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC7Cu;
        // 0x11bc80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BC7Cu, 0x11BC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11BC84u;
label_11bc84:
    // 0x11bc84: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11bc84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11bc88:
    // 0x11bc88: 0x5612fff1  bnel        $s0, $s2, . + 4 + (-0xF << 2)
label_11bc8c:
    if (ctx->pc == 0x11BC8Cu) {
        ctx->pc = 0x11BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC88u;
        // 0x11bc8c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BC90u;
        goto label_11bc90;
    }
    ctx->pc = 0x11BC88u;
    {
        const bool branch_taken_0x11bc88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x11bc88) {
            ctx->pc = 0x11BC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BC88u;
            // 0x11bc8c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BC50u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_11bc50;
        }
    }
    ctx->pc = 0x11BC90u;
label_11bc90:
    // 0x11bc90: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x11bc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_11bc94:
    // 0x11bc94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11bc98:
    // 0x11bc98: 0xc046ed0  jal         func_11BB40
label_11bc9c:
    if (ctx->pc == 0x11BC9Cu) {
        ctx->pc = 0x11BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC98u;
        // 0x11bc9c: 0xac820100  sw          $v0, 0x100($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BCA0u;
        goto label_11bca0;
    }
    ctx->pc = 0x11BC98u;
    SET_GPR_U32(ctx, 31, 0x11BCA0u);
    ctx->pc = 0x11BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BC98u;
    // 0x11bc9c: 0xac820100  sw          $v0, 0x100($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB40u, 0x11BC98u, 0x11BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BCA0u;
label_11bca0:
    // 0x11bca0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11bca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11bca4:
    // 0x11bca4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11bca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11bca8:
    // 0x11bca8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11bca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11bcac:
    // 0x11bcac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11bcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11bcb0:
    // 0x11bcb0: 0x3e00008  jr          $ra
label_11bcb4:
    if (ctx->pc == 0x11BCB4u) {
        ctx->pc = 0x11BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCB0u;
        // 0x11bcb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11BCB8u;
        goto label_fallthrough_0x11bcb0;
    }
    ctx->pc = 0x11BCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BCB0u;
        // 0x11bcb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11bcb0:
    ctx->pc = 0x11BCB8u;
}
