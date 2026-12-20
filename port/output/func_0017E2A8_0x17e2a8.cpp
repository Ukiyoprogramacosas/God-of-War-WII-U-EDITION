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

// Function: func_0017E2A8
// Address: 0x17e2a8 - 0x17e340
void func_0017E2A8_0x17e2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017E2A8_0x17e2a8");
#endif

    switch (ctx->pc) {
        case 0x17e2d8u: goto label_17e2d8;
        default: break;
    }

    ctx->pc = 0x17e2a8u;

    // 0x17e2a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17e2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17e2ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x17e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x17e2b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x17e2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x17e2b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17e2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e2b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x17e2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x17e2bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x17e2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e2c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17e2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17e2c4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x17e2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e2cc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x17e2ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e2d0: 0xc060292  jal         func_180A48
    ctx->pc = 0x17E2D0u;
    SET_GPR_U32(ctx, 31, 0x17E2D8u);
    ctx->pc = 0x17E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E2D0u;
    // 0x17e2d4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A48u, 0x17E2D0u, 0x17E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E2D8u;
label_17e2d8:
    // 0x17e2d8: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x17e2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x17e2dc: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x17e2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x17e2e0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x17e2e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x17e2e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x17e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x17e2e8: 0x2248824  and         $s1, $s1, $a0
    ctx->pc = 0x17e2e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x17e2ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x17e2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x17e2f0: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x17e2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x17e2f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17e2f8: 0x1297c0  sll         $s2, $s2, 31
    ctx->pc = 0x17e2f8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 31));
    // 0x17e2fc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x17e2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x17e300: 0x244200b0  addiu       $v0, $v0, 0xB0
    ctx->pc = 0x17e300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x17e304: 0x721825  or          $v1, $v1, $s2
    ctx->pc = 0x17e304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
    // 0x17e308: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x17e308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x17e30c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x17e30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17e310: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x17e310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
    // 0x17e314: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17e314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e318: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x17e318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x17e31c: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x17e31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x17e320: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x17e320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x17e324: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x17e324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17e328: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x17e328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17e32c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17e32cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e330: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x17e330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e338: 0x3e00008  jr          $ra
    ctx->pc = 0x17E338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E338u;
        // 0x17e33c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E340u;
}
