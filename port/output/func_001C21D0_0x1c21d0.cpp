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

// Function: func_001C21D0
// Address: 0x1c21d0 - 0x1c2278
void func_001C21D0_0x1c21d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C21D0_0x1c21d0");
#endif

    switch (ctx->pc) {
        case 0x1c21fcu: goto label_1c21fc;
        case 0x1c2204u: goto label_1c2204;
        case 0x1c2238u: goto label_1c2238;
        case 0x1c2244u: goto label_1c2244;
        case 0x1c2250u: goto label_1c2250;
        case 0x1c2260u: goto label_1c2260;
        default: break;
    }

    ctx->pc = 0x1c21d0u;

    // 0x1c21d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c21d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c21d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1c21d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1c21d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1c21d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1c21dc: 0x24429b80  addiu       $v0, $v0, -0x6480
    ctx->pc = 0x1c21dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941568));
    // 0x1c21e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c21e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c21e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c21e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c21e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c21ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c21ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c21f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c21f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c21f4: 0xc07090a  jal         func_1C2428
    ctx->pc = 0x1C21F4u;
    SET_GPR_U32(ctx, 31, 0x1C21FCu);
    ctx->pc = 0x1C21F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C21F4u;
    // 0x1c21f8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2428u, 0x1C21F4u, 0x1C21FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21FCu;
label_1c21fc:
    // 0x1c21fc: 0xc07d3c0  jal         func_1F4F00
    ctx->pc = 0x1C21FCu;
    SET_GPR_U32(ctx, 31, 0x1C2204u);
    ctx->pc = 0x1C2200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C21FCu;
    // 0x1c2200: 0x32310001  andi        $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4F00u, 0x1C21FCu, 0x1C2204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2204u;
label_1c2204:
    // 0x1c2204: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c2204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c2208: 0x2405ffef  addiu       $a1, $zero, -0x11
    ctx->pc = 0x1c2208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1c220c: 0x8c43cd58  lw          $v1, -0x32A8($v0)
    ctx->pc = 0x1c220cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29CD58u));
    // 0x1c2210: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1c2210u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1c2214: 0x8c84e208  lw          $a0, -0x1DF8($a0)
    ctx->pc = 0x1c2214u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E208u));
    // 0x1c2218: 0x3c070030  lui         $a3, 0x30
    ctx->pc = 0x1c2218u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)48 << 16));
    // 0x1c221c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1c221cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1c2220: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c2220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2224: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1c2224u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2228: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x1c2228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x1c222c: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x1c222cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x1c2230: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x1C2230u;
    SET_GPR_U32(ctx, 31, 0x1C2238u);
    ctx->pc = 0x1C2234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2230u;
    // 0x1c2234: 0x84e52928  lh          $a1, 0x2928($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 10536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1C2230u, 0x1C2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2238u;
label_1c2238:
    // 0x1c2238: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c2238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c223c: 0xc07b390  jal         func_1ECE40
    ctx->pc = 0x1C223Cu;
    SET_GPR_U32(ctx, 31, 0x1C2244u);
    ctx->pc = 0x1C2240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C223Cu;
    // 0x1c2240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECE40u, 0x1C223Cu, 0x1C2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2244u;
label_1c2244:
    // 0x1c2244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c2244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2248: 0xc079ce6  jal         func_1E7398
    ctx->pc = 0x1C2248u;
    SET_GPR_U32(ctx, 31, 0x1C2250u);
    ctx->pc = 0x1C224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2248u;
    // 0x1c224c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7398u, 0x1C2248u, 0x1C2250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2250u;
label_1c2250:
    // 0x1c2250: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2250u;
    {
        const bool branch_taken_0x1c2250 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2250u;
        // 0x1c2254: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2250) {
            ctx->pc = 0x1C2264u;
            goto label_1c2264;
        }
    }
    ctx->pc = 0x1C2258u;
    // 0x1c2258: 0xc07082c  jal         func_1C20B0
    ctx->pc = 0x1C2258u;
    SET_GPR_U32(ctx, 31, 0x1C2260u);
    ctx->pc = 0x1C225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2258u;
    // 0x1c225c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C20B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C20B0u, 0x1C2258u, 0x1C2260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2260u;
label_1c2260:
    // 0x1c2260: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c2260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c2264:
    // 0x1c2264: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c2264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2268: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1c2268u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c226c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c226cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2270: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2270u;
        // 0x1c2274: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2278u;
}
