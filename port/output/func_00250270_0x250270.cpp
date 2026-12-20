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

// Function: func_00250270
// Address: 0x250270 - 0x250318
void func_00250270_0x250270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250270_0x250270");
#endif

    switch (ctx->pc) {
        case 0x250294u: goto label_250294;
        case 0x2502f0u: goto label_2502f0;
        case 0x2502fcu: goto label_2502fc;
        default: break;
    }

    ctx->pc = 0x250270u;

    // 0x250270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250274: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x250274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x250278: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x250278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25027c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25027cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250280: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x250280u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250284: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x250284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x250288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25028c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x25028Cu;
    SET_GPR_U32(ctx, 31, 0x250294u);
    ctx->pc = 0x250290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25028Cu;
    // 0x250290: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x25028Cu, 0x250294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250294u;
label_250294:
    // 0x250294: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x250294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x250298: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x250298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25029c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25029cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2502a0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2502a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2502a4: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x2502a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x2502a8: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x2502a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x2502ac: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x2502acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2502b0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x2502b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x2502b4: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x2502b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2502b8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2502b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2502bc: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x2502bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2502c0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2502c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2502c4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2502c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2502c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2502c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2502cc: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x2502ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x2502d0: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x2502d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x2502d4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x2502d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x2502d8: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x2502d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x2502dc: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x2502dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x2502e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2502e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2502e4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2502e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x2502e8: 0xc0a2644  jal         func_289910
    ctx->pc = 0x2502E8u;
    SET_GPR_U32(ctx, 31, 0x2502F0u);
    ctx->pc = 0x2502ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2502E8u;
    // 0x2502ec: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x2502E8u, 0x2502F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2502F0u;
label_2502f0:
    // 0x2502f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2502f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2502f4: 0xc0a2644  jal         func_289910
    ctx->pc = 0x2502F4u;
    SET_GPR_U32(ctx, 31, 0x2502FCu);
    ctx->pc = 0x2502F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2502F4u;
    // 0x2502f8: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x2502F4u, 0x2502FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2502FCu;
label_2502fc:
    // 0x2502fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2502fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x250300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250304: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x250304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250308: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x250308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25030c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25030cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250310: 0x3e00008  jr          $ra
    ctx->pc = 0x250310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250310u;
        // 0x250314: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250318u;
}
