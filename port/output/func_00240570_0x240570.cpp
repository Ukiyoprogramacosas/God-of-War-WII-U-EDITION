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

// Function: func_00240570
// Address: 0x240570 - 0x240700
void func_00240570_0x240570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240570_0x240570");
#endif

    switch (ctx->pc) {
        case 0x2405c4u: goto label_2405c4;
        case 0x2405e0u: goto label_2405e0;
        case 0x240604u: goto label_240604;
        case 0x240628u: goto label_240628;
        case 0x240638u: goto label_240638;
        case 0x240648u: goto label_240648;
        case 0x24066cu: goto label_24066c;
        case 0x240690u: goto label_240690;
        case 0x2406a0u: goto label_2406a0;
        case 0x2406acu: goto label_2406ac;
        default: break;
    }

    ctx->pc = 0x240570u;

    // 0x240570: 0x84a20122  lh          $v0, 0x122($a1)
    ctx->pc = 0x240570u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 290)));
    // 0x240574: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x240574u;
    {
        const bool branch_taken_0x240574 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x240578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240574u;
        // 0x240578: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240574) {
            ctx->pc = 0x240588u;
            goto label_240588;
        }
    }
    ctx->pc = 0x24057Cu;
    // 0x24057c: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x24057cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x240580: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x240580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x240584: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x240584u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_240588:
    // 0x240588: 0xac800060  sw          $zero, 0x60($a0)
    ctx->pc = 0x240588u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 0));
    // 0x24058c: 0x3e00008  jr          $ra
    ctx->pc = 0x24058Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24058Cu;
        // 0x240590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24058Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240594u;
    // 0x240594: 0x0  nop
    ctx->pc = 0x240594u;
    // NOP
    // 0x240598: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x240598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x24059c: 0x0  nop
    ctx->pc = 0x24059cu;
    // NOP
    // 0x2405a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2405a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2405a4: 0x0  nop
    ctx->pc = 0x2405a4u;
    // NOP
    // 0x2405a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2405a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2405ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2405acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2405b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2405b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2405b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2405b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2405b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2405b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2405bc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x2405BCu;
    SET_GPR_U32(ctx, 31, 0x2405C4u);
    ctx->pc = 0x2405C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2405BCu;
    // 0x2405c0: 0x24040098  addiu       $a0, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x2405BCu, 0x2405C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405C4u;
label_2405c4:
    // 0x2405c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2405c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2405c8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2405c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2405cc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x2405ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x2405d0: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x2405d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x2405d4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x2405d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2405d8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2405D8u;
    SET_GPR_U32(ctx, 31, 0x2405E0u);
    ctx->pc = 0x2405DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2405D8u;
    // 0x2405dc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2405D8u, 0x2405E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405E0u;
label_2405e0:
    // 0x2405e0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x2405e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x2405e4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2405e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2405e8: 0x2463f970  addiu       $v1, $v1, -0x690
    ctx->pc = 0x2405e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965616));
    // 0x2405ec: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x2405ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x2405f0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2405f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x2405f4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x2405f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x2405f8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2405f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x2405fc: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2405FCu;
    SET_GPR_U32(ctx, 31, 0x240604u);
    ctx->pc = 0x240600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2405FCu;
    // 0x240600: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2405FCu, 0x240604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240604u;
label_240604:
    // 0x240604: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x240604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240608: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x240608u;
    {
        const bool branch_taken_0x240608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x240608) {
            ctx->pc = 0x24060Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240608u;
            // 0x24060c: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24063Cu;
            goto label_24063c;
        }
    }
    ctx->pc = 0x240610u;
    // 0x240610: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x240610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x240614: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x240614u;
    {
        const bool branch_taken_0x240614 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x240618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240614u;
        // 0x240618: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240614) {
            ctx->pc = 0x240620u;
            goto label_240620;
        }
    }
    ctx->pc = 0x24061Cu;
    // 0x24061c: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x24061cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_240620:
    // 0x240620: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x240620u;
    SET_GPR_U32(ctx, 31, 0x240628u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x240620u, 0x240628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240628u;
label_240628:
    // 0x240628: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x240628u;
    {
        const bool branch_taken_0x240628 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x240628) {
            ctx->pc = 0x24062Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240628u;
            // 0x24062c: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24063Cu;
            goto label_24063c;
        }
    }
    ctx->pc = 0x240630u;
    // 0x240630: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x240630u;
    SET_GPR_U32(ctx, 31, 0x240638u);
    ctx->pc = 0x240634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240630u;
    // 0x240634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x240630u, 0x240638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240638u;
label_240638:
    // 0x240638: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x240638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_24063c:
    // 0x24063c: 0x26500020  addiu       $s0, $s2, 0x20
    ctx->pc = 0x24063cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x240640: 0xc04f824  jal         func_13E090
    ctx->pc = 0x240640u;
    SET_GPR_U32(ctx, 31, 0x240648u);
    ctx->pc = 0x240644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240640u;
    // 0x240644: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x240640u, 0x240648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240648u;
label_240648:
    // 0x240648: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x240648u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x24064c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x24064cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x240650: 0x2463ea38  addiu       $v1, $v1, -0x15C8
    ctx->pc = 0x240650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961720));
    // 0x240654: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x240654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x240658: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x240658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x24065c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x24065cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x240660: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x240660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x240664: 0xc04f824  jal         func_13E090
    ctx->pc = 0x240664u;
    SET_GPR_U32(ctx, 31, 0x24066Cu);
    ctx->pc = 0x240668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240664u;
    // 0x240668: 0xae400020  sw          $zero, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x240664u, 0x24066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24066Cu;
label_24066c:
    // 0x24066c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24066cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240670: 0x5220000c  beql        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x240670u;
    {
        const bool branch_taken_0x240670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x240670) {
            ctx->pc = 0x240674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240670u;
            // 0x240674: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2406A4u;
            goto label_2406a4;
        }
    }
    ctx->pc = 0x240678u;
    // 0x240678: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x240678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x24067c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24067Cu;
    {
        const bool branch_taken_0x24067c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x240680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24067Cu;
        // 0x240680: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24067c) {
            ctx->pc = 0x240688u;
            goto label_240688;
        }
    }
    ctx->pc = 0x240684u;
    // 0x240684: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x240684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_240688:
    // 0x240688: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x240688u;
    SET_GPR_U32(ctx, 31, 0x240690u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x240688u, 0x240690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240690u;
label_240690:
    // 0x240690: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x240690u;
    {
        const bool branch_taken_0x240690 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x240690) {
            ctx->pc = 0x240694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240690u;
            // 0x240694: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2406A4u;
            goto label_2406a4;
        }
    }
    ctx->pc = 0x240698u;
    // 0x240698: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x240698u;
    SET_GPR_U32(ctx, 31, 0x2406A0u);
    ctx->pc = 0x24069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240698u;
    // 0x24069c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x240698u, 0x2406A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2406A0u;
label_2406a0:
    // 0x2406a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2406a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_2406a4:
    // 0x2406a4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2406A4u;
    SET_GPR_U32(ctx, 31, 0x2406ACu);
    ctx->pc = 0x2406A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2406A4u;
    // 0x2406a8: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2406A4u, 0x2406ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2406ACu;
label_2406ac:
    // 0x2406ac: 0x26430038  addiu       $v1, $s2, 0x38
    ctx->pc = 0x2406acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x2406b0: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x2406b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x2406b4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x2406b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x2406b8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2406b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2406bc: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x2406bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x2406c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2406c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2406c4: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x2406c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x2406c8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2406c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2406cc: 0xfe450060  sd          $a1, 0x60($s2)
    ctx->pc = 0x2406ccu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 96), GPR_U64(ctx, 5));
    // 0x2406d0: 0x2484ea18  addiu       $a0, $a0, -0x15E8
    ctx->pc = 0x2406d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961688));
    // 0x2406d4: 0xfe400058  sd          $zero, 0x58($s2)
    ctx->pc = 0x2406d4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 88), GPR_U64(ctx, 0));
    // 0x2406d8: 0xae400050  sw          $zero, 0x50($s2)
    ctx->pc = 0x2406d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 0));
    // 0x2406dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2406dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2406e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2406e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2406e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2406e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2406e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2406e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2406ec: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x2406ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x2406f0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2406f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x2406f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2406F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2406F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2406F4u;
        // 0x2406f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2406F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2406FCu;
    // 0x2406fc: 0x0  nop
    ctx->pc = 0x2406fcu;
    // NOP
    ctx->pc = 0x240700u;
}
