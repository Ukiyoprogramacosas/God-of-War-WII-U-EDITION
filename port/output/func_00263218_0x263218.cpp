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

// Function: func_00263218
// Address: 0x263218 - 0x263298
void func_00263218_0x263218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263218_0x263218");
#endif

    switch (ctx->pc) {
        case 0x263240u: goto label_263240;
        case 0x263258u: goto label_263258;
        case 0x26326cu: goto label_26326c;
        default: break;
    }

    ctx->pc = 0x263218u;

    // 0x263218: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x263218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26321c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26321cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x263220: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x263220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x263224: 0x2442fa28  addiu       $v0, $v0, -0x5D8
    ctx->pc = 0x263224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965800));
    // 0x263228: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26322c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26322cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x263230: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x263234: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x263234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x263238: 0xc045d1c  jal         func_117470
    ctx->pc = 0x263238u;
    SET_GPR_U32(ctx, 31, 0x263240u);
    ctx->pc = 0x26323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263238u;
    // 0x26323c: 0x26110044  addiu       $s1, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117470u, 0x263238u, 0x263240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263240u;
label_263240:
    // 0x263240: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x263240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x263244: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x263244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x263248: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x263248u;
    {
        const bool branch_taken_0x263248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x26324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263248u;
        // 0x26324c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263248) {
            ctx->pc = 0x26327Cu;
            goto label_26327c;
        }
    }
    ctx->pc = 0x263250u;
    // 0x263250: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x263250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x263254: 0x0  nop
    ctx->pc = 0x263254u;
    // NOP
label_263258:
    // 0x263258: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x263258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x26325c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x26325cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x263260: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x263260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x263264: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x263264u;
    SET_GPR_U32(ctx, 31, 0x26326Cu);
    ctx->pc = 0x263268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263264u;
    // 0x263268: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x263264u, 0x26326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26326Cu;
label_26326c:
    // 0x26326c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x26326cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x263270: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x263270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263274: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x263274u;
    {
        const bool branch_taken_0x263274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x263278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263274u;
        // 0x263278: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263274) {
            ctx->pc = 0x263258u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_263258;
        }
    }
    ctx->pc = 0x26327Cu;
label_26327c:
    // 0x26327c: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x26327cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x263280: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x263280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x263284: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x263284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x263288: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x263288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26328c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26328cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263290: 0x3e00008  jr          $ra
    ctx->pc = 0x263290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263290u;
        // 0x263294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263298u;
}
