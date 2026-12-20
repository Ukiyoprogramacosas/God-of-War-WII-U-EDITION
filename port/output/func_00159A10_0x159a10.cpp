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

// Function: func_00159A10
// Address: 0x159a10 - 0x159a60
void func_00159A10_0x159a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00159A10_0x159a10");
#endif

    ctx->pc = 0x159a10u;

    // 0x159a10: 0xdca200c0  ld          $v0, 0xC0($a1)
    ctx->pc = 0x159a10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 192)));
    // 0x159a14: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x159a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x159a18: 0x421fc  dsll32      $a0, $a0, 7
    ctx->pc = 0x159a18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 7));
    // 0x159a1c: 0x24a600c0  addiu       $a2, $a1, 0xC0
    ctx->pc = 0x159a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x159a20: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x159a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x159a24: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x159a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x159a28: 0x3c07ffbf  lui         $a3, 0xFFBF
    ctx->pc = 0x159a28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65471 << 16));
    // 0x159a2c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x159a2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x159a30: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x159a30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x159a34: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x159a34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x159a38: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x159a38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x159a3c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x159a3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x159a40: 0xfca200c0  sd          $v0, 0xC0($a1)
    ctx->pc = 0x159a40u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 192), GPR_U64(ctx, 2));
    // 0x159a44: 0xc4602314  lwc1        $f0, 0x2314($v1)
    ctx->pc = 0x159a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159a48: 0xdcc20008  ld          $v0, 0x8($a2)
    ctx->pc = 0x159a48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x159a4c: 0xe4a00118  swc1        $f0, 0x118($a1)
    ctx->pc = 0x159a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 280), bits); }
    // 0x159a50: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x159a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x159a54: 0x3e00008  jr          $ra
    ctx->pc = 0x159A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A54u;
        // 0x159a58: 0xfcc20008  sd          $v0, 0x8($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159A5Cu;
    // 0x159a5c: 0x0  nop
    ctx->pc = 0x159a5cu;
    // NOP
    ctx->pc = 0x159a60u;
}
