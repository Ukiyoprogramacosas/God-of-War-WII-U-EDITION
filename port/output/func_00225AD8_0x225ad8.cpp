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

// Function: func_00225AD8
// Address: 0x225ad8 - 0x225b48
void func_00225AD8_0x225ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00225AD8_0x225ad8");
#endif

    switch (ctx->pc) {
        case 0x225b1cu: goto label_225b1c;
        case 0x225b30u: goto label_225b30;
        default: break;
    }

    ctx->pc = 0x225ad8u;

    // 0x225ad8: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x225ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x225adc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x225ae0: 0x8ce611a0  lw          $a2, 0x11A0($a3)
    ctx->pc = 0x225ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x2A11A0u));
    // 0x225ae4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x225ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x225ae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x225ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x225aec: 0x2463a380  addiu       $v1, $v1, -0x5C80
    ctx->pc = 0x225aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943616));
    // 0x225af0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x225af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x225af4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x225af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x225af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x225afc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x225afcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b00: 0xace611a0  sw          $a2, 0x11A0($a3)
    ctx->pc = 0x225b00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x2A11A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A11A0u, _value); } while (0);
    // 0x225b04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x225b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b08: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x225b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x225b0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x225b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x225b10: 0x8c44d2ac  lw          $a0, -0x2D54($v0)
    ctx->pc = 0x225b10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x225b14: 0xc0797a2  jal         func_1E5E88
    ctx->pc = 0x225B14u;
    SET_GPR_U32(ctx, 31, 0x225B1Cu);
    ctx->pc = 0x225B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225B14u;
    // 0x225b18: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E88u, 0x225B14u, 0x225B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B1Cu;
label_225b1c:
    // 0x225b1c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x225b1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x225b20: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x225B20u;
    {
        const bool branch_taken_0x225b20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x225B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B20u;
        // 0x225b24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b20) {
            ctx->pc = 0x225B38u;
            goto label_225b38;
        }
    }
    ctx->pc = 0x225B28u;
    // 0x225b28: 0xc089280  jal         func_224A00
    ctx->pc = 0x225B28u;
    SET_GPR_U32(ctx, 31, 0x225B30u);
    ctx->pc = 0x225B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225B28u;
    // 0x225b2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224A00u, 0x225B28u, 0x225B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B30u;
label_225b30:
    // 0x225b30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x225b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225b34: 0x0  nop
    ctx->pc = 0x225b34u;
    // NOP
label_225b38:
    // 0x225b38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x225b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225b40: 0x3e00008  jr          $ra
    ctx->pc = 0x225B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B40u;
        // 0x225b44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225B48u;
}
