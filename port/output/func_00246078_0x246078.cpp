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

// Function: func_00246078
// Address: 0x246078 - 0x246138
void func_00246078_0x246078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246078_0x246078");
#endif

    switch (ctx->pc) {
        case 0x2460a8u: goto label_2460a8;
        case 0x2460b8u: goto label_2460b8;
        case 0x2460c8u: goto label_2460c8;
        case 0x246120u: goto label_246120;
        default: break;
    }

    ctx->pc = 0x246078u;

    // 0x246078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24607c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24607cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246084: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x246084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24608c: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x24608cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x246090: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x246090u;
    {
        const bool branch_taken_0x246090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x246094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246090u;
        // 0x246094: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246090) {
            ctx->pc = 0x2460D0u;
            goto label_2460d0;
        }
    }
    ctx->pc = 0x246098u;
    // 0x246098: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x246098u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x24609c: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x24609cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x2460a0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2460A0u;
    SET_GPR_U32(ctx, 31, 0x2460A8u);
    ctx->pc = 0x2460A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460A0u;
    // 0x2460a4: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2460A0u, 0x2460A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460A8u;
label_2460a8:
    // 0x2460a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2460a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2460ac: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x2460acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2460b0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2460B0u;
    SET_GPR_U32(ctx, 31, 0x2460B8u);
    ctx->pc = 0x2460B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460B0u;
    // 0x2460b4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2460B0u, 0x2460B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460B8u;
label_2460b8:
    // 0x2460b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2460b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2460bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2460bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2460c0: 0xc0861c6  jal         func_218718
    ctx->pc = 0x2460C0u;
    SET_GPR_U32(ctx, 31, 0x2460C8u);
    ctx->pc = 0x2460C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2460C0u;
    // 0x2460c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218718u, 0x2460C0u, 0x2460C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2460C8u;
label_2460c8:
    // 0x2460c8: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x2460c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x2460cc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x2460ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_2460d0:
    // 0x2460d0: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x2460d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2460d4: 0x2442bab8  addiu       $v0, $v0, -0x4548
    ctx->pc = 0x2460d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949560));
    // 0x2460d8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2460d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x2460dc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2460DCu;
    {
        const bool branch_taken_0x2460dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2460E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460DCu;
        // 0x2460e0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2460dc) {
            ctx->pc = 0x246120u;
            goto label_246120;
        }
    }
    ctx->pc = 0x2460E4u;
    // 0x2460e4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x2460e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2460e8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2460E8u;
    {
        const bool branch_taken_0x2460e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2460e8) {
            ctx->pc = 0x2460ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2460E8u;
            // 0x2460ec: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x246104u;
            goto label_246104;
        }
    }
    ctx->pc = 0x2460F0u;
    // 0x2460f0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x2460f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2460f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2460f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2460f8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2460F8u;
    {
        const bool branch_taken_0x2460f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2460FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2460F8u;
        // 0x2460fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2460f8) {
            ctx->pc = 0x246124u;
            goto label_246124;
        }
    }
    ctx->pc = 0x246100u;
    // 0x246100: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x246100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_246104:
    // 0x246104: 0x8623002a  lh          $v1, 0x2A($s1)
    ctx->pc = 0x246104u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 42)));
    // 0x246108: 0x2442baf0  addiu       $v0, $v0, -0x4510
    ctx->pc = 0x246108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949616));
    // 0x24610c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24610Cu;
    {
        const bool branch_taken_0x24610c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x246110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24610Cu;
        // 0x246110: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24610c) {
            ctx->pc = 0x246120u;
            goto label_246120;
        }
    }
    ctx->pc = 0x246114u;
    // 0x246114: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x246114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x246118: 0xc086492  jal         func_219248
    ctx->pc = 0x246118u;
    SET_GPR_U32(ctx, 31, 0x246120u);
    ctx->pc = 0x24611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246118u;
    // 0x24611c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219248u, 0x246118u, 0x246120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246120u;
label_246120:
    // 0x246120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x246120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_246124:
    // 0x246124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24612c: 0x3e00008  jr          $ra
    ctx->pc = 0x24612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24612Cu;
        // 0x246130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246134u;
    // 0x246134: 0x0  nop
    ctx->pc = 0x246134u;
    // NOP
    ctx->pc = 0x246138u;
}
