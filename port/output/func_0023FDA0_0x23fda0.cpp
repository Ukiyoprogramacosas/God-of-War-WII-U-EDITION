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

// Function: func_0023FDA0
// Address: 0x23fda0 - 0x23fe20
void func_0023FDA0_0x23fda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023FDA0_0x23fda0");
#endif

    switch (ctx->pc) {
        case 0x23fda0u: goto label_23fda0;
        case 0x23fda4u: goto label_23fda4;
        case 0x23fda8u: goto label_23fda8;
        case 0x23fdacu: goto label_23fdac;
        case 0x23fdb0u: goto label_23fdb0;
        case 0x23fdb4u: goto label_23fdb4;
        case 0x23fdb8u: goto label_23fdb8;
        case 0x23fdbcu: goto label_23fdbc;
        case 0x23fdc0u: goto label_23fdc0;
        case 0x23fdc4u: goto label_23fdc4;
        case 0x23fdc8u: goto label_23fdc8;
        case 0x23fdccu: goto label_23fdcc;
        case 0x23fdd0u: goto label_23fdd0;
        case 0x23fdd4u: goto label_23fdd4;
        case 0x23fdd8u: goto label_23fdd8;
        case 0x23fddcu: goto label_23fddc;
        case 0x23fde0u: goto label_23fde0;
        case 0x23fde4u: goto label_23fde4;
        case 0x23fde8u: goto label_23fde8;
        case 0x23fdecu: goto label_23fdec;
        case 0x23fdf0u: goto label_23fdf0;
        case 0x23fdf4u: goto label_23fdf4;
        case 0x23fdf8u: goto label_23fdf8;
        case 0x23fdfcu: goto label_23fdfc;
        case 0x23fe00u: goto label_23fe00;
        case 0x23fe04u: goto label_23fe04;
        case 0x23fe08u: goto label_23fe08;
        case 0x23fe0cu: goto label_23fe0c;
        case 0x23fe10u: goto label_23fe10;
        case 0x23fe14u: goto label_23fe14;
        case 0x23fe18u: goto label_23fe18;
        case 0x23fe1cu: goto label_23fe1c;
        default: break;
    }

    ctx->pc = 0x23fda0u;

label_23fda0:
    // 0x23fda0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23fda4:
    // 0x23fda4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23fda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23fda8:
    // 0x23fda8: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x23fda8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_23fdac:
    // 0x23fdac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23fdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23fdb0:
    // 0x23fdb0: 0x8e22c090  lw          $v0, -0x3F70($s1)
    ctx->pc = 0x23fdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951056)));
label_23fdb4:
    // 0x23fdb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fdb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23fdb8:
    // 0x23fdb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_23fdbc:
    if (ctx->pc == 0x23FDBCu) {
        ctx->pc = 0x23FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FDB8u;
        // 0x23fdbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FDC0u;
        goto label_23fdc0;
    }
    ctx->pc = 0x23FDB8u;
    {
        const bool branch_taken_0x23fdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FDB8u;
        // 0x23fdbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fdb8) {
            ctx->pc = 0x23FDCCu;
            goto label_23fdcc;
        }
    }
    ctx->pc = 0x23FDC0u;
label_23fdc0:
    // 0x23fdc0: 0xc0556e8  jal         func_155BA0
label_23fdc4:
    if (ctx->pc == 0x23FDC4u) {
        ctx->pc = 0x23FDC8u;
        goto label_23fdc8;
    }
    ctx->pc = 0x23FDC0u;
    SET_GPR_U32(ctx, 31, 0x23FDC8u);
    ctx->pc = 0x155BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155BA0u, 0x23FDC0u, 0x23FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDC8u;
label_23fdc8:
    // 0x23fdc8: 0xae20c090  sw          $zero, -0x3F70($s1)
    ctx->pc = 0x23fdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294951056), GPR_U32(ctx, 0));
label_23fdcc:
    // 0x23fdcc: 0x8e0400d4  lw          $a0, 0xD4($s0)
    ctx->pc = 0x23fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
label_23fdd0:
    // 0x23fdd0: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x23fdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_23fdd4:
    // 0x23fdd4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23fdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23fdd8:
    // 0x23fdd8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23fdd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_23fddc:
    // 0x23fddc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_23fde0:
    // 0x23fde0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x23fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_23fde4:
    // 0x23fde4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23fde8:
    // 0x23fde8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23fdec:
    // 0x23fdec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23fdecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_23fdf0:
    // 0x23fdf0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x23fdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23fdf4:
    // 0x23fdf4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23fdf8:
    // 0x23fdf8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23fdf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23fdfc:
    // 0x23fdfc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23fe00:
    // 0x23fe00: 0x40f809  jalr        $v0
label_23fe04:
    if (ctx->pc == 0x23FE04u) {
        ctx->pc = 0x23FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE00u;
        // 0x23fe04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FE08u;
        goto label_23fe08;
    }
    ctx->pc = 0x23FE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23FE08u);
        ctx->pc = 0x23FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE00u;
        // 0x23fe04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FE00u, 0x23FE08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23FE08u;
label_23fe08:
    // 0x23fe08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23fe08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23fe0c:
    // 0x23fe0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23fe0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23fe10:
    // 0x23fe10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23fe10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23fe14:
    // 0x23fe14: 0x3e00008  jr          $ra
label_23fe18:
    if (ctx->pc == 0x23FE18u) {
        ctx->pc = 0x23FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE14u;
        // 0x23fe18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FE1Cu;
        goto label_23fe1c;
    }
    ctx->pc = 0x23FE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE14u;
        // 0x23fe18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FE1Cu;
label_23fe1c:
    // 0x23fe1c: 0x0  nop
    ctx->pc = 0x23fe1cu;
    // NOP
    ctx->pc = 0x23fe20u;
}
