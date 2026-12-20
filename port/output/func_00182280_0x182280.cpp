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

// Function: func_00182280
// Address: 0x182280 - 0x182340
void func_00182280_0x182280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182280_0x182280");
#endif

    switch (ctx->pc) {
        case 0x1822c0u: goto label_1822c0;
        case 0x1822f0u: goto label_1822f0;
        case 0x182304u: goto label_182304;
        default: break;
    }

    ctx->pc = 0x182280u;

    // 0x182280: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x182280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x182284: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x182284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x182288: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x182288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18228c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x18228cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182290: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x182290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x182294: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x182294u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182298: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x182298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x18229c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18229cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1822a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1822a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1822a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1822a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1822ac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1822acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1822b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1822b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1822b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1822b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1822b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822bc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1822bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1822c0:
    // 0x1822c0: 0x2331007  srav        $v0, $s3, $s1
    ctx->pc = 0x1822c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), GPR_U32(ctx, 17) & 0x1F));
    // 0x1822c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1822c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1822c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1822C8u;
    {
        const bool branch_taken_0x1822c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1822CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1822C8u;
        // 0x1822cc: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1822c8) {
            ctx->pc = 0x182304u;
            goto label_182304;
        }
    }
    ctx->pc = 0x1822D0u;
    // 0x1822d0: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1822d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1822d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1822d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1822d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1822d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1822dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822e0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x1822e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1822e4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x1822e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1822e8: 0xc05d5d0  jal         func_175740
    ctx->pc = 0x1822E8u;
    SET_GPR_U32(ctx, 31, 0x1822F0u);
    ctx->pc = 0x1822ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822E8u;
    // 0x1822ec: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175740u, 0x1822E8u, 0x1822F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1822F0u;
label_1822f0:
    // 0x1822f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1822f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1822f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1822f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1822fc: 0xc060570  jal         func_1815C0
    ctx->pc = 0x1822FCu;
    SET_GPR_U32(ctx, 31, 0x182304u);
    ctx->pc = 0x182300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1822FCu;
    // 0x182300: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1815C0u, 0x1822FCu, 0x182304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182304u;
label_182304:
    // 0x182304: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x182304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x182308: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x182308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18230c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x18230Cu;
    {
        const bool branch_taken_0x18230c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18230Cu;
        // 0x182310: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18230c) {
            ctx->pc = 0x1822C0u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1822c0;
        }
    }
    ctx->pc = 0x182314u;
    // 0x182314: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x182314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x182318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x182318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18231c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18231cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x182320: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x182320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x182324: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x182324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x182328: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x182328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18232c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x18232cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182330: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x182330u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182334: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182338: 0x3e00008  jr          $ra
    ctx->pc = 0x182338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18233Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182338u;
        // 0x18233c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182340u;
}
