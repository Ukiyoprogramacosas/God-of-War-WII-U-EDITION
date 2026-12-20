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

// Function: func_002132F0
// Address: 0x2132f0 - 0x213378
void func_002132F0_0x2132f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002132F0_0x2132f0");
#endif

    switch (ctx->pc) {
        case 0x213314u: goto label_213314;
        case 0x21335cu: goto label_21335c;
        default: break;
    }

    ctx->pc = 0x2132f0u;

    // 0x2132f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2132f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2132f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2132f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2132f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2132f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2132fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2132fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213300: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x213300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x213304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x213304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x213308: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x213308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21330c: 0xc077952  jal         func_1DE548
    ctx->pc = 0x21330Cu;
    SET_GPR_U32(ctx, 31, 0x213314u);
    ctx->pc = 0x213310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21330Cu;
    // 0x213310: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE548u, 0x21330Cu, 0x213314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213314u;
label_213314:
    // 0x213314: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x213314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x213318: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x213318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x21331c: 0x24429210  addiu       $v0, $v0, -0x6DF0
    ctx->pc = 0x21331cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939152));
    // 0x213320: 0x8c63cb08  lw          $v1, -0x34F8($v1)
    ctx->pc = 0x213320u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29CB08u));
    // 0x213324: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x213324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x213328: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x213328u;
    {
        const bool branch_taken_0x213328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213328u;
        // 0x21332c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213328) {
            ctx->pc = 0x213340u;
            goto label_213340;
        }
    }
    ctx->pc = 0x213330u;
    // 0x213330: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x213330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x213334: 0x8c421200  lw          $v0, 0x1200($v0)
    ctx->pc = 0x213334u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2A1200u));
    // 0x213338: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x213338u;
    {
        const bool branch_taken_0x213338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213338) {
            ctx->pc = 0x21333Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213338u;
            // 0x21333c: 0xa20401f8  sb          $a0, 0x1F8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 504), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213348u;
            goto label_213348;
        }
    }
    ctx->pc = 0x213340u;
label_213340:
    // 0x213340: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x213340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213344: 0xa20401f8  sb          $a0, 0x1F8($s0)
    ctx->pc = 0x213344u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 504), (uint8_t)GPR_U32(ctx, 4));
label_213348:
    // 0x213348: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x213348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21334c: 0xae0001e0  sw          $zero, 0x1E0($s0)
    ctx->pc = 0x21334cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 0));
    // 0x213350: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x213350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213354: 0xc084c1a  jal         func_213068
    ctx->pc = 0x213354u;
    SET_GPR_U32(ctx, 31, 0x21335Cu);
    ctx->pc = 0x213358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213354u;
    // 0x213358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213068u, 0x213354u, 0x21335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21335Cu;
label_21335c:
    // 0x21335c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21335cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213360: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x213360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213364: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x213364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213368: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x213368u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21336c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21336cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213370: 0x3e00008  jr          $ra
    ctx->pc = 0x213370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213370u;
        // 0x213374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213378u;
}
