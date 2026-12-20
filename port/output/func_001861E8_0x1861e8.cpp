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

// Function: func_001861E8
// Address: 0x1861e8 - 0x186268
void func_001861E8_0x1861e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001861E8_0x1861e8");
#endif

    switch (ctx->pc) {
        case 0x186210u: goto label_186210;
        case 0x18622cu: goto label_18622c;
        case 0x18623cu: goto label_18623c;
        case 0x18624cu: goto label_18624c;
        default: break;
    }

    ctx->pc = 0x1861e8u;

    // 0x1861e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1861e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1861ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1861ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1861f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1861f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1861f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1861f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1861f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1861f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1861fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1861fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186200: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x186200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186204: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x186204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x186208: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x186208u;
    SET_GPR_U32(ctx, 31, 0x186210u);
    ctx->pc = 0x18620Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186208u;
    // 0x18620c: 0x24840005  addiu       $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x186208u, 0x186210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186210u;
label_186210:
    // 0x186210: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x186210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x186214: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x186214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186218: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x186218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18621c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x18621cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x186220: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x186220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186224: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x186224u;
    SET_GPR_U32(ctx, 31, 0x18622Cu);
    ctx->pc = 0x186228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186224u;
    // 0x186228: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x186224u, 0x18622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18622Cu;
label_18622c:
    // 0x18622c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x18622cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x186230: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x186230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x186234: 0xc05d656  jal         func_175958
    ctx->pc = 0x186234u;
    SET_GPR_U32(ctx, 31, 0x18623Cu);
    ctx->pc = 0x186238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186234u;
    // 0x186238: 0xa0400004  sb          $zero, 0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x186234u, 0x18623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18623Cu;
label_18623c:
    // 0x18623c: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x18623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x186240: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x186240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186244: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x186244u;
    SET_GPR_U32(ctx, 31, 0x18624Cu);
    ctx->pc = 0x186248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186244u;
    // 0x186248: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x186244u, 0x18624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18624Cu;
label_18624c:
    // 0x18624c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18624cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x186250: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x186250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186254: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x186254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18625c: 0x3e00008  jr          $ra
    ctx->pc = 0x18625Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18625Cu;
        // 0x186260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18625Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186264u;
    // 0x186264: 0x0  nop
    ctx->pc = 0x186264u;
    // NOP
    ctx->pc = 0x186268u;
}
