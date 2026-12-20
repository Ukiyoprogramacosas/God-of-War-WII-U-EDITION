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

// Function: func_00243EC0
// Address: 0x243ec0 - 0x243fc0
void func_00243EC0_0x243ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00243EC0_0x243ec0");
#endif

    switch (ctx->pc) {
        case 0x243f48u: goto label_243f48;
        case 0x243f5cu: goto label_243f5c;
        default: break;
    }

    ctx->pc = 0x243ec0u;

    // 0x243ec0: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x243ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x243ec4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x243ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x243ec8: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x243ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x243ecc: 0x8c4700b0  lw          $a3, 0xB0($v0)
    ctx->pc = 0x243eccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x243ed0: 0x70672389  pcpyld      $a0, $v1, $a3
    ctx->pc = 0x243ed0u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)));
    // 0x243ed4: 0x8c4800ac  lw          $t0, 0xAC($v0)
    ctx->pc = 0x243ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    // 0x243ed8: 0x8c4700b8  lw          $a3, 0xB8($v0)
    ctx->pc = 0x243ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x243edc: 0x71071b89  pcpyld      $v1, $t0, $a3
    ctx->pc = 0x243edcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 7)));
    // 0x243ee0: 0x70641cc8  ppacw       $v1, $v1, $a0
    ctx->pc = 0x243ee0u;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x243ee4: 0x700314a9  por         $v0, $zero, $v1
    ctx->pc = 0x243ee4u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x243ee8: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x243ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x243eec: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x243eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x243ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x243EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243EF0u;
        // 0x243ef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243EF8u;
    // 0x243ef8: 0x2442b678  addiu       $v0, $v0, -0x4988
    ctx->pc = 0x243ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948472));
    // 0x243efc: 0x0  nop
    ctx->pc = 0x243efcu;
    // NOP
    // 0x243f00: 0x8c421144  lw          $v0, 0x1144($v0)
    ctx->pc = 0x243f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4420)));
    // 0x243f04: 0x0  nop
    ctx->pc = 0x243f04u;
    // NOP
    // 0x243f08: 0x8c421148  lw          $v0, 0x1148($v0)
    ctx->pc = 0x243f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4424)));
    // 0x243f0c: 0x0  nop
    ctx->pc = 0x243f0cu;
    // NOP
    // 0x243f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243f14: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x243f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x243f18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x243f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x243f1c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x243f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x243f20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x243f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x243f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x243f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x243f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x243f2c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x243f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x243f30: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x243f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x243f34: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x243F34u;
    {
        const bool branch_taken_0x243f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x243F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F34u;
        // 0x243f38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243f34) {
            ctx->pc = 0x243F48u;
            goto label_243f48;
        }
    }
    ctx->pc = 0x243F3Cu;
    // 0x243f3c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x243f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x243f40: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x243F40u;
    SET_GPR_U32(ctx, 31, 0x243F48u);
    ctx->pc = 0x243F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243F40u;
    // 0x243f44: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x243F40u, 0x243F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243F48u;
label_243f48:
    // 0x243f48: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x243f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x243f4c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x243F4Cu;
    {
        const bool branch_taken_0x243f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243f4c) {
            ctx->pc = 0x243F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243F4Cu;
            // 0x243f50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243F60u;
            goto label_243f60;
        }
    }
    ctx->pc = 0x243F54u;
    // 0x243f54: 0xc0881f6  jal         func_2207D8
    ctx->pc = 0x243F54u;
    SET_GPR_U32(ctx, 31, 0x243F5Cu);
    ctx->pc = 0x243F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243F54u;
    // 0x243f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2207D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2207D8u, 0x243F54u, 0x243F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243F5Cu;
label_243f5c:
    // 0x243f5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x243f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_243f60:
    // 0x243f60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243f68: 0x3e00008  jr          $ra
    ctx->pc = 0x243F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243F68u;
        // 0x243f6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243F70u;
    // 0x243f70: 0x8c422798  lw          $v0, 0x2798($v0)
    ctx->pc = 0x243f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10136)));
    // 0x243f74: 0x0  nop
    ctx->pc = 0x243f74u;
    // NOP
    // 0x243f78: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x243f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x243f7c: 0x0  nop
    ctx->pc = 0x243f7cu;
    // NOP
    // 0x243f80: 0x0  nop
    ctx->pc = 0x243f80u;
    // NOP
    // 0x243f84: 0x0  nop
    ctx->pc = 0x243f84u;
    // NOP
    // 0x243f88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x243f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x243f8c: 0x0  nop
    ctx->pc = 0x243f8cu;
    // NOP
    // 0x243f90: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x243f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x243f94: 0x0  nop
    ctx->pc = 0x243f94u;
    // NOP
    // 0x243f98: 0xac8000e4  sw          $zero, 0xE4($a0)
    ctx->pc = 0x243f98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 0));
    // 0x243f9c: 0x0  nop
    ctx->pc = 0x243f9cu;
    // NOP
    // 0x243fa0: 0xac8300e4  sw          $v1, 0xE4($a0)
    ctx->pc = 0x243fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 3));
    // 0x243fa4: 0x0  nop
    ctx->pc = 0x243fa4u;
    // NOP
    // 0x243fa8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x243fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x243fac: 0x0  nop
    ctx->pc = 0x243facu;
    // NOP
    // 0x243fb0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x243fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x243fb4: 0x0  nop
    ctx->pc = 0x243fb4u;
    // NOP
    // 0x243fb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x243fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x243fbc: 0x0  nop
    ctx->pc = 0x243fbcu;
    // NOP
    ctx->pc = 0x243fc0u;
}
