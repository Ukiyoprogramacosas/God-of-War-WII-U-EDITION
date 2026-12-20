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

// Function: func_0019C6E0
// Address: 0x19c6e0 - 0x19c750
void func_0019C6E0_0x19c6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C6E0_0x19c6e0");
#endif

    switch (ctx->pc) {
        case 0x19c734u: goto label_19c734;
        default: break;
    }

    ctx->pc = 0x19c6e0u;

    // 0x19c6e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c6e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19c6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19c6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c6ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6f0: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x19c6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x19c6f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19c6f8: 0x8c44cb94  lw          $a0, -0x346C($v0)
    ctx->pc = 0x19c6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CB94u));
    // 0x19c6fc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x19C6FCu;
    {
        const bool branch_taken_0x19c6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6FCu;
        // 0x19c700: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c6fc) {
            ctx->pc = 0x19C738u;
            goto label_19c738;
        }
    }
    ctx->pc = 0x19C704u;
    // 0x19c704: 0x3c020780  lui         $v0, 0x780
    ctx->pc = 0x19c704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1920 << 16));
    // 0x19c708: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x19c708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x19c70c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19c70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19c710: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x19c710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x19c714: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x19c714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x19c718: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x19c718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
    // 0x19c71c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x19c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x19c720: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19c720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x19c724: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x19c724u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19c728: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x19c728u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
    // 0x19c72c: 0xc06e5e0  jal         func_1B9780
    ctx->pc = 0x19C72Cu;
    SET_GPR_U32(ctx, 31, 0x19C734u);
    ctx->pc = 0x1B9780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9780u, 0x19C72Cu, 0x19C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C734u;
label_19c734:
    // 0x19c734: 0x0  nop
    ctx->pc = 0x19c734u;
    // NOP
label_19c738:
    // 0x19c738: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19c73c: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19c73cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19c740: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19c740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c748: 0x3e00008  jr          $ra
    ctx->pc = 0x19C748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C748u;
        // 0x19c74c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C750u;
}
