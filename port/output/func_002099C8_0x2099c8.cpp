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

// Function: func_002099C8
// Address: 0x2099c8 - 0x209ab0
void func_002099C8_0x2099c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002099C8_0x2099c8");
#endif

    switch (ctx->pc) {
        case 0x2099c8u: goto label_2099c8;
        case 0x2099ccu: goto label_2099cc;
        case 0x2099d0u: goto label_2099d0;
        case 0x2099d4u: goto label_2099d4;
        case 0x2099d8u: goto label_2099d8;
        case 0x2099dcu: goto label_2099dc;
        case 0x2099e0u: goto label_2099e0;
        case 0x2099e4u: goto label_2099e4;
        case 0x2099e8u: goto label_2099e8;
        case 0x2099ecu: goto label_2099ec;
        case 0x2099f0u: goto label_2099f0;
        case 0x2099f4u: goto label_2099f4;
        case 0x2099f8u: goto label_2099f8;
        case 0x2099fcu: goto label_2099fc;
        case 0x209a00u: goto label_209a00;
        case 0x209a04u: goto label_209a04;
        case 0x209a08u: goto label_209a08;
        case 0x209a0cu: goto label_209a0c;
        case 0x209a10u: goto label_209a10;
        case 0x209a14u: goto label_209a14;
        case 0x209a18u: goto label_209a18;
        case 0x209a1cu: goto label_209a1c;
        case 0x209a20u: goto label_209a20;
        case 0x209a24u: goto label_209a24;
        case 0x209a28u: goto label_209a28;
        case 0x209a2cu: goto label_209a2c;
        case 0x209a30u: goto label_209a30;
        case 0x209a34u: goto label_209a34;
        case 0x209a38u: goto label_209a38;
        case 0x209a3cu: goto label_209a3c;
        case 0x209a40u: goto label_209a40;
        case 0x209a44u: goto label_209a44;
        case 0x209a48u: goto label_209a48;
        case 0x209a4cu: goto label_209a4c;
        case 0x209a50u: goto label_209a50;
        case 0x209a54u: goto label_209a54;
        case 0x209a58u: goto label_209a58;
        case 0x209a5cu: goto label_209a5c;
        case 0x209a60u: goto label_209a60;
        case 0x209a64u: goto label_209a64;
        case 0x209a68u: goto label_209a68;
        case 0x209a6cu: goto label_209a6c;
        case 0x209a70u: goto label_209a70;
        case 0x209a74u: goto label_209a74;
        case 0x209a78u: goto label_209a78;
        case 0x209a7cu: goto label_209a7c;
        case 0x209a80u: goto label_209a80;
        case 0x209a84u: goto label_209a84;
        case 0x209a88u: goto label_209a88;
        case 0x209a8cu: goto label_209a8c;
        case 0x209a90u: goto label_209a90;
        case 0x209a94u: goto label_209a94;
        case 0x209a98u: goto label_209a98;
        case 0x209a9cu: goto label_209a9c;
        case 0x209aa0u: goto label_209aa0;
        case 0x209aa4u: goto label_209aa4;
        case 0x209aa8u: goto label_209aa8;
        case 0x209aacu: goto label_209aac;
        default: break;
    }

    ctx->pc = 0x2099c8u;

label_2099c8:
    // 0x2099c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2099c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2099cc:
    // 0x2099cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2099ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2099d0:
    // 0x2099d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2099d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2099d4:
    // 0x2099d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2099d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2099d8:
    // 0x2099d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2099d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2099dc:
    // 0x2099dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2099dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2099e0:
    // 0x2099e0: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x2099e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_2099e4:
    // 0x2099e4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x2099e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_2099e8:
    // 0x2099e8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2099ec:
    if (ctx->pc == 0x2099ECu) {
        ctx->pc = 0x2099ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099E8u;
        // 0x2099ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2099F0u;
        goto label_2099f0;
    }
    ctx->pc = 0x2099E8u;
    {
        const bool branch_taken_0x2099e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2099ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099E8u;
        // 0x2099ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2099e8) {
            ctx->pc = 0x209A24u;
            goto label_209a24;
        }
    }
    ctx->pc = 0x2099F0u;
label_2099f0:
    // 0x2099f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2099f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2099f4:
    // 0x2099f4: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x2099f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_2099f8:
    // 0x2099f8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2099f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2099fc:
    // 0x2099fc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2099fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209a00:
    // 0x209a00: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x209a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_209a04:
    // 0x209a04: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x209a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_209a08:
    // 0x209a08: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_209a0c:
    // 0x209a0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_209a10:
    // 0x209a10: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_209a14:
    if (ctx->pc == 0x209A14u) {
        ctx->pc = 0x209A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A10u;
        // 0x209a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A18u;
        goto label_209a18;
    }
    ctx->pc = 0x209A10u;
    {
        const bool branch_taken_0x209a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x209A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A10u;
        // 0x209a14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a10) {
            ctx->pc = 0x209A20u;
            goto label_209a20;
        }
    }
    ctx->pc = 0x209A18u;
label_209a18:
    // 0x209a18: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x209a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_209a1c:
    // 0x209a1c: 0x0  nop
    ctx->pc = 0x209a1cu;
    // NOP
label_209a20:
    // 0x209a20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x209a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209a24:
    // 0x209a24: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x209a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_209a28:
    // 0x209a28: 0x8e320064  lw          $s2, 0x64($s1)
    ctx->pc = 0x209a28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_209a2c:
    // 0x209a2c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209a30:
    // 0x209a30: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209a34:
    // 0x209a34: 0x40f809  jalr        $v0
label_209a38:
    if (ctx->pc == 0x209A38u) {
        ctx->pc = 0x209A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A34u;
        // 0x209a38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A3Cu;
        goto label_209a3c;
    }
    ctx->pc = 0x209A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209A3Cu);
        ctx->pc = 0x209A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A34u;
        // 0x209a38: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209A34u, 0x209A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209A3Cu;
label_209a3c:
    // 0x209a3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x209a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209a40:
    // 0x209a40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209a44:
    // 0x209a44: 0xc081a18  jal         func_206860
label_209a48:
    if (ctx->pc == 0x209A48u) {
        ctx->pc = 0x209A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A44u;
        // 0x209a48: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A4Cu;
        goto label_209a4c;
    }
    ctx->pc = 0x209A44u;
    SET_GPR_U32(ctx, 31, 0x209A4Cu);
    ctx->pc = 0x209A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209A44u;
    // 0x209a48: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x209A44u, 0x209A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209A4Cu;
label_209a4c:
    // 0x209a4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_209a50:
    if (ctx->pc == 0x209A50u) {
        ctx->pc = 0x209A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A4Cu;
        // 0x209a50: 0x3c020021  lui         $v0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A54u;
        goto label_209a54;
    }
    ctx->pc = 0x209A4Cu;
    {
        const bool branch_taken_0x209a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A4Cu;
        // 0x209a50: 0x3c020021  lui         $v0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a4c) {
            ctx->pc = 0x209A68u;
            goto label_209a68;
        }
    }
    ctx->pc = 0x209A54u;
label_209a54:
    // 0x209a54: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x209a54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_209a58:
    // 0x209a58: 0xc077aa6  jal         func_1DEA98
label_209a5c:
    if (ctx->pc == 0x209A5Cu) {
        ctx->pc = 0x209A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A58u;
        // 0x209a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A60u;
        goto label_209a60;
    }
    ctx->pc = 0x209A58u;
    SET_GPR_U32(ctx, 31, 0x209A60u);
    ctx->pc = 0x209A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209A58u;
    // 0x209a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEA98u, 0x209A58u, 0x209A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209A60u;
label_209a60:
    // 0x209a60: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x209a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
label_209a64:
    // 0x209a64: 0x0  nop
    ctx->pc = 0x209a64u;
    // NOP
label_209a68:
    // 0x209a68: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x209a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_209a6c:
    // 0x209a6c: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x209a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_209a70:
    // 0x209a70: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x209a70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_209a74:
    // 0x209a74: 0xa623002a  sh          $v1, 0x2A($s1)
    ctx->pc = 0x209a74u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 3));
label_209a78:
    // 0x209a78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x209a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_209a7c:
    // 0x209a7c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209a7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209a80:
    // 0x209a80: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209a84:
    // 0x209a84: 0x40f809  jalr        $v0
label_209a88:
    if (ctx->pc == 0x209A88u) {
        ctx->pc = 0x209A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A84u;
        // 0x209a88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A8Cu;
        goto label_209a8c;
    }
    ctx->pc = 0x209A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209A8Cu);
        ctx->pc = 0x209A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A84u;
        // 0x209a88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209A84u, 0x209A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209A8Cu;
label_209a8c:
    // 0x209a8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209a90:
    // 0x209a90: 0xc081a44  jal         func_206910
label_209a94:
    if (ctx->pc == 0x209A94u) {
        ctx->pc = 0x209A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A90u;
        // 0x209a94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209A98u;
        goto label_209a98;
    }
    ctx->pc = 0x209A90u;
    SET_GPR_U32(ctx, 31, 0x209A98u);
    ctx->pc = 0x209A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209A90u;
    // 0x209a94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x209A90u, 0x209A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209A98u;
label_209a98:
    // 0x209a98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x209a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_209a9c:
    // 0x209a9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x209a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_209aa0:
    // 0x209aa0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x209aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_209aa4:
    // 0x209aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_209aa8:
    // 0x209aa8: 0x3e00008  jr          $ra
label_209aac:
    if (ctx->pc == 0x209AACu) {
        ctx->pc = 0x209AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AA8u;
        // 0x209aac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209AB0u;
        goto label_fallthrough_0x209aa8;
    }
    ctx->pc = 0x209AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AA8u;
        // 0x209aac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x209aa8:
    ctx->pc = 0x209AB0u;
}
