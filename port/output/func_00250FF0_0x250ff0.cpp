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

// Function: func_00250FF0
// Address: 0x250ff0 - 0x251098
void func_00250FF0_0x250ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250FF0_0x250ff0");
#endif

    switch (ctx->pc) {
        case 0x251014u: goto label_251014;
        case 0x251070u: goto label_251070;
        case 0x25107cu: goto label_25107c;
        default: break;
    }

    ctx->pc = 0x250ff0u;

    // 0x250ff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250ff4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x250ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x250ff8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x250ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x250ffc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x250ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251000: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x251000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251004: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x251004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x251008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25100c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x25100Cu;
    SET_GPR_U32(ctx, 31, 0x251014u);
    ctx->pc = 0x251010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25100Cu;
    // 0x251010: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x25100Cu, 0x251014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251014u;
label_251014:
    // 0x251014: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x251014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x251018: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x251018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25101c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25101cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251020: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x251020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x251024: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x251024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x251028: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x251028u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x25102c: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x25102cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x251030: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x251030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x251034: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x251034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x251038: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x251038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x25103c: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x25103cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x251040: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x251040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x251044: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x251044u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x251048: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x251048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x25104c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x25104cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x251050: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x251050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x251054: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x251054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x251058: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x251058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x25105c: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x25105cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x251060: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x251060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x251064: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x251064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x251068: 0xc0a2644  jal         func_289910
    ctx->pc = 0x251068u;
    SET_GPR_U32(ctx, 31, 0x251070u);
    ctx->pc = 0x25106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251068u;
    // 0x25106c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x251068u, 0x251070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251070u;
label_251070:
    // 0x251070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x251070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251074: 0xc0a2644  jal         func_289910
    ctx->pc = 0x251074u;
    SET_GPR_U32(ctx, 31, 0x25107Cu);
    ctx->pc = 0x251078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251074u;
    // 0x251078: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x251074u, 0x25107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25107Cu;
label_25107c:
    // 0x25107c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25107cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251080: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x251080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251084: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x251084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x251088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25108c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25108cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251090: 0x3e00008  jr          $ra
    ctx->pc = 0x251090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251090u;
        // 0x251094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251098u;
}
