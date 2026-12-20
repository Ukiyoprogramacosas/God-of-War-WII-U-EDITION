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

// Function: func_00173C38
// Address: 0x173c38 - 0x173cf8
void func_00173C38_0x173c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00173C38_0x173c38");
#endif

    switch (ctx->pc) {
        case 0x173c84u: goto label_173c84;
        case 0x173c90u: goto label_173c90;
        case 0x173ca0u: goto label_173ca0;
        case 0x173cb8u: goto label_173cb8;
        default: break;
    }

    ctx->pc = 0x173c38u;

    // 0x173c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x173c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x173c3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x173c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x173c40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x173c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x173c44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x173c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x173c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x173c4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x173c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173c54: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x173c54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x173c58: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x173c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x173c5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x173C5Cu;
    {
        const bool branch_taken_0x173c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C5Cu;
        // 0x173c60: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c5c) {
            ctx->pc = 0x173C78u;
            goto label_173c78;
        }
    }
    ctx->pc = 0x173C64u;
    // 0x173c64: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x173c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x173c68: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x173C68u;
    {
        const bool branch_taken_0x173c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173c68) {
            ctx->pc = 0x173CA4u;
            goto label_173ca4;
        }
    }
    ctx->pc = 0x173C70u;
    // 0x173c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x173C70u;
    {
        const bool branch_taken_0x173c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x173c70) {
            ctx->pc = 0x173C88u;
            goto label_173c88;
        }
    }
    ctx->pc = 0x173C78u;
label_173c78:
    // 0x173c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x173c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c7c: 0xc05cc20  jal         func_173080
    ctx->pc = 0x173C7Cu;
    SET_GPR_U32(ctx, 31, 0x173C84u);
    ctx->pc = 0x173C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C7Cu;
    // 0x173c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173080u, 0x173C7Cu, 0x173C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C84u;
label_173c84:
    // 0x173c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x173c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_173c88:
    // 0x173c88: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x173C88u;
    SET_GPR_U32(ctx, 31, 0x173C90u);
    ctx->pc = 0x173C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C88u;
    // 0x173c8c: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x173C88u, 0x173C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173C90u;
label_173c90:
    // 0x173c90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x173C90u;
    {
        const bool branch_taken_0x173c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x173C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173C90u;
        // 0x173c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173c90) {
            ctx->pc = 0x173CA4u;
            goto label_173ca4;
        }
    }
    ctx->pc = 0x173C98u;
    // 0x173c98: 0xc05cda4  jal         func_173690
    ctx->pc = 0x173C98u;
    SET_GPR_U32(ctx, 31, 0x173CA0u);
    ctx->pc = 0x173C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C98u;
    // 0x173c9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173690u, 0x173C98u, 0x173CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173CA0u;
label_173ca0:
    // 0x173ca0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x173ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_173ca4:
    // 0x173ca4: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x173CA4u;
    {
        const bool branch_taken_0x173ca4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x173CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173CA4u;
        // 0x173ca8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ca4) {
            ctx->pc = 0x173CD8u;
            goto label_173cd8;
        }
    }
    ctx->pc = 0x173CACu;
    // 0x173cac: 0x2650005c  addiu       $s0, $s2, 0x5C
    ctx->pc = 0x173cacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    // 0x173cb0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x173CB0u;
    SET_GPR_U32(ctx, 31, 0x173CB8u);
    ctx->pc = 0x173CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173CB0u;
    // 0x173cb4: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x173CB0u, 0x173CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173CB8u;
label_173cb8:
    // 0x173cb8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x173cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x173cbc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x173cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x173cc0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x173cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x173cc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x173cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173cc8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x173cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x173ccc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x173cccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x173cd0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x173cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x173cd4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x173cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_173cd8:
    // 0x173cd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x173cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173cdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x173cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x173ce0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x173ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x173ce4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x173ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173cec: 0x3e00008  jr          $ra
    ctx->pc = 0x173CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x173CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173CECu;
        // 0x173cf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173CF4u;
    // 0x173cf4: 0x0  nop
    ctx->pc = 0x173cf4u;
    // NOP
    ctx->pc = 0x173cf8u;
}
