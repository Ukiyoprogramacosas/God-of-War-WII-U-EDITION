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

// Function: func_0018EFD0
// Address: 0x18efd0 - 0x18f098
void func_0018EFD0_0x18efd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018EFD0_0x18efd0");
#endif

    switch (ctx->pc) {
        case 0x18f078u: goto label_18f078;
        default: break;
    }

    ctx->pc = 0x18efd0u;

    // 0x18efd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18efd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18efd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18efd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18efd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18efd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18efdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18efdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18efe0: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x18efe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x18efe4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x18efe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18efe8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18efe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x18efec: 0x415c2  srl         $v0, $a0, 23
    ctx->pc = 0x18efecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x18eff0: 0x8c66d2ac  lw          $a2, -0x2D54($v1)
    ctx->pc = 0x18eff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
    // 0x18eff4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x18eff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18eff8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18eff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x18effc: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x18effcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x18f000: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18f000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18f004: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F004u;
    {
        const bool branch_taken_0x18f004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x18F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F004u;
        // 0x18f008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f004) {
            ctx->pc = 0x18F010u;
            goto label_18f010;
        }
    }
    ctx->pc = 0x18F00Cu;
    // 0x18f00c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x18f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_18f010:
    // 0x18f010: 0x54a0001d  bnel        $a1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x18F010u;
    {
        const bool branch_taken_0x18f010 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f010) {
            ctx->pc = 0x18F014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F010u;
            // 0x18f014: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F088u;
            goto label_18f088;
        }
    }
    ctx->pc = 0x18F018u;
    // 0x18f018: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x18f018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x18f01c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x18f01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x18f020: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18F020u;
    {
        const bool branch_taken_0x18f020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F020u;
        // 0x18f024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f020) {
            ctx->pc = 0x18F048u;
            goto label_18f048;
        }
    }
    ctx->pc = 0x18F028u;
    // 0x18f028: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x18f028u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
    // 0x18f02c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x18f02cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18f030: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18f030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x18f034: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x18f034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x18f038: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x18f038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f03c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F03Cu;
    {
        const bool branch_taken_0x18f03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f03c) {
            ctx->pc = 0x18F048u;
            goto label_18f048;
        }
    }
    ctx->pc = 0x18F044u;
    // 0x18f044: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x18f044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_18f048:
    // 0x18f048: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x18F048u;
    {
        const bool branch_taken_0x18f048 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F048u;
        // 0x18f04c: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f048) {
            ctx->pc = 0x18F078u;
            goto label_18f078;
        }
    }
    ctx->pc = 0x18F050u;
    // 0x18f050: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x18f050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x18f054: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x18f054u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x18f058: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x18f058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x18f05c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x18f05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x18f060: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x18f060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x18f064: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18f064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x18f068: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x18f068u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x18f06c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18f06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f070: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x18F070u;
    SET_GPR_U32(ctx, 31, 0x18F078u);
    ctx->pc = 0x18F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F070u;
    // 0x18f074: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x18F070u, 0x18F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F078u;
label_18f078:
    // 0x18f078: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x18f078u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18f07c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18f07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x18f080: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x18f080u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x18f084: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18f084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18f088:
    // 0x18f088: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18f088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f08c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F08Cu;
        // 0x18f090: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F094u;
    // 0x18f094: 0x0  nop
    ctx->pc = 0x18f094u;
    // NOP
    ctx->pc = 0x18f098u;
}
