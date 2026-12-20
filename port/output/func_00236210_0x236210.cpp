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

// Function: func_00236210
// Address: 0x236210 - 0x236270
void func_00236210_0x236210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236210_0x236210");
#endif

    switch (ctx->pc) {
        case 0x23623cu: goto label_23623c;
        case 0x236254u: goto label_236254;
        default: break;
    }

    ctx->pc = 0x236210u;

    // 0x236210: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236214: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236218: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23621c: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x23621cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x236220: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236224: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23622c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23622cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236230: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x236230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x236234: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x236234u;
    SET_GPR_U32(ctx, 31, 0x23623Cu);
    ctx->pc = 0x236238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236234u;
    // 0x236238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x236234u, 0x23623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23623Cu;
label_23623c:
    // 0x23623c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x23623cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236240: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x236240u;
    {
        const bool branch_taken_0x236240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236240u;
        // 0x236244: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236240) {
            ctx->pc = 0x236258u;
            goto label_236258;
        }
    }
    ctx->pc = 0x236248u;
    // 0x236248: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x236248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23624c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23624Cu;
    SET_GPR_U32(ctx, 31, 0x236254u);
    ctx->pc = 0x236250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23624Cu;
    // 0x236250: 0x8c44c708  lw          $a0, -0x38F8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23624Cu, 0x236254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236254u;
label_236254:
    // 0x236254: 0x0  nop
    ctx->pc = 0x236254u;
    // NOP
label_236258:
    // 0x236258: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23625c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23625cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236264: 0x3e00008  jr          $ra
    ctx->pc = 0x236264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236264u;
        // 0x236268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23626Cu;
    // 0x23626c: 0x0  nop
    ctx->pc = 0x23626cu;
    // NOP
    ctx->pc = 0x236270u;
}
