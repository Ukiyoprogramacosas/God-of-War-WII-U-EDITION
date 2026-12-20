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

// Function: func_00207110
// Address: 0x207110 - 0x207178
void func_00207110_0x207110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00207110_0x207110");
#endif

    switch (ctx->pc) {
        case 0x207110u: goto label_207110;
        case 0x207114u: goto label_207114;
        case 0x207118u: goto label_207118;
        case 0x20711cu: goto label_20711c;
        case 0x207120u: goto label_207120;
        case 0x207124u: goto label_207124;
        case 0x207128u: goto label_207128;
        case 0x20712cu: goto label_20712c;
        case 0x207130u: goto label_207130;
        case 0x207134u: goto label_207134;
        case 0x207138u: goto label_207138;
        case 0x20713cu: goto label_20713c;
        case 0x207140u: goto label_207140;
        case 0x207144u: goto label_207144;
        case 0x207148u: goto label_207148;
        case 0x20714cu: goto label_20714c;
        case 0x207150u: goto label_207150;
        case 0x207154u: goto label_207154;
        case 0x207158u: goto label_207158;
        case 0x20715cu: goto label_20715c;
        case 0x207160u: goto label_207160;
        case 0x207164u: goto label_207164;
        case 0x207168u: goto label_207168;
        case 0x20716cu: goto label_20716c;
        case 0x207170u: goto label_207170;
        case 0x207174u: goto label_207174;
        default: break;
    }

    ctx->pc = 0x207110u;

label_207110:
    // 0x207110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_207114:
    // 0x207114: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x207114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_207118:
    // 0x207118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x207118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_20711c:
    // 0x20711c: 0xc081c1e  jal         func_207078
label_207120:
    if (ctx->pc == 0x207120u) {
        ctx->pc = 0x207124u;
        goto label_207124;
    }
    ctx->pc = 0x20711Cu;
    SET_GPR_U32(ctx, 31, 0x207124u);
    ctx->pc = 0x207078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207078u, 0x20711Cu, 0x207124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207124u;
label_207124:
    // 0x207124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_207128:
    // 0x207128: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_20712c:
    if (ctx->pc == 0x20712Cu) {
        ctx->pc = 0x20712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207128u;
        // 0x20712c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207130u;
        goto label_207130;
    }
    ctx->pc = 0x207128u;
    {
        const bool branch_taken_0x207128 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207128u;
        // 0x20712c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207128) {
            ctx->pc = 0x207164u;
            goto label_207164;
        }
    }
    ctx->pc = 0x207130u;
label_207130:
    // 0x207130: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x207130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_207134:
    // 0x207134: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x207134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_207138:
    // 0x207138: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x207138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_20713c:
    // 0x20713c: 0x40f809  jalr        $v0
label_207140:
    if (ctx->pc == 0x207140u) {
        ctx->pc = 0x207140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20713Cu;
        // 0x207140: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207144u;
        goto label_207144;
    }
    ctx->pc = 0x20713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x207144u);
        ctx->pc = 0x207140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20713Cu;
        // 0x207140: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20713Cu, 0x207144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x207144u;
label_207144:
    // 0x207144: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_207148:
    if (ctx->pc == 0x207148u) {
        ctx->pc = 0x207148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207144u;
        // 0x207148: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20714Cu;
        goto label_20714c;
    }
    ctx->pc = 0x207144u;
    {
        const bool branch_taken_0x207144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207144) {
            ctx->pc = 0x207148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207144u;
            // 0x207148: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207164u;
            goto label_207164;
        }
    }
    ctx->pc = 0x20714Cu;
label_20714c:
    // 0x20714c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x20714cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_207150:
    // 0x207150: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x207150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_207154:
    // 0x207154: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x207154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_207158:
    // 0x207158: 0x40f809  jalr        $v0
label_20715c:
    if (ctx->pc == 0x20715Cu) {
        ctx->pc = 0x20715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207158u;
        // 0x20715c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207160u;
        goto label_207160;
    }
    ctx->pc = 0x207158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x207160u);
        ctx->pc = 0x20715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207158u;
        // 0x20715c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207158u, 0x207160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x207160u;
label_207160:
    // 0x207160: 0x8c4201b0  lw          $v0, 0x1B0($v0)
    ctx->pc = 0x207160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 432)));
label_207164:
    // 0x207164: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x207164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_207168:
    // 0x207168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x207168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20716c:
    // 0x20716c: 0x3e00008  jr          $ra
label_207170:
    if (ctx->pc == 0x207170u) {
        ctx->pc = 0x207170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20716Cu;
        // 0x207170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x207174u;
        goto label_207174;
    }
    ctx->pc = 0x20716Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20716Cu;
        // 0x207170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20716Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207174u;
label_207174:
    // 0x207174: 0x0  nop
    ctx->pc = 0x207174u;
    // NOP
    ctx->pc = 0x207178u;
}
