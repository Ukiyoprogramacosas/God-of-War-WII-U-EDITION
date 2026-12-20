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

// Function: func_00122650
// Address: 0x122650 - 0x1227c0
void func_00122650_0x122650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00122650_0x122650");
#endif

    switch (ctx->pc) {
        case 0x1226a8u: goto label_1226a8;
        case 0x1226d8u: goto label_1226d8;
        case 0x1226ecu: goto label_1226ec;
        case 0x122748u: goto label_122748;
        case 0x122774u: goto label_122774;
        case 0x1227a4u: goto label_1227a4;
        default: break;
    }

    ctx->pc = 0x122650u;

    // 0x122650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x122650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x122654: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x122654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x122658: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x122658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x12265c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12265cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x122660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x122664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x122664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x122668: 0x8e4200a8  lw          $v0, 0xA8($s2)
    ctx->pc = 0x122668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 168)));
    // 0x12266c: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x12266Cu;
    {
        const bool branch_taken_0x12266c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12266c) {
            ctx->pc = 0x122670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12266Cu;
            // 0x122670: 0x8e4200ac  lw          $v0, 0xAC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122708u;
            goto label_122708;
        }
    }
    ctx->pc = 0x122674u;
    // 0x122674: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x122674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x122678: 0x80420014  lb          $v0, 0x14($v0)
    ctx->pc = 0x122678u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x12267c: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x12267Cu;
    {
        const bool branch_taken_0x12267c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12267c) {
            ctx->pc = 0x122680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12267Cu;
            // 0x122680: 0x8e4200ac  lw          $v0, 0xAC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122708u;
            goto label_122708;
        }
    }
    ctx->pc = 0x122684u;
    // 0x122684: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x122684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x122688: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x122688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x12268c: 0x8c42eca4  lw          $v0, -0x135C($v0)
    ctx->pc = 0x12268cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ECA4u));
    // 0x122690: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122698: 0x8c5100c0  lw          $s1, 0xC0($v0)
    ctx->pc = 0x122698u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x12269c: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x12269Cu;
    {
        const bool branch_taken_0x12269c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12269c) {
            ctx->pc = 0x1226A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12269Cu;
            // 0x1226a0: 0x8e4200ac  lw          $v0, 0xAC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122708u;
            goto label_122708;
        }
    }
    ctx->pc = 0x1226A4u;
    // 0x1226a4: 0x2622ffec  addiu       $v0, $s1, -0x14
    ctx->pc = 0x1226a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
label_1226a8:
    // 0x1226a8: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x1226a8u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1226ac: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x1226acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1226b0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1226B0u;
    {
        const bool branch_taken_0x1226b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1226B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226B0u;
        // 0x1226b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1226b0) {
            ctx->pc = 0x1226BCu;
            goto label_1226bc;
        }
    }
    ctx->pc = 0x1226B8u;
    // 0x1226b8: 0x8e100020  lw          $s0, 0x20($s0)
    ctx->pc = 0x1226b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1226bc:
    // 0x1226bc: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1226BCu;
    {
        const bool branch_taken_0x1226bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1226bc) {
            ctx->pc = 0x1226C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1226BCu;
            // 0x1226c0: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1226F8u;
            goto label_1226f8;
        }
    }
    ctx->pc = 0x1226C4u;
    // 0x1226c4: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x1226c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1226c8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1226c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1226cc: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x1226ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1226d0: 0xc0a25f1  jal         func_2897C4
    ctx->pc = 0x1226D0u;
    SET_GPR_U32(ctx, 31, 0x1226D8u);
    ctx->pc = 0x1226D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1226D0u;
    // 0x1226d4: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x1226D0u, 0x1226D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1226D8u;
label_1226d8:
    // 0x1226d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1226D8u;
    {
        const bool branch_taken_0x1226d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1226d8) {
            ctx->pc = 0x1226DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1226D8u;
            // 0x1226dc: 0x8e310000  lw          $s1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1226F8u;
            goto label_1226f8;
        }
    }
    ctx->pc = 0x1226E0u;
    // 0x1226e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1226e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1226e4: 0xc0488c4  jal         func_122310
    ctx->pc = 0x1226E4u;
    SET_GPR_U32(ctx, 31, 0x1226ECu);
    ctx->pc = 0x1226E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1226E4u;
    // 0x1226e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122310u, 0x1226E4u, 0x1226ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1226ECu;
label_1226ec:
    // 0x1226ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1226ECu;
    {
        const bool branch_taken_0x1226ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1226F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226ECu;
        // 0x1226f0: 0x8e4200ac  lw          $v0, 0xAC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1226ec) {
            ctx->pc = 0x122708u;
            goto label_122708;
        }
    }
    ctx->pc = 0x1226F4u;
    // 0x1226f4: 0x0  nop
    ctx->pc = 0x1226f4u;
    // NOP
label_1226f8:
    // 0x1226f8: 0x1620ffeb  bnez        $s1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1226F8u;
    {
        const bool branch_taken_0x1226f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1226FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226F8u;
        // 0x1226fc: 0x2622ffec  addiu       $v0, $s1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1226f8) {
            ctx->pc = 0x1226A8u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_1226a8;
        }
    }
    ctx->pc = 0x122700u;
    // 0x122700: 0x8e4200ac  lw          $v0, 0xAC($s2)
    ctx->pc = 0x122700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 172)));
    // 0x122704: 0x0  nop
    ctx->pc = 0x122704u;
    // NOP
label_122708:
    // 0x122708: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x122708u;
    {
        const bool branch_taken_0x122708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122708) {
            ctx->pc = 0x12270Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122708u;
            // 0x12270c: 0x8e4400a4  lw          $a0, 0xA4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122794u;
            goto label_122794;
        }
    }
    ctx->pc = 0x122710u;
    // 0x122710: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x122710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x122714: 0x8042002c  lb          $v0, 0x2C($v0)
    ctx->pc = 0x122714u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x122718: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x122718u;
    {
        const bool branch_taken_0x122718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x122718) {
            ctx->pc = 0x12271Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122718u;
            // 0x12271c: 0x8e4400a4  lw          $a0, 0xA4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122794u;
            goto label_122794;
        }
    }
    ctx->pc = 0x122720u;
    // 0x122720: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x122720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x122724: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x122724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x122728: 0x8c42ecd0  lw          $v0, -0x1330($v0)
    ctx->pc = 0x122728u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ECD0u));
    // 0x12272c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12272cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122734: 0x8c5000c0  lw          $s0, 0xC0($v0)
    ctx->pc = 0x122734u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x122738: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x122738u;
    {
        const bool branch_taken_0x122738 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x122738) {
            ctx->pc = 0x12273Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122738u;
            // 0x12273c: 0x8e4400a4  lw          $a0, 0xA4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122794u;
            goto label_122794;
        }
    }
    ctx->pc = 0x122740u;
    // 0x122740: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x122740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
    // 0x122744: 0x0  nop
    ctx->pc = 0x122744u;
    // NOP
label_122748:
    // 0x122748: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x122748u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12274c: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x12274cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x122750: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x122750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x122754: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x122754u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x122758: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x122758u;
    {
        const bool branch_taken_0x122758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x122758) {
            ctx->pc = 0x12275Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122758u;
            // 0x12275c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122784u;
            goto label_122784;
        }
    }
    ctx->pc = 0x122760u;
    // 0x122760: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x122760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x122764: 0x8e250080  lw          $a1, 0x80($s1)
    ctx->pc = 0x122764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x122768: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x122768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x12276c: 0xc0a25f1  jal         func_2897C4
    ctx->pc = 0x12276Cu;
    SET_GPR_U32(ctx, 31, 0x122774u);
    ctx->pc = 0x122770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12276Cu;
    // 0x122770: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x12276Cu, 0x122774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122774u;
label_122774:
    // 0x122774: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x122774u;
    {
        const bool branch_taken_0x122774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x122774) {
            ctx->pc = 0x122778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122774u;
            // 0x122778: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122784u;
            goto label_122784;
        }
    }
    ctx->pc = 0x12277Cu;
    // 0x12277c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12277Cu;
    {
        const bool branch_taken_0x12277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12277Cu;
        // 0x122780: 0xae5100ac  sw          $s1, 0xAC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12277c) {
            ctx->pc = 0x122790u;
            goto label_122790;
        }
    }
    ctx->pc = 0x122784u;
label_122784:
    // 0x122784: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x122784u;
    {
        const bool branch_taken_0x122784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x122788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122784u;
        // 0x122788: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122784) {
            ctx->pc = 0x122748u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_122748;
        }
    }
    ctx->pc = 0x12278Cu;
    // 0x12278c: 0x0  nop
    ctx->pc = 0x12278cu;
    // NOP
label_122790:
    // 0x122790: 0x8e4400a4  lw          $a0, 0xA4($s2)
    ctx->pc = 0x122790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
label_122794:
    // 0x122794: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122794u;
    {
        const bool branch_taken_0x122794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x122798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122794u;
        // 0x122798: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122794) {
            ctx->pc = 0x1227A8u;
            goto label_1227a8;
        }
    }
    ctx->pc = 0x12279Cu;
    // 0x12279c: 0xc04bb40  jal         func_12ED00
    ctx->pc = 0x12279Cu;
    SET_GPR_U32(ctx, 31, 0x1227A4u);
    ctx->pc = 0x12ED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED00u, 0x12279Cu, 0x1227A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1227A4u;
label_1227a4:
    // 0x1227a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1227a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1227a8:
    // 0x1227a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1227a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1227ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1227acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1227b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1227b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1227b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1227B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1227B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1227B4u;
        // 0x1227b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1227B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1227BCu;
    // 0x1227bc: 0x0  nop
    ctx->pc = 0x1227bcu;
    // NOP
    ctx->pc = 0x1227c0u;
}
