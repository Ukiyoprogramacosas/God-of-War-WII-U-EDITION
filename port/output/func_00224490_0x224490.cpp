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

// Function: func_00224490
// Address: 0x224490 - 0x224508
void func_00224490_0x224490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00224490_0x224490");
#endif

    switch (ctx->pc) {
        case 0x224490u: goto label_224490;
        case 0x224494u: goto label_224494;
        case 0x224498u: goto label_224498;
        case 0x22449cu: goto label_22449c;
        case 0x2244a0u: goto label_2244a0;
        case 0x2244a4u: goto label_2244a4;
        case 0x2244a8u: goto label_2244a8;
        case 0x2244acu: goto label_2244ac;
        case 0x2244b0u: goto label_2244b0;
        case 0x2244b4u: goto label_2244b4;
        case 0x2244b8u: goto label_2244b8;
        case 0x2244bcu: goto label_2244bc;
        case 0x2244c0u: goto label_2244c0;
        case 0x2244c4u: goto label_2244c4;
        case 0x2244c8u: goto label_2244c8;
        case 0x2244ccu: goto label_2244cc;
        case 0x2244d0u: goto label_2244d0;
        case 0x2244d4u: goto label_2244d4;
        case 0x2244d8u: goto label_2244d8;
        case 0x2244dcu: goto label_2244dc;
        case 0x2244e0u: goto label_2244e0;
        case 0x2244e4u: goto label_2244e4;
        case 0x2244e8u: goto label_2244e8;
        case 0x2244ecu: goto label_2244ec;
        case 0x2244f0u: goto label_2244f0;
        case 0x2244f4u: goto label_2244f4;
        case 0x2244f8u: goto label_2244f8;
        case 0x2244fcu: goto label_2244fc;
        case 0x224500u: goto label_224500;
        case 0x224504u: goto label_224504;
        default: break;
    }

    ctx->pc = 0x224490u;

label_224490:
    // 0x224490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x224490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_224494:
    // 0x224494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x224494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_224498:
    // 0x224498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x224498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_22449c:
    // 0x22449c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22449cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2244a0:
    // 0x2244a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2244a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2244a4:
    // 0x2244a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2244a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2244a8:
    // 0x2244a8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2244a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2244ac:
    // 0x2244ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2244acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2244b0:
    // 0x2244b0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2244b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2244b4:
    // 0x2244b4: 0x40f809  jalr        $v0
label_2244b8:
    if (ctx->pc == 0x2244B8u) {
        ctx->pc = 0x2244B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2244B4u;
        // 0x2244b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2244BCu;
        goto label_2244bc;
    }
    ctx->pc = 0x2244B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2244BCu);
        ctx->pc = 0x2244B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2244B4u;
        // 0x2244b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2244B4u, 0x2244BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2244BCu;
label_2244bc:
    // 0x2244bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2244bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2244c0:
    // 0x2244c0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2244c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_2244c4:
    // 0x2244c4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2244c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2244c8:
    // 0x2244c8: 0x8c647910  lw          $a0, 0x7910($v1)
    ctx->pc = 0x2244c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30992)));
label_2244cc:
    // 0x2244cc: 0xc04f684  jal         func_13DA10
label_2244d0:
    if (ctx->pc == 0x2244D0u) {
        ctx->pc = 0x2244D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2244CCu;
        // 0x2244d0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2244D4u;
        goto label_2244d4;
    }
    ctx->pc = 0x2244CCu;
    SET_GPR_U32(ctx, 31, 0x2244D4u);
    ctx->pc = 0x2244D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2244CCu;
    // 0x2244d0: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2244CCu, 0x2244D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2244D4u;
label_2244d4:
    // 0x2244d4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2244d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2244d8:
    // 0x2244d8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2244d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2244dc:
    // 0x2244dc: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x2244dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_2244e0:
    // 0x2244e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2244e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2244e4:
    // 0x2244e4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2244e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2244e8:
    // 0x2244e8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2244e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2244ec:
    // 0x2244ec: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2244ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_2244f0:
    // 0x2244f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2244f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2244f4:
    // 0x2244f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2244f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2244f8:
    // 0x2244f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2244f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2244fc:
    // 0x2244fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2244fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_224500:
    // 0x224500: 0x3e00008  jr          $ra
label_224504:
    if (ctx->pc == 0x224504u) {
        ctx->pc = 0x224504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224500u;
        // 0x224504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x224508u;
        goto label_fallthrough_0x224500;
    }
    ctx->pc = 0x224500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224500u;
        // 0x224504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x224500:
    ctx->pc = 0x224508u;
}
