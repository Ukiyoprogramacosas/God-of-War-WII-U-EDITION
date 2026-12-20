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

// Function: func_001855E8
// Address: 0x1855e8 - 0x185678
void func_001855E8_0x1855e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001855E8_0x1855e8");
#endif

    switch (ctx->pc) {
        case 0x185610u: goto label_185610;
        case 0x18563cu: goto label_18563c;
        case 0x185644u: goto label_185644;
        default: break;
    }

    ctx->pc = 0x1855e8u;

    // 0x1855e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1855e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1855ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1855ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1855f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1855f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1855f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1855f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1855f8: 0xac43c818  sw          $v1, -0x37E8($v0)
    ctx->pc = 0x1855f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29C818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C818u, _value); } while (0);
    // 0x1855fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1855fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x185600: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x185600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x185604: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x185604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x185608: 0xc061906  jal         func_186418
    ctx->pc = 0x185608u;
    SET_GPR_U32(ctx, 31, 0x185610u);
    ctx->pc = 0x18560Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185608u;
    // 0x18560c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186418u, 0x185608u, 0x185610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185610u;
label_185610:
    // 0x185610: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x185610u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x185614: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x185614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185618: 0x24a5dd80  addiu       $a1, $a1, -0x2280
    ctx->pc = 0x185618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958464));
    // 0x18561c: 0x8ca30040  lw          $v1, 0x40($a1)
    ctx->pc = 0x18561cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2FDDC0u));
    // 0x185620: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x185620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x185624: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x185624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x185628: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x185628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18562c: 0xaca30040  sw          $v1, 0x40($a1)
    ctx->pc = 0x18562cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 3));
    // 0x185630: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x185630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x185634: 0xc04f856  jal         func_13E158
    ctx->pc = 0x185634u;
    SET_GPR_U32(ctx, 31, 0x18563Cu);
    ctx->pc = 0x185638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185634u;
    // 0x185638: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x185634u, 0x18563Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18563Cu;
label_18563c:
    // 0x18563c: 0xc05d674  jal         func_1759D0
    ctx->pc = 0x18563Cu;
    SET_GPR_U32(ctx, 31, 0x185644u);
    ctx->pc = 0x185640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18563Cu;
    // 0x185640: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1759D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1759D0u, 0x18563Cu, 0x185644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185644u;
label_185644:
    // 0x185644: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x185644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x185648: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x185648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x18564c: 0x2484ddc8  addiu       $a0, $a0, -0x2238
    ctx->pc = 0x18564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958536));
    // 0x185650: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x185650u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2FDE08u));
    // 0x185654: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x185654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x185658: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x185658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18565c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x18565cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x185660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x185660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185664: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x185664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x185668: 0xac820040  sw          $v0, 0x40($a0)
    ctx->pc = 0x185668u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 2));
    // 0x18566c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x18566cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x185670: 0x3e00008  jr          $ra
    ctx->pc = 0x185670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185670u;
        // 0x185674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185678u;
}
