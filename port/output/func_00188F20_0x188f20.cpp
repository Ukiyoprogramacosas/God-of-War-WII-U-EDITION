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

// Function: func_00188F20
// Address: 0x188f20 - 0x189020
void func_00188F20_0x188f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00188F20_0x188f20");
#endif

    switch (ctx->pc) {
        case 0x188f70u: goto label_188f70;
        case 0x188f78u: goto label_188f78;
        case 0x188f80u: goto label_188f80;
        case 0x188f88u: goto label_188f88;
        case 0x188f98u: goto label_188f98;
        case 0x188fa4u: goto label_188fa4;
        case 0x188fccu: goto label_188fcc;
        case 0x188fd8u: goto label_188fd8;
        case 0x188fe0u: goto label_188fe0;
        case 0x189008u: goto label_189008;
        default: break;
    }

    ctx->pc = 0x188f20u;

    // 0x188f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x188f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x188f24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188f28: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x188f28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x188f2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x188f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x188f30: 0x8e22c838  lw          $v0, -0x37C8($s1)
    ctx->pc = 0x188f30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C838u));
    // 0x188f34: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x188f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x188f38: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x188f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x188f3c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x188F3Cu;
    {
        const bool branch_taken_0x188f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x188F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188F3Cu;
        // 0x188f40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188f3c) {
            ctx->pc = 0x188FE0u;
            goto label_188fe0;
        }
    }
    ctx->pc = 0x188F44u;
    // 0x188f44: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x188f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x188f48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x188f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x188f4c: 0x24422f20  addiu       $v0, $v0, 0x2F20
    ctx->pc = 0x188f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12064));
    // 0x188f50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x188f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x188f54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x188f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x188f58: 0x400008  jr          $v0
    ctx->pc = 0x188F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x188F60u: goto label_188f60;
            case 0x188F70u: goto label_188f70;
            case 0x188F88u: goto label_188f88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188F58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x188F60u;
label_188f60:
    // 0x188f60: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x188f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x188f64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x188f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f68: 0xc05d452  jal         func_175148
    ctx->pc = 0x188F68u;
    SET_GPR_U32(ctx, 31, 0x188F70u);
    ctx->pc = 0x188F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F68u;
    // 0x188f6c: 0x8c454db4  lw          $a1, 0x4DB4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19892)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175148u, 0x188F68u, 0x188F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F70u;
label_188f70:
    // 0x188f70: 0xc0626e6  jal         func_189B98
    ctx->pc = 0x188F70u;
    SET_GPR_U32(ctx, 31, 0x188F78u);
    ctx->pc = 0x189B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B98u, 0x188F70u, 0x188F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F78u;
label_188f78:
    // 0x188f78: 0xc06211e  jal         func_188478
    ctx->pc = 0x188F78u;
    SET_GPR_U32(ctx, 31, 0x188F80u);
    ctx->pc = 0x188478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188478u, 0x188F78u, 0x188F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F80u;
label_188f80:
    // 0x188f80: 0xc09b3be  jal         func_26CEF8
    ctx->pc = 0x188F80u;
    SET_GPR_U32(ctx, 31, 0x188F88u);
    ctx->pc = 0x26CEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CEF8u, 0x188F80u, 0x188F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F88u;
label_188f88:
    // 0x188f88: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x188f88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x188f8c: 0x2610de10  addiu       $s0, $s0, -0x21F0
    ctx->pc = 0x188f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958608));
    // 0x188f90: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x188F90u;
    SET_GPR_U32(ctx, 31, 0x188F98u);
    ctx->pc = 0x188F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F90u;
    // 0x188f94: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x188F90u, 0x188F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188F98u;
label_188f98:
    // 0x188f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x188f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188f9c: 0xc05ebba  jal         func_17AEE8
    ctx->pc = 0x188F9Cu;
    SET_GPR_U32(ctx, 31, 0x188FA4u);
    ctx->pc = 0x188FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188F9Cu;
    // 0x188fa0: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AEE8u, 0x188F9Cu, 0x188FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188FA4u;
label_188fa4:
    // 0x188fa4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x188fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x188fa8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x188fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x188fac: 0x8c444db8  lw          $a0, 0x4DB8($v0)
    ctx->pc = 0x188facu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x304DB8u));
    // 0x188fb0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x188fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x188fb4: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x188fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x188fb8: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x188fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x188fbc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x188fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x188fc0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x188fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x188fc4: 0xc04f628  jal         func_13D8A0
    ctx->pc = 0x188FC4u;
    SET_GPR_U32(ctx, 31, 0x188FCCu);
    ctx->pc = 0x188FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188FC4u;
    // 0x188fc8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D8A0u, 0x188FC4u, 0x188FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188FCCu;
label_188fcc:
    // 0x188fcc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x188fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x188fd0: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x188FD0u;
    SET_GPR_U32(ctx, 31, 0x188FD8u);
    ctx->pc = 0x188FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188FD0u;
    // 0x188fd4: 0x8c444dbc  lw          $a0, 0x4DBC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x188FD0u, 0x188FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188FD8u;
label_188fd8:
    // 0x188fd8: 0xc05e7bc  jal         func_179EF0
    ctx->pc = 0x188FD8u;
    SET_GPR_U32(ctx, 31, 0x188FE0u);
    ctx->pc = 0x188FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188FD8u;
    // 0x188fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179EF0u, 0x188FD8u, 0x188FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188FE0u;
label_188fe0:
    // 0x188fe0: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x188fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
    // 0x188fe4: 0xae20c838  sw          $zero, -0x37C8($s1)
    ctx->pc = 0x188fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294953016), GPR_U32(ctx, 0));
    // 0x188fe8: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x188fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
    // 0x188fec: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x188fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x188ff0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x188ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ff4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x188ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ff8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x188ff8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ffc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x188ffcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189000: 0xc09b260  jal         func_26C980
    ctx->pc = 0x189000u;
    SET_GPR_U32(ctx, 31, 0x189008u);
    ctx->pc = 0x189004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189000u;
    // 0x189004: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C980u, 0x189000u, 0x189008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189008u;
label_189008:
    // 0x189008: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x189008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18900c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18900cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189014: 0x3e00008  jr          $ra
    ctx->pc = 0x189014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189014u;
        // 0x189018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18901Cu;
    // 0x18901c: 0x0  nop
    ctx->pc = 0x18901cu;
    // NOP
    ctx->pc = 0x189020u;
}
