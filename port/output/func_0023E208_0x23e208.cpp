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

// Function: func_0023E208
// Address: 0x23e208 - 0x23e298
void func_0023E208_0x23e208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E208_0x23e208");
#endif

    switch (ctx->pc) {
        case 0x23e228u: goto label_23e228;
        case 0x23e238u: goto label_23e238;
        case 0x23e270u: goto label_23e270;
        case 0x23e284u: goto label_23e284;
        default: break;
    }

    ctx->pc = 0x23e208u;

    // 0x23e208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e20c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23e210: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e214: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x23e214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e21c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23e21cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e220: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x23E220u;
    SET_GPR_U32(ctx, 31, 0x23E228u);
    ctx->pc = 0x23E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E220u;
    // 0x23e224: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23E220u, 0x23E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E228u;
label_23e228:
    // 0x23e228: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23e228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e22c: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x23e22cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x23e230: 0xc05313a  jal         func_14C4E8
    ctx->pc = 0x23E230u;
    SET_GPR_U32(ctx, 31, 0x23E238u);
    ctx->pc = 0x23E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E230u;
    // 0x23e234: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C4E8u, 0x23E230u, 0x23E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E238u;
label_23e238:
    // 0x23e238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e23c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e244: 0x3e00008  jr          $ra
    ctx->pc = 0x23E244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E244u;
        // 0x23e248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E24Cu;
    // 0x23e24c: 0x0  nop
    ctx->pc = 0x23e24cu;
    // NOP
    // 0x23e250: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23e254: 0x0  nop
    ctx->pc = 0x23e254u;
    // NOP
    // 0x23e258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23e258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23e25c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23e260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e264: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23e264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e268: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x23E268u;
    SET_GPR_U32(ctx, 31, 0x23E270u);
    ctx->pc = 0x23E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E268u;
    // 0x23e26c: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23E268u, 0x23E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E270u;
label_23e270:
    // 0x23e270: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x23e270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x23e274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23e274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23e278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e27c: 0xc05313a  jal         func_14C4E8
    ctx->pc = 0x23E27Cu;
    SET_GPR_U32(ctx, 31, 0x23E284u);
    ctx->pc = 0x23E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E27Cu;
    // 0x23e280: 0x24c61468  addiu       $a2, $a2, 0x1468 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C4E8u, 0x23E27Cu, 0x23E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E284u;
label_23e284:
    // 0x23e284: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23e284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e28c: 0x3e00008  jr          $ra
    ctx->pc = 0x23E28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E28Cu;
        // 0x23e290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E294u;
    // 0x23e294: 0x0  nop
    ctx->pc = 0x23e294u;
    // NOP
    ctx->pc = 0x23e298u;
}
