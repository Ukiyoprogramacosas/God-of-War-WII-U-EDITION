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

// Function: func_00156070
// Address: 0x156070 - 0x1561d8
void func_00156070_0x156070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00156070_0x156070");
#endif

    switch (ctx->pc) {
        case 0x156084u: goto label_156084;
        case 0x1560bcu: goto label_1560bc;
        case 0x1560e8u: goto label_1560e8;
        case 0x1560f8u: goto label_1560f8;
        case 0x156158u: goto label_156158;
        default: break;
    }

    ctx->pc = 0x156070u;

    // 0x156070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156074: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x156074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x156078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15607c: 0xc054c94  jal         func_153250
    ctx->pc = 0x15607Cu;
    SET_GPR_U32(ctx, 31, 0x156084u);
    ctx->pc = 0x156080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15607Cu;
    // 0x156080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153250u, 0x15607Cu, 0x156084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156084u;
label_156084:
    // 0x156084: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x156084u;
    {
        const bool branch_taken_0x156084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156084) {
            ctx->pc = 0x156088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156084u;
            // 0x156088: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1561C8u;
            goto label_1561c8;
        }
    }
    ctx->pc = 0x15608Cu;
    // 0x15608c: 0x8c440360  lw          $a0, 0x360($v0)
    ctx->pc = 0x15608cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 864)));
    // 0x156090: 0x24420360  addiu       $v0, $v0, 0x360
    ctx->pc = 0x156090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
    // 0x156094: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x156094u;
    {
        const bool branch_taken_0x156094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x156098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156094u;
        // 0x156098: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156094) {
            ctx->pc = 0x1560A0u;
            goto label_1560a0;
        }
    }
    ctx->pc = 0x15609Cu;
    // 0x15609c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x15609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1560a0:
    // 0x1560a0: 0x50600049  beql        $v1, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x1560A0u;
    {
        const bool branch_taken_0x1560a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1560a0) {
            ctx->pc = 0x1560A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1560A0u;
            // 0x1560a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1561C8u;
            goto label_1561c8;
        }
    }
    ctx->pc = 0x1560A8u;
    // 0x1560a8: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1560A8u;
    {
        const bool branch_taken_0x1560a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1560a8) {
            ctx->pc = 0x1560ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1560A8u;
            // 0x1560ac: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1560B4u;
            goto label_1560b4;
        }
    }
    ctx->pc = 0x1560B0u;
    // 0x1560b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1560b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1560b4:
    // 0x1560b4: 0xc04fb12  jal         func_13EC48
    ctx->pc = 0x1560B4u;
    SET_GPR_U32(ctx, 31, 0x1560BCu);
    ctx->pc = 0x13EC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC48u, 0x1560B4u, 0x1560BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1560BCu;
label_1560bc:
    // 0x1560bc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1560bcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1560c0: 0xc6000058  lwc1        $f0, 0x58($s0)
    ctx->pc = 0x1560c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1560c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1560c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1560c8: 0x0  nop
    ctx->pc = 0x1560c8u;
    // NOP
    // 0x1560cc: 0x4503003e  bc1tl       . + 4 + (0x3E << 2)
    ctx->pc = 0x1560CCu;
    {
        const bool branch_taken_0x1560cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1560cc) {
            ctx->pc = 0x1560D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1560CCu;
            // 0x1560d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1561C8u;
            goto label_1561c8;
        }
    }
    ctx->pc = 0x1560D4u;
    // 0x1560d4: 0x8e090050  lw          $t1, 0x50($s0)
    ctx->pc = 0x1560d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1560d8: 0x260b0050  addiu       $t3, $s0, 0x50
    ctx->pc = 0x1560d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1560dc: 0x512b0039  beql        $t1, $t3, . + 4 + (0x39 << 2)
    ctx->pc = 0x1560DCu;
    {
        const bool branch_taken_0x1560dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 11));
        if (branch_taken_0x1560dc) {
            ctx->pc = 0x1560E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1560DCu;
            // 0x1560e0: 0xe6010058  swc1        $f1, 0x58($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1561C4u;
            goto label_1561c4;
        }
    }
    ctx->pc = 0x1560E4u;
    // 0x1560e4: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x1560e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_1560e8:
    // 0x1560e8: 0x85020040  lh          $v0, 0x40($t0)
    ctx->pc = 0x1560e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x1560ec: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1560ECu;
    {
        const bool branch_taken_0x1560ec = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1560F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1560ECu;
        // 0x1560f0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1560ec) {
            ctx->pc = 0x156130u;
            goto label_156130;
        }
    }
    ctx->pc = 0x1560F4u;
    // 0x1560f4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1560f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1560f8:
    // 0x1560f8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1560f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1560fc: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x1560fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x156100: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x156100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x156104: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x156104u;
    {
        const bool branch_taken_0x156104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x156108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156104u;
        // 0x156108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156104) {
            ctx->pc = 0x156114u;
            goto label_156114;
        }
    }
    ctx->pc = 0x15610Cu;
    // 0x15610c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x15610cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x156110: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x156110u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_156114:
    // 0x156114: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x156114u;
    {
        const bool branch_taken_0x156114 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x156118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156114u;
        // 0x156118: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156114) {
            ctx->pc = 0x156134u;
            goto label_156134;
        }
    }
    ctx->pc = 0x15611Cu;
    // 0x15611c: 0x85020040  lh          $v0, 0x40($t0)
    ctx->pc = 0x15611cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x156120: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x156124: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x156124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x156128: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x156128u;
    {
        const bool branch_taken_0x156128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156128u;
        // 0x15612c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156128) {
            ctx->pc = 0x1560F8u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_1560f8;
        }
    }
    ctx->pc = 0x156130u;
label_156130:
    // 0x156130: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x156130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_156134:
    // 0x156134: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x156134u;
    {
        const bool branch_taken_0x156134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156134) {
            ctx->pc = 0x156138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156134u;
            // 0x156138: 0x8d290000  lw          $t1, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1561B8u;
            goto label_1561b8;
        }
    }
    ctx->pc = 0x15613Cu;
    // 0x15613c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x15613cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x156140: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x156140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x156144: 0x95020040  lhu         $v0, 0x40($t0)
    ctx->pc = 0x156144u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x156148: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x156148u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x15614c: 0x25400  sll         $t2, $v0, 16
    ctx->pc = 0x15614cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x156150: 0x19400018  blez        $t2, . + 4 + (0x18 << 2)
    ctx->pc = 0x156150u;
    {
        const bool branch_taken_0x156150 = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x156154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156150u;
        // 0x156154: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156150) {
            ctx->pc = 0x1561B4u;
            goto label_1561b4;
        }
    }
    ctx->pc = 0x156158u;
label_156158:
    // 0x156158: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x156158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x15615c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x15615cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x156160: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x156160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x156164: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x156164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x156168: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x156168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x15616c: 0xa3403  sra         $a2, $t2, 16
    ctx->pc = 0x15616cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 10), 16));
    // 0x156170: 0xe6302a  slt         $a2, $a3, $a2
    ctx->pc = 0x156170u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x156174: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x156174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x156178: 0xc480005c  lwc1        $f0, 0x5C($a0)
    ctx->pc = 0x156178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15617c: 0x8c830060  lw          $v1, 0x60($a0)
    ctx->pc = 0x15617cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x156180: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x156180u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x156184: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x156184u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x156188: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x156188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15618c: 0x215c3  sra         $v0, $v0, 23
    ctx->pc = 0x15618cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 23));
    // 0x156190: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x156190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
    // 0x156194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x156194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x156198: 0x2442ff81  addiu       $v0, $v0, -0x7F
    ctx->pc = 0x156198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x15619c: 0xa2282a  slt         $a1, $a1, $v0
    ctx->pc = 0x15619cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1561a0: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x1561a0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1561a4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1561a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1561a8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1561a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1561ac: 0x14c0ffea  bnez        $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1561ACu;
    {
        const bool branch_taken_0x1561ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1561B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1561ACu;
        // 0x1561b0: 0xac820058  sw          $v0, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1561ac) {
            ctx->pc = 0x156158u;
            if (runtime->eeCheckpointDue(23u)) {
                return;
            }
            goto label_156158;
        }
    }
    ctx->pc = 0x1561B4u;
label_1561b4:
    // 0x1561b4: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x1561b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_1561b8:
    // 0x1561b8: 0x552bffcb  bnel        $t1, $t3, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1561B8u;
    {
        const bool branch_taken_0x1561b8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 11));
        if (branch_taken_0x1561b8) {
            ctx->pc = 0x1561BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1561B8u;
            // 0x1561bc: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1560E8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1560e8;
        }
    }
    ctx->pc = 0x1561C0u;
    // 0x1561c0: 0xe6010058  swc1        $f1, 0x58($s0)
    ctx->pc = 0x1561c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
label_1561c4:
    // 0x1561c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1561c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1561c8:
    // 0x1561c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1561c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1561cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1561CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1561D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1561CCu;
        // 0x1561d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1561CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1561D4u;
    // 0x1561d4: 0x0  nop
    ctx->pc = 0x1561d4u;
    // NOP
    ctx->pc = 0x1561d8u;
}
