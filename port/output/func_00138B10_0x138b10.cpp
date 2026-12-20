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

// Function: func_00138B10
// Address: 0x138b10 - 0x138cb0
void func_00138B10_0x138b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138B10_0x138b10");
#endif

    switch (ctx->pc) {
        case 0x138b34u: goto label_138b34;
        case 0x138b50u: goto label_138b50;
        case 0x138b68u: goto label_138b68;
        case 0x138b7cu: goto label_138b7c;
        case 0x138b8cu: goto label_138b8c;
        case 0x138ba0u: goto label_138ba0;
        case 0x138ba8u: goto label_138ba8;
        case 0x138bc4u: goto label_138bc4;
        case 0x138c04u: goto label_138c04;
        case 0x138c14u: goto label_138c14;
        case 0x138c28u: goto label_138c28;
        case 0x138c30u: goto label_138c30;
        case 0x138c4cu: goto label_138c4c;
        default: break;
    }

    ctx->pc = 0x138b10u;

    // 0x138b10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x138b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x138b14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x138b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x138b18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x138b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x138b1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x138b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x138b20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x138b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x138b24: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x138b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x138b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138b2c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138B2Cu;
    SET_GPR_U32(ctx, 31, 0x138B34u);
    ctx->pc = 0x138B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B2Cu;
    // 0x138b30: 0x3c11002c  lui         $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)44 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138B2Cu, 0x138B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B34u;
label_138b34:
    // 0x138b34: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x138b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x138b38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x138b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b3c: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x138b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x138b40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b44: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x138b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x138b48: 0xc04f644  jal         func_13D910
    ctx->pc = 0x138B48u;
    SET_GPR_U32(ctx, 31, 0x138B50u);
    ctx->pc = 0x138B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B48u;
    // 0x138b4c: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x138B48u, 0x138B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B50u;
label_138b50:
    // 0x138b50: 0x26147920  addiu       $s4, $s0, 0x7920
    ctx->pc = 0x138b50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 31008));
    // 0x138b54: 0xae227910  sw          $v0, 0x7910($s1)
    ctx->pc = 0x138b54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 30992), GPR_U32(ctx, 2));
    // 0x138b58: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x138b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x138b5c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x138b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x138b60: 0xc05e34e  jal         func_178D38
    ctx->pc = 0x138B60u;
    SET_GPR_U32(ctx, 31, 0x138B68u);
    ctx->pc = 0x138B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B60u;
    // 0x138b64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178D38u, 0x138B60u, 0x138B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B68u;
label_138b68:
    // 0x138b68: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x138b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x138b6c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x138b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x138b70: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x138b70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x138b74: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138B74u;
    SET_GPR_U32(ctx, 31, 0x138B7Cu);
    ctx->pc = 0x138B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B74u;
    // 0x138b78: 0xae037920  sw          $v1, 0x7920($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 31008), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138B74u, 0x138B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B7Cu;
label_138b7c:
    // 0x138b7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138b80: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x138b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x138b84: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x138B84u;
    SET_GPR_U32(ctx, 31, 0x138B8Cu);
    ctx->pc = 0x138B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138B84u;
    // 0x138b88: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x138B84u, 0x138B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138B8Cu;
label_138b8c:
    // 0x138b8c: 0x8e037920  lw          $v1, 0x7920($s0)
    ctx->pc = 0x138b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 31008)));
    // 0x138b90: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x138b90u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x138b94: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x138B94u;
    {
        const bool branch_taken_0x138b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x138B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138B94u;
        // 0x138b98: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138b94) {
            ctx->pc = 0x138BE4u;
            goto label_138be4;
        }
    }
    ctx->pc = 0x138B9Cu;
    // 0x138b9c: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x138b9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_138ba0:
    // 0x138ba0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138BA0u;
    SET_GPR_U32(ctx, 31, 0x138BA8u);
    ctx->pc = 0x138BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BA0u;
    // 0x138ba4: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138BA0u, 0x138BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138BA8u;
label_138ba8:
    // 0x138ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x138bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x138bb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x138bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bb8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x138bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x138bbc: 0xc04f644  jal         func_13D910
    ctx->pc = 0x138BBCu;
    SET_GPR_U32(ctx, 31, 0x138BC4u);
    ctx->pc = 0x138BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BBCu;
    // 0x138bc0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x138BBCu, 0x138BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138BC4u;
label_138bc4:
    // 0x138bc4: 0x118842  srl         $s1, $s1, 1
    ctx->pc = 0x138bc4u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x138bc8: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x138bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x138bcc: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x138bccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x138bd0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x138bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x138bd4: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x138bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x138bd8: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x138bd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x138bdc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x138BDCu;
    {
        const bool branch_taken_0x138bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x138BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138BDCu;
        // 0x138be0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138bdc) {
            ctx->pc = 0x138BA0u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_138ba0;
        }
    }
    ctx->pc = 0x138BE4u;
label_138be4:
    // 0x138be4: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x138be4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x138be8: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x138be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x138bec: 0x26147930  addiu       $s4, $s0, 0x7930
    ctx->pc = 0x138becu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 31024));
    // 0x138bf0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x138bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x138bf4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x138bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2C7934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C7934u, _value); } while (0);
    // 0x138bf8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x138bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bfc: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138BFCu;
    SET_GPR_U32(ctx, 31, 0x138C04u);
    ctx->pc = 0x138C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BFCu;
    // 0x138c00: 0xae037930  sw          $v1, 0x7930($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 31024), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138BFCu, 0x138C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C04u;
label_138c04:
    // 0x138c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c08: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x138c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x138c0c: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x138C0Cu;
    SET_GPR_U32(ctx, 31, 0x138C14u);
    ctx->pc = 0x138C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C0Cu;
    // 0x138c10: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x138C0Cu, 0x138C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C14u;
label_138c14:
    // 0x138c14: 0x8e037930  lw          $v1, 0x7930($s0)
    ctx->pc = 0x138c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 31024)));
    // 0x138c18: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x138c18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x138c1c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x138C1Cu;
    {
        const bool branch_taken_0x138c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x138C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C1Cu;
        // 0x138c20: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138c1c) {
            ctx->pc = 0x138C6Cu;
            goto label_138c6c;
        }
    }
    ctx->pc = 0x138C24u;
    // 0x138c24: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x138c24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_138c28:
    // 0x138c28: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138C28u;
    SET_GPR_U32(ctx, 31, 0x138C30u);
    ctx->pc = 0x138C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C28u;
    // 0x138c2c: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138C28u, 0x138C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C30u;
label_138c30:
    // 0x138c30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x138c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x138c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x138c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138c40: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x138c40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x138c44: 0xc04f644  jal         func_13D910
    ctx->pc = 0x138C44u;
    SET_GPR_U32(ctx, 31, 0x138C4Cu);
    ctx->pc = 0x138C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138C44u;
    // 0x138c48: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x138C44u, 0x138C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C4Cu;
label_138c4c:
    // 0x138c4c: 0x118842  srl         $s1, $s1, 1
    ctx->pc = 0x138c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x138c50: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x138c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x138c54: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x138c54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x138c58: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x138c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x138c5c: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x138c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x138c60: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x138c60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x138c64: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x138C64u;
    {
        const bool branch_taken_0x138c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x138C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C64u;
        // 0x138c68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138c64) {
            ctx->pc = 0x138C28u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_138c28;
        }
    }
    ctx->pc = 0x138C6Cu;
label_138c6c:
    // 0x138c6c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x138c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x138c70: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x138c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x138c74: 0x8c45c4dc  lw          $a1, -0x3B24($v0)
    ctx->pc = 0x138c74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x29C4DCu));
    // 0x138c78: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x138c78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x138c7c: 0x8c63c4e0  lw          $v1, -0x3B20($v1)
    ctx->pc = 0x138c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29C4E0u));
    // 0x138c80: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x138c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x138c84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x138c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x138c88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x138c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138c8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x138c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138c90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x138c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138c94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x138c94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138c9c: 0xac85463c  sw          $a1, 0x463C($a0)
    ctx->pc = 0x138c9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x30463Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x30463Cu, _value); } while (0);
    // 0x138ca0: 0xac434640  sw          $v1, 0x4640($v0)
    ctx->pc = 0x138ca0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x304640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304640u, _value); } while (0);
    // 0x138ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x138CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138CA4u;
        // 0x138ca8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138CACu;
    // 0x138cac: 0x0  nop
    ctx->pc = 0x138cacu;
    // NOP
    ctx->pc = 0x138cb0u;
}
