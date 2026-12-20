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

// Function: func_001B9CC0
// Address: 0x1b9cc0 - 0x1b9d78
void func_001B9CC0_0x1b9cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B9CC0_0x1b9cc0");
#endif

    switch (ctx->pc) {
        case 0x1b9cf4u: goto label_1b9cf4;
        default: break;
    }

    ctx->pc = 0x1b9cc0u;

    // 0x1b9cc0: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x1b9cc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b9cc4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B9CC4u;
    {
        const bool branch_taken_0x1b9cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CC4u;
        // 0x1b9cc8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9cc4) {
            ctx->pc = 0x1B9D70u;
            goto label_1b9d70;
        }
    }
    ctx->pc = 0x1B9CCCu;
    // 0x1b9ccc: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1b9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1b9cd0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1b9cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b9cd4: 0x244257e0  addiu       $v0, $v0, 0x57E0
    ctx->pc = 0x1b9cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22496));
    // 0x1b9cd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b9cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b9cdc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b9cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9ce0: 0x400008  jr          $v0
    ctx->pc = 0x1B9CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B9CE8u: goto label_1b9ce8;
            case 0x1B9D0Cu: goto label_1b9d0c;
            case 0x1B9D14u: goto label_1b9d14;
            case 0x1B9D24u: goto label_1b9d24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9CE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B9CE8u;
label_1b9ce8:
    // 0x1b9ce8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1b9ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1b9cec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1b9cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9cf0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b9cf4:
    // 0x1b9cf4: 0x8ce314c0  lw          $v1, 0x14C0($a3)
    ctx->pc = 0x1b9cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5312)));
    // 0x1b9cf8: 0xace214c4  sw          $v0, 0x14C4($a3)
    ctx->pc = 0x1b9cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 5316), GPR_U32(ctx, 2));
    // 0x1b9cfc: 0xe4e014f4  swc1        $f0, 0x14F4($a3)
    ctx->pc = 0x1b9cfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 5364), bits); }
    // 0x1b9d00: 0xace314c8  sw          $v1, 0x14C8($a3)
    ctx->pc = 0x1b9d00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 5320), GPR_U32(ctx, 3));
    // 0x1b9d04: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D04u;
        // 0x1b9d08: 0xace014f0  sw          $zero, 0x14F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 5360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D0Cu;
label_1b9d0c:
    // 0x1b9d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D0Cu;
        // 0x1b9d10: 0xace014c4  sw          $zero, 0x14C4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 5316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D14u;
label_1b9d14:
    // 0x1b9d14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1b9d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1b9d18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1b9d18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b9d1c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1B9D1Cu;
    {
        const bool branch_taken_0x1b9d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D1Cu;
        // 0x1b9d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d1c) {
            ctx->pc = 0x1B9CF4u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_1b9cf4;
        }
    }
    ctx->pc = 0x1B9D24u;
label_1b9d24:
    // 0x1b9d24: 0x8ce601b8  lw          $a2, 0x1B8($a3)
    ctx->pc = 0x1b9d24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 440)));
    // 0x1b9d28: 0x240202bc  addiu       $v0, $zero, 0x2BC
    ctx->pc = 0x1b9d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
    // 0x1b9d2c: 0x2404030c  addiu       $a0, $zero, 0x30C
    ctx->pc = 0x1b9d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x1b9d30: 0x8ce814bc  lw          $t0, 0x14BC($a3)
    ctx->pc = 0x1b9d30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5308)));
    // 0x1b9d34: 0x38c30002  xori        $v1, $a2, 0x2
    ctx->pc = 0x1b9d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
    // 0x1b9d38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b9d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9d3c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1b9d3cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1b9d40: 0xace514f0  sw          $a1, 0x14F0($a3)
    ctx->pc = 0x1b9d40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 5360), GPR_U32(ctx, 5));
    // 0x1b9d44: 0xace214bc  sw          $v0, 0x14BC($a3)
    ctx->pc = 0x1b9d44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 5308), GPR_U32(ctx, 2));
    // 0x1b9d48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b9d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9d4c: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9D4Cu;
    {
        const bool branch_taken_0x1b9d4c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D4Cu;
        // 0x1b9d50: 0xace014c4  sw          $zero, 0x14C4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 5316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d4c) {
            ctx->pc = 0x1B9D5Cu;
            goto label_1b9d5c;
        }
    }
    ctx->pc = 0x1B9D54u;
    // 0x1b9d54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9D54u;
    {
        const bool branch_taken_0x1b9d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D54u;
        // 0x1b9d58: 0x8ce314d4  lw          $v1, 0x14D4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d54) {
            ctx->pc = 0x1B9D60u;
            goto label_1b9d60;
        }
    }
    ctx->pc = 0x1B9D5Cu;
label_1b9d5c:
    // 0x1b9d5c: 0x8ce314d0  lw          $v1, 0x14D0($a3)
    ctx->pc = 0x1b9d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5328)));
label_1b9d60:
    // 0x1b9d60: 0x8ce214bc  lw          $v0, 0x14BC($a3)
    ctx->pc = 0x1b9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 5308)));
    // 0x1b9d64: 0x11020002  beq         $t0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9D64u;
    {
        const bool branch_taken_0x1b9d64 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B9D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D64u;
        // 0x1b9d68: 0xace314cc  sw          $v1, 0x14CC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 5324), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d64) {
            ctx->pc = 0x1B9D70u;
            goto label_1b9d70;
        }
    }
    ctx->pc = 0x1B9D6Cu;
    // 0x1b9d6c: 0xace014c0  sw          $zero, 0x14C0($a3)
    ctx->pc = 0x1b9d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 5312), GPR_U32(ctx, 0));
label_1b9d70:
    // 0x1b9d70: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9D78u;
}
