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

// Function: func_00179F00
// Address: 0x179f00 - 0x179ff8
void func_00179F00_0x179f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00179F00_0x179f00");
#endif

    switch (ctx->pc) {
        case 0x179f10u: goto label_179f10;
        case 0x179fbcu: goto label_179fbc;
        case 0x179fe8u: goto label_179fe8;
        default: break;
    }

    ctx->pc = 0x179f00u;

    // 0x179f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x179f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x179f08: 0xc05e8e0  jal         func_17A380
    ctx->pc = 0x179F08u;
    SET_GPR_U32(ctx, 31, 0x179F10u);
    ctx->pc = 0x17A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A380u, 0x179F08u, 0x179F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179F10u;
label_179f10:
    // 0x179f10: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x179f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x179f14: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x179f14u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x179f18: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x179f18u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->memory().eeTimerLoad(0x10000000u));
    // 0x179f1c: 0x8d027908  lw          $v0, 0x7908($t0)
    ctx->pc = 0x179f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C7908u));
    // 0x179f20: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x179f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x179f24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x179F24u;
    {
        const bool branch_taken_0x179f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F24u;
        // 0x179f28: 0x250a7908  addiu       $t2, $t0, 0x7908 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 30984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f24) {
            ctx->pc = 0x179F40u;
            goto label_179f40;
        }
    }
    ctx->pc = 0x179F2Cu;
    // 0x179f2c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x179f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x179f30: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x179f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x179f34: 0xdc823628  ld          $v0, 0x3628($a0)
    ctx->pc = 0x179f34u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x303628u));
    // 0x179f38: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x179f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x179f3c: 0xfc823628  sd          $v0, 0x3628($a0)
    ctx->pc = 0x179f3cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x303628u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x303628u, _value); } while (0);
label_179f40:
    // 0x179f40: 0x3c090030  lui         $t1, 0x30
    ctx->pc = 0x179f40u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)48 << 16));
    // 0x179f44: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x179f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x179f48: 0xdd263628  ld          $a2, 0x3628($t1)
    ctx->pc = 0x179f48u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 13864)));
    // 0x179f4c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x179f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x179f50: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x179f50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x179f54: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x179f54u;
    SET_GPR_S32(ctx, 7, (int32_t)runtime->memory().eeTimerLoad(0x10000000u));
    // 0x179f58: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x179f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x179f5c: 0xc2102d  daddu       $v0, $a2, $v0
    ctx->pc = 0x179f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 2));
    // 0x179f60: 0xad057908  sw          $a1, 0x7908($t0)
    ctx->pc = 0x179f60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 30984), GPR_U32(ctx, 5));
    // 0x179f64: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x179f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x179f68: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x179f68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x179f6c: 0xe5202b  sltu        $a0, $a3, $a1
    ctx->pc = 0x179f6cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x179f70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x179F70u;
    {
        const bool branch_taken_0x179f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F70u;
        // 0x179f74: 0xac624f4c  sw          $v0, 0x4F4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20300), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f70) {
            ctx->pc = 0x179F84u;
            goto label_179f84;
        }
    }
    ctx->pc = 0x179F78u;
    // 0x179f78: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x179f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x179f7c: 0xc2102d  daddu       $v0, $a2, $v0
    ctx->pc = 0x179f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 2));
    // 0x179f80: 0xfd223628  sd          $v0, 0x3628($t1)
    ctx->pc = 0x179f80u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 13864), GPR_U64(ctx, 2));
label_179f84:
    // 0x179f84: 0xad077908  sw          $a3, 0x7908($t0)
    ctx->pc = 0x179f84u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 30984), GPR_U32(ctx, 7));
    // 0x179f88: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x179f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x179f8c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x179f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x179f90: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x179f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x179f94: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x179f94u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->memory().eeTimerLoad(0x10000800u));
    // 0x179f98: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x179f98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x179f9c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x179F9Cu;
    {
        const bool branch_taken_0x179f9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x179FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F9Cu;
        // 0x179fa0: 0x3c040030  lui         $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f9c) {
            ctx->pc = 0x179FB4u;
            goto label_179fb4;
        }
    }
    ctx->pc = 0x179FA4u;
    // 0x179fa4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x179fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x179fa8: 0xdc823630  ld          $v0, 0x3630($a0)
    ctx->pc = 0x179fa8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 13872)));
    // 0x179fac: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x179facu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x179fb0: 0xfc823630  sd          $v0, 0x3630($a0)
    ctx->pc = 0x179fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 13872), GPR_U64(ctx, 2));
label_179fb4:
    // 0x179fb4: 0xc050068  jal         func_1401A0
    ctx->pc = 0x179FB4u;
    SET_GPR_U32(ctx, 31, 0x179FBCu);
    ctx->pc = 0x179FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FB4u;
    // 0x179fb8: 0xad450004  sw          $a1, 0x4($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1401A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1401A0u, 0x179FB4u, 0x179FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FBCu;
label_179fbc:
    // 0x179fbc: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x179fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x179fc0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x179fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x179fc4: 0x8cc41060  lw          $a0, 0x1060($a2)
    ctx->pc = 0x179fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x331060u));
    // 0x179fc8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x179fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x179fcc: 0x8ca2397c  lw          $v0, 0x397C($a1)
    ctx->pc = 0x179fccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x33397Cu));
    // 0x179fd0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x179fd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x179fd4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x179FD4u;
    {
        const bool branch_taken_0x179fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FD4u;
        // 0x179fd8: 0xac643978  sw          $a0, 0x3978($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 14712), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179fd4) {
            ctx->pc = 0x179FE0u;
            goto label_179fe0;
        }
    }
    ctx->pc = 0x179FDCu;
    // 0x179fdc: 0xaca4397c  sw          $a0, 0x397C($a1)
    ctx->pc = 0x179fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 14716), GPR_U32(ctx, 4));
label_179fe0:
    // 0x179fe0: 0xc05f0e6  jal         func_17C398
    ctx->pc = 0x179FE0u;
    SET_GPR_U32(ctx, 31, 0x179FE8u);
    ctx->pc = 0x179FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179FE0u;
    // 0x179fe4: 0xacc01060  sw          $zero, 0x1060($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4192), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C398u, 0x179FE0u, 0x179FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179FE8u;
label_179fe8:
    // 0x179fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x179fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179fec: 0x3e00008  jr          $ra
    ctx->pc = 0x179FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179FECu;
        // 0x179ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179FF4u;
    // 0x179ff4: 0x0  nop
    ctx->pc = 0x179ff4u;
    // NOP
    ctx->pc = 0x179ff8u;
}
