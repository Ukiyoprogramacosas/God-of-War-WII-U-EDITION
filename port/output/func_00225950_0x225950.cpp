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

// Function: func_00225950
// Address: 0x225950 - 0x225ad8
void func_00225950_0x225950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00225950_0x225950");
#endif

    switch (ctx->pc) {
        case 0x2259a4u: goto label_2259a4;
        case 0x2259d0u: goto label_2259d0;
        case 0x2259f0u: goto label_2259f0;
        case 0x225a34u: goto label_225a34;
        case 0x225a54u: goto label_225a54;
        case 0x225a74u: goto label_225a74;
        case 0x225a9cu: goto label_225a9c;
        default: break;
    }

    ctx->pc = 0x225950u;

    // 0x225950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x225950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x225954: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x225954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x225958: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x225958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22595c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x22595cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x225960: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x225960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225964: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x225964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x225968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x225968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22596c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22596cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225970: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x225970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x225974: 0x2442a380  addiu       $v0, $v0, -0x5C80
    ctx->pc = 0x225974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x225978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22597c: 0x700694a9  por         $s2, $zero, $a2
    ctx->pc = 0x22597cu;
    SET_GPR_VEC(ctx, 18, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 6)));
    // 0x225980: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x225980u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x225984: 0x70079ca9  por         $s3, $zero, $a3
    ctx->pc = 0x225984u;
    SET_GPR_VEC(ctx, 19, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 7)));
    // 0x225988: 0x8c64d2ac  lw          $a0, -0x2D54($v1)
    ctx->pc = 0x225988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
    // 0x22598c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22598cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225990: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x225990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x225994: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x225994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225998: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x225998u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22599c: 0xc07974c  jal         func_1E5D30
    ctx->pc = 0x22599Cu;
    SET_GPR_U32(ctx, 31, 0x2259A4u);
    ctx->pc = 0x2259A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22599Cu;
    // 0x2259a0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5D30u, 0x22599Cu, 0x2259A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259A4u;
label_2259a4:
    // 0x2259a4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2259a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2259a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2259a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2259ac: 0x24429910  addiu       $v0, $v0, -0x66F0
    ctx->pc = 0x2259acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940944));
    // 0x2259b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2259b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2259b4: 0xae300078  sw          $s0, 0x78($s1)
    ctx->pc = 0x2259b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 16));
    // 0x2259b8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2259b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2259bc: 0x8c6211a0  lw          $v0, 0x11A0($v1)
    ctx->pc = 0x2259bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A11A0u));
    // 0x2259c0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x2259c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x2259c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2259c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2259c8: 0xc04c992  jal         func_132648
    ctx->pc = 0x2259C8u;
    SET_GPR_U32(ctx, 31, 0x2259D0u);
    ctx->pc = 0x2259CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259C8u;
    // 0x2259cc: 0xac6211a0  sw          $v0, 0x11A0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x2259C8u, 0x2259D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259D0u;
label_2259d0:
    // 0x2259d0: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2259D0u;
    {
        const bool branch_taken_0x2259d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2259D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259D0u;
        // 0x2259d4: 0xae220064  sw          $v0, 0x64($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259d0) {
            ctx->pc = 0x225AA4u;
            goto label_225aa4;
        }
    }
    ctx->pc = 0x2259D8u;
    // 0x2259d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2259d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2259dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2259dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2259e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2259e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2259e4: 0xe6200068  swc1        $f0, 0x68($s1)
    ctx->pc = 0x2259e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x2259e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2259e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2259ec: 0x0  nop
    ctx->pc = 0x2259ecu;
    // NOP
label_2259f0:
    // 0x2259f0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2259f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2259f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2259f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2259f8: 0xac40006c  sw          $zero, 0x6C($v0)
    ctx->pc = 0x2259f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 0));
    // 0x2259fc: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2259fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x225a00: 0x0  nop
    ctx->pc = 0x225a00u;
    // NOP
    // 0x225a04: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x225A04u;
    {
        const bool branch_taken_0x225a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A04u;
        // 0x225a08: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a04) {
            ctx->pc = 0x2259F0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_2259f0;
        }
    }
    ctx->pc = 0x225A0Cu;
    // 0x225a0c: 0x3c10002d  lui         $s0, 0x2D
    ctx->pc = 0x225a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)45 << 16));
    // 0x225a10: 0x7e320020  sq          $s2, 0x20($s1)
    ctx->pc = 0x225a10u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 18));
    // 0x225a14: 0x2610b950  addiu       $s0, $s0, -0x46B0
    ctx->pc = 0x225a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949200));
    // 0x225a18: 0x7e330030  sq          $s3, 0x30($s1)
    ctx->pc = 0x225a18u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 19));
    // 0x225a1c: 0x7e320040  sq          $s2, 0x40($s1)
    ctx->pc = 0x225a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 18));
    // 0x225a20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x225a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x225a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x225a28: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x225a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x225a2c: 0xc04f970  jal         func_13E5C0
    ctx->pc = 0x225A2Cu;
    SET_GPR_U32(ctx, 31, 0x225A34u);
    ctx->pc = 0x225A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A2Cu;
    // 0x225a30: 0x7e320010  sq          $s2, 0x10($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x225A2Cu, 0x225A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A34u;
label_225a34:
    // 0x225a34: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x225a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x225a38: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x225a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x225a3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x225a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x225a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x225a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a44: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x225a44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x225a48: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x225a48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x225a4c: 0xc04f970  jal         func_13E5C0
    ctx->pc = 0x225A4Cu;
    SET_GPR_U32(ctx, 31, 0x225A54u);
    ctx->pc = 0x225A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A4Cu;
    // 0x225a50: 0xe6200050  swc1        $f0, 0x50($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x225A4Cu, 0x225A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A54u;
label_225a54:
    // 0x225a54: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x225a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x225a58: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x225a58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x225a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x225a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a60: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x225a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x225a64: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x225a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x225a68: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x225a68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x225a6c: 0xc04f970  jal         func_13E5C0
    ctx->pc = 0x225A6Cu;
    SET_GPR_U32(ctx, 31, 0x225A74u);
    ctx->pc = 0x225A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A6Cu;
    // 0x225a70: 0xe6210054  swc1        $f1, 0x54($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x225A6Cu, 0x225A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A74u;
label_225a74:
    // 0x225a74: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x225a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x225a78: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x225a78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x225a7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225a80: 0x8e240064  lw          $a0, 0x64($s1)
    ctx->pc = 0x225a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x225a84: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x225a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x225a88: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x225a88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x225a8c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x225a8cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x225a90: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x225a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x225a94: 0xc04c9da  jal         func_132768
    ctx->pc = 0x225A94u;
    SET_GPR_U32(ctx, 31, 0x225A9Cu);
    ctx->pc = 0x225A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A94u;
    // 0x225a98: 0xe621005c  swc1        $f1, 0x5C($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x225A94u, 0x225A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A9Cu;
label_225a9c:
    // 0x225a9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x225A9Cu;
    {
        const bool branch_taken_0x225a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A9Cu;
        // 0x225aa0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a9c) {
            ctx->pc = 0x225AB8u;
            goto label_225ab8;
        }
    }
    ctx->pc = 0x225AA4u;
label_225aa4:
    // 0x225aa4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x225aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x225aa8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x225aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x225aac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x225aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x225ab0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x225ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x225ab4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x225ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_225ab8:
    // 0x225ab8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x225ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225abc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x225abcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225ac0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x225ac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225ac4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x225ac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225acc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x225accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x225ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x225AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225AD0u;
        // 0x225ad4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225AD8u;
}
