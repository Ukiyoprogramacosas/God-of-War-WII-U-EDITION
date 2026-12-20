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

// Function: func_001335F8
// Address: 0x1335f8 - 0x1337a0
void func_001335F8_0x1335f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001335F8_0x1335f8");
#endif

    switch (ctx->pc) {
        case 0x1335f8u: goto label_1335f8;
        case 0x1335fcu: goto label_1335fc;
        case 0x133600u: goto label_133600;
        case 0x133604u: goto label_133604;
        case 0x133608u: goto label_133608;
        case 0x13360cu: goto label_13360c;
        case 0x133610u: goto label_133610;
        case 0x133614u: goto label_133614;
        case 0x133618u: goto label_133618;
        case 0x13361cu: goto label_13361c;
        case 0x133620u: goto label_133620;
        case 0x133624u: goto label_133624;
        case 0x133628u: goto label_133628;
        case 0x13362cu: goto label_13362c;
        case 0x133630u: goto label_133630;
        case 0x133634u: goto label_133634;
        case 0x133638u: goto label_133638;
        case 0x13363cu: goto label_13363c;
        case 0x133640u: goto label_133640;
        case 0x133644u: goto label_133644;
        case 0x133648u: goto label_133648;
        case 0x13364cu: goto label_13364c;
        case 0x133650u: goto label_133650;
        case 0x133654u: goto label_133654;
        case 0x133658u: goto label_133658;
        case 0x13365cu: goto label_13365c;
        case 0x133660u: goto label_133660;
        case 0x133664u: goto label_133664;
        case 0x133668u: goto label_133668;
        case 0x13366cu: goto label_13366c;
        case 0x133670u: goto label_133670;
        case 0x133674u: goto label_133674;
        case 0x133678u: goto label_133678;
        case 0x13367cu: goto label_13367c;
        case 0x133680u: goto label_133680;
        case 0x133684u: goto label_133684;
        case 0x133688u: goto label_133688;
        case 0x13368cu: goto label_13368c;
        case 0x133690u: goto label_133690;
        case 0x133694u: goto label_133694;
        case 0x133698u: goto label_133698;
        case 0x13369cu: goto label_13369c;
        case 0x1336a0u: goto label_1336a0;
        case 0x1336a4u: goto label_1336a4;
        case 0x1336a8u: goto label_1336a8;
        case 0x1336acu: goto label_1336ac;
        case 0x1336b0u: goto label_1336b0;
        case 0x1336b4u: goto label_1336b4;
        case 0x1336b8u: goto label_1336b8;
        case 0x1336bcu: goto label_1336bc;
        case 0x1336c0u: goto label_1336c0;
        case 0x1336c4u: goto label_1336c4;
        case 0x1336c8u: goto label_1336c8;
        case 0x1336ccu: goto label_1336cc;
        case 0x1336d0u: goto label_1336d0;
        case 0x1336d4u: goto label_1336d4;
        case 0x1336d8u: goto label_1336d8;
        case 0x1336dcu: goto label_1336dc;
        case 0x1336e0u: goto label_1336e0;
        case 0x1336e4u: goto label_1336e4;
        case 0x1336e8u: goto label_1336e8;
        case 0x1336ecu: goto label_1336ec;
        case 0x1336f0u: goto label_1336f0;
        case 0x1336f4u: goto label_1336f4;
        case 0x1336f8u: goto label_1336f8;
        case 0x1336fcu: goto label_1336fc;
        case 0x133700u: goto label_133700;
        case 0x133704u: goto label_133704;
        case 0x133708u: goto label_133708;
        case 0x13370cu: goto label_13370c;
        case 0x133710u: goto label_133710;
        case 0x133714u: goto label_133714;
        case 0x133718u: goto label_133718;
        case 0x13371cu: goto label_13371c;
        case 0x133720u: goto label_133720;
        case 0x133724u: goto label_133724;
        case 0x133728u: goto label_133728;
        case 0x13372cu: goto label_13372c;
        case 0x133730u: goto label_133730;
        case 0x133734u: goto label_133734;
        case 0x133738u: goto label_133738;
        case 0x13373cu: goto label_13373c;
        case 0x133740u: goto label_133740;
        case 0x133744u: goto label_133744;
        case 0x133748u: goto label_133748;
        case 0x13374cu: goto label_13374c;
        case 0x133750u: goto label_133750;
        case 0x133754u: goto label_133754;
        case 0x133758u: goto label_133758;
        case 0x13375cu: goto label_13375c;
        case 0x133760u: goto label_133760;
        case 0x133764u: goto label_133764;
        case 0x133768u: goto label_133768;
        case 0x13376cu: goto label_13376c;
        case 0x133770u: goto label_133770;
        case 0x133774u: goto label_133774;
        case 0x133778u: goto label_133778;
        case 0x13377cu: goto label_13377c;
        case 0x133780u: goto label_133780;
        case 0x133784u: goto label_133784;
        case 0x133788u: goto label_133788;
        case 0x13378cu: goto label_13378c;
        case 0x133790u: goto label_133790;
        case 0x133794u: goto label_133794;
        case 0x133798u: goto label_133798;
        case 0x13379cu: goto label_13379c;
        default: break;
    }

    ctx->pc = 0x1335f8u;

label_1335f8:
    // 0x1335f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1335f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1335fc:
    // 0x1335fc: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x1335fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_133600:
    // 0x133600: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x133600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_133604:
    // 0x133604: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x133604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_133608:
    // 0x133608: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x133608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_13360c:
    // 0x13360c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x13360cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_133610:
    // 0x133610: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x133610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_133614:
    // 0x133614: 0x0  nop
    ctx->pc = 0x133614u;
    // NOP
label_133618:
    // 0x133618: 0x0  nop
    ctx->pc = 0x133618u;
    // NOP
label_13361c:
    // 0x13361c: 0x0  nop
    ctx->pc = 0x13361cu;
    // NOP
label_133620:
    // 0x133620: 0x0  nop
    ctx->pc = 0x133620u;
    // NOP
label_133624:
    // 0x133624: 0x0  nop
    ctx->pc = 0x133624u;
    // NOP
label_133628:
    // 0x133628: 0x0  nop
    ctx->pc = 0x133628u;
    // NOP
label_13362c:
    // 0x13362c: 0x54a2fffa  bnel        $a1, $v0, . + 4 + (-0x6 << 2)
label_133630:
    if (ctx->pc == 0x133630u) {
        ctx->pc = 0x133630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13362Cu;
        // 0x133630: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133634u;
        goto label_133634;
    }
    ctx->pc = 0x13362Cu;
    {
        const bool branch_taken_0x13362c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x13362c) {
            ctx->pc = 0x133630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13362Cu;
            // 0x133630: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133618u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_133618;
        }
    }
    ctx->pc = 0x133634u;
label_133634:
    // 0x133634: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x133634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_133638:
    // 0x133638: 0xacc50080  sw          $a1, 0x80($a2)
    ctx->pc = 0x133638u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 5));
label_13363c:
    // 0x13363c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x13363cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_133640:
    // 0x133640: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_133644:
    if (ctx->pc == 0x133644u) {
        ctx->pc = 0x133644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133640u;
        // 0x133644: 0xacc00084  sw          $zero, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133648u;
        goto label_133648;
    }
    ctx->pc = 0x133640u;
    {
        const bool branch_taken_0x133640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x133644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133640u;
        // 0x133644: 0xacc00084  sw          $zero, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133640) {
            ctx->pc = 0x133680u;
            goto label_133680;
        }
    }
    ctx->pc = 0x133648u;
label_133648:
    // 0x133648: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x133648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13364c:
    // 0x13364c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_133650:
    if (ctx->pc == 0x133650u) {
        ctx->pc = 0x133650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13364Cu;
        // 0x133650: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133654u;
        goto label_133654;
    }
    ctx->pc = 0x13364Cu;
    {
        const bool branch_taken_0x13364c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x133650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13364Cu;
        // 0x133650: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13364c) {
            ctx->pc = 0x133684u;
            goto label_133684;
        }
    }
    ctx->pc = 0x133654u;
label_133654:
    // 0x133654: 0xacc00080  sw          $zero, 0x80($a2)
    ctx->pc = 0x133654u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 0));
label_133658:
    // 0x133658: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x133658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_13365c:
    // 0x13365c: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x13365cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_133660:
    // 0x133660: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x133660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_133664:
    // 0x133664: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x133664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_133668:
    // 0x133668: 0x8cc20080  lw          $v0, 0x80($a2)
    ctx->pc = 0x133668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_13366c:
    // 0x13366c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13366cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_133670:
    // 0x133670: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x133670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_133674:
    // 0x133674: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x133674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_133678:
    // 0x133678: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x133678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_13367c:
    // 0x13367c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x13367cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_133680:
    // 0x133680: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x133680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_133684:
    // 0x133684: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x133684u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_133688:
    // 0x133688: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x133688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_13368c:
    // 0x13368c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_133690:
    if (ctx->pc == 0x133690u) {
        ctx->pc = 0x133690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13368Cu;
        // 0x133690: 0xdfbf00b0  ld          $ra, 0xB0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133694u;
        goto label_133694;
    }
    ctx->pc = 0x13368Cu;
    {
        const bool branch_taken_0x13368c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13368Cu;
        // 0x133690: 0xdfbf00b0  ld          $ra, 0xB0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13368c) {
            ctx->pc = 0x133798u;
            goto label_133798;
        }
    }
    ctx->pc = 0x133694u;
label_133694:
    // 0x133694: 0x0  nop
    ctx->pc = 0x133694u;
    // NOP
label_133698:
    // 0x133698: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x133698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_13369c:
    // 0x13369c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13369cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1336a0:
    // 0x1336a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1336a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1336a4:
    // 0x1336a4: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x1336a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_1336a8:
    // 0x1336a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1336a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1336ac:
    // 0x1336ac: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x1336acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_1336b0:
    // 0x1336b0: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x1336b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_1336b4:
    // 0x1336b4: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x1336b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_1336b8:
    // 0x1336b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1336bc:
    if (ctx->pc == 0x1336BCu) {
        ctx->pc = 0x1336BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336B8u;
        // 0x1336bc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336C0u;
        goto label_1336c0;
    }
    ctx->pc = 0x1336B8u;
    {
        const bool branch_taken_0x1336b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1336BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336B8u;
        // 0x1336bc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336b8) {
            ctx->pc = 0x1336D0u;
            goto label_1336d0;
        }
    }
    ctx->pc = 0x1336C0u;
label_1336c0:
    // 0x1336c0: 0x40f809  jalr        $v0
label_1336c4:
    if (ctx->pc == 0x1336C4u) {
        ctx->pc = 0x1336C8u;
        goto label_1336c8;
    }
    ctx->pc = 0x1336C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1336C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1336C0u, 0x1336C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1336C8u;
label_1336c8:
    // 0x1336c8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1336c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1336cc:
    // 0x1336cc: 0x0  nop
    ctx->pc = 0x1336ccu;
    // NOP
label_1336d0:
    // 0x1336d0: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x1336d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1336d4:
    // 0x1336d4: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x1336d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1336d8:
    // 0x1336d8: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x1336d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1336dc:
    // 0x1336dc: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1336dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_1336e0:
    // 0x1336e0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1336e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1336e4:
    // 0x1336e4: 0x24a2fff8  addiu       $v0, $a1, -0x8
    ctx->pc = 0x1336e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
label_1336e8:
    // 0x1336e8: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x1336e8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1336ec:
    // 0x1336ec: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_1336f0:
    if (ctx->pc == 0x1336F0u) {
        ctx->pc = 0x1336F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336ECu;
        // 0x1336f0: 0x8c460024  lw          $a2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336F4u;
        goto label_1336f4;
    }
    ctx->pc = 0x1336ECu;
    {
        const bool branch_taken_0x1336ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1336F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336ECu;
        // 0x1336f0: 0x8c460024  lw          $a2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1336ec) {
            ctx->pc = 0x133740u;
            goto label_133740;
        }
    }
    ctx->pc = 0x1336F4u;
label_1336f4:
    // 0x1336f4: 0x50c00013  beql        $a2, $zero, . + 4 + (0x13 << 2)
label_1336f8:
    if (ctx->pc == 0x1336F8u) {
        ctx->pc = 0x1336F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336F4u;
        // 0x1336f8: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336FCu;
        goto label_1336fc;
    }
    ctx->pc = 0x1336F4u;
    {
        const bool branch_taken_0x1336f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1336f4) {
            ctx->pc = 0x1336F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1336F4u;
            // 0x1336f8: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133744u;
            goto label_133744;
        }
    }
    ctx->pc = 0x1336FCu;
label_1336fc:
    // 0x1336fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1336fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_133700:
    // 0x133700: 0x1046000f  beq         $v0, $a2, . + 4 + (0xF << 2)
label_133704:
    if (ctx->pc == 0x133704u) {
        ctx->pc = 0x133704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133700u;
        // 0x133704: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133708u;
        goto label_133708;
    }
    ctx->pc = 0x133700u;
    {
        const bool branch_taken_0x133700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x133704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133700u;
        // 0x133704: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133700) {
            ctx->pc = 0x133740u;
            goto label_133740;
        }
    }
    ctx->pc = 0x133708u;
label_133708:
    // 0x133708: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x133708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_13370c:
    // 0x13370c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x13370cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_133710:
    // 0x133710: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x133710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_133714:
    // 0x133714: 0x6ba300a7  ldl         $v1, 0xA7($sp)
    ctx->pc = 0x133714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_133718:
    // 0x133718: 0x6fa300a0  ldr         $v1, 0xA0($sp)
    ctx->pc = 0x133718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_13371c:
    // 0x13371c: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x13371cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_133720:
    // 0x133720: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x133720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_133724:
    // 0x133724: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x133724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_133728:
    // 0x133728: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x133728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_13372c:
    // 0x13372c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x13372cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_133730:
    // 0x133730: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x133730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_133734:
    // 0x133734: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x133734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_133738:
    // 0x133738: 0x10000013  b           . + 4 + (0x13 << 2)
label_13373c:
    if (ctx->pc == 0x13373Cu) {
        ctx->pc = 0x13373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133738u;
        // 0x13373c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133740u;
        goto label_133740;
    }
    ctx->pc = 0x133738u;
    {
        const bool branch_taken_0x133738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133738u;
        // 0x13373c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133738) {
            ctx->pc = 0x133788u;
            goto label_133788;
        }
    }
    ctx->pc = 0x133740u;
label_133740:
    // 0x133740: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x133740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_133744:
    // 0x133744: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x133744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_133748:
    // 0x133748: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_13374c:
    if (ctx->pc == 0x13374Cu) {
        ctx->pc = 0x13374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133748u;
        // 0x13374c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133750u;
        goto label_133750;
    }
    ctx->pc = 0x133748u;
    {
        const bool branch_taken_0x133748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133748u;
        // 0x13374c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133748) {
            ctx->pc = 0x133788u;
            goto label_133788;
        }
    }
    ctx->pc = 0x133750u;
label_133750:
    // 0x133750: 0x8d020080  lw          $v0, 0x80($t0)
    ctx->pc = 0x133750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 128)));
label_133754:
    // 0x133754: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x133754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_133758:
    // 0x133758: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x133758u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_13375c:
    // 0x13375c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x13375cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_133760:
    // 0x133760: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_133764:
    if (ctx->pc == 0x133764u) {
        ctx->pc = 0x133764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133760u;
        // 0x133764: 0xad030080  sw          $v1, 0x80($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133768u;
        goto label_133768;
    }
    ctx->pc = 0x133760u;
    {
        const bool branch_taken_0x133760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133760u;
        // 0x133764: 0xad030080  sw          $v1, 0x80($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133760) {
            ctx->pc = 0x133788u;
            goto label_133788;
        }
    }
    ctx->pc = 0x133768u;
label_133768:
    // 0x133768: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x133768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_13376c:
    // 0x13376c: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x13376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_133770:
    // 0x133770: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x133770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_133774:
    // 0x133774: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x133774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_133778:
    // 0x133778: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x133778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13377c:
    // 0x13377c: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_133780:
    if (ctx->pc == 0x133780u) {
        ctx->pc = 0x133780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13377Cu;
        // 0x133780: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133784u;
        goto label_133784;
    }
    ctx->pc = 0x13377Cu;
    {
        const bool branch_taken_0x13377c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x133780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13377Cu;
        // 0x133780: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13377c) {
            ctx->pc = 0x133750u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_133750;
        }
    }
    ctx->pc = 0x133784u;
label_133784:
    // 0x133784: 0x0  nop
    ctx->pc = 0x133784u;
    // NOP
label_133788:
    // 0x133788: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x133788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_13378c:
    // 0x13378c: 0x441ffc2  bgez        $v0, . + 4 + (-0x3E << 2)
label_133790:
    if (ctx->pc == 0x133790u) {
        ctx->pc = 0x133790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13378Cu;
        // 0x133790: 0xad000084  sw          $zero, 0x84($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133794u;
        goto label_133794;
    }
    ctx->pc = 0x13378Cu;
    {
        const bool branch_taken_0x13378c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x133790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13378Cu;
        // 0x133790: 0xad000084  sw          $zero, 0x84($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13378c) {
            ctx->pc = 0x133698u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_133698;
        }
    }
    ctx->pc = 0x133794u;
label_133794:
    // 0x133794: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x133794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_133798:
    // 0x133798: 0x3e00008  jr          $ra
label_13379c:
    if (ctx->pc == 0x13379Cu) {
        ctx->pc = 0x13379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133798u;
        // 0x13379c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1337A0u;
        goto label_fallthrough_0x133798;
    }
    ctx->pc = 0x133798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133798u;
        // 0x13379c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x133798:
    ctx->pc = 0x1337A0u;
}
