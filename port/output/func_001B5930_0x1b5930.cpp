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

// Function: func_001B5930
// Address: 0x1b5930 - 0x1b5990
void func_001B5930_0x1b5930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B5930_0x1b5930");
#endif

    switch (ctx->pc) {
        case 0x1b5954u: goto label_1b5954;
        default: break;
    }

    ctx->pc = 0x1b5930u;

    // 0x1b5930: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b5930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b5934: 0x8c831558  lw          $v1, 0x1558($a0)
    ctx->pc = 0x1b5934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5464)));
    // 0x1b5938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b5938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b593c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B593Cu;
    {
        const bool branch_taken_0x1b593c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B593Cu;
        // 0x1b5940: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b593c) {
            ctx->pc = 0x1B5950u;
            goto label_1b5950;
        }
    }
    ctx->pc = 0x1B5944u;
    // 0x1b5944: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B5944u;
    {
        const bool branch_taken_0x1b5944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5944u;
        // 0x1b5948: 0x8c6200e0  lw          $v0, 0xE0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5944) {
            ctx->pc = 0x1B5974u;
            goto label_1b5974;
        }
    }
    ctx->pc = 0x1B594Cu;
    // 0x1b594c: 0x0  nop
    ctx->pc = 0x1b594cu;
    // NOP
label_1b5950:
    // 0x1b5950: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1b5950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1b5954:
    // 0x1b5954: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x1b5954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b5958: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5958u;
    {
        const bool branch_taken_0x1b5958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5958u;
        // 0x1b595c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5958) {
            ctx->pc = 0x1B5984u;
            goto label_1b5984;
        }
    }
    ctx->pc = 0x1B5960u;
    // 0x1b5960: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b5960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b5964: 0x8c421558  lw          $v0, 0x1558($v0)
    ctx->pc = 0x1b5964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5464)));
    // 0x1b5968: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B5968u;
    {
        const bool branch_taken_0x1b5968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5968) {
            ctx->pc = 0x1B596Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5968u;
            // 0x1b596c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5954u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1b5954;
        }
    }
    ctx->pc = 0x1B5970u;
    // 0x1b5970: 0x8c4200e0  lw          $v0, 0xE0($v0)
    ctx->pc = 0x1b5970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
label_1b5974:
    // 0x1b5974: 0x8c420d30  lw          $v0, 0xD30($v0)
    ctx->pc = 0x1b5974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3376)));
    // 0x1b5978: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B5978u;
    {
        const bool branch_taken_0x1b5978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5978u;
        // 0x1b597c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5978) {
            ctx->pc = 0x1B5954u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_1b5954;
        }
    }
    ctx->pc = 0x1B5980u;
    // 0x1b5980: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x1b5980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
label_1b5984:
    // 0x1b5984: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B598Cu;
    // 0x1b598c: 0x0  nop
    ctx->pc = 0x1b598cu;
    // NOP
    ctx->pc = 0x1b5990u;
}
