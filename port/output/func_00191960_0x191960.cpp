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

// Function: func_00191960
// Address: 0x191960 - 0x191a60
void func_00191960_0x191960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00191960_0x191960");
#endif

    switch (ctx->pc) {
        case 0x191960u: goto label_191960;
        case 0x191964u: goto label_191964;
        case 0x191968u: goto label_191968;
        case 0x19196cu: goto label_19196c;
        case 0x191970u: goto label_191970;
        case 0x191974u: goto label_191974;
        case 0x191978u: goto label_191978;
        case 0x19197cu: goto label_19197c;
        case 0x191980u: goto label_191980;
        case 0x191984u: goto label_191984;
        case 0x191988u: goto label_191988;
        case 0x19198cu: goto label_19198c;
        case 0x191990u: goto label_191990;
        case 0x191994u: goto label_191994;
        case 0x191998u: goto label_191998;
        case 0x19199cu: goto label_19199c;
        case 0x1919a0u: goto label_1919a0;
        case 0x1919a4u: goto label_1919a4;
        case 0x1919a8u: goto label_1919a8;
        case 0x1919acu: goto label_1919ac;
        case 0x1919b0u: goto label_1919b0;
        case 0x1919b4u: goto label_1919b4;
        case 0x1919b8u: goto label_1919b8;
        case 0x1919bcu: goto label_1919bc;
        case 0x1919c0u: goto label_1919c0;
        case 0x1919c4u: goto label_1919c4;
        case 0x1919c8u: goto label_1919c8;
        case 0x1919ccu: goto label_1919cc;
        case 0x1919d0u: goto label_1919d0;
        case 0x1919d4u: goto label_1919d4;
        case 0x1919d8u: goto label_1919d8;
        case 0x1919dcu: goto label_1919dc;
        case 0x1919e0u: goto label_1919e0;
        case 0x1919e4u: goto label_1919e4;
        case 0x1919e8u: goto label_1919e8;
        case 0x1919ecu: goto label_1919ec;
        case 0x1919f0u: goto label_1919f0;
        case 0x1919f4u: goto label_1919f4;
        case 0x1919f8u: goto label_1919f8;
        case 0x1919fcu: goto label_1919fc;
        case 0x191a00u: goto label_191a00;
        case 0x191a04u: goto label_191a04;
        case 0x191a08u: goto label_191a08;
        case 0x191a0cu: goto label_191a0c;
        case 0x191a10u: goto label_191a10;
        case 0x191a14u: goto label_191a14;
        case 0x191a18u: goto label_191a18;
        case 0x191a1cu: goto label_191a1c;
        case 0x191a20u: goto label_191a20;
        case 0x191a24u: goto label_191a24;
        case 0x191a28u: goto label_191a28;
        case 0x191a2cu: goto label_191a2c;
        case 0x191a30u: goto label_191a30;
        case 0x191a34u: goto label_191a34;
        case 0x191a38u: goto label_191a38;
        case 0x191a3cu: goto label_191a3c;
        case 0x191a40u: goto label_191a40;
        case 0x191a44u: goto label_191a44;
        case 0x191a48u: goto label_191a48;
        case 0x191a4cu: goto label_191a4c;
        case 0x191a50u: goto label_191a50;
        case 0x191a54u: goto label_191a54;
        case 0x191a58u: goto label_191a58;
        case 0x191a5cu: goto label_191a5c;
        default: break;
    }

    ctx->pc = 0x191960u;

label_191960:
    // 0x191960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x191960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_191964:
    // 0x191964: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x191964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_191968:
    // 0x191968: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x191968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_19196c:
    // 0x19196c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19196cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_191970:
    // 0x191970: 0x8c850060  lw          $a1, 0x60($a0)
    ctx->pc = 0x191970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_191974:
    // 0x191974: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x191974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_191978:
    // 0x191978: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19197c:
    if (ctx->pc == 0x19197Cu) {
        ctx->pc = 0x19197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191978u;
        // 0x19197c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191980u;
        goto label_191980;
    }
    ctx->pc = 0x191978u;
    {
        const bool branch_taken_0x191978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191978u;
        // 0x19197c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191978) {
            ctx->pc = 0x1919B4u;
            goto label_1919b4;
        }
    }
    ctx->pc = 0x191980u;
label_191980:
    // 0x191980: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x191980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_191984:
    // 0x191984: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x191984u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_191988:
    // 0x191988: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x191988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19198c:
    // 0x19198c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19198cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191990:
    // 0x191990: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x191990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_191994:
    // 0x191994: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x191994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_191998:
    // 0x191998: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x191998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19199c:
    // 0x19199c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19199cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1919a0:
    // 0x1919a0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1919a4:
    if (ctx->pc == 0x1919A4u) {
        ctx->pc = 0x1919A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919A0u;
        // 0x1919a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1919A8u;
        goto label_1919a8;
    }
    ctx->pc = 0x1919A0u;
    {
        const bool branch_taken_0x1919a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1919A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919A0u;
        // 0x1919a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919a0) {
            ctx->pc = 0x1919B0u;
            goto label_1919b0;
        }
    }
    ctx->pc = 0x1919A8u;
label_1919a8:
    // 0x1919a8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1919a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1919ac:
    // 0x1919ac: 0x0  nop
    ctx->pc = 0x1919acu;
    // NOP
label_1919b0:
    // 0x1919b0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1919b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1919b4:
    // 0x1919b4: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
label_1919b8:
    if (ctx->pc == 0x1919B8u) {
        ctx->pc = 0x1919B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919B4u;
        // 0x1919b8: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1919BCu;
        goto label_1919bc;
    }
    ctx->pc = 0x1919B4u;
    {
        const bool branch_taken_0x1919b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1919B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919B4u;
        // 0x1919b8: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919b4) {
            ctx->pc = 0x191A4Cu;
            goto label_191a4c;
        }
    }
    ctx->pc = 0x1919BCu;
label_1919bc:
    // 0x1919bc: 0x8c42de90  lw          $v0, -0x2170($v0)
    ctx->pc = 0x1919bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958736)));
label_1919c0:
    // 0x1919c0: 0x2451003a  addiu       $s1, $v0, 0x3A
    ctx->pc = 0x1919c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
label_1919c4:
    // 0x1919c4: 0x8042003a  lb          $v0, 0x3A($v0)
    ctx->pc = 0x1919c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
label_1919c8:
    // 0x1919c8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_1919cc:
    if (ctx->pc == 0x1919CCu) {
        ctx->pc = 0x1919CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919C8u;
        // 0x1919cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1919D0u;
        goto label_1919d0;
    }
    ctx->pc = 0x1919C8u;
    {
        const bool branch_taken_0x1919c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1919CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919C8u;
        // 0x1919cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1919c8) {
            ctx->pc = 0x191A50u;
            goto label_191a50;
        }
    }
    ctx->pc = 0x1919D0u;
label_1919d0:
    // 0x1919d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1919d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1919d4:
    // 0x1919d4: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x1919d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_1919d8:
    // 0x1919d8: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1919d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1919dc:
    // 0x1919dc: 0x40f809  jalr        $v0
label_1919e0:
    if (ctx->pc == 0x1919E0u) {
        ctx->pc = 0x1919E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919DCu;
        // 0x1919e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1919E4u;
        goto label_1919e4;
    }
    ctx->pc = 0x1919DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1919E4u);
        ctx->pc = 0x1919E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919DCu;
        // 0x1919e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1919DCu, 0x1919E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1919E4u;
label_1919e4:
    // 0x1919e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1919e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1919e8:
    // 0x1919e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1919e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1919ec:
    // 0x1919ec: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x1919ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1919f0:
    // 0x1919f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1919f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1919f4:
    // 0x1919f4: 0xc090ed4  jal         func_243B50
label_1919f8:
    if (ctx->pc == 0x1919F8u) {
        ctx->pc = 0x1919F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1919F4u;
        // 0x1919f8: 0xac420004  sw          $v0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1919FCu;
        goto label_1919fc;
    }
    ctx->pc = 0x1919F4u;
    SET_GPR_U32(ctx, 31, 0x1919FCu);
    ctx->pc = 0x1919F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1919F4u;
    // 0x1919f8: 0xac420004  sw          $v0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243B50u, 0x1919F4u, 0x1919FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1919FCu;
label_1919fc:
    // 0x1919fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1919fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_191a00:
    // 0x191a00: 0xc05d5e0  jal         func_175780
label_191a04:
    if (ctx->pc == 0x191A04u) {
        ctx->pc = 0x191A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A00u;
        // 0x191a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A08u;
        goto label_191a08;
    }
    ctx->pc = 0x191A00u;
    SET_GPR_U32(ctx, 31, 0x191A08u);
    ctx->pc = 0x191A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A00u;
    // 0x191a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x191A00u, 0x191A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A08u;
label_191a08:
    // 0x191a08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x191a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191a0c:
    // 0x191a0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191a10:
    // 0x191a10: 0xc07dbf8  jal         func_1F6FE0
label_191a14:
    if (ctx->pc == 0x191A14u) {
        ctx->pc = 0x191A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A10u;
        // 0x191a14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A18u;
        goto label_191a18;
    }
    ctx->pc = 0x191A10u;
    SET_GPR_U32(ctx, 31, 0x191A18u);
    ctx->pc = 0x191A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A10u;
    // 0x191a14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6FE0u, 0x191A10u, 0x191A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A18u;
label_191a18:
    // 0x191a18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x191a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_191a1c:
    // 0x191a1c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x191a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_191a20:
    // 0x191a20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x191a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_191a24:
    // 0x191a24: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_191a28:
    if (ctx->pc == 0x191A28u) {
        ctx->pc = 0x191A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A24u;
        // 0x191a28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A2Cu;
        goto label_191a2c;
    }
    ctx->pc = 0x191A24u;
    {
        const bool branch_taken_0x191a24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x191A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A24u;
        // 0x191a28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191a24) {
            ctx->pc = 0x191A40u;
            goto label_191a40;
        }
    }
    ctx->pc = 0x191A2Cu;
label_191a2c:
    // 0x191a2c: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x191a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
label_191a30:
    // 0x191a30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x191a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191a34:
    // 0x191a34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x191a34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_191a38:
    // 0x191a38: 0xc0401f2  jal         func_1007C8
label_191a3c:
    if (ctx->pc == 0x191A3Cu) {
        ctx->pc = 0x191A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A38u;
        // 0x191a3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A40u;
        goto label_191a40;
    }
    ctx->pc = 0x191A38u;
    SET_GPR_U32(ctx, 31, 0x191A40u);
    ctx->pc = 0x191A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A38u;
    // 0x191a3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x191A38u, 0x191A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A40u;
label_191a40:
    // 0x191a40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_191a44:
    // 0x191a44: 0xc062ec0  jal         func_18BB00
label_191a48:
    if (ctx->pc == 0x191A48u) {
        ctx->pc = 0x191A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A44u;
        // 0x191a48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A4Cu;
        goto label_191a4c;
    }
    ctx->pc = 0x191A44u;
    SET_GPR_U32(ctx, 31, 0x191A4Cu);
    ctx->pc = 0x191A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191A44u;
    // 0x191a48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB00u, 0x191A44u, 0x191A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191A4Cu;
label_191a4c:
    // 0x191a4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x191a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_191a50:
    // 0x191a50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x191a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_191a54:
    // 0x191a54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_191a58:
    // 0x191a58: 0x3e00008  jr          $ra
label_191a5c:
    if (ctx->pc == 0x191A5Cu) {
        ctx->pc = 0x191A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A58u;
        // 0x191a5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A60u;
        goto label_fallthrough_0x191a58;
    }
    ctx->pc = 0x191A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A58u;
        // 0x191a5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x191a58:
    ctx->pc = 0x191A60u;
}
