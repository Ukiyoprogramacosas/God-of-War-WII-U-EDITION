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

// Function: func_002321B8
// Address: 0x2321b8 - 0x232218
void func_002321B8_0x2321b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002321B8_0x2321b8");
#endif

    switch (ctx->pc) {
        case 0x2321b8u: goto label_2321b8;
        case 0x2321bcu: goto label_2321bc;
        case 0x2321c0u: goto label_2321c0;
        case 0x2321c4u: goto label_2321c4;
        case 0x2321c8u: goto label_2321c8;
        case 0x2321ccu: goto label_2321cc;
        case 0x2321d0u: goto label_2321d0;
        case 0x2321d4u: goto label_2321d4;
        case 0x2321d8u: goto label_2321d8;
        case 0x2321dcu: goto label_2321dc;
        case 0x2321e0u: goto label_2321e0;
        case 0x2321e4u: goto label_2321e4;
        case 0x2321e8u: goto label_2321e8;
        case 0x2321ecu: goto label_2321ec;
        case 0x2321f0u: goto label_2321f0;
        case 0x2321f4u: goto label_2321f4;
        case 0x2321f8u: goto label_2321f8;
        case 0x2321fcu: goto label_2321fc;
        case 0x232200u: goto label_232200;
        case 0x232204u: goto label_232204;
        case 0x232208u: goto label_232208;
        case 0x23220cu: goto label_23220c;
        case 0x232210u: goto label_232210;
        case 0x232214u: goto label_232214;
        default: break;
    }

    ctx->pc = 0x2321b8u;

label_2321b8:
    // 0x2321b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2321b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2321bc:
    // 0x2321bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2321bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2321c0:
    // 0x2321c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2321c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2321c4:
    // 0x2321c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2321c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2321c8:
    // 0x2321c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2321c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2321cc:
    // 0x2321cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2321ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2321d0:
    // 0x2321d0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2321d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2321d4:
    // 0x2321d4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x2321d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_2321d8:
    // 0x2321d8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x2321d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_2321dc:
    // 0x2321dc: 0x40f809  jalr        $v0
label_2321e0:
    if (ctx->pc == 0x2321E0u) {
        ctx->pc = 0x2321E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321DCu;
        // 0x2321e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321E4u;
        goto label_2321e4;
    }
    ctx->pc = 0x2321DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2321E4u);
        ctx->pc = 0x2321E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321DCu;
        // 0x2321e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2321DCu, 0x2321E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2321E4u;
label_2321e4:
    // 0x2321e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2321e8:
    if (ctx->pc == 0x2321E8u) {
        ctx->pc = 0x2321E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321E4u;
        // 0x2321e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2321ECu;
        goto label_2321ec;
    }
    ctx->pc = 0x2321E4u;
    {
        const bool branch_taken_0x2321e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2321E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321E4u;
        // 0x2321e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2321e4) {
            ctx->pc = 0x232200u;
            goto label_232200;
        }
    }
    ctx->pc = 0x2321ECu;
label_2321ec:
    // 0x2321ec: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2321ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2321f0:
    // 0x2321f0: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x2321f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_2321f4:
    // 0x2321f4: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x2321f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_2321f8:
    // 0x2321f8: 0x40f809  jalr        $v0
label_2321fc:
    if (ctx->pc == 0x2321FCu) {
        ctx->pc = 0x2321FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321F8u;
        // 0x2321fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232200u;
        goto label_232200;
    }
    ctx->pc = 0x2321F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232200u);
        ctx->pc = 0x2321FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321F8u;
        // 0x2321fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2321F8u, 0x232200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232200u;
label_232200:
    // 0x232200: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_232204:
    // 0x232204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_232208:
    // 0x232208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23220c:
    // 0x23220c: 0x3e00008  jr          $ra
label_232210:
    if (ctx->pc == 0x232210u) {
        ctx->pc = 0x232210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23220Cu;
        // 0x232210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232214u;
        goto label_232214;
    }
    ctx->pc = 0x23220Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23220Cu;
        // 0x232210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23220Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232214u;
label_232214:
    // 0x232214: 0x0  nop
    ctx->pc = 0x232214u;
    // NOP
    ctx->pc = 0x232218u;
}
