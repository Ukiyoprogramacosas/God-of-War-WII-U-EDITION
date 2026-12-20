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

// Function: func_00242198
// Address: 0x242198 - 0x242230
void func_00242198_0x242198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242198_0x242198");
#endif

    switch (ctx->pc) {
        case 0x2421b0u: goto label_2421b0;
        case 0x24220cu: goto label_24220c;
        default: break;
    }

    ctx->pc = 0x242198u;

    // 0x242198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24219c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24219cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2421A0u;
    {
        const bool branch_taken_0x2421a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2421A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421A0u;
        // 0x2421a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2421a0) {
            ctx->pc = 0x2421B0u;
            goto label_2421b0;
        }
    }
    ctx->pc = 0x2421A8u;
    // 0x2421a8: 0xc061ed6  jal         func_187B58
    ctx->pc = 0x2421A8u;
    SET_GPR_U32(ctx, 31, 0x2421B0u);
    ctx->pc = 0x2421ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2421A8u;
    // 0x2421ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187B58u, 0x2421A8u, 0x2421B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2421B0u;
label_2421b0:
    // 0x2421b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2421b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2421b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2421B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2421B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2421B4u;
        // 0x2421b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2421B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2421BCu;
    // 0x2421bc: 0x0  nop
    ctx->pc = 0x2421bcu;
    // NOP
    // 0x2421c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2421c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2421c4: 0x0  nop
    ctx->pc = 0x2421c4u;
    // NOP
    // 0x2421c8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2421c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2421cc: 0x0  nop
    ctx->pc = 0x2421ccu;
    // NOP
    // 0x2421d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2421d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2421d4: 0x0  nop
    ctx->pc = 0x2421d4u;
    // NOP
    // 0x2421d8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2421d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2421dc: 0x0  nop
    ctx->pc = 0x2421dcu;
    // NOP
    // 0x2421e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2421e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2421e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2421e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2421e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2421e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2421ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2421ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2421f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2421f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2421f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2421f8: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x2421f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2421fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2421fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x242200: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x242200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242204: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x242204u;
    SET_GPR_U32(ctx, 31, 0x24220Cu);
    ctx->pc = 0x242208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242204u;
    // 0x242208: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x242204u, 0x24220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24220Cu;
label_24220c:
    // 0x24220c: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x24220cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x242210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242214: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x242214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x242218: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x242218u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x24221c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24221cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242224: 0x3e00008  jr          $ra
    ctx->pc = 0x242224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242224u;
        // 0x242228: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24222Cu;
    // 0x24222c: 0x0  nop
    ctx->pc = 0x24222cu;
    // NOP
    ctx->pc = 0x242230u;
}
