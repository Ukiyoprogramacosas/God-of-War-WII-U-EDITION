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

// Function: func_002461F8
// Address: 0x2461f8 - 0x246290
void func_002461F8_0x2461f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002461F8_0x2461f8");
#endif

    switch (ctx->pc) {
        case 0x24621cu: goto label_24621c;
        case 0x246228u: goto label_246228;
        case 0x246280u: goto label_246280;
        default: break;
    }

    ctx->pc = 0x2461f8u;

    // 0x2461f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2461f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2461fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2461fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x246200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246208: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x246208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x24620c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24620Cu;
    {
        const bool branch_taken_0x24620c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x246210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24620Cu;
        // 0x246210: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24620c) {
            ctx->pc = 0x246230u;
            goto label_246230;
        }
    }
    ctx->pc = 0x246214u;
    // 0x246214: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x246214u;
    SET_GPR_U32(ctx, 31, 0x24621Cu);
    ctx->pc = 0x246218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246214u;
    // 0x246218: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x246214u, 0x24621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24621Cu;
label_24621c:
    // 0x24621c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24621cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246220: 0xc089ffe  jal         func_227FF8
    ctx->pc = 0x246220u;
    SET_GPR_U32(ctx, 31, 0x246228u);
    ctx->pc = 0x246224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246220u;
    // 0x246224: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227FF8u, 0x246220u, 0x246228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246228u;
label_246228:
    // 0x246228: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x246228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x24622c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x24622cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_246230:
    // 0x246230: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x246230u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x246234: 0x2442bb68  addiu       $v0, $v0, -0x4498
    ctx->pc = 0x246234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949736));
    // 0x246238: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x246238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x24623c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24623Cu;
    {
        const bool branch_taken_0x24623c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x246240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24623Cu;
        // 0x246240: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24623c) {
            ctx->pc = 0x246280u;
            goto label_246280;
        }
    }
    ctx->pc = 0x246244u;
    // 0x246244: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x246244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x246248: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x246248u;
    {
        const bool branch_taken_0x246248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246248) {
            ctx->pc = 0x24624Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246248u;
            // 0x24624c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246264u;
            goto label_246264;
        }
    }
    ctx->pc = 0x246250u;
    // 0x246250: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x246250u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x246254: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x246254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x246258: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x246258u;
    {
        const bool branch_taken_0x246258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246258) {
            ctx->pc = 0x24625Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x246258u;
            // 0x24625c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246284u;
            goto label_246284;
        }
    }
    ctx->pc = 0x246260u;
    // 0x246260: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x246260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_246264:
    // 0x246264: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x246264u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x246268: 0x2442bba0  addiu       $v0, $v0, -0x4460
    ctx->pc = 0x246268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949792));
    // 0x24626c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24626Cu;
    {
        const bool branch_taken_0x24626c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x246270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24626Cu;
        // 0x246270: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24626c) {
            ctx->pc = 0x246280u;
            goto label_246280;
        }
    }
    ctx->pc = 0x246274u;
    // 0x246274: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x246274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x246278: 0xc08a02a  jal         func_2280A8
    ctx->pc = 0x246278u;
    SET_GPR_U32(ctx, 31, 0x246280u);
    ctx->pc = 0x24627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246278u;
    // 0x24627c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2280A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2280A8u, 0x246278u, 0x246280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246280u;
label_246280:
    // 0x246280: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x246280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_246284:
    // 0x246284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246288: 0x3e00008  jr          $ra
    ctx->pc = 0x246288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246288u;
        // 0x24628c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246290u;
}
