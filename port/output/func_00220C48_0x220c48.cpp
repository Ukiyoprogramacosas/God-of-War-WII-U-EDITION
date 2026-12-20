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

// Function: func_00220C48
// Address: 0x220c48 - 0x220d50
void func_00220C48_0x220c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00220C48_0x220c48");
#endif

    switch (ctx->pc) {
        case 0x220c48u: goto label_220c48;
        case 0x220c4cu: goto label_220c4c;
        case 0x220c50u: goto label_220c50;
        case 0x220c54u: goto label_220c54;
        case 0x220c58u: goto label_220c58;
        case 0x220c5cu: goto label_220c5c;
        case 0x220c60u: goto label_220c60;
        case 0x220c64u: goto label_220c64;
        case 0x220c68u: goto label_220c68;
        case 0x220c6cu: goto label_220c6c;
        case 0x220c70u: goto label_220c70;
        case 0x220c74u: goto label_220c74;
        case 0x220c78u: goto label_220c78;
        case 0x220c7cu: goto label_220c7c;
        case 0x220c80u: goto label_220c80;
        case 0x220c84u: goto label_220c84;
        case 0x220c88u: goto label_220c88;
        case 0x220c8cu: goto label_220c8c;
        case 0x220c90u: goto label_220c90;
        case 0x220c94u: goto label_220c94;
        case 0x220c98u: goto label_220c98;
        case 0x220c9cu: goto label_220c9c;
        case 0x220ca0u: goto label_220ca0;
        case 0x220ca4u: goto label_220ca4;
        case 0x220ca8u: goto label_220ca8;
        case 0x220cacu: goto label_220cac;
        case 0x220cb0u: goto label_220cb0;
        case 0x220cb4u: goto label_220cb4;
        case 0x220cb8u: goto label_220cb8;
        case 0x220cbcu: goto label_220cbc;
        case 0x220cc0u: goto label_220cc0;
        case 0x220cc4u: goto label_220cc4;
        case 0x220cc8u: goto label_220cc8;
        case 0x220cccu: goto label_220ccc;
        case 0x220cd0u: goto label_220cd0;
        case 0x220cd4u: goto label_220cd4;
        case 0x220cd8u: goto label_220cd8;
        case 0x220cdcu: goto label_220cdc;
        case 0x220ce0u: goto label_220ce0;
        case 0x220ce4u: goto label_220ce4;
        case 0x220ce8u: goto label_220ce8;
        case 0x220cecu: goto label_220cec;
        case 0x220cf0u: goto label_220cf0;
        case 0x220cf4u: goto label_220cf4;
        case 0x220cf8u: goto label_220cf8;
        case 0x220cfcu: goto label_220cfc;
        case 0x220d00u: goto label_220d00;
        case 0x220d04u: goto label_220d04;
        case 0x220d08u: goto label_220d08;
        case 0x220d0cu: goto label_220d0c;
        case 0x220d10u: goto label_220d10;
        case 0x220d14u: goto label_220d14;
        case 0x220d18u: goto label_220d18;
        case 0x220d1cu: goto label_220d1c;
        case 0x220d20u: goto label_220d20;
        case 0x220d24u: goto label_220d24;
        case 0x220d28u: goto label_220d28;
        case 0x220d2cu: goto label_220d2c;
        case 0x220d30u: goto label_220d30;
        case 0x220d34u: goto label_220d34;
        case 0x220d38u: goto label_220d38;
        case 0x220d3cu: goto label_220d3c;
        case 0x220d40u: goto label_220d40;
        case 0x220d44u: goto label_220d44;
        case 0x220d48u: goto label_220d48;
        case 0x220d4cu: goto label_220d4c;
        default: break;
    }

    ctx->pc = 0x220c48u;

label_220c48:
    // 0x220c48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x220c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_220c4c:
    // 0x220c4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x220c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_220c50:
    // 0x220c50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x220c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_220c54:
    // 0x220c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x220c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_220c58:
    // 0x220c58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x220c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_220c5c:
    // 0x220c5c: 0x70068ca9  por         $s1, $zero, $a2
    ctx->pc = 0x220c5cu;
    SET_GPR_VEC(ctx, 17, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 6)));
label_220c60:
    // 0x220c60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x220c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_220c64:
    // 0x220c64: 0x700594a9  por         $s2, $zero, $a1
    ctx->pc = 0x220c64u;
    SET_GPR_VEC(ctx, 18, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
label_220c68:
    // 0x220c68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x220c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_220c6c:
    // 0x220c6c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x220c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_220c70:
    // 0x220c70: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x220c70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_220c74:
    // 0x220c74: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x220c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_220c78:
    // 0x220c78: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x220c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_220c7c:
    // 0x220c7c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x220c7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_220c80:
    // 0x220c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x220c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_220c84:
    // 0x220c84: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x220c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_220c88:
    // 0x220c88: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_220c8c:
    if (ctx->pc == 0x220C8Cu) {
        ctx->pc = 0x220C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C88u;
        // 0x220c8c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x220C90u;
        goto label_220c90;
    }
    ctx->pc = 0x220C88u;
    {
        const bool branch_taken_0x220c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x220C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C88u;
        // 0x220c8c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c88) {
            ctx->pc = 0x220D24u;
            goto label_220d24;
        }
    }
    ctx->pc = 0x220C90u;
label_220c90:
    // 0x220c90: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x220c90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_220c94:
    // 0x220c94: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x220c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_220c98:
    // 0x220c98: 0x2475e848  addiu       $s5, $v1, -0x17B8
    ctx->pc = 0x220c98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_220c9c:
    // 0x220c9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x220c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_220ca0:
    // 0x220ca0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x220ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_220ca4:
    // 0x220ca4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x220ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_220ca8:
    // 0x220ca8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x220ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_220cac:
    // 0x220cac: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x220cacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_220cb0:
    // 0x220cb0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x220cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_220cb4:
    // 0x220cb4: 0x40f809  jalr        $v0
label_220cb8:
    if (ctx->pc == 0x220CB8u) {
        ctx->pc = 0x220CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CB4u;
        // 0x220cb8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220CBCu;
        goto label_220cbc;
    }
    ctx->pc = 0x220CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x220CBCu);
        ctx->pc = 0x220CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CB4u;
        // 0x220cb8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220CB4u, 0x220CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x220CBCu;
label_220cbc:
    // 0x220cbc: 0xc088308  jal         func_220C20
label_220cc0:
    if (ctx->pc == 0x220CC0u) {
        ctx->pc = 0x220CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CBCu;
        // 0x220cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220CC4u;
        goto label_220cc4;
    }
    ctx->pc = 0x220CBCu;
    SET_GPR_U32(ctx, 31, 0x220CC4u);
    ctx->pc = 0x220CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220CBCu;
    // 0x220cc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C20u, 0x220CBCu, 0x220CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CC4u;
label_220cc4:
    // 0x220cc4: 0xc05e9c0  jal         func_17A700
label_220cc8:
    if (ctx->pc == 0x220CC8u) {
        ctx->pc = 0x220CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CC4u;
        // 0x220cc8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220CCCu;
        goto label_220ccc;
    }
    ctx->pc = 0x220CC4u;
    SET_GPR_U32(ctx, 31, 0x220CCCu);
    ctx->pc = 0x220CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220CC4u;
    // 0x220cc8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A700u, 0x220CC4u, 0x220CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CCCu;
label_220ccc:
    // 0x220ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220cd0:
    // 0x220cd0: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
label_220cd4:
    if (ctx->pc == 0x220CD4u) {
        ctx->pc = 0x220CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CD0u;
        // 0x220cd4: 0x8ea3006c  lw          $v1, 0x6C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220CD8u;
        goto label_220cd8;
    }
    ctx->pc = 0x220CD0u;
    {
        const bool branch_taken_0x220cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x220cd0) {
            ctx->pc = 0x220CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220CD0u;
            // 0x220cd4: 0x8ea3006c  lw          $v1, 0x6C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D10u;
            goto label_220d10;
        }
    }
    ctx->pc = 0x220CD8u;
label_220cd8:
    // 0x220cd8: 0xc089990  jal         func_226640
label_220cdc:
    if (ctx->pc == 0x220CDCu) {
        ctx->pc = 0x220CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CD8u;
        // 0x220cdc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220CE0u;
        goto label_220ce0;
    }
    ctx->pc = 0x220CD8u;
    SET_GPR_U32(ctx, 31, 0x220CE0u);
    ctx->pc = 0x220CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220CD8u;
    // 0x220cdc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x220CD8u, 0x220CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CE0u;
label_220ce0:
    // 0x220ce0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x220ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220ce4:
    // 0x220ce4: 0x701234a9  por         $a2, $zero, $s2
    ctx->pc = 0x220ce4u;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18)));
label_220ce8:
    // 0x220ce8: 0x70113ca9  por         $a3, $zero, $s1
    ctx->pc = 0x220ce8u;
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
label_220cec:
    // 0x220cec: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x220cecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_220cf0:
    // 0x220cf0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x220cf0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_220cf4:
    // 0x220cf4: 0xc089e64  jal         func_227990
label_220cf8:
    if (ctx->pc == 0x220CF8u) {
        ctx->pc = 0x220CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CF4u;
        // 0x220cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220CFCu;
        goto label_220cfc;
    }
    ctx->pc = 0x220CF4u;
    SET_GPR_U32(ctx, 31, 0x220CFCu);
    ctx->pc = 0x220CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220CF4u;
    // 0x220cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227990u, 0x220CF4u, 0x220CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CFCu;
label_220cfc:
    // 0x220cfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x220cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_220d00:
    // 0x220d00: 0xc089c6e  jal         func_2271B8
label_220d04:
    if (ctx->pc == 0x220D04u) {
        ctx->pc = 0x220D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D00u;
        // 0x220d04: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x220D08u;
        goto label_220d08;
    }
    ctx->pc = 0x220D00u;
    SET_GPR_U32(ctx, 31, 0x220D08u);
    ctx->pc = 0x220D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220D00u;
    // 0x220d04: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x220D00u, 0x220D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D08u;
label_220d08:
    // 0x220d08: 0x8ea3006c  lw          $v1, 0x6C($s5)
    ctx->pc = 0x220d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
label_220d0c:
    // 0x220d0c: 0x0  nop
    ctx->pc = 0x220d0cu;
    // NOP
label_220d10:
    // 0x220d10: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x220d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_220d14:
    // 0x220d14: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x220d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_220d18:
    // 0x220d18: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x220d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_220d1c:
    // 0x220d1c: 0x40f809  jalr        $v0
label_220d20:
    if (ctx->pc == 0x220D20u) {
        ctx->pc = 0x220D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D1Cu;
        // 0x220d20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220D24u;
        goto label_220d24;
    }
    ctx->pc = 0x220D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x220D24u);
        ctx->pc = 0x220D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D1Cu;
        // 0x220d20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220D1Cu, 0x220D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x220D24u;
label_220d24:
    // 0x220d24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x220d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_220d28:
    // 0x220d28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x220d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_220d2c:
    // 0x220d2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x220d2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_220d30:
    // 0x220d30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x220d30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_220d34:
    // 0x220d34: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x220d34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_220d38:
    // 0x220d38: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x220d38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_220d3c:
    // 0x220d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_220d40:
    // 0x220d40: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x220d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_220d44:
    // 0x220d44: 0x3e00008  jr          $ra
label_220d48:
    if (ctx->pc == 0x220D48u) {
        ctx->pc = 0x220D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D44u;
        // 0x220d48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x220D4Cu;
        goto label_220d4c;
    }
    ctx->pc = 0x220D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D44u;
        // 0x220d48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220D4Cu;
label_220d4c:
    // 0x220d4c: 0x0  nop
    ctx->pc = 0x220d4cu;
    // NOP
    ctx->pc = 0x220d50u;
}
