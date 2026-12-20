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

// Function: func_0020F878
// Address: 0x20f878 - 0x20f990
void func_0020F878_0x20f878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020F878_0x20f878");
#endif

    switch (ctx->pc) {
        case 0x20f878u: goto label_20f878;
        case 0x20f87cu: goto label_20f87c;
        case 0x20f880u: goto label_20f880;
        case 0x20f884u: goto label_20f884;
        case 0x20f888u: goto label_20f888;
        case 0x20f88cu: goto label_20f88c;
        case 0x20f890u: goto label_20f890;
        case 0x20f894u: goto label_20f894;
        case 0x20f898u: goto label_20f898;
        case 0x20f89cu: goto label_20f89c;
        case 0x20f8a0u: goto label_20f8a0;
        case 0x20f8a4u: goto label_20f8a4;
        case 0x20f8a8u: goto label_20f8a8;
        case 0x20f8acu: goto label_20f8ac;
        case 0x20f8b0u: goto label_20f8b0;
        case 0x20f8b4u: goto label_20f8b4;
        case 0x20f8b8u: goto label_20f8b8;
        case 0x20f8bcu: goto label_20f8bc;
        case 0x20f8c0u: goto label_20f8c0;
        case 0x20f8c4u: goto label_20f8c4;
        case 0x20f8c8u: goto label_20f8c8;
        case 0x20f8ccu: goto label_20f8cc;
        case 0x20f8d0u: goto label_20f8d0;
        case 0x20f8d4u: goto label_20f8d4;
        case 0x20f8d8u: goto label_20f8d8;
        case 0x20f8dcu: goto label_20f8dc;
        case 0x20f8e0u: goto label_20f8e0;
        case 0x20f8e4u: goto label_20f8e4;
        case 0x20f8e8u: goto label_20f8e8;
        case 0x20f8ecu: goto label_20f8ec;
        case 0x20f8f0u: goto label_20f8f0;
        case 0x20f8f4u: goto label_20f8f4;
        case 0x20f8f8u: goto label_20f8f8;
        case 0x20f8fcu: goto label_20f8fc;
        case 0x20f900u: goto label_20f900;
        case 0x20f904u: goto label_20f904;
        case 0x20f908u: goto label_20f908;
        case 0x20f90cu: goto label_20f90c;
        case 0x20f910u: goto label_20f910;
        case 0x20f914u: goto label_20f914;
        case 0x20f918u: goto label_20f918;
        case 0x20f91cu: goto label_20f91c;
        case 0x20f920u: goto label_20f920;
        case 0x20f924u: goto label_20f924;
        case 0x20f928u: goto label_20f928;
        case 0x20f92cu: goto label_20f92c;
        case 0x20f930u: goto label_20f930;
        case 0x20f934u: goto label_20f934;
        case 0x20f938u: goto label_20f938;
        case 0x20f93cu: goto label_20f93c;
        case 0x20f940u: goto label_20f940;
        case 0x20f944u: goto label_20f944;
        case 0x20f948u: goto label_20f948;
        case 0x20f94cu: goto label_20f94c;
        case 0x20f950u: goto label_20f950;
        case 0x20f954u: goto label_20f954;
        case 0x20f958u: goto label_20f958;
        case 0x20f95cu: goto label_20f95c;
        case 0x20f960u: goto label_20f960;
        case 0x20f964u: goto label_20f964;
        case 0x20f968u: goto label_20f968;
        case 0x20f96cu: goto label_20f96c;
        case 0x20f970u: goto label_20f970;
        case 0x20f974u: goto label_20f974;
        case 0x20f978u: goto label_20f978;
        case 0x20f97cu: goto label_20f97c;
        case 0x20f980u: goto label_20f980;
        case 0x20f984u: goto label_20f984;
        case 0x20f988u: goto label_20f988;
        case 0x20f98cu: goto label_20f98c;
        default: break;
    }

    ctx->pc = 0x20f878u;

label_20f878:
    // 0x20f878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20f878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_20f87c:
    // 0x20f87c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_20f880:
    // 0x20f880: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x20f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_20f884:
    // 0x20f884: 0x24429490  addiu       $v0, $v0, -0x6B70
    ctx->pc = 0x20f884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939792));
label_20f888:
    // 0x20f888: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_20f88c:
    // 0x20f88c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20f88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20f890:
    // 0x20f890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20f890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_20f894:
    // 0x20f894: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x20f894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_20f898:
    // 0x20f898: 0x8e0301a4  lw          $v1, 0x1A4($s0)
    ctx->pc = 0x20f898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_20f89c:
    // 0x20f89c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
label_20f8a0:
    if (ctx->pc == 0x20F8A0u) {
        ctx->pc = 0x20F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F89Cu;
        // 0x20f8a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F8A4u;
        goto label_20f8a4;
    }
    ctx->pc = 0x20F89Cu;
    {
        const bool branch_taken_0x20f89c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F89Cu;
        // 0x20f8a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f89c) {
            ctx->pc = 0x20F920u;
            goto label_20f920;
        }
    }
    ctx->pc = 0x20F8A4u;
label_20f8a4:
    // 0x20f8a4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x20f8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_20f8a8:
    // 0x20f8a8: 0xc04c4a2  jal         func_131288
label_20f8ac:
    if (ctx->pc == 0x20F8ACu) {
        ctx->pc = 0x20F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8A8u;
        // 0x20f8ac: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F8B0u;
        goto label_20f8b0;
    }
    ctx->pc = 0x20F8A8u;
    SET_GPR_U32(ctx, 31, 0x20F8B0u);
    ctx->pc = 0x20F8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F8A8u;
    // 0x20f8ac: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131288u, 0x20F8A8u, 0x20F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F8B0u;
label_20f8b0:
    // 0x20f8b0: 0x8e0501a4  lw          $a1, 0x1A4($s0)
    ctx->pc = 0x20f8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_20f8b4:
    // 0x20f8b4: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x20f8b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_20f8b8:
    // 0x20f8b8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x20f8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_20f8bc:
    // 0x20f8bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_20f8c0:
    if (ctx->pc == 0x20F8C0u) {
        ctx->pc = 0x20F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8BCu;
        // 0x20f8c0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F8C4u;
        goto label_20f8c4;
    }
    ctx->pc = 0x20F8BCu;
    {
        const bool branch_taken_0x20f8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8BCu;
        // 0x20f8c0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f8bc) {
            ctx->pc = 0x20F8F0u;
            goto label_20f8f0;
        }
    }
    ctx->pc = 0x20F8C4u;
label_20f8c4:
    // 0x20f8c4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x20f8c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_20f8c8:
    // 0x20f8c8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x20f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_20f8cc:
    // 0x20f8cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_20f8d0:
    // 0x20f8d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20f8d4:
    // 0x20f8d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20f8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_20f8d8:
    // 0x20f8d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x20f8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20f8dc:
    // 0x20f8dc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x20f8dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_20f8e0:
    // 0x20f8e0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x20f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_20f8e4:
    // 0x20f8e4: 0x40f809  jalr        $v0
label_20f8e8:
    if (ctx->pc == 0x20F8E8u) {
        ctx->pc = 0x20F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8E4u;
        // 0x20f8e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F8ECu;
        goto label_20f8ec;
    }
    ctx->pc = 0x20F8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20F8ECu);
        ctx->pc = 0x20F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F8E4u;
        // 0x20f8e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F8E4u, 0x20F8ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20F8ECu;
label_20f8ec:
    // 0x20f8ec: 0x8e0501a4  lw          $a1, 0x1A4($s0)
    ctx->pc = 0x20f8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 420)));
label_20f8f0:
    // 0x20f8f0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x20f8f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_20f8f4:
    // 0x20f8f4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_20f8f8:
    // 0x20f8f8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x20f8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_20f8fc:
    // 0x20f8fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_20f900:
    // 0x20f900: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20f900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_20f904:
    // 0x20f904: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20f904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_20f908:
    // 0x20f908: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x20f908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20f90c:
    // 0x20f90c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x20f90cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_20f910:
    // 0x20f910: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x20f910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_20f914:
    // 0x20f914: 0x40f809  jalr        $v0
label_20f918:
    if (ctx->pc == 0x20F918u) {
        ctx->pc = 0x20F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F914u;
        // 0x20f918: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F91Cu;
        goto label_20f91c;
    }
    ctx->pc = 0x20F914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20F91Cu);
        ctx->pc = 0x20F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F914u;
        // 0x20f918: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F914u, 0x20F91Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20F91Cu;
label_20f91c:
    // 0x20f91c: 0xae0001a4  sw          $zero, 0x1A4($s0)
    ctx->pc = 0x20f91cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 420), GPR_U32(ctx, 0));
label_20f920:
    // 0x20f920: 0x8e03028c  lw          $v1, 0x28C($s0)
    ctx->pc = 0x20f920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
label_20f924:
    // 0x20f924: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_20f928:
    if (ctx->pc == 0x20F928u) {
        ctx->pc = 0x20F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F924u;
        // 0x20f928: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F92Cu;
        goto label_20f92c;
    }
    ctx->pc = 0x20F924u;
    {
        const bool branch_taken_0x20f924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F924u;
        // 0x20f928: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f924) {
            ctx->pc = 0x20F940u;
            goto label_20f940;
        }
    }
    ctx->pc = 0x20F92Cu;
label_20f92c:
    // 0x20f92c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x20f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_20f930:
    // 0x20f930: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x20f930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_20f934:
    // 0x20f934: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x20f934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_20f938:
    // 0x20f938: 0x40f809  jalr        $v0
label_20f93c:
    if (ctx->pc == 0x20F93Cu) {
        ctx->pc = 0x20F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F938u;
        // 0x20f93c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F940u;
        goto label_20f940;
    }
    ctx->pc = 0x20F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20F940u);
        ctx->pc = 0x20F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F938u;
        // 0x20f93c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F938u, 0x20F940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20F940u;
label_20f940:
    // 0x20f940: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20f940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_20f944:
    // 0x20f944: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x20f944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_20f948:
    // 0x20f948: 0x24429590  addiu       $v0, $v0, -0x6A70
    ctx->pc = 0x20f948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940048));
label_20f94c:
    // 0x20f94c: 0x2463a670  addiu       $v1, $v1, -0x5990
    ctx->pc = 0x20f94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944368));
label_20f950:
    // 0x20f950: 0xae020294  sw          $v0, 0x294($s0)
    ctx->pc = 0x20f950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 2));
label_20f954:
    // 0x20f954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20f958:
    // 0x20f958: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x20f958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_20f95c:
    // 0x20f95c: 0xc077a14  jal         func_1DE850
label_20f960:
    if (ctx->pc == 0x20F960u) {
        ctx->pc = 0x20F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F95Cu;
        // 0x20f960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F964u;
        goto label_20f964;
    }
    ctx->pc = 0x20F95Cu;
    SET_GPR_U32(ctx, 31, 0x20F964u);
    ctx->pc = 0x20F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F95Cu;
    // 0x20f960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE850u, 0x20F95Cu, 0x20F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F964u;
label_20f964:
    // 0x20f964: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x20f964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_20f968:
    // 0x20f968: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_20f96c:
    if (ctx->pc == 0x20F96Cu) {
        ctx->pc = 0x20F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F968u;
        // 0x20f96c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F970u;
        goto label_20f970;
    }
    ctx->pc = 0x20F968u;
    {
        const bool branch_taken_0x20f968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f968) {
            ctx->pc = 0x20F96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F968u;
            // 0x20f96c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F97Cu;
            goto label_20f97c;
        }
    }
    ctx->pc = 0x20F970u;
label_20f970:
    // 0x20f970: 0xc083b76  jal         func_20EDD8
label_20f974:
    if (ctx->pc == 0x20F974u) {
        ctx->pc = 0x20F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F970u;
        // 0x20f974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F978u;
        goto label_20f978;
    }
    ctx->pc = 0x20F970u;
    SET_GPR_U32(ctx, 31, 0x20F978u);
    ctx->pc = 0x20F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F970u;
    // 0x20f974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EDD8u, 0x20F970u, 0x20F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F978u;
label_20f978:
    // 0x20f978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20f978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20f97c:
    // 0x20f97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20f97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20f980:
    // 0x20f980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20f980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20f984:
    // 0x20f984: 0x3e00008  jr          $ra
label_20f988:
    if (ctx->pc == 0x20F988u) {
        ctx->pc = 0x20F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F984u;
        // 0x20f988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20F98Cu;
        goto label_20f98c;
    }
    ctx->pc = 0x20F984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F984u;
        // 0x20f988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20F98Cu;
label_20f98c:
    // 0x20f98c: 0x0  nop
    ctx->pc = 0x20f98cu;
    // NOP
    ctx->pc = 0x20f990u;
}
