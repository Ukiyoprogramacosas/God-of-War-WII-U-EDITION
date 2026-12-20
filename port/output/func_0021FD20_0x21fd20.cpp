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

// Function: func_0021FD20
// Address: 0x21fd20 - 0x21fda0
void func_0021FD20_0x21fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021FD20_0x21fd20");
#endif

    switch (ctx->pc) {
        case 0x21fd20u: goto label_21fd20;
        case 0x21fd24u: goto label_21fd24;
        case 0x21fd28u: goto label_21fd28;
        case 0x21fd2cu: goto label_21fd2c;
        case 0x21fd30u: goto label_21fd30;
        case 0x21fd34u: goto label_21fd34;
        case 0x21fd38u: goto label_21fd38;
        case 0x21fd3cu: goto label_21fd3c;
        case 0x21fd40u: goto label_21fd40;
        case 0x21fd44u: goto label_21fd44;
        case 0x21fd48u: goto label_21fd48;
        case 0x21fd4cu: goto label_21fd4c;
        case 0x21fd50u: goto label_21fd50;
        case 0x21fd54u: goto label_21fd54;
        case 0x21fd58u: goto label_21fd58;
        case 0x21fd5cu: goto label_21fd5c;
        case 0x21fd60u: goto label_21fd60;
        case 0x21fd64u: goto label_21fd64;
        case 0x21fd68u: goto label_21fd68;
        case 0x21fd6cu: goto label_21fd6c;
        case 0x21fd70u: goto label_21fd70;
        case 0x21fd74u: goto label_21fd74;
        case 0x21fd78u: goto label_21fd78;
        case 0x21fd7cu: goto label_21fd7c;
        case 0x21fd80u: goto label_21fd80;
        case 0x21fd84u: goto label_21fd84;
        case 0x21fd88u: goto label_21fd88;
        case 0x21fd8cu: goto label_21fd8c;
        case 0x21fd90u: goto label_21fd90;
        case 0x21fd94u: goto label_21fd94;
        case 0x21fd98u: goto label_21fd98;
        case 0x21fd9cu: goto label_21fd9c;
        default: break;
    }

    ctx->pc = 0x21fd20u;

label_21fd20:
    // 0x21fd20: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21fd24:
    // 0x21fd24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fd24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_21fd28:
    // 0x21fd28: 0x8c4411d0  lw          $a0, 0x11D0($v0)
    ctx->pc = 0x21fd28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
label_21fd2c:
    // 0x21fd2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21fd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_21fd30:
    // 0x21fd30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21fd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21fd34:
    // 0x21fd34: 0xc08a7a4  jal         func_229E90
label_21fd38:
    if (ctx->pc == 0x21FD38u) {
        ctx->pc = 0x21FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD34u;
        // 0x21fd38: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21FD3Cu;
        goto label_21fd3c;
    }
    ctx->pc = 0x21FD34u;
    SET_GPR_U32(ctx, 31, 0x21FD3Cu);
    ctx->pc = 0x21FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FD34u;
    // 0x21fd38: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229E90u, 0x21FD34u, 0x21FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD3Cu;
label_21fd3c:
    // 0x21fd3c: 0xc06f9a8  jal         func_1BE6A0
label_21fd40:
    if (ctx->pc == 0x21FD40u) {
        ctx->pc = 0x21FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD3Cu;
        // 0x21fd40: 0x2610e848  addiu       $s0, $s0, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21FD44u;
        goto label_21fd44;
    }
    ctx->pc = 0x21FD3Cu;
    SET_GPR_U32(ctx, 31, 0x21FD44u);
    ctx->pc = 0x21FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FD3Cu;
    // 0x21fd40: 0x2610e848  addiu       $s0, $s0, -0x17B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE6A0u, 0x21FD3Cu, 0x21FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD44u;
label_21fd44:
    // 0x21fd44: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x21fd44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_21fd48:
    // 0x21fd48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21fd48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21fd4c:
    // 0x21fd4c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_21fd50:
    // 0x21fd50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x21fd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21fd54:
    // 0x21fd54: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21fd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21fd58:
    // 0x21fd58: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21fd5c:
    // 0x21fd5c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x21fd5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_21fd60:
    // 0x21fd60: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x21fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_21fd64:
    // 0x21fd64: 0x40f809  jalr        $v0
label_21fd68:
    if (ctx->pc == 0x21FD68u) {
        ctx->pc = 0x21FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD64u;
        // 0x21fd68: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21FD6Cu;
        goto label_21fd6c;
    }
    ctx->pc = 0x21FD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21FD6Cu);
        ctx->pc = 0x21FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD64u;
        // 0x21fd68: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FD64u, 0x21FD6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21FD6Cu;
label_21fd6c:
    // 0x21fd6c: 0xc0873da  jal         func_21CF68
label_21fd70:
    if (ctx->pc == 0x21FD70u) {
        ctx->pc = 0x21FD74u;
        goto label_21fd74;
    }
    ctx->pc = 0x21FD6Cu;
    SET_GPR_U32(ctx, 31, 0x21FD74u);
    ctx->pc = 0x21CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CF68u, 0x21FD6Cu, 0x21FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD74u;
label_21fd74:
    // 0x21fd74: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21fd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_21fd78:
    // 0x21fd78: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21fd7c:
    // 0x21fd7c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x21fd7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_21fd80:
    // 0x21fd80: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x21fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_21fd84:
    // 0x21fd84: 0x40f809  jalr        $v0
label_21fd88:
    if (ctx->pc == 0x21FD88u) {
        ctx->pc = 0x21FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD84u;
        // 0x21fd88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21FD8Cu;
        goto label_21fd8c;
    }
    ctx->pc = 0x21FD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21FD8Cu);
        ctx->pc = 0x21FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD84u;
        // 0x21fd88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FD84u, 0x21FD8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21FD8Cu;
label_21fd8c:
    // 0x21fd8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21fd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_21fd90:
    // 0x21fd90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21fd90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21fd94:
    // 0x21fd94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21fd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21fd98:
    // 0x21fd98: 0x3e00008  jr          $ra
label_21fd9c:
    if (ctx->pc == 0x21FD9Cu) {
        ctx->pc = 0x21FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD98u;
        // 0x21fd9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21FDA0u;
        goto label_fallthrough_0x21fd98;
    }
    ctx->pc = 0x21FD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FD98u;
        // 0x21fd9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x21fd98:
    ctx->pc = 0x21FDA0u;
}
