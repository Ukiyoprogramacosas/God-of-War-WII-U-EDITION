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

// Function: func_002971C0
// Address: 0x2971c0 - 0x297290
void func_002971C0_0x2971c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002971C0_0x2971c0");
#endif

    switch (ctx->pc) {
        case 0x2971e4u: goto label_2971e4;
        case 0x297210u: goto label_297210;
        case 0x29724cu: goto label_29724c;
        default: break;
    }

    ctx->pc = 0x2971c0u;

    // 0x2971c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2971c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2971c4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2971c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2971c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2971c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2971cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2971ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2971d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971d4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2971d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2971d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2971d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2971dc: 0xc0a5bb6  jal         func_296ED8
    ctx->pc = 0x2971DCu;
    SET_GPR_U32(ctx, 31, 0x2971E4u);
    ctx->pc = 0x2971E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2971DCu;
    // 0x2971e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296ED8u, 0x2971DCu, 0x2971E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2971E4u;
label_2971e4:
    // 0x2971e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2971e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971e8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2971e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2971ec: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2971ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2971f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2971f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2971f4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x2971f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x2971f8: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x2971f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x2971fc: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x2971fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x297200: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x297200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297204: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x297204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x297208: 0xc0a5c4c  jal         func_297130
    ctx->pc = 0x297208u;
    SET_GPR_U32(ctx, 31, 0x297210u);
    ctx->pc = 0x29720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297208u;
    // 0x29720c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x297130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297130u, 0x297208u, 0x297210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297210u;
label_297210:
    // 0x297210: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x297210u;
    {
        const bool branch_taken_0x297210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x297210) {
            ctx->pc = 0x297214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297210u;
            // 0x297214: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297224u;
            goto label_297224;
        }
    }
    ctx->pc = 0x297218u;
    // 0x297218: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x297218u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x29721c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29721Cu;
    {
        const bool branch_taken_0x29721c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29721Cu;
        // 0x297220: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29721c) {
            ctx->pc = 0x29722Cu;
            goto label_29722c;
        }
    }
    ctx->pc = 0x297224u;
label_297224:
    // 0x297224: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x297224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x297228: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x297228u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_29722c:
    // 0x29722c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x29722cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x297230: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x297230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297234: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x297234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x297238: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x297238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x29723c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29723cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297240: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x297240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297244: 0xc0a5a84  jal         func_296A10
    ctx->pc = 0x297244u;
    SET_GPR_U32(ctx, 31, 0x29724Cu);
    ctx->pc = 0x297248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297244u;
    // 0x297248: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296A10u, 0x297244u, 0x29724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29724Cu;
label_29724c:
    // 0x29724c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x29724Cu;
    {
        const bool branch_taken_0x29724c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29724Cu;
        // 0x297250: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29724c) {
            ctx->pc = 0x297278u;
            goto label_297278;
        }
    }
    ctx->pc = 0x297254u;
    // 0x297254: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x297254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297258: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x297258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x29725c: 0x24a57180  addiu       $a1, $a1, 0x7180
    ctx->pc = 0x29725cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29056));
    // 0x297260: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x297260u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297264: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x297264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x297268: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x297268u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29726c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x29726cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x297270: 0x80a6976  j           func_29A5D8
    ctx->pc = 0x297270u;
    ctx->pc = 0x297274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297270u;
    // 0x297274: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A5D8u;
    func_0029A5D8_0x29a5d8(rdram, ctx, runtime); return;
    ctx->pc = 0x297278u;
label_297278:
    // 0x297278: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x297278u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29727c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x29727cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x297280: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x297280u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x297284: 0x3e00008  jr          $ra
    ctx->pc = 0x297284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297284u;
        // 0x297288: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29728Cu;
    // 0x29728c: 0x0  nop
    ctx->pc = 0x29728cu;
    // NOP
    ctx->pc = 0x297290u;
}
