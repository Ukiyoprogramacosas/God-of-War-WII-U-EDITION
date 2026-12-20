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

// Function: func_0011BB40
// Address: 0x11bb40 - 0x11bc20
void func_0011BB40_0x11bb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011BB40_0x11bb40");
#endif

    switch (ctx->pc) {
        case 0x11bb78u: goto label_11bb78;
        case 0x11bb98u: goto label_11bb98;
        case 0x11bbccu: goto label_11bbcc;
        default: break;
    }

    ctx->pc = 0x11bb40u;

    // 0x11bb40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11bb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11bb44: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11bb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11bb48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x11bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x11bb4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11bb4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bb50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11bb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x11bb54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11bb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x11bb58: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x11bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x11bb5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11bb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11bb60: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x11bb60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x11bb64: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x11bb64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x11bb68: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x11bb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x11bb6c: 0x10640022  beq         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x11BB6Cu;
    {
        const bool branch_taken_0x11bb6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x11BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB6Cu;
        // 0x11bb70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb6c) {
            ctx->pc = 0x11BBF8u;
            goto label_11bbf8;
        }
    }
    ctx->pc = 0x11BB74u;
    // 0x11bb74: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x11bb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_11bb78:
    // 0x11bb78: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x11bb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x11bb7c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x11BB7Cu;
    {
        const bool branch_taken_0x11bb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB7Cu;
        // 0x11bb80: 0x24710008  addiu       $s1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb7c) {
            ctx->pc = 0x11BBECu;
            goto label_11bbec;
        }
    }
    ctx->pc = 0x11BB84u;
    // 0x11bb84: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x11bb84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11bb88: 0x5211001c  beql        $s0, $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x11BB88u;
    {
        const bool branch_taken_0x11bb88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x11bb88) {
            ctx->pc = 0x11BB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BB88u;
            // 0x11bb8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BBFCu;
            goto label_11bbfc;
        }
    }
    ctx->pc = 0x11BB90u;
    // 0x11bb90: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x11bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x11bb94: 0x0  nop
    ctx->pc = 0x11bb94u;
    // NOP
label_11bb98:
    // 0x11bb98: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x11bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x11bb9c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x11bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x11bba0: 0xc4400080  lwc1        $f0, 0x80($v0)
    ctx->pc = 0x11bba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11bba4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x11bba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x11bba8: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x11bba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x11bbac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BBACu;
    {
        const bool branch_taken_0x11bbac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBACu;
        // 0x11bbb0: 0xc615000c  lwc1        $f21, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbac) {
            ctx->pc = 0x11BBBCu;
            goto label_11bbbc;
        }
    }
    ctx->pc = 0x11BBB4u;
    // 0x11bbb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11BBB4u;
    {
        const bool branch_taken_0x11bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBB4u;
        // 0x11bbb8: 0xc474001c  lwc1        $f20, 0x1C($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbb4) {
            ctx->pc = 0x11BBC0u;
            goto label_11bbc0;
        }
    }
    ctx->pc = 0x11BBBCu;
label_11bbbc:
    // 0x11bbbc: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x11bbbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
label_11bbc0:
    // 0x11bbc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11bbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bbc4: 0xc08f2a4  jal         func_23CA90
    ctx->pc = 0x11BBC4u;
    SET_GPR_U32(ctx, 31, 0x11BBCCu);
    ctx->pc = 0x11BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BBC4u;
    // 0x11bbc8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x11BBC4u, 0x11BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BBCCu;
label_11bbcc:
    // 0x11bbcc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x11bbccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x11bbd0: 0x4600a829  min.s       $f0, $f21, $f0
    ctx->pc = 0x11bbd0u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[0]);
    // 0x11bbd4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x11bbd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x11bbd8: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x11bbd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x11bbdc: 0x1611ffee  bne         $s0, $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x11BBDCu;
    {
        const bool branch_taken_0x11bbdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x11BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBDCu;
        // 0x11bbe0: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbdc) {
            ctx->pc = 0x11BB98u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_11bb98;
        }
    }
    ctx->pc = 0x11BBE4u;
    // 0x11bbe4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11BBE4u;
    {
        const bool branch_taken_0x11bbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BBE4u;
        // 0x11bbe8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bbe4) {
            ctx->pc = 0x11BBFCu;
            goto label_11bbfc;
        }
    }
    ctx->pc = 0x11BBECu;
label_11bbec:
    // 0x11bbec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11bbf0: 0x5464ffe1  bnel        $v1, $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x11BBF0u;
    {
        const bool branch_taken_0x11bbf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x11bbf0) {
            ctx->pc = 0x11BBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BBF0u;
            // 0x11bbf4: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BB78u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11bb78;
        }
    }
    ctx->pc = 0x11BBF8u;
label_11bbf8:
    // 0x11bbf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11bbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11bbfc:
    // 0x11bbfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11bbfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11bc00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11bc00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11bc04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x11bc04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11bc08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11bc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11bc0c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x11bc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11bc10: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x11bc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11bc14: 0x3e00008  jr          $ra
    ctx->pc = 0x11BC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BC14u;
        // 0x11bc18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BC1Cu;
    // 0x11bc1c: 0x0  nop
    ctx->pc = 0x11bc1cu;
    // NOP
    ctx->pc = 0x11bc20u;
}
