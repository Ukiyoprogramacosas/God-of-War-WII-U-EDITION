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

// Function: func_0021E9D0
// Address: 0x21e9d0 - 0x21ea68
void func_0021E9D0_0x21e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021E9D0_0x21e9d0");
#endif

    switch (ctx->pc) {
        case 0x21e9e8u: goto label_21e9e8;
        case 0x21e9f0u: goto label_21e9f0;
        case 0x21ea34u: goto label_21ea34;
        case 0x21ea3cu: goto label_21ea3c;
        case 0x21ea4cu: goto label_21ea4c;
        default: break;
    }

    ctx->pc = 0x21e9d0u;

    // 0x21e9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e9d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21e9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21e9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21e9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21e9e0: 0xc087622  jal         func_21D888
    ctx->pc = 0x21E9E0u;
    SET_GPR_U32(ctx, 31, 0x21E9E8u);
    ctx->pc = 0x21E9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E9E0u;
    // 0x21e9e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D888u, 0x21E9E0u, 0x21E9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9E8u;
label_21e9e8:
    // 0x21e9e8: 0xc06eefe  jal         func_1BBBF8
    ctx->pc = 0x21E9E8u;
    SET_GPR_U32(ctx, 31, 0x21E9F0u);
    ctx->pc = 0x1BBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBF8u, 0x21E9E8u, 0x21E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9F0u;
label_21e9f0:
    // 0x21e9f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x21e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x21e9f4: 0x3c09002a  lui         $t1, 0x2A
    ctx->pc = 0x21e9f4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)42 << 16));
    // 0x21e9f8: 0xdc428010  ld          $v0, -0x7FF0($v0)
    ctx->pc = 0x21e9f8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x2B8010u));
    // 0x21e9fc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x21e9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x21ea00: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x21ea00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x21ea04: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x21ea04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x21ea08: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x21ea08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x21ea0c: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x21ea0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x21ea10: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x21ea10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x21ea14: 0xfd22e550  sd          $v0, -0x1AB0($t1)
    ctx->pc = 0x21ea14u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29E550u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x29E550u, _value); } while (0);
    // 0x21ea18: 0xac70e574  sw          $s0, -0x1A8C($v1)
    ctx->pc = 0x21ea18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29E574u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E574u, _value); } while (0);
    // 0x21ea1c: 0xaca0e5e4  sw          $zero, -0x1A1C($a1)
    ctx->pc = 0x21ea1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29E5E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E5E4u, _value); } while (0);
    // 0x21ea20: 0xacc0e58c  sw          $zero, -0x1A74($a2)
    ctx->pc = 0x21ea20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29E58Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E58Cu, _value); } while (0);
    // 0x21ea24: 0xace0e590  sw          $zero, -0x1A70($a3)
    ctx->pc = 0x21ea24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29E590u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E590u, _value); } while (0);
    // 0x21ea28: 0xad00e5bc  sw          $zero, -0x1A44($t0)
    ctx->pc = 0x21ea28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29E5BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E5BCu, _value); } while (0);
    // 0x21ea2c: 0xc0876b8  jal         func_21DAE0
    ctx->pc = 0x21EA2Cu;
    SET_GPR_U32(ctx, 31, 0x21EA34u);
    ctx->pc = 0x21EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA2Cu;
    // 0x21ea30: 0xac80e5e0  sw          $zero, -0x1A20($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294960608), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DAE0u, 0x21EA2Cu, 0x21EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA34u;
label_21ea34:
    // 0x21ea34: 0xc0873c6  jal         func_21CF18
    ctx->pc = 0x21EA34u;
    SET_GPR_U32(ctx, 31, 0x21EA3Cu);
    ctx->pc = 0x21CF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CF18u, 0x21EA34u, 0x21EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA3Cu;
label_21ea3c:
    // 0x21ea3c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21ea40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21ea40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21ea44: 0xc08a9b0  jal         func_22A6C0
    ctx->pc = 0x21EA44u;
    SET_GPR_U32(ctx, 31, 0x21EA4Cu);
    ctx->pc = 0x21EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA44u;
    // 0x21ea48: 0x8c4411d0  lw          $a0, 0x11D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A6C0u, 0x21EA44u, 0x21EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA4Cu;
label_21ea4c:
    // 0x21ea4c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21ea50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21ea50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ea54: 0xac50e560  sw          $s0, -0x1AA0($v0)
    ctx->pc = 0x21ea54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29E560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29E560u, _value); } while (0);
    // 0x21ea58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21ea58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ea5c: 0x3e00008  jr          $ra
    ctx->pc = 0x21EA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA5Cu;
        // 0x21ea60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EA64u;
    // 0x21ea64: 0x0  nop
    ctx->pc = 0x21ea64u;
    // NOP
    ctx->pc = 0x21ea68u;
}
