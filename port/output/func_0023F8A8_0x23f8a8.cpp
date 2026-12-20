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

// Function: func_0023F8A8
// Address: 0x23f8a8 - 0x23f9a8
void func_0023F8A8_0x23f8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F8A8_0x23f8a8");
#endif

    switch (ctx->pc) {
        case 0x23f8a8u: goto label_23f8a8;
        case 0x23f8acu: goto label_23f8ac;
        case 0x23f8b0u: goto label_23f8b0;
        case 0x23f8b4u: goto label_23f8b4;
        case 0x23f8b8u: goto label_23f8b8;
        case 0x23f8bcu: goto label_23f8bc;
        case 0x23f8c0u: goto label_23f8c0;
        case 0x23f8c4u: goto label_23f8c4;
        case 0x23f8c8u: goto label_23f8c8;
        case 0x23f8ccu: goto label_23f8cc;
        case 0x23f8d0u: goto label_23f8d0;
        case 0x23f8d4u: goto label_23f8d4;
        case 0x23f8d8u: goto label_23f8d8;
        case 0x23f8dcu: goto label_23f8dc;
        case 0x23f8e0u: goto label_23f8e0;
        case 0x23f8e4u: goto label_23f8e4;
        case 0x23f8e8u: goto label_23f8e8;
        case 0x23f8ecu: goto label_23f8ec;
        case 0x23f8f0u: goto label_23f8f0;
        case 0x23f8f4u: goto label_23f8f4;
        case 0x23f8f8u: goto label_23f8f8;
        case 0x23f8fcu: goto label_23f8fc;
        case 0x23f900u: goto label_23f900;
        case 0x23f904u: goto label_23f904;
        case 0x23f908u: goto label_23f908;
        case 0x23f90cu: goto label_23f90c;
        case 0x23f910u: goto label_23f910;
        case 0x23f914u: goto label_23f914;
        case 0x23f918u: goto label_23f918;
        case 0x23f91cu: goto label_23f91c;
        case 0x23f920u: goto label_23f920;
        case 0x23f924u: goto label_23f924;
        case 0x23f928u: goto label_23f928;
        case 0x23f92cu: goto label_23f92c;
        case 0x23f930u: goto label_23f930;
        case 0x23f934u: goto label_23f934;
        case 0x23f938u: goto label_23f938;
        case 0x23f93cu: goto label_23f93c;
        case 0x23f940u: goto label_23f940;
        case 0x23f944u: goto label_23f944;
        case 0x23f948u: goto label_23f948;
        case 0x23f94cu: goto label_23f94c;
        case 0x23f950u: goto label_23f950;
        case 0x23f954u: goto label_23f954;
        case 0x23f958u: goto label_23f958;
        case 0x23f95cu: goto label_23f95c;
        case 0x23f960u: goto label_23f960;
        case 0x23f964u: goto label_23f964;
        case 0x23f968u: goto label_23f968;
        case 0x23f96cu: goto label_23f96c;
        case 0x23f970u: goto label_23f970;
        case 0x23f974u: goto label_23f974;
        case 0x23f978u: goto label_23f978;
        case 0x23f97cu: goto label_23f97c;
        case 0x23f980u: goto label_23f980;
        case 0x23f984u: goto label_23f984;
        case 0x23f988u: goto label_23f988;
        case 0x23f98cu: goto label_23f98c;
        case 0x23f990u: goto label_23f990;
        case 0x23f994u: goto label_23f994;
        case 0x23f998u: goto label_23f998;
        case 0x23f99cu: goto label_23f99c;
        case 0x23f9a0u: goto label_23f9a0;
        case 0x23f9a4u: goto label_23f9a4;
        default: break;
    }

    ctx->pc = 0x23f8a8u;

label_23f8a8:
    // 0x23f8a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23f8ac:
    // 0x23f8ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23f8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23f8b0:
    // 0x23f8b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23f8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23f8b4:
    // 0x23f8b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23f8b8:
    // 0x23f8b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23f8b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23f8bc:
    // 0x23f8bc: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x23f8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_23f8c0:
    // 0x23f8c0: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
label_23f8c4:
    if (ctx->pc == 0x23F8C4u) {
        ctx->pc = 0x23F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8C0u;
        // 0x23f8c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F8C8u;
        goto label_23f8c8;
    }
    ctx->pc = 0x23F8C0u;
    {
        const bool branch_taken_0x23f8c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8C0u;
        // 0x23f8c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8c0) {
            ctx->pc = 0x23F900u;
            goto label_23f900;
        }
    }
    ctx->pc = 0x23F8C8u;
label_23f8c8:
    // 0x23f8c8: 0x92220043  lbu         $v0, 0x43($s1)
    ctx->pc = 0x23f8c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 67)));
label_23f8cc:
    // 0x23f8cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x23f8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_23f8d0:
    // 0x23f8d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_23f8d4:
    if (ctx->pc == 0x23F8D4u) {
        ctx->pc = 0x23F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8D0u;
        // 0x23f8d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F8D8u;
        goto label_23f8d8;
    }
    ctx->pc = 0x23F8D0u;
    {
        const bool branch_taken_0x23f8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8D0u;
        // 0x23f8d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f8d0) {
            ctx->pc = 0x23F900u;
            goto label_23f900;
        }
    }
    ctx->pc = 0x23F8D8u;
label_23f8d8:
    // 0x23f8d8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x23f8d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23f8dc:
    // 0x23f8dc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23f8e0:
    // 0x23f8e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23f8e4:
    // 0x23f8e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23f8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23f8e8:
    // 0x23f8e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23f8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23f8ec:
    // 0x23f8ec: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f8f0:
    // 0x23f8f0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x23f8f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_23f8f4:
    // 0x23f8f4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x23f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_23f8f8:
    // 0x23f8f8: 0x40f809  jalr        $v0
label_23f8fc:
    if (ctx->pc == 0x23F8FCu) {
        ctx->pc = 0x23F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8F8u;
        // 0x23f8fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F900u;
        goto label_23f900;
    }
    ctx->pc = 0x23F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F900u);
        ctx->pc = 0x23F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8F8u;
        // 0x23f8fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F8F8u, 0x23F900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F900u;
label_23f900:
    // 0x23f900: 0x86220040  lh          $v0, 0x40($s1)
    ctx->pc = 0x23f900u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
label_23f904:
    // 0x23f904: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x23f904u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f908:
    // 0x23f908: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
label_23f90c:
    if (ctx->pc == 0x23F90Cu) {
        ctx->pc = 0x23F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F908u;
        // 0x23f90c: 0x96250040  lhu         $a1, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F910u;
        goto label_23f910;
    }
    ctx->pc = 0x23F908u;
    {
        const bool branch_taken_0x23f908 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x23F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F908u;
        // 0x23f90c: 0x96250040  lhu         $a1, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f908) {
            ctx->pc = 0x23F954u;
            goto label_23f954;
        }
    }
    ctx->pc = 0x23F910u;
label_23f910:
    // 0x23f910: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23f910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23f914:
    // 0x23f914: 0x0  nop
    ctx->pc = 0x23f914u;
    // NOP
label_23f918:
    // 0x23f918: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23f918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_23f91c:
    // 0x23f91c: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x23f91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_23f920:
    // 0x23f920: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x23f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_23f924:
    // 0x23f924: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_23f928:
    if (ctx->pc == 0x23F928u) {
        ctx->pc = 0x23F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F924u;
        // 0x23f928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F92Cu;
        goto label_23f92c;
    }
    ctx->pc = 0x23F924u;
    {
        const bool branch_taken_0x23f924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F924u;
        // 0x23f928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f924) {
            ctx->pc = 0x23F934u;
            goto label_23f934;
        }
    }
    ctx->pc = 0x23F92Cu;
label_23f92c:
    // 0x23f92c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x23f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_23f930:
    // 0x23f930: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x23f930u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_23f934:
    // 0x23f934: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_23f938:
    if (ctx->pc == 0x23F938u) {
        ctx->pc = 0x23F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F934u;
        // 0x23f938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F93Cu;
        goto label_23f93c;
    }
    ctx->pc = 0x23F934u;
    {
        const bool branch_taken_0x23f934 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F934u;
        // 0x23f938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f934) {
            ctx->pc = 0x23F958u;
            goto label_23f958;
        }
    }
    ctx->pc = 0x23F93Cu;
label_23f93c:
    // 0x23f93c: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x23f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_23f940:
    // 0x23f940: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23f940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_23f944:
    // 0x23f944: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x23f944u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_23f948:
    // 0x23f948: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x23f948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_23f94c:
    // 0x23f94c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_23f950:
    if (ctx->pc == 0x23F950u) {
        ctx->pc = 0x23F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F94Cu;
        // 0x23f950: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F954u;
        goto label_23f954;
    }
    ctx->pc = 0x23F94Cu;
    {
        const bool branch_taken_0x23f94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F94Cu;
        // 0x23f950: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f94c) {
            ctx->pc = 0x23F918u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_23f918;
        }
    }
    ctx->pc = 0x23F954u;
label_23f954:
    // 0x23f954: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f958:
    // 0x23f958: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_23f95c:
    if (ctx->pc == 0x23F95Cu) {
        ctx->pc = 0x23F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F958u;
        // 0x23f95c: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F960u;
        goto label_23f960;
    }
    ctx->pc = 0x23F958u;
    {
        const bool branch_taken_0x23f958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F958u;
        // 0x23f95c: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f958) {
            ctx->pc = 0x23F990u;
            goto label_23f990;
        }
    }
    ctx->pc = 0x23F960u;
label_23f960:
    // 0x23f960: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x23f960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_23f964:
    // 0x23f964: 0xc04f684  jal         func_13DA10
label_23f968:
    if (ctx->pc == 0x23F968u) {
        ctx->pc = 0x23F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F964u;
        // 0x23f968: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F96Cu;
        goto label_23f96c;
    }
    ctx->pc = 0x23F964u;
    SET_GPR_U32(ctx, 31, 0x23F96Cu);
    ctx->pc = 0x23F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F964u;
    // 0x23f968: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23F964u, 0x23F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F96Cu;
label_23f96c:
    // 0x23f96c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x23f96cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_23f970:
    // 0x23f970: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x23f970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_23f974:
    // 0x23f974: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x23f974u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_23f978:
    // 0x23f978: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x23f978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23f97c:
    // 0x23f97c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x23f97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_23f980:
    // 0x23f980: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x23f980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_23f984:
    // 0x23f984: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x23f984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_23f988:
    // 0x23f988: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x23f988u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_23f98c:
    // 0x23f98c: 0x0  nop
    ctx->pc = 0x23f98cu;
    // NOP
label_23f990:
    // 0x23f990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23f990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23f994:
    // 0x23f994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23f998:
    // 0x23f998: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23f998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23f99c:
    // 0x23f99c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23f9a0:
    // 0x23f9a0: 0x3e00008  jr          $ra
label_23f9a4:
    if (ctx->pc == 0x23F9A4u) {
        ctx->pc = 0x23F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9A0u;
        // 0x23f9a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F9A8u;
        goto label_fallthrough_0x23f9a0;
    }
    ctx->pc = 0x23F9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F9A0u;
        // 0x23f9a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23f9a0:
    ctx->pc = 0x23F9A8u;
}
