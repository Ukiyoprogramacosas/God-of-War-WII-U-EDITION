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

// Function: func_0017EAD0
// Address: 0x17ead0 - 0x17eb40
void func_0017EAD0_0x17ead0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017EAD0_0x17ead0");
#endif

    switch (ctx->pc) {
        case 0x17eb0cu: goto label_17eb0c;
        case 0x17eb28u: goto label_17eb28;
        default: break;
    }

    ctx->pc = 0x17ead0u;

    // 0x17ead0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17ead0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17ead4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17ead4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17ead8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x17ead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x17eadc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17eadcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eae0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x17eae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x17eae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17eae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17eae8: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x17eae8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x17eaec: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x17eaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x17eaf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17EAF0u;
    {
        const bool branch_taken_0x17eaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAF0u;
        // 0x17eaf4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eaf0) {
            ctx->pc = 0x17EB00u;
            goto label_17eb00;
        }
    }
    ctx->pc = 0x17EAF8u;
    // 0x17eaf8: 0x34621000  ori         $v0, $v1, 0x1000
    ctx->pc = 0x17eaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x17eafc: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x17eafcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
label_17eb00:
    // 0x17eb00: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x17eb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x17eb04: 0xc0a268a  jal         func_289A28
    ctx->pc = 0x17EB04u;
    SET_GPR_U32(ctx, 31, 0x17EB0Cu);
    ctx->pc = 0x17EB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EB04u;
    // 0x17eb08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x17EB04u, 0x17EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB0Cu;
label_17eb0c:
    // 0x17eb0c: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x17eb0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17eb10: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x17eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x17eb14: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x17eb14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17eb18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17eb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb1c: 0x2423021  addu        $a2, $s2, $v0
    ctx->pc = 0x17eb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x17eb20: 0xc05ffc0  jal         func_17FF00
    ctx->pc = 0x17EB20u;
    SET_GPR_U32(ctx, 31, 0x17EB28u);
    ctx->pc = 0x17EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EB20u;
    // 0x17eb24: 0xe23823  subu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FF00u, 0x17EB20u, 0x17EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB28u;
label_17eb28:
    // 0x17eb28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x17eb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17eb2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17eb2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eb30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x17eb30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17eb34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17eb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17eb38: 0x3e00008  jr          $ra
    ctx->pc = 0x17EB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EB38u;
        // 0x17eb3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EB40u;
}
