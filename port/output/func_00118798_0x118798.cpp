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

// Function: func_00118798
// Address: 0x118798 - 0x118848
void func_00118798_0x118798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00118798_0x118798");
#endif

    switch (ctx->pc) {
        case 0x1187b0u: goto label_1187b0;
        case 0x1187c0u: goto label_1187c0;
        case 0x1187d0u: goto label_1187d0;
        case 0x118814u: goto label_118814;
        case 0x11881cu: goto label_11881c;
        case 0x118824u: goto label_118824;
        default: break;
    }

    ctx->pc = 0x118798u;

    // 0x118798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11879c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11879cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1187a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1187a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1187a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1187a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1187a8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x1187A8u;
    SET_GPR_U32(ctx, 31, 0x1187B0u);
    ctx->pc = 0x1187ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1187A8u;
    // 0x1187ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1187A8u, 0x1187B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1187B0u;
label_1187b0:
    // 0x1187b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1187b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187b4: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x1187b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1187b8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x1187B8u;
    SET_GPR_U32(ctx, 31, 0x1187C0u);
    ctx->pc = 0x1187BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1187B8u;
    // 0x1187bc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x1187B8u, 0x1187C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1187C0u;
label_1187c0:
    // 0x1187c0: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1187c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1187c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1187c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187c8: 0xac624638  sw          $v0, 0x4638($v1)
    ctx->pc = 0x1187c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x304638u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x304638u, _value); } while (0);
    // 0x1187cc: 0x0  nop
    ctx->pc = 0x1187ccu;
    // NOP
label_1187d0:
    // 0x1187d0: 0x3c0139c9  lui         $at, 0x39C9
    ctx->pc = 0x1187d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14793 << 16));
    // 0x1187d4: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1187d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x1187d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1187d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1187dc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1187dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1187e0: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1187E0u;
    {
        const bool branch_taken_0x1187e0 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1187E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187E0u;
        // 0x1187e4: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187e0) {
            ctx->pc = 0x1187F8u;
            goto label_1187f8;
        }
    }
    ctx->pc = 0x1187E8u;
    // 0x1187e8: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x1187e8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1187ec: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1187ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1187f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1187F0u;
    {
        const bool branch_taken_0x1187f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1187F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187F0u;
        // 0x1187f4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187f0) {
            ctx->pc = 0x11880Cu;
            goto label_11880c;
        }
    }
    ctx->pc = 0x1187F8u;
label_1187f8:
    // 0x1187f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1187f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1187fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1187fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x118800: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x118800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x118804: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x118804u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x118808: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x118808u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_11880c:
    // 0x11880c: 0xc0a1510  jal         func_285440
    ctx->pc = 0x11880Cu;
    SET_GPR_U32(ctx, 31, 0x118814u);
    ctx->pc = 0x118810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11880Cu;
    // 0x118810: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285440u, 0x11880Cu, 0x118814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118814u;
label_118814:
    // 0x118814: 0xc0a1cde  jal         func_287378
    ctx->pc = 0x118814u;
    SET_GPR_U32(ctx, 31, 0x11881Cu);
    ctx->pc = 0x118818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118814u;
    // 0x118818: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287378u, 0x118814u, 0x11881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11881Cu;
label_11881c:
    // 0x11881c: 0xc0a1454  jal         func_285150
    ctx->pc = 0x11881Cu;
    SET_GPR_U32(ctx, 31, 0x118824u);
    ctx->pc = 0x118820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11881Cu;
    // 0x118820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285150u, 0x11881Cu, 0x118824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118824u;
label_118824:
    // 0x118824: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x118824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x118828: 0x2e021000  sltiu       $v0, $s0, 0x1000
    ctx->pc = 0x118828u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x11882c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x11882Cu;
    {
        const bool branch_taken_0x11882c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11882Cu;
        // 0x118830: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11882c) {
            ctx->pc = 0x1187D0u;
            if (runtime->eeCheckpointDue(25u)) {
                return;
            }
            goto label_1187d0;
        }
    }
    ctx->pc = 0x118834u;
    // 0x118834: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x118834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118838: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x118838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11883c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11883cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118840: 0x3e00008  jr          $ra
    ctx->pc = 0x118840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118840u;
        // 0x118844: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118848u;
}
