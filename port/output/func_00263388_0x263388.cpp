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

// Function: func_00263388
// Address: 0x263388 - 0x263478
void func_00263388_0x263388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263388_0x263388");
#endif

    switch (ctx->pc) {
        case 0x263388u: goto label_263388;
        case 0x26338cu: goto label_26338c;
        case 0x263390u: goto label_263390;
        case 0x263394u: goto label_263394;
        case 0x263398u: goto label_263398;
        case 0x26339cu: goto label_26339c;
        case 0x2633a0u: goto label_2633a0;
        case 0x2633a4u: goto label_2633a4;
        case 0x2633a8u: goto label_2633a8;
        case 0x2633acu: goto label_2633ac;
        case 0x2633b0u: goto label_2633b0;
        case 0x2633b4u: goto label_2633b4;
        case 0x2633b8u: goto label_2633b8;
        case 0x2633bcu: goto label_2633bc;
        case 0x2633c0u: goto label_2633c0;
        case 0x2633c4u: goto label_2633c4;
        case 0x2633c8u: goto label_2633c8;
        case 0x2633ccu: goto label_2633cc;
        case 0x2633d0u: goto label_2633d0;
        case 0x2633d4u: goto label_2633d4;
        case 0x2633d8u: goto label_2633d8;
        case 0x2633dcu: goto label_2633dc;
        case 0x2633e0u: goto label_2633e0;
        case 0x2633e4u: goto label_2633e4;
        case 0x2633e8u: goto label_2633e8;
        case 0x2633ecu: goto label_2633ec;
        case 0x2633f0u: goto label_2633f0;
        case 0x2633f4u: goto label_2633f4;
        case 0x2633f8u: goto label_2633f8;
        case 0x2633fcu: goto label_2633fc;
        case 0x263400u: goto label_263400;
        case 0x263404u: goto label_263404;
        case 0x263408u: goto label_263408;
        case 0x26340cu: goto label_26340c;
        case 0x263410u: goto label_263410;
        case 0x263414u: goto label_263414;
        case 0x263418u: goto label_263418;
        case 0x26341cu: goto label_26341c;
        case 0x263420u: goto label_263420;
        case 0x263424u: goto label_263424;
        case 0x263428u: goto label_263428;
        case 0x26342cu: goto label_26342c;
        case 0x263430u: goto label_263430;
        case 0x263434u: goto label_263434;
        case 0x263438u: goto label_263438;
        case 0x26343cu: goto label_26343c;
        case 0x263440u: goto label_263440;
        case 0x263444u: goto label_263444;
        case 0x263448u: goto label_263448;
        case 0x26344cu: goto label_26344c;
        case 0x263450u: goto label_263450;
        case 0x263454u: goto label_263454;
        case 0x263458u: goto label_263458;
        case 0x26345cu: goto label_26345c;
        case 0x263460u: goto label_263460;
        case 0x263464u: goto label_263464;
        case 0x263468u: goto label_263468;
        case 0x26346cu: goto label_26346c;
        case 0x263470u: goto label_263470;
        case 0x263474u: goto label_263474;
        default: break;
    }

    ctx->pc = 0x263388u;

label_263388:
    // 0x263388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x263388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_26338c:
    // 0x26338c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_263390:
    // 0x263390: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x263390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_263394:
    // 0x263394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263398:
    // 0x263398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x263398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_26339c:
    // 0x26339c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26339cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2633a0:
    // 0x2633a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2633a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2633a4:
    // 0x2633a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2633a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2633a8:
    // 0x2633a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2633a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2633ac:
    // 0x2633ac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2633acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2633b0:
    // 0x2633b0: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
label_2633b4:
    if (ctx->pc == 0x2633B4u) {
        ctx->pc = 0x2633B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633B0u;
        // 0x2633b4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2633B8u;
        goto label_2633b8;
    }
    ctx->pc = 0x2633B0u;
    {
        const bool branch_taken_0x2633b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2633B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633B0u;
        // 0x2633b4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2633b0) {
            ctx->pc = 0x263430u;
            goto label_263430;
        }
    }
    ctx->pc = 0x2633B8u;
label_2633b8:
    // 0x2633b8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x2633b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_2633bc:
    // 0x2633bc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2633bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2633c0:
    // 0x2633c0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2633c4:
    if (ctx->pc == 0x2633C4u) {
        ctx->pc = 0x2633C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633C0u;
        // 0x2633c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2633C8u;
        goto label_2633c8;
    }
    ctx->pc = 0x2633C0u;
    {
        const bool branch_taken_0x2633c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2633C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633C0u;
        // 0x2633c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2633c0) {
            ctx->pc = 0x2633F8u;
            goto label_2633f8;
        }
    }
    ctx->pc = 0x2633C8u;
label_2633c8:
    // 0x2633c8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x2633c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2633cc:
    // 0x2633cc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2633ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2633d0:
    // 0x2633d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2633d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2633d4:
    // 0x2633d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2633d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2633d8:
    // 0x2633d8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2633d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2633dc:
    // 0x2633dc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2633dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2633e0:
    // 0x2633e0: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x2633e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_2633e4:
    // 0x2633e4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x2633e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_2633e8:
    // 0x2633e8: 0x40f809  jalr        $v0
label_2633ec:
    if (ctx->pc == 0x2633ECu) {
        ctx->pc = 0x2633ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633E8u;
        // 0x2633ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2633F0u;
        goto label_2633f0;
    }
    ctx->pc = 0x2633E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2633F0u);
        ctx->pc = 0x2633ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633E8u;
        // 0x2633ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2633E8u, 0x2633F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2633F0u;
label_2633f0:
    // 0x2633f0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2633f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2633f4:
    // 0x2633f4: 0x0  nop
    ctx->pc = 0x2633f4u;
    // NOP
label_2633f8:
    // 0x2633f8: 0xc04c4a2  jal         func_131288
label_2633fc:
    if (ctx->pc == 0x2633FCu) {
        ctx->pc = 0x2633FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2633F8u;
        // 0x2633fc: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263400u;
        goto label_263400;
    }
    ctx->pc = 0x2633F8u;
    SET_GPR_U32(ctx, 31, 0x263400u);
    ctx->pc = 0x2633FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2633F8u;
    // 0x2633fc: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131288u, 0x2633F8u, 0x263400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263400u;
label_263400:
    // 0x263400: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x263400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_263404:
    // 0x263404: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x263404u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_263408:
    // 0x263408: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x263408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26340c:
    // 0x26340c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x26340cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_263410:
    // 0x263410: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x263410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_263414:
    // 0x263414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x263414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_263418:
    // 0x263418: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x263418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26341c:
    // 0x26341c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x26341cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_263420:
    // 0x263420: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x263420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_263424:
    // 0x263424: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x263424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_263428:
    // 0x263428: 0x40f809  jalr        $v0
label_26342c:
    if (ctx->pc == 0x26342Cu) {
        ctx->pc = 0x26342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263428u;
        // 0x26342c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263430u;
        goto label_263430;
    }
    ctx->pc = 0x263428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263430u);
        ctx->pc = 0x26342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263428u;
        // 0x26342c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263428u, 0x263430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263430u;
label_263430:
    // 0x263430: 0x12120009  beq         $s0, $s2, . + 4 + (0x9 << 2)
label_263434:
    if (ctx->pc == 0x263434u) {
        ctx->pc = 0x263434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263430u;
        // 0x263434: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263438u;
        goto label_263438;
    }
    ctx->pc = 0x263430u;
    {
        const bool branch_taken_0x263430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x263434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263430u;
        // 0x263434: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263430) {
            ctx->pc = 0x263458u;
            goto label_263458;
        }
    }
    ctx->pc = 0x263438u;
label_263438:
    // 0x263438: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x263438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_26343c:
    // 0x26343c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26343cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_263440:
    // 0x263440: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x263440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_263444:
    // 0x263444: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263448:
    // 0x263448: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x263448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26344c:
    // 0x26344c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26344cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_263450:
    // 0x263450: 0x40f809  jalr        $v0
label_263454:
    if (ctx->pc == 0x263454u) {
        ctx->pc = 0x263454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263450u;
        // 0x263454: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263458u;
        goto label_263458;
    }
    ctx->pc = 0x263450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263458u);
        ctx->pc = 0x263454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263450u;
        // 0x263454: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263450u, 0x263458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263458u;
label_263458:
    // 0x263458: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x263458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26345c:
    // 0x26345c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26345cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_263460:
    // 0x263460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x263460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263464:
    // 0x263464: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x263464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_263468:
    // 0x263468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26346c:
    // 0x26346c: 0x3e00008  jr          $ra
label_263470:
    if (ctx->pc == 0x263470u) {
        ctx->pc = 0x263470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26346Cu;
        // 0x263470: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263474u;
        goto label_263474;
    }
    ctx->pc = 0x26346Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26346Cu;
        // 0x263470: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26346Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263474u;
label_263474:
    // 0x263474: 0x0  nop
    ctx->pc = 0x263474u;
    // NOP
    ctx->pc = 0x263478u;
}
