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

// Function: func_00241AE8
// Address: 0x241ae8 - 0x241c10
void func_00241AE8_0x241ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241AE8_0x241ae8");
#endif

    switch (ctx->pc) {
        case 0x241b2cu: goto label_241b2c;
        case 0x241b50u: goto label_241b50;
        case 0x241b60u: goto label_241b60;
        case 0x241b74u: goto label_241b74;
        case 0x241b88u: goto label_241b88;
        case 0x241b9cu: goto label_241b9c;
        case 0x241bacu: goto label_241bac;
        case 0x241bd0u: goto label_241bd0;
        case 0x241be0u: goto label_241be0;
        case 0x241bf4u: goto label_241bf4;
        default: break;
    }

    ctx->pc = 0x241ae8u;

    // 0x241ae8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x241aec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x241aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x241af0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x241af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x241af4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241af8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x241af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x241afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241b00: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x241b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x241b04: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x241b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x241b08: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x241b08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x241b0c: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x241b0cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x241b10: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x241b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x241b14: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x241b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x241b18: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x241b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x241b1c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x241B1Cu;
    {
        const bool branch_taken_0x241b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x241b1c) {
            ctx->pc = 0x241BA4u;
            goto label_241ba4;
        }
    }
    ctx->pc = 0x241B24u;
    // 0x241b24: 0xc04f824  jal         func_13E090
    ctx->pc = 0x241B24u;
    SET_GPR_U32(ctx, 31, 0x241B2Cu);
    ctx->pc = 0x241B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B24u;
    // 0x241b28: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x241B24u, 0x241B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B2Cu;
label_241b2c:
    // 0x241b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x241b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b30: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x241B30u;
    {
        const bool branch_taken_0x241b30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241b30) {
            ctx->pc = 0x241B50u;
            goto label_241b50;
        }
    }
    ctx->pc = 0x241B38u;
    // 0x241b38: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x241b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241b3c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x241B3Cu;
    {
        const bool branch_taken_0x241b3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B3Cu;
        // 0x241b40: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241b3c) {
            ctx->pc = 0x241B48u;
            goto label_241b48;
        }
    }
    ctx->pc = 0x241B44u;
    // 0x241b44: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x241b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_241b48:
    // 0x241b48: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241B48u;
    SET_GPR_U32(ctx, 31, 0x241B50u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241B48u, 0x241B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B50u;
label_241b50:
    // 0x241b50: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241B50u;
    {
        const bool branch_taken_0x241b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x241b50) {
            ctx->pc = 0x241B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241B50u;
            // 0x241b54: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241B64u;
            goto label_241b64;
        }
    }
    ctx->pc = 0x241B58u;
    // 0x241b58: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x241B58u;
    SET_GPR_U32(ctx, 31, 0x241B60u);
    ctx->pc = 0x241B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B58u;
    // 0x241b5c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x241B58u, 0x241B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B60u;
label_241b60:
    // 0x241b60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241b60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241b64:
    // 0x241b64: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241B64u;
    {
        const bool branch_taken_0x241b64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241b64) {
            ctx->pc = 0x241B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241B64u;
            // 0x241b68: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241B78u;
            goto label_241b78;
        }
    }
    ctx->pc = 0x241B6Cu;
    // 0x241b6c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241B6Cu;
    SET_GPR_U32(ctx, 31, 0x241B74u);
    ctx->pc = 0x241B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B6Cu;
    // 0x241b70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241B6Cu, 0x241B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B74u;
label_241b74:
    // 0x241b74: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x241b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_241b78:
    // 0x241b78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x241b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b7c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x241b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x241b80: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x241B80u;
    SET_GPR_U32(ctx, 31, 0x241B88u);
    ctx->pc = 0x241B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B80u;
    // 0x241b84: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x241B80u, 0x241B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B88u;
label_241b88:
    // 0x241b88: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x241b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x241b8c: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x241B8Cu;
    {
        const bool branch_taken_0x241b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x241b8c) {
            ctx->pc = 0x241B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241B8Cu;
            // 0x241b90: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241B94u;
    // 0x241b94: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x241B94u;
    SET_GPR_U32(ctx, 31, 0x241B9Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x241B94u, 0x241B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B9Cu;
label_241b9c:
    // 0x241b9c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x241B9Cu;
    {
        const bool branch_taken_0x241b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B9Cu;
        // 0x241ba0: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241b9c) {
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241BA4u;
label_241ba4:
    // 0x241ba4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x241BA4u;
    SET_GPR_U32(ctx, 31, 0x241BACu);
    ctx->pc = 0x241BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BA4u;
    // 0x241ba8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x241BA4u, 0x241BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BACu;
label_241bac:
    // 0x241bac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x241bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241bb0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x241BB0u;
    {
        const bool branch_taken_0x241bb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241bb0) {
            ctx->pc = 0x241BD0u;
            goto label_241bd0;
        }
    }
    ctx->pc = 0x241BB8u;
    // 0x241bb8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x241bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x241bbc: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x241BBCu;
    {
        const bool branch_taken_0x241bbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BBCu;
        // 0x241bc0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241bbc) {
            ctx->pc = 0x241BC8u;
            goto label_241bc8;
        }
    }
    ctx->pc = 0x241BC4u;
    // 0x241bc4: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x241bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_241bc8:
    // 0x241bc8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241BC8u;
    SET_GPR_U32(ctx, 31, 0x241BD0u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241BC8u, 0x241BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BD0u;
label_241bd0:
    // 0x241bd0: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241BD0u;
    {
        const bool branch_taken_0x241bd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x241bd0) {
            ctx->pc = 0x241BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241BD0u;
            // 0x241bd4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241BE4u;
            goto label_241be4;
        }
    }
    ctx->pc = 0x241BD8u;
    // 0x241bd8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x241BD8u;
    SET_GPR_U32(ctx, 31, 0x241BE0u);
    ctx->pc = 0x241BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BD8u;
    // 0x241bdc: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x241BD8u, 0x241BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BE0u;
label_241be0:
    // 0x241be0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241be4:
    // 0x241be4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x241BE4u;
    {
        const bool branch_taken_0x241be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x241be4) {
            ctx->pc = 0x241BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241BE4u;
            // 0x241be8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241BECu;
    // 0x241bec: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x241BECu;
    SET_GPR_U32(ctx, 31, 0x241BF4u);
    ctx->pc = 0x241BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BECu;
    // 0x241bf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x241BECu, 0x241BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BF4u;
label_241bf4:
    // 0x241bf4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x241bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_241bf8:
    // 0x241bf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x241bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241bfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x241bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241c00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x241c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241c08: 0x3e00008  jr          $ra
    ctx->pc = 0x241C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241C08u;
        // 0x241c0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241C10u;
}
