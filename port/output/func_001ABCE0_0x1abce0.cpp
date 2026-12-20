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

// Function: func_001ABCE0
// Address: 0x1abce0 - 0x1abd78
void func_001ABCE0_0x1abce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ABCE0_0x1abce0");
#endif

    switch (ctx->pc) {
        case 0x1abd04u: goto label_1abd04;
        case 0x1abd34u: goto label_1abd34;
        case 0x1abd48u: goto label_1abd48;
        case 0x1abd50u: goto label_1abd50;
        case 0x1abd58u: goto label_1abd58;
        default: break;
    }

    ctx->pc = 0x1abce0u;

    // 0x1abce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1abce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1abce4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1abce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1abce8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1abce8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1abcec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1abcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1abcf0: 0x8e04caa4  lw          $a0, -0x355C($s0)
    ctx->pc = 0x1abcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAA4u));
    // 0x1abcf4: 0x5080001c  beql        $a0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1ABCF4u;
    {
        const bool branch_taken_0x1abcf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abcf4) {
            ctx->pc = 0x1ABCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABCF4u;
            // 0x1abcf8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABD68u;
            goto label_1abd68;
        }
    }
    ctx->pc = 0x1ABCFCu;
    // 0x1abcfc: 0xc0697f0  jal         func_1A5FC0
    ctx->pc = 0x1ABCFCu;
    SET_GPR_U32(ctx, 31, 0x1ABD04u);
    ctx->pc = 0x1A5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5FC0u, 0x1ABCFCu, 0x1ABD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD04u;
label_1abd04:
    // 0x1abd04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1abd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd08: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1abd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1abd0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1abd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1abd10: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1abd10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1abd14: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1abd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1abd18: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1abd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1abd1c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1abd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1abd20: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1abd20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1abd24: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABD24u;
    {
        const bool branch_taken_0x1abd24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD24u;
        // 0x1abd28: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd24) {
            ctx->pc = 0x1ABD38u;
            goto label_1abd38;
        }
    }
    ctx->pc = 0x1ABD2Cu;
    // 0x1abd2c: 0xc06961c  jal         func_1A5870
    ctx->pc = 0x1ABD2Cu;
    SET_GPR_U32(ctx, 31, 0x1ABD34u);
    ctx->pc = 0x1ABD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD2Cu;
    // 0x1abd30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5870u, 0x1ABD2Cu, 0x1ABD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD34u;
label_1abd34:
    // 0x1abd34: 0x0  nop
    ctx->pc = 0x1abd34u;
    // NOP
label_1abd38:
    // 0x1abd38: 0x8e04caa4  lw          $a0, -0x355C($s0)
    ctx->pc = 0x1abd38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953636)));
    // 0x1abd3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1abd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd40: 0xc04c572  jal         func_1315C8
    ctx->pc = 0x1ABD40u;
    SET_GPR_U32(ctx, 31, 0x1ABD48u);
    ctx->pc = 0x1ABD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD40u;
    // 0x1abd44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315C8u, 0x1ABD40u, 0x1ABD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD48u;
label_1abd48:
    // 0x1abd48: 0xc06b634  jal         func_1AD8D0
    ctx->pc = 0x1ABD48u;
    SET_GPR_U32(ctx, 31, 0x1ABD50u);
    ctx->pc = 0x1ABD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD48u;
    // 0x1abd4c: 0x8e04caa4  lw          $a0, -0x355C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953636)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD8D0u, 0x1ABD48u, 0x1ABD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD50u;
label_1abd50:
    // 0x1abd50: 0xc04c9da  jal         func_132768
    ctx->pc = 0x1ABD50u;
    SET_GPR_U32(ctx, 31, 0x1ABD58u);
    ctx->pc = 0x1ABD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD50u;
    // 0x1abd54: 0x8e04caa4  lw          $a0, -0x355C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953636)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x1ABD50u, 0x1ABD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD58u;
label_1abd58:
    // 0x1abd58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1abd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1abd5c: 0xae00caa4  sw          $zero, -0x355C($s0)
    ctx->pc = 0x1abd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953636), GPR_U32(ctx, 0));
    // 0x1abd60: 0xac40caa8  sw          $zero, -0x3558($v0)
    ctx->pc = 0x1abd60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29CAA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAA8u, _value); } while (0);
    // 0x1abd64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1abd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1abd68:
    // 0x1abd68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1abd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD6Cu;
        // 0x1abd70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABD74u;
    // 0x1abd74: 0x0  nop
    ctx->pc = 0x1abd74u;
    // NOP
    ctx->pc = 0x1abd78u;
}
