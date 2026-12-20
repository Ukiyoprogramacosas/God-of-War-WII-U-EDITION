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

// Function: func_00209890
// Address: 0x209890 - 0x2098f8
void func_00209890_0x209890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209890_0x209890");
#endif

    switch (ctx->pc) {
        case 0x2098e8u: goto label_2098e8;
        default: break;
    }

    ctx->pc = 0x209890u;

    // 0x209890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x209890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x209894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209898: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x209898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x20989c: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x20989cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x2098a0: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x2098a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x2098a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2098a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2098a8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2098a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2098ac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2098acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2098b0: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x2098b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x2098b4: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x2098b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x2098b8: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x2098b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x2098bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2098bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2098c0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2098c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x2098c4: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x2098c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x2098c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2098c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2098cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2098ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2098d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2098d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2098d4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2098d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2098d8: 0x46016b43  div.s       $f13, $f13, $f1
    ctx->pc = 0x2098d8u;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[1]);
    // 0x2098dc: 0x46026b43  div.s       $f13, $f13, $f2
    ctx->pc = 0x2098dcu;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[2]);
    // 0x2098e0: 0xc082520  jal         func_209480
    ctx->pc = 0x2098E0u;
    SET_GPR_U32(ctx, 31, 0x2098E8u);
    ctx->pc = 0x2098E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2098E0u;
    // 0x2098e4: 0x46006b42  mul.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x209480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209480u, 0x2098E0u, 0x2098E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2098E8u;
label_2098e8:
    // 0x2098e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2098e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2098ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2098ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2098F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098ECu;
        // 0x2098f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2098ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2098F4u;
    // 0x2098f4: 0x0  nop
    ctx->pc = 0x2098f4u;
    // NOP
    ctx->pc = 0x2098f8u;
}
