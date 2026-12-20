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

// Function: func_001188F0
// Address: 0x1188f0 - 0x1189d0
void func_001188F0_0x1188f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001188F0_0x1188f0");
#endif

    switch (ctx->pc) {
        case 0x118988u: goto label_118988;
        case 0x1189a0u: goto label_1189a0;
        default: break;
    }

    ctx->pc = 0x1188f0u;

    // 0x1188f0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1188f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1188f4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1188f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1188f8: 0x8c464638  lw          $a2, 0x4638($v0)
    ctx->pc = 0x1188f8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x304638u));
    // 0x1188fc: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x1188fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x118900: 0x24080400  addiu       $t0, $zero, 0x400
    ctx->pc = 0x118900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x118904: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x118904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x118908: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x118908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x11890c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11890cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x118910: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x118910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x118914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x118914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x118918: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x118918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11891c: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x11891cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x118920: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x118920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x118924: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x118924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x118928: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x118928u;
    (void)runtime->memory().eeDmaStore(0x1000E010u, GPR_U32(ctx, 5));
    // 0x11892c: 0x3463d410  ori         $v1, $v1, 0xD410
    ctx->pc = 0x11892cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54288);
    // 0x118930: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x118930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x118934: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x118934u;
    (void)runtime->memory().eeDmaStore(0x1000D410u, GPR_U32(ctx, 6));
    // 0x118938: 0x3442d480  ori         $v0, $v0, 0xD480
    ctx->pc = 0x118938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54400);
    // 0x11893c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x11893cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x118940: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x118940u;
    (void)runtime->memory().eeDmaStore(0x1000D480u, GPR_U32(ctx, 7));
    // 0x118944: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x118944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x118948: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x118948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11894c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x11894cu;
    (void)runtime->memory().eeDmaStore(0x1000D420u, GPR_U32(ctx, 8));
    // 0x118950: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x118950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x118954: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x118954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x118958: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x118958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11895c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x11895cu;
    (void)runtime->memory().eeDmaStore(0x1000D400u, GPR_U32(ctx, 3));
    // 0x118960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x118960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118964: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x118964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x118968: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x118968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x11896c: 0xac45c300  sw          $a1, -0x3D00($v0)
    ctx->pc = 0x11896cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29C300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C300u, _value); } while (0);
    // 0x118970: 0x8c9300d8  lw          $s3, 0xD8($a0)
    ctx->pc = 0x118970u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x118974: 0x248200dc  addiu       $v0, $a0, 0xDC
    ctx->pc = 0x118974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 220));
    // 0x118978: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x118978u;
    {
        const bool branch_taken_0x118978 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x11897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118978u;
        // 0x11897c: 0x8c72ed58  lw          $s2, -0x12A8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294962520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118978) {
            ctx->pc = 0x1189B4u;
            goto label_1189b4;
        }
    }
    ctx->pc = 0x118980u;
    // 0x118980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118984: 0x0  nop
    ctx->pc = 0x118984u;
    // NOP
label_118988:
    // 0x118988: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x118988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11898c: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x11898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x118990: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x118990u;
    {
        const bool branch_taken_0x118990 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x118994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118990u;
        // 0x118994: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118990) {
            ctx->pc = 0x1189A8u;
            goto label_1189a8;
        }
    }
    ctx->pc = 0x118998u;
    // 0x118998: 0xc040622  jal         func_101888
    ctx->pc = 0x118998u;
    SET_GPR_U32(ctx, 31, 0x1189A0u);
    ctx->pc = 0x101888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101888u, 0x118998u, 0x1189A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1189A0u;
label_1189a0:
    // 0x1189a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1189a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1189a4: 0xac520040  sw          $s2, 0x40($v0)
    ctx->pc = 0x1189a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 18));
label_1189a8:
    // 0x1189a8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x1189a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1189ac: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1189ACu;
    {
        const bool branch_taken_0x1189ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1189B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189ACu;
        // 0x1189b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189ac) {
            ctx->pc = 0x118988u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_118988;
        }
    }
    ctx->pc = 0x1189B4u;
label_1189b4:
    // 0x1189b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1189b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1189b8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1189b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1189bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1189bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1189c0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1189c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1189c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1189c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1189c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1189C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1189CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189C8u;
        // 0x1189cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1189C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1189D0u;
}
