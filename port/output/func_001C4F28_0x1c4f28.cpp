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

// Function: func_001C4F28
// Address: 0x1c4f28 - 0x1c5058
void func_001C4F28_0x1c4f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C4F28_0x1c4f28");
#endif

    switch (ctx->pc) {
        case 0x1c4f68u: goto label_1c4f68;
        case 0x1c4fd4u: goto label_1c4fd4;
        case 0x1c4ff4u: goto label_1c4ff4;
        default: break;
    }

    ctx->pc = 0x1c4f28u;

    // 0x1c4f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c4f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c4f2c: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x1c4f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x1c4f30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c4f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c4f34: 0x25027790  addiu       $v0, $t0, 0x7790
    ctx->pc = 0x1c4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 30608));
    // 0x1c4f38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c4f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c4f3c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x1c4f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x1c4f40: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x1c4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
    // 0x1c4f44: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x1c4f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1c4f48: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C4F48u;
    {
        const bool branch_taken_0x1c4f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F48u;
        // 0x1c4f4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f48) {
            ctx->pc = 0x1C5040u;
            goto label_1c5040;
        }
    }
    ctx->pc = 0x1C4F50u;
    // 0x1c4f50: 0x8c6300fc  lw          $v1, 0xFC($v1)
    ctx->pc = 0x1c4f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
    // 0x1c4f54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c4f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4f58: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1c4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1c4f5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c4f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4f60: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C4F60u;
    {
        const bool branch_taken_0x1c4f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F60u;
        // 0x1c4f64: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f60) {
            ctx->pc = 0x1C4FD4u;
            goto label_1c4fd4;
        }
    }
    ctx->pc = 0x1C4F68u;
label_1c4f68:
    // 0x1c4f68: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1c4f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1c4f6c: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x1c4f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1c4f70: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c4f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1c4f74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1c4f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1c4f78: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C4F78u;
    {
        const bool branch_taken_0x1c4f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4F78u;
        // 0x1c4f7c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4f78) {
            ctx->pc = 0x1C4FC4u;
            goto label_1c4fc4;
        }
    }
    ctx->pc = 0x1C4F80u;
    // 0x1c4f80: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c4f84: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c4f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x1c4f88: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c4f88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c4f8c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c4f90: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1c4f94: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c4f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c4f98: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c4f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4f9c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c4f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c4fa0: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C4FA0u;
    {
        const bool branch_taken_0x1c4fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FA0u;
        // 0x1c4fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4fa0) {
            ctx->pc = 0x1C4FACu;
            goto label_1c4fac;
        }
    }
    ctx->pc = 0x1C4FA8u;
    // 0x1c4fa8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x1c4fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c4fac:
    // 0x1c4fac: 0x25027790  addiu       $v0, $t0, 0x7790
    ctx->pc = 0x1c4facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 30608));
    // 0x1c4fb0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1c4fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4fb4: 0x94430034  lhu         $v1, 0x34($v0)
    ctx->pc = 0x1c4fb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1c4fb8: 0x8ca20048  lw          $v0, 0x48($a1)
    ctx->pc = 0x1c4fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x1c4fbc: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C4FBCu;
    {
        const bool branch_taken_0x1c4fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C4FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FBCu;
        // 0x1c4fc0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4fbc) {
            ctx->pc = 0x1C5024u;
            goto label_1c5024;
        }
    }
    ctx->pc = 0x1C4FC4u;
label_1c4fc4:
    // 0x1c4fc4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c4fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c4fc8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c4fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c4fcc: 0x1443ffe6  bne         $v0, $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1C4FCCu;
    {
        const bool branch_taken_0x1c4fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FCCu;
        // 0x1c4fd0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4fcc) {
            ctx->pc = 0x1C4F68u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_1c4f68;
        }
    }
    ctx->pc = 0x1C4FD4u;
label_1c4fd4:
    // 0x1c4fd4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1c4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1c4fd8: 0x8c424f50  lw          $v0, 0x4F50($v0)
    ctx->pc = 0x1c4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x304F50u));
    // 0x1c4fdc: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C4FDCu;
    {
        const bool branch_taken_0x1c4fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4FDCu;
        // 0x1c4fe0: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4fdc) {
            ctx->pc = 0x1C5040u;
            goto label_1c5040;
        }
    }
    ctx->pc = 0x1C4FE4u;
    // 0x1c4fe4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c4fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c4fe8: 0x24422860  addiu       $v0, $v0, 0x2860
    ctx->pc = 0x1c4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10336));
    // 0x1c4fec: 0xc085e78  jal         func_2179E0
    ctx->pc = 0x1C4FECu;
    SET_GPR_U32(ctx, 31, 0x1C4FF4u);
    ctx->pc = 0x1C4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4FECu;
    // 0x1c4ff0: 0x78450000  lq          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2179E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2179E0u, 0x1C4FECu, 0x1C4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FF4u;
label_1c4ff4:
    // 0x1c4ff4: 0x3c0141c0  lui         $at, 0x41C0
    ctx->pc = 0x1c4ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16832 << 16));
    // 0x1c4ff8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1c4ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c4ffc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c4ffcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5000: 0x0  nop
    ctx->pc = 0x1c5000u;
    // NOP
    // 0x1c5004: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x1C5004u;
    {
        const bool branch_taken_0x1c5004 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5004u;
        // 0x1c5008: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5004) {
            ctx->pc = 0x1C5040u;
            goto label_1c5040;
        }
    }
    ctx->pc = 0x1C500Cu;
    // 0x1c500c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1c500cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c5010: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1c5010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1c5014: 0xac502870  sw          $s0, 0x2870($v0)
    ctx->pc = 0x1c5014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 10352), GPR_U32(ctx, 16));
    // 0x1c5018: 0xe4604f54  swc1        $f0, 0x4F54($v1)
    ctx->pc = 0x1c5018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x304F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304F54u, _value); } while (0); }
    // 0x1c501c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C501Cu;
    {
        const bool branch_taken_0x1c501c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C501Cu;
        // 0x1c5020: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c501c) {
            ctx->pc = 0x1C5044u;
            goto label_1c5044;
        }
    }
    ctx->pc = 0x1C5024u;
label_1c5024:
    // 0x1c5024: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1c5024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5028: 0x0  nop
    ctx->pc = 0x1c5028u;
    // NOP
    // 0x1c502c: 0x0  nop
    ctx->pc = 0x1c502cu;
    // NOP
    // 0x1c5030: 0x0  nop
    ctx->pc = 0x1c5030u;
    // NOP
    // 0x1c5034: 0x0  nop
    ctx->pc = 0x1c5034u;
    // NOP
    // 0x1c5038: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1C5038u;
    {
        const bool branch_taken_0x1c5038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5038u;
        // 0x1c503c: 0x8cf00008  lw          $s0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5038) {
            ctx->pc = 0x1C4FD4u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_1c4fd4;
        }
    }
    ctx->pc = 0x1C5040u;
label_1c5040:
    // 0x1c5040: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1c5040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1c5044:
    // 0x1c5044: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c5044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5048: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c5048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c504c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C504Cu;
        // 0x1c5050: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5054u;
    // 0x1c5054: 0x0  nop
    ctx->pc = 0x1c5054u;
    // NOP
    ctx->pc = 0x1c5058u;
}
