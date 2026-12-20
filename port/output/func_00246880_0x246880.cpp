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

// Function: func_00246880
// Address: 0x246880 - 0x2468b8
void func_00246880_0x246880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246880_0x246880");
#endif

    switch (ctx->pc) {
        case 0x246880u: goto label_246880;
        case 0x246884u: goto label_246884;
        case 0x246888u: goto label_246888;
        case 0x24688cu: goto label_24688c;
        case 0x246890u: goto label_246890;
        case 0x246894u: goto label_246894;
        case 0x246898u: goto label_246898;
        case 0x24689cu: goto label_24689c;
        case 0x2468a0u: goto label_2468a0;
        case 0x2468a4u: goto label_2468a4;
        case 0x2468a8u: goto label_2468a8;
        case 0x2468acu: goto label_2468ac;
        case 0x2468b0u: goto label_2468b0;
        case 0x2468b4u: goto label_2468b4;
        default: break;
    }

    ctx->pc = 0x246880u;

label_246880:
    // 0x246880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246884:
    // 0x246884: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x246884u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_246888:
    // 0x246888: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24688c:
    if (ctx->pc == 0x24688Cu) {
        ctx->pc = 0x24688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246888u;
        // 0x24688c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246890u;
        goto label_246890;
    }
    ctx->pc = 0x246888u;
    {
        const bool branch_taken_0x246888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246888u;
        // 0x24688c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246888) {
            ctx->pc = 0x2468A8u;
            goto label_2468a8;
        }
    }
    ctx->pc = 0x246890u;
label_246890:
    // 0x246890: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x246890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_246894:
    // 0x246894: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x246894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_246898:
    // 0x246898: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x246898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24689c:
    // 0x24689c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24689cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2468a0:
    // 0x2468a0: 0x40f809  jalr        $v0
label_2468a4:
    if (ctx->pc == 0x2468A4u) {
        ctx->pc = 0x2468A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468A0u;
        // 0x2468a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2468A8u;
        goto label_2468a8;
    }
    ctx->pc = 0x2468A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2468A8u);
        ctx->pc = 0x2468A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468A0u;
        // 0x2468a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2468A0u, 0x2468A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2468A8u;
label_2468a8:
    // 0x2468a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2468a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2468ac:
    // 0x2468ac: 0x3e00008  jr          $ra
label_2468b0:
    if (ctx->pc == 0x2468B0u) {
        ctx->pc = 0x2468B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468ACu;
        // 0x2468b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2468B4u;
        goto label_2468b4;
    }
    ctx->pc = 0x2468ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2468B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468ACu;
        // 0x2468b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2468ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2468B4u;
label_2468b4:
    // 0x2468b4: 0x0  nop
    ctx->pc = 0x2468b4u;
    // NOP
    ctx->pc = 0x2468b8u;
}
