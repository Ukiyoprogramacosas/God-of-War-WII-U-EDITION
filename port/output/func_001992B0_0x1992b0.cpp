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

// Function: func_001992B0
// Address: 0x1992b0 - 0x199368
void func_001992B0_0x1992b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001992B0_0x1992b0");
#endif

    switch (ctx->pc) {
        case 0x199318u: goto label_199318;
        default: break;
    }

    ctx->pc = 0x1992b0u;

    // 0x1992b0: 0x8c850060  lw          $a1, 0x60($a0)
    ctx->pc = 0x1992b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1992b4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1992b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1992b8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1992B8u;
    {
        const bool branch_taken_0x1992b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1992BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992B8u;
        // 0x1992bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1992b8) {
            ctx->pc = 0x1992F4u;
            goto label_1992f4;
        }
    }
    ctx->pc = 0x1992C0u;
    // 0x1992c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1992c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1992c4: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1992c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x1992c8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1992c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1992cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1992ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1992d0: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1992d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1992d4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1992d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1992d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1992d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1992dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1992dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1992e0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1992E0u;
    {
        const bool branch_taken_0x1992e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1992E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992E0u;
        // 0x1992e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1992e0) {
            ctx->pc = 0x1992F0u;
            goto label_1992f0;
        }
    }
    ctx->pc = 0x1992E8u;
    // 0x1992e8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x1992e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1992ec: 0x0  nop
    ctx->pc = 0x1992ecu;
    // NOP
label_1992f0:
    // 0x1992f0: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1992f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1992f4:
    // 0x1992f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1992f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1992f8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1992f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1992fc: 0x8c42ec68  lw          $v0, -0x1398($v0)
    ctx->pc = 0x1992fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32EC68u));
    // 0x199300: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x199304: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x199304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199308: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x199308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x19930c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x19930Cu;
    {
        const bool branch_taken_0x19930c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x199310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19930Cu;
        // 0x199310: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19930c) {
            ctx->pc = 0x199360u;
            goto label_199360;
        }
    }
    ctx->pc = 0x199314u;
    // 0x199314: 0x2462ffec  addiu       $v0, $v1, -0x14
    ctx->pc = 0x199314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_199318:
    // 0x199318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x199318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19931c: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x19931cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x199320: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x199320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x199324: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x199324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x199328: 0x8ca6002c  lw          $a2, 0x2C($a1)
    ctx->pc = 0x199328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x19932c: 0x24428fc0  addiu       $v0, $v0, -0x7040
    ctx->pc = 0x19932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938560));
    // 0x199330: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x199330u;
    {
        const bool branch_taken_0x199330 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x199334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199330u;
        // 0x199334: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199330) {
            ctx->pc = 0x199348u;
            goto label_199348;
        }
    }
    ctx->pc = 0x199338u;
    // 0x199338: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x199338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19933c: 0x24428ec8  addiu       $v0, $v0, -0x7138
    ctx->pc = 0x19933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938312));
    // 0x199340: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x199340u;
    {
        const bool branch_taken_0x199340 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x199340) {
            ctx->pc = 0x199354u;
            goto label_199354;
        }
    }
    ctx->pc = 0x199348u;
label_199348:
    // 0x199348: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x199348u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19934c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19934cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x199350: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x199350u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
label_199354:
    // 0x199354: 0x14e0fff0  bnez        $a3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x199354u;
    {
        const bool branch_taken_0x199354 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x199358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199354u;
        // 0x199358: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199354) {
            ctx->pc = 0x199318u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_199318;
        }
    }
    ctx->pc = 0x19935Cu;
    // 0x19935c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19935cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_199360:
    // 0x199360: 0x3e00008  jr          $ra
    ctx->pc = 0x199360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199360u;
        // 0x199364: 0xa482002a  sh          $v0, 0x2A($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199368u;
}
