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

// Function: func_002420C0
// Address: 0x2420c0 - 0x242160
void func_002420C0_0x2420c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002420C0_0x2420c0");
#endif

    switch (ctx->pc) {
        case 0x242100u: goto label_242100;
        case 0x242114u: goto label_242114;
        case 0x242144u: goto label_242144;
        default: break;
    }

    ctx->pc = 0x2420c0u;

    // 0x2420c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2420c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2420c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2420c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2420c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2420c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2420cc: 0x2442fc10  addiu       $v0, $v0, -0x3F0
    ctx->pc = 0x2420ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966288));
    // 0x2420d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2420d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2420d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2420d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2420d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2420d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2420dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2420e0: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x2420e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x2420e4: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x2420e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x2420e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2420e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2420ec: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x2420ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2420f0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x2420f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x2420f4: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2420F4u;
    {
        const bool branch_taken_0x2420f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2420F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420F4u;
        // 0x2420f8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420f4) {
            ctx->pc = 0x242124u;
            goto label_242124;
        }
    }
    ctx->pc = 0x2420FCu;
    // 0x2420fc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2420fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_242100:
    // 0x242100: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x242100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242104: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x242104u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x242108: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x242108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24210c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x24210Cu;
    SET_GPR_U32(ctx, 31, 0x242114u);
    ctx->pc = 0x242110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24210Cu;
    // 0x242110: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x24210Cu, 0x242114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242114u;
label_242114:
    // 0x242114: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x242114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x242118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x242118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24211c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24211Cu;
    {
        const bool branch_taken_0x24211c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x242120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24211Cu;
        // 0x242120: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24211c) {
            ctx->pc = 0x242100u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_242100;
        }
    }
    ctx->pc = 0x242124u;
label_242124:
    // 0x242124: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x242124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242128: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x242128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x24212c: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x24212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x242130: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x242130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
    // 0x242134: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x242134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x242138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x242138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24213c: 0xc08e218  jal         func_238860
    ctx->pc = 0x24213Cu;
    SET_GPR_U32(ctx, 31, 0x242144u);
    ctx->pc = 0x242140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24213Cu;
    // 0x242140: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x24213Cu, 0x242144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242144u;
label_242144:
    // 0x242144: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x242144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x242148: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x242148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24214c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24214cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x242150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x242150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242154: 0x3e00008  jr          $ra
    ctx->pc = 0x242154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242154u;
        // 0x242158: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24215Cu;
    // 0x24215c: 0x0  nop
    ctx->pc = 0x24215cu;
    // NOP
    ctx->pc = 0x242160u;
}
