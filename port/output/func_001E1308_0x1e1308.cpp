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

// Function: func_001E1308
// Address: 0x1e1308 - 0x1e1370
void func_001E1308_0x1e1308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E1308_0x1e1308");
#endif

    ctx->pc = 0x1e1308u;

    // 0x1e1308: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e1308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e130c: 0x8c4377bc  lw          $v1, 0x77BC($v0)
    ctx->pc = 0x1e130cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x1e1310: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1310u;
    {
        const bool branch_taken_0x1e1310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1310u;
        // 0x1e1314: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1310) {
            ctx->pc = 0x1E1338u;
            goto label_1e1338;
        }
    }
    ctx->pc = 0x1E1318u;
    // 0x1e1318: 0x8c425e6c  lw          $v0, 0x5E6C($v0)
    ctx->pc = 0x1e1318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24172)));
    // 0x1e131c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e131cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e1320: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e1320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1324: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1e1324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1e1328: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1328u;
    {
        const bool branch_taken_0x1e1328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1328u;
        // 0x1e132c: 0x3c03002c  lui         $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1328) {
            ctx->pc = 0x1E133Cu;
            goto label_1e133c;
        }
    }
    ctx->pc = 0x1E1330u;
    // 0x1e1330: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1330u;
        // 0x1e1334: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1338u;
label_1e1338:
    // 0x1e1338: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1e1338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_1e133c:
    // 0x1e133c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1e133cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1e1340: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1e1340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1344: 0x246377a0  addiu       $v1, $v1, 0x77A0
    ctx->pc = 0x1e1344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30624));
    // 0x1e1348: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e1348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e134c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1e134cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1350: 0x70031fc9  prot3w      $v1, $v1
    ctx->pc = 0x1e1350u;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 3)));
    // 0x1e1354: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e1354u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1358: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1e1358u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e135c: 0x0  nop
    ctx->pc = 0x1e135cu;
    // NOP
    // 0x1e1360: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1360u;
    {
        const bool branch_taken_0x1e1360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e1360) {
            ctx->pc = 0x1E1364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1360u;
            // 0x1e1364: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1368u;
            goto label_1e1368;
        }
    }
    ctx->pc = 0x1E1368u;
label_1e1368:
    // 0x1e1368: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1370u;
}
