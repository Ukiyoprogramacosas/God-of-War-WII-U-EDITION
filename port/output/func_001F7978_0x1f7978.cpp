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

// Function: func_001F7978
// Address: 0x1f7978 - 0x1f79c0
void func_001F7978_0x1f7978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F7978_0x1f7978");
#endif

    switch (ctx->pc) {
        case 0x1f7978u: goto label_1f7978;
        case 0x1f797cu: goto label_1f797c;
        case 0x1f7980u: goto label_1f7980;
        case 0x1f7984u: goto label_1f7984;
        case 0x1f7988u: goto label_1f7988;
        case 0x1f798cu: goto label_1f798c;
        case 0x1f7990u: goto label_1f7990;
        case 0x1f7994u: goto label_1f7994;
        case 0x1f7998u: goto label_1f7998;
        case 0x1f799cu: goto label_1f799c;
        case 0x1f79a0u: goto label_1f79a0;
        case 0x1f79a4u: goto label_1f79a4;
        case 0x1f79a8u: goto label_1f79a8;
        case 0x1f79acu: goto label_1f79ac;
        case 0x1f79b0u: goto label_1f79b0;
        case 0x1f79b4u: goto label_1f79b4;
        case 0x1f79b8u: goto label_1f79b8;
        case 0x1f79bcu: goto label_1f79bc;
        default: break;
    }

    ctx->pc = 0x1f7978u;

label_1f7978:
    // 0x1f7978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f7978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1f797c:
    // 0x1f797c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1f7980:
    // 0x1f7980: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1f7980u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1f7984:
    // 0x1f7984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1f7988:
    // 0x1f7988: 0x8e03e3c8  lw          $v1, -0x1C38($s0)
    ctx->pc = 0x1f7988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960072)));
label_1f798c:
    // 0x1f798c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1f7990:
    if (ctx->pc == 0x1F7990u) {
        ctx->pc = 0x1F7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F798Cu;
        // 0x1f7990: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7994u;
        goto label_1f7994;
    }
    ctx->pc = 0x1F798Cu;
    {
        const bool branch_taken_0x1f798c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F798Cu;
        // 0x1f7990: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f798c) {
            ctx->pc = 0x1F79A8u;
            goto label_1f79a8;
        }
    }
    ctx->pc = 0x1F7994u;
label_1f7994:
    // 0x1f7994: 0x8c620734  lw          $v0, 0x734($v1)
    ctx->pc = 0x1f7994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1844)));
label_1f7998:
    // 0x1f7998: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1f7998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1f799c:
    // 0x1f799c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1f799cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1f79a0:
    // 0x1f79a0: 0x40f809  jalr        $v0
label_1f79a4:
    if (ctx->pc == 0x1F79A4u) {
        ctx->pc = 0x1F79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79A0u;
        // 0x1f79a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F79A8u;
        goto label_1f79a8;
    }
    ctx->pc = 0x1F79A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F79A8u);
        ctx->pc = 0x1F79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79A0u;
        // 0x1f79a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F79A0u, 0x1F79A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F79A8u;
label_1f79a8:
    // 0x1f79a8: 0xae00e3c8  sw          $zero, -0x1C38($s0)
    ctx->pc = 0x1f79a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294960072), GPR_U32(ctx, 0));
label_1f79ac:
    // 0x1f79ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f79acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f79b0:
    // 0x1f79b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f79b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f79b4:
    // 0x1f79b4: 0x3e00008  jr          $ra
label_1f79b8:
    if (ctx->pc == 0x1F79B8u) {
        ctx->pc = 0x1F79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79B4u;
        // 0x1f79b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F79BCu;
        goto label_1f79bc;
    }
    ctx->pc = 0x1F79B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79B4u;
        // 0x1f79b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F79B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F79BCu;
label_1f79bc:
    // 0x1f79bc: 0x0  nop
    ctx->pc = 0x1f79bcu;
    // NOP
    ctx->pc = 0x1f79c0u;
}
