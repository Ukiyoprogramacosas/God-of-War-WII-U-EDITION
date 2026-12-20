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

// Function: func_002097A0
// Address: 0x2097a0 - 0x209828
void func_002097A0_0x2097a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002097A0_0x2097a0");
#endif

    switch (ctx->pc) {
        case 0x20981cu: goto label_20981c;
        default: break;
    }

    ctx->pc = 0x2097a0u;

    // 0x2097a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2097a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2097a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2097a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2097a8: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x2097a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x2097ac: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x2097acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x2097b0: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x2097b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x2097b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2097b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2097b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2097b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2097bc: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x2097bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2097c0: 0x3c0140c9  lui         $at, 0x40C9
    ctx->pc = 0x2097c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16585 << 16));
    // 0x2097c4: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x2097c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x2097c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2097c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2097cc: 0x30658000  andi        $a1, $v1, 0x8000
    ctx->pc = 0x2097ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2097d0: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x2097d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x2097d4: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x2097d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x2097d8: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x2097d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x2097dc: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2097dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x2097e0: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x2097e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x2097e4: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x2097e4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2097e8: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2097e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2097ec: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x2097ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x2097f0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x2097f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x2097f4: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x2097f4u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
    // 0x2097f8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2097f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2097fc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x2097fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x209800: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x209800u;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[0]);
    // 0x209804: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x209804u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x209808: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x209808u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[2]);
    // 0x20980c: 0x46026b43  div.s       $f13, $f13, $f2
    ctx->pc = 0x20980cu;
    ctx->f[13] = ps2FpuDivide(ctx->fcr31, ctx->f[13], ctx->f[2]);
    // 0x209810: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x209810u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x209814: 0xc082520  jal         func_209480
    ctx->pc = 0x209814u;
    SET_GPR_U32(ctx, 31, 0x20981Cu);
    ctx->pc = 0x209818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209814u;
    // 0x209818: 0x46016b42  mul.s       $f13, $f13, $f1 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x209480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209480u, 0x209814u, 0x20981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20981Cu;
label_20981c:
    // 0x20981c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20981cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209820: 0x3e00008  jr          $ra
    ctx->pc = 0x209820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209820u;
        // 0x209824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209828u;
}
