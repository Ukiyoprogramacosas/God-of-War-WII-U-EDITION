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

// Function: func_0023D4D8
// Address: 0x23d4d8 - 0x23d658
void func_0023D4D8_0x23d4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D4D8_0x23d4d8");
#endif

    switch (ctx->pc) {
        case 0x23d4e8u: goto label_23d4e8;
        case 0x23d518u: goto label_23d518;
        case 0x23d574u: goto label_23d574;
        case 0x23d5c0u: goto label_23d5c0;
        case 0x23d5d4u: goto label_23d5d4;
        case 0x23d614u: goto label_23d614;
        default: break;
    }

    ctx->pc = 0x23d4d8u;

    // 0x23d4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d4dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d4e0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23D4E0u;
    SET_GPR_U32(ctx, 31, 0x23D4E8u);
    ctx->pc = 0x23D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4E0u;
    // 0x23d4e4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23D4E0u, 0x23D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D4E8u;
label_23d4e8:
    // 0x23d4e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23d4e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23d4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23d4f4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x23d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x23d4f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x23d4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x23d4fc: 0xa4600008  sh          $zero, 0x8($v1)
    ctx->pc = 0x23d4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d500: 0xa460000a  sh          $zero, 0xA($v1)
    ctx->pc = 0x23d500u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d504: 0xa4600022  sh          $zero, 0x22($v1)
    ctx->pc = 0x23d504u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d508: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x23d508u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d50c: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x23d50cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x23d510: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x23d510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23d514: 0x0  nop
    ctx->pc = 0x23d514u;
    // NOP
label_23d518:
    // 0x23d518: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23d518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23d51c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x23d51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23d520: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x23d520u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x23d524: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x23d524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23d528: 0x0  nop
    ctx->pc = 0x23d528u;
    // NOP
    // 0x23d52c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23D52Cu;
    {
        const bool branch_taken_0x23d52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D52Cu;
        // 0x23d530: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d52c) {
            ctx->pc = 0x23D518u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_23d518;
        }
    }
    ctx->pc = 0x23D534u;
    // 0x23d534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d538: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x23d538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d53c: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x23d53cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x23d540: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x23d540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x23d544: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x23d544u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x23d548: 0x3e00008  jr          $ra
    ctx->pc = 0x23D548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D548u;
        // 0x23d54c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D550u;
    // 0x23d550: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23d554: 0x0  nop
    ctx->pc = 0x23d554u;
    // NOP
    // 0x23d558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23d55c: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x23d55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x23d560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d564: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23d564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23d568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d56c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x23D56Cu;
    SET_GPR_U32(ctx, 31, 0x23D574u);
    ctx->pc = 0x23D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D56Cu;
    // 0x23d570: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x23D56Cu, 0x23D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D574u;
label_23d574:
    // 0x23d574: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23d574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23d578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d57c: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x23d57cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x23d580: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x23d580u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x23d584: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x23d584u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x23d588: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x23d588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x23d58c: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x23d58cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x23d590: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23d590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23d594: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x23d594u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x23d598: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x23d598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x23d59c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x23d59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x23d5a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23d5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d5a4: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x23d5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x23d5a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23d5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d5ac: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23d5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23d5b0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x23d5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x23d5b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23d5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23d5b8: 0xc08e222  jal         func_238888
    ctx->pc = 0x23D5B8u;
    SET_GPR_U32(ctx, 31, 0x23D5C0u);
    ctx->pc = 0x23D5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D5B8u;
    // 0x23d5bc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23D5B8u, 0x23D5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D5C0u;
label_23d5c0:
    // 0x23d5c0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x23d5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23d5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d5c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23d5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d5cc: 0xc08e222  jal         func_238888
    ctx->pc = 0x23D5CCu;
    SET_GPR_U32(ctx, 31, 0x23D5D4u);
    ctx->pc = 0x23D5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D5CCu;
    // 0x23d5d0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x23D5CCu, 0x23D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D5D4u;
label_23d5d4:
    // 0x23d5d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23d5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23d5d8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23d5dc: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x23d5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x23d5e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23d5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x23d5e4: 0x24632b38  addiu       $v1, $v1, 0x2B38
    ctx->pc = 0x23d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11064));
    // 0x23d5e8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x23d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d5ec: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x23d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x23d5f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23d5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23d5f4: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x23d5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x23d5f8: 0xae05006c  sw          $a1, 0x6C($s0)
    ctx->pc = 0x23d5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 5));
    // 0x23d5fc: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x23d5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x23d600: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x23d600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x23d604: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x23d604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x23d608: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x23d608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x23d60c: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x23D60Cu;
    SET_GPR_U32(ctx, 31, 0x23D614u);
    ctx->pc = 0x23D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D60Cu;
    // 0x23d610: 0xae000070  sw          $zero, 0x70($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x23D60Cu, 0x23D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D614u;
label_23d614:
    // 0x23d614: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x23d614u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23d618: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x23d618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x23d61c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23d620: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x23d620u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x23d624: 0x2463dab0  addiu       $v1, $v1, -0x2550
    ctx->pc = 0x23d624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957744));
    // 0x23d628: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d62c: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x23d62cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x23d630: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23d630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d634: 0xae040074  sw          $a0, 0x74($s0)
    ctx->pc = 0x23d634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 4));
    // 0x23d638: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x23d638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x23d63c: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x23d63cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
    // 0x23d640: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x23d640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x23d644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23d644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d64c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d650: 0x3e00008  jr          $ra
    ctx->pc = 0x23D650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D650u;
        // 0x23d654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D658u;
}
