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

// Function: func_00111510
// Address: 0x111510 - 0x111760
void func_00111510_0x111510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00111510_0x111510");
#endif

    switch (ctx->pc) {
        case 0x11152cu: goto label_11152c;
        case 0x111570u: goto label_111570;
        case 0x1115a0u: goto label_1115a0;
        case 0x111628u: goto label_111628;
        case 0x111678u: goto label_111678;
        case 0x1116a8u: goto label_1116a8;
        case 0x1116d8u: goto label_1116d8;
        case 0x111708u: goto label_111708;
        default: break;
    }

    ctx->pc = 0x111510u;

    // 0x111510: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x111510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x111514: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x111514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x111518: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x111518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11151c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11151cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111520: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x111520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x111524: 0xc045b74  jal         func_116DD0
    ctx->pc = 0x111524u;
    SET_GPR_U32(ctx, 31, 0x11152Cu);
    ctx->pc = 0x111528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111524u;
    // 0x111528: 0x8e110068  lw          $s1, 0x68($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DD0u, 0x111524u, 0x11152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11152Cu;
label_11152c:
    // 0x11152c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x11152cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x111530: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x111530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x111534: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x111534u;
    {
        const bool branch_taken_0x111534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111534u;
        // 0x111538: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x111534) {
            ctx->pc = 0x111544u;
            goto label_111544;
        }
    }
    ctx->pc = 0x11153Cu;
    // 0x11153c: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x11153Cu;
    {
        const bool branch_taken_0x11153c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11153c) {
            ctx->pc = 0x111540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11153Cu;
            // 0x111540: 0x8e030060  lw          $v1, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11164Cu;
            goto label_11164c;
        }
    }
    ctx->pc = 0x111544u;
label_111544:
    // 0x111544: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x111544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x111548: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x111548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x11154c: 0x8c4b0210  lw          $t3, 0x210($v0)
    ctx->pc = 0x11154cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 528)));
    // 0x111550: 0x8c45020c  lw          $a1, 0x20C($v0)
    ctx->pc = 0x111550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 524)));
    // 0x111554: 0x8c440208  lw          $a0, 0x208($v0)
    ctx->pc = 0x111554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 520)));
    // 0x111558: 0x8e09005c  lw          $t1, 0x5C($s0)
    ctx->pc = 0x111558u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x11155c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x11155Cu;
    {
        const bool branch_taken_0x11155c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11155Cu;
        // 0x111560: 0x8e0a0064  lw          $t2, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11155c) {
            ctx->pc = 0x11158Cu;
            goto label_11158c;
        }
    }
    ctx->pc = 0x111564u;
    // 0x111564: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x111564u;
    {
        const bool branch_taken_0x111564 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111564u;
        // 0x111568: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111564) {
            ctx->pc = 0x11158Cu;
            goto label_11158c;
        }
    }
    ctx->pc = 0x11156Cu;
    // 0x11156c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x11156cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_111570:
    // 0x111570: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x111570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x111574: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x111574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x111578: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x111578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x11157c: 0xf1182b  sltu        $v1, $a3, $s1
    ctx->pc = 0x11157cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x111580: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x111580u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x111584: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x111584u;
    {
        const bool branch_taken_0x111584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111584u;
        // 0x111588: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111584) {
            ctx->pc = 0x111570u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_111570;
        }
    }
    ctx->pc = 0x11158Cu;
label_11158c:
    // 0x11158c: 0x1120001f  beqz        $t1, . + 4 + (0x1F << 2)
    ctx->pc = 0x11158Cu;
    {
        const bool branch_taken_0x11158c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x11158c) {
            ctx->pc = 0x11160Cu;
            goto label_11160c;
        }
    }
    ctx->pc = 0x111594u;
    // 0x111594: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x111594u;
    {
        const bool branch_taken_0x111594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111594u;
        // 0x111598: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111594) {
            ctx->pc = 0x11160Cu;
            goto label_11160c;
        }
    }
    ctx->pc = 0x11159Cu;
    // 0x11159c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x11159cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1115a0:
    // 0x1115a0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x1115a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1115a4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1115a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1115a8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x1115a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1115ac: 0xf1302b  sltu        $a2, $a3, $s1
    ctx->pc = 0x1115acu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1115b0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1115b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1115b4: 0x42380  sll         $a0, $a0, 14
    ctx->pc = 0x1115b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x1115b8: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x1115b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1115bc: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x1115bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x1115c0: 0x21380  sll         $v0, $v0, 14
    ctx->pc = 0x1115c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x1115c4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1115c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1115c8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1115c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1115cc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1115ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1115d0: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x1115d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x1115d4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1115d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1115d8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1115d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1115dc: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x1115dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1115e0: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x1115e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1115e4: 0xb1220007  sdl         $v0, 0x7($t1)
    ctx->pc = 0x1115e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1115e8: 0xb5220000  sdr         $v0, 0x0($t1)
    ctx->pc = 0x1115e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1115ec: 0xb123000f  sdl         $v1, 0xF($t1)
    ctx->pc = 0x1115ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1115f0: 0xb5230008  sdr         $v1, 0x8($t1)
    ctx->pc = 0x1115f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1115f4: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x1115f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1115f8: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1115f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1115fc: 0x21380  sll         $v0, $v0, 14
    ctx->pc = 0x1115fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 14));
    // 0x111600: 0xad22000c  sw          $v0, 0xC($t1)
    ctx->pc = 0x111600u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
    // 0x111604: 0x14c0ffe6  bnez        $a2, . + 4 + (-0x1A << 2)
    ctx->pc = 0x111604u;
    {
        const bool branch_taken_0x111604 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x111608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111604u;
        // 0x111608: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111604) {
            ctx->pc = 0x1115A0u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_1115a0;
        }
    }
    ctx->pc = 0x11160Cu;
label_11160c:
    // 0x11160c: 0x5140003a  beql        $t2, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x11160Cu;
    {
        const bool branch_taken_0x11160c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x11160c) {
            ctx->pc = 0x111610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11160Cu;
            // 0x111610: 0x8e0601f0  lw          $a2, 0x1F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1116F8u;
            goto label_1116f8;
        }
    }
    ctx->pc = 0x111614u;
    // 0x111614: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x111614u;
    {
        const bool branch_taken_0x111614 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111614u;
        // 0x111618: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111614) {
            ctx->pc = 0x1116F4u;
            goto label_1116f4;
        }
    }
    ctx->pc = 0x11161Cu;
    // 0x11161c: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x11161cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111620: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x111620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111624: 0x0  nop
    ctx->pc = 0x111624u;
    // NOP
label_111628:
    // 0x111628: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x111628u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11162c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11162cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x111630: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x111630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x111634: 0xf1182b  sltu        $v1, $a3, $s1
    ctx->pc = 0x111634u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x111638: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x111638u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x11163c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11163Cu;
    {
        const bool branch_taken_0x11163c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x111640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11163Cu;
        // 0x111640: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11163c) {
            ctx->pc = 0x111628u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_111628;
        }
    }
    ctx->pc = 0x111644u;
    // 0x111644: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x111644u;
    {
        const bool branch_taken_0x111644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111644u;
        // 0x111648: 0x8e0601f0  lw          $a2, 0x1F0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111644) {
            ctx->pc = 0x1116F8u;
            goto label_1116f8;
        }
    }
    ctx->pc = 0x11164Cu;
label_11164c:
    // 0x11164c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x11164cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x111650: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x111650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x111654: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x111654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111658: 0x70421488  pextlw      $v0, $v0, $v0
    ctx->pc = 0x111658u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x11165c: 0x70421488  pextlw      $v0, $v0, $v0
    ctx->pc = 0x11165cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x111660: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x111660u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x111664: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x111664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x111668: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x111668u;
    {
        const bool branch_taken_0x111668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111668u;
        // 0x11166c: 0xfba10020  sqc2        $vf1, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111668) {
            ctx->pc = 0x111694u;
            goto label_111694;
        }
    }
    ctx->pc = 0x111670u;
    // 0x111670: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x111670u;
    {
        const bool branch_taken_0x111670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x111674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111670u;
        // 0x111674: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111670) {
            ctx->pc = 0x111694u;
            goto label_111694;
        }
    }
    ctx->pc = 0x111678u;
label_111678:
    // 0x111678: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x111678u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x11167c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11167cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x111680: 0xf1102b  sltu        $v0, $a3, $s1
    ctx->pc = 0x111680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x111684: 0x0  nop
    ctx->pc = 0x111684u;
    // NOP
    // 0x111688: 0x0  nop
    ctx->pc = 0x111688u;
    // NOP
    // 0x11168c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11168Cu;
    {
        const bool branch_taken_0x11168c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x111690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11168Cu;
        // 0x111690: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11168c) {
            ctx->pc = 0x111678u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_111678;
        }
    }
    ctx->pc = 0x111694u;
label_111694:
    // 0x111694: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x111694u;
    {
        const bool branch_taken_0x111694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x111694) {
            ctx->pc = 0x1116C4u;
            goto label_1116c4;
        }
    }
    ctx->pc = 0x11169Cu;
    // 0x11169c: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11169Cu;
    {
        const bool branch_taken_0x11169c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1116A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11169Cu;
        // 0x1116a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11169c) {
            ctx->pc = 0x1116C4u;
            goto label_1116c4;
        }
    }
    ctx->pc = 0x1116A4u;
    // 0x1116a4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1116a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1116a8:
    // 0x1116a8: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x1116a8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1116ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1116acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1116b0: 0xf1102b  sltu        $v0, $a3, $s1
    ctx->pc = 0x1116b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1116b4: 0x0  nop
    ctx->pc = 0x1116b4u;
    // NOP
    // 0x1116b8: 0x0  nop
    ctx->pc = 0x1116b8u;
    // NOP
    // 0x1116bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1116BCu;
    {
        const bool branch_taken_0x1116bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1116C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116BCu;
        // 0x1116c0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116bc) {
            ctx->pc = 0x1116A8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1116a8;
        }
    }
    ctx->pc = 0x1116C4u;
label_1116c4:
    // 0x1116c4: 0x50a0000c  beql        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1116C4u;
    {
        const bool branch_taken_0x1116c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1116c4) {
            ctx->pc = 0x1116C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1116C4u;
            // 0x1116c8: 0x8e0601f0  lw          $a2, 0x1F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1116F8u;
            goto label_1116f8;
        }
    }
    ctx->pc = 0x1116CCu;
    // 0x1116cc: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1116CCu;
    {
        const bool branch_taken_0x1116cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1116D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116CCu;
        // 0x1116d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116cc) {
            ctx->pc = 0x1116F4u;
            goto label_1116f4;
        }
    }
    ctx->pc = 0x1116D4u;
    // 0x1116d4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1116d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1116d8:
    // 0x1116d8: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x1116d8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1116dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1116dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1116e0: 0xf1102b  sltu        $v0, $a3, $s1
    ctx->pc = 0x1116e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1116e4: 0x0  nop
    ctx->pc = 0x1116e4u;
    // NOP
    // 0x1116e8: 0x0  nop
    ctx->pc = 0x1116e8u;
    // NOP
    // 0x1116ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1116ECu;
    {
        const bool branch_taken_0x1116ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1116F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116ECu;
        // 0x1116f0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116ec) {
            ctx->pc = 0x1116D8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1116d8;
        }
    }
    ctx->pc = 0x1116F4u;
label_1116f4:
    // 0x1116f4: 0x8e0601f0  lw          $a2, 0x1F0($s0)
    ctx->pc = 0x1116f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
label_1116f8:
    // 0x1116f8: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x1116F8u;
    {
        const bool branch_taken_0x1116f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1116FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1116F8u;
        // 0x1116fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1116f8) {
            ctx->pc = 0x111730u;
            goto label_111730;
        }
    }
    ctx->pc = 0x111700u;
    // 0x111700: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x111700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x111704: 0x0  nop
    ctx->pc = 0x111704u;
    // NOP
label_111708:
    // 0x111708: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x111708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11170c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x11170cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x111710: 0xa4600170  sh          $zero, 0x170($v1)
    ctx->pc = 0x111710u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 368), (uint16_t)GPR_U32(ctx, 0));
    // 0x111714: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x111714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111718: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x111718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11171c: 0xa48000f0  sh          $zero, 0xF0($a0)
    ctx->pc = 0x11171cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 240), (uint16_t)GPR_U32(ctx, 0));
    // 0x111720: 0xa4400070  sh          $zero, 0x70($v0)
    ctx->pc = 0x111720u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 112), (uint16_t)GPR_U32(ctx, 0));
    // 0x111724: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x111724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x111728: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x111728u;
    {
        const bool branch_taken_0x111728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111728u;
        // 0x11172c: 0x51040  sll         $v0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111728) {
            ctx->pc = 0x111708u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_111708;
        }
    }
    ctx->pc = 0x111730u;
label_111730:
    // 0x111730: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x111730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x111734: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x111734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
    // 0x111738: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x111738u;
    {
        const bool branch_taken_0x111738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x111738) {
            ctx->pc = 0x11173Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x111738u;
            // 0x11173c: 0xae0001f4  sw          $zero, 0x1F4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x111748u;
            goto label_111748;
        }
    }
    ctx->pc = 0x111740u;
    // 0x111740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x111740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111744: 0xae0201f4  sw          $v0, 0x1F4($s0)
    ctx->pc = 0x111744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 500), GPR_U32(ctx, 2));
label_111748:
    // 0x111748: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x111748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11174c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x11174cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x111750: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x111750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x111754: 0x3e00008  jr          $ra
    ctx->pc = 0x111754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111754u;
        // 0x111758: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11175Cu;
    // 0x11175c: 0x0  nop
    ctx->pc = 0x11175cu;
    // NOP
    ctx->pc = 0x111760u;
}
