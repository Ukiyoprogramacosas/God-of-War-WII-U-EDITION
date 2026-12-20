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

// Function: func_00238238
// Address: 0x238238 - 0x238290
void func_00238238_0x238238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238238_0x238238");
#endif

    switch (ctx->pc) {
        case 0x23825cu: goto label_23825c;
        case 0x238278u: goto label_238278;
        default: break;
    }

    ctx->pc = 0x238238u;

    // 0x238238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23823c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23823cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238244: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238248: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23824c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23824cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238250: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x238250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x238254: 0xc07577c  jal         func_1D5DF0
    ctx->pc = 0x238254u;
    SET_GPR_U32(ctx, 31, 0x23825Cu);
    ctx->pc = 0x238258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238254u;
    // 0x238258: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5DF0u, 0x238254u, 0x23825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23825Cu;
label_23825c:
    // 0x23825c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23825cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x238260: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x238264: 0x24422cd8  addiu       $v0, $v0, 0x2CD8
    ctx->pc = 0x238264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11480));
    // 0x238268: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238268u;
    {
        const bool branch_taken_0x238268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238268u;
        // 0x23826c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238268) {
            ctx->pc = 0x238278u;
            goto label_238278;
        }
    }
    ctx->pc = 0x238270u;
    // 0x238270: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x238270u;
    SET_GPR_U32(ctx, 31, 0x238278u);
    ctx->pc = 0x238274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238270u;
    // 0x238274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x238270u, 0x238278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238278u;
label_238278:
    // 0x238278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23827c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23827cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238284: 0x3e00008  jr          $ra
    ctx->pc = 0x238284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238284u;
        // 0x238288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23828Cu;
    // 0x23828c: 0x0  nop
    ctx->pc = 0x23828cu;
    // NOP
    ctx->pc = 0x238290u;
}
