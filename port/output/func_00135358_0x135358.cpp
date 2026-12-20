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

// Function: func_00135358
// Address: 0x135358 - 0x1355a8
void func_00135358_0x135358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135358_0x135358");
#endif

    switch (ctx->pc) {
        case 0x135388u: goto label_135388;
        case 0x135420u: goto label_135420;
        case 0x1354b0u: goto label_1354b0;
        case 0x135530u: goto label_135530;
        case 0x135540u: goto label_135540;
        case 0x135560u: goto label_135560;
        case 0x135580u: goto label_135580;
        default: break;
    }

    ctx->pc = 0x135358u;

label_135358:
    // 0x135358: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x135358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x13535c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x13535cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135360: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x135360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x135364: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x135364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x135368: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x135368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13536c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x13536cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x135370: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x135370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x135374: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x135374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x135378: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x135378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x13537c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x13537cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x135380: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x135380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x135384: 0x0  nop
    ctx->pc = 0x135384u;
    // NOP
label_135388:
    // 0x135388: 0x0  nop
    ctx->pc = 0x135388u;
    // NOP
    // 0x13538c: 0x0  nop
    ctx->pc = 0x13538cu;
    // NOP
    // 0x135390: 0x0  nop
    ctx->pc = 0x135390u;
    // NOP
    // 0x135394: 0x0  nop
    ctx->pc = 0x135394u;
    // NOP
    // 0x135398: 0x0  nop
    ctx->pc = 0x135398u;
    // NOP
    // 0x13539c: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13539Cu;
    {
        const bool branch_taken_0x13539c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x13539c) {
            ctx->pc = 0x1353A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13539Cu;
            // 0x1353a0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135388u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_135388;
        }
    }
    ctx->pc = 0x1353A4u;
    // 0x1353a4: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x1353a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1353a8: 0xace40080  sw          $a0, 0x80($a3)
    ctx->pc = 0x1353a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 4));
    // 0x1353ac: 0x8c4400b4  lw          $a0, 0xB4($v0)
    ctx->pc = 0x1353acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x1353b0: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1353B0u;
    {
        const bool branch_taken_0x1353b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1353B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353B0u;
        // 0x1353b4: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353b0) {
            ctx->pc = 0x135400u;
            goto label_135400;
        }
    }
    ctx->pc = 0x1353B8u;
    // 0x1353b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1353b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1353bc: 0x10440010  beq         $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1353BCu;
    {
        const bool branch_taken_0x1353bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1353C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353BCu;
        // 0x1353c0: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353bc) {
            ctx->pc = 0x135400u;
            goto label_135400;
        }
    }
    ctx->pc = 0x1353C4u;
    // 0x1353c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1353c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1353c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1353c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1353cc: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1353ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1353d0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1353d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1353d4: 0x6ba20117  ldl         $v0, 0x117($sp)
    ctx->pc = 0x1353d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1353d8: 0x6fa20110  ldr         $v0, 0x110($sp)
    ctx->pc = 0x1353d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1353dc: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x1353dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1353e0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x1353e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1353e4: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1353e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1353e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1353e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1353ec: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1353ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1353f0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1353f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1353f4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1353f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1353f8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1353f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1353fc: 0x0  nop
    ctx->pc = 0x1353fcu;
    // NOP
label_135400:
    // 0x135400: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x135400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x135404: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x135404u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x135408: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x135408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x13540c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x13540Cu;
    {
        const bool branch_taken_0x13540c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13540Cu;
        // 0x135410: 0xb1080  sll         $v0, $t3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13540c) {
            ctx->pc = 0x13551Cu;
            goto label_13551c;
        }
    }
    ctx->pc = 0x135414u;
    // 0x135414: 0x5d5021  addu        $t2, $v0, $sp
    ctx->pc = 0x135414u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x135418: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x135418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x13541c: 0x0  nop
    ctx->pc = 0x13541cu;
    // NOP
label_135420:
    // 0x135420: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x135420u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x135424: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x135424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x135428: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x135428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13542c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x13542cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x135430: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x135430u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x135434: 0xe32021  addu        $a0, $a3, $v1
    ctx->pc = 0x135434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x135438: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x135438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13543c: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x13543cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x135440: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x135440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x135444: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x135444u;
    {
        const bool branch_taken_0x135444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x135448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135444u;
        // 0x135448: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135444) {
            ctx->pc = 0x135498u;
            goto label_135498;
        }
    }
    ctx->pc = 0x13544Cu;
    // 0x13544c: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x13544Cu;
    {
        const bool branch_taken_0x13544c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13544c) {
            ctx->pc = 0x135450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13544Cu;
            // 0x135450: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13549Cu;
            goto label_13549c;
        }
    }
    ctx->pc = 0x135454u;
    // 0x135454: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x135454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135458: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x135458u;
    {
        const bool branch_taken_0x135458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x13545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135458u;
        // 0x13545c: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135458) {
            ctx->pc = 0x135498u;
            goto label_135498;
        }
    }
    ctx->pc = 0x135460u;
    // 0x135460: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x135460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x135464: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x135464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x135468: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x135468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x13546c: 0x6ba30127  ldl         $v1, 0x127($sp)
    ctx->pc = 0x13546cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x135470: 0x6fa30120  ldr         $v1, 0x120($sp)
    ctx->pc = 0x135470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x135474: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x135474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x135478: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x135478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x13547c: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x13547cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x135480: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x135480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x135484: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x135484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x135488: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x135488u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x13548c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x13548cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135490: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x135490u;
    {
        const bool branch_taken_0x135490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135490u;
        // 0x135494: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135490) {
            ctx->pc = 0x1354E4u;
            goto label_1354e4;
        }
    }
    ctx->pc = 0x135498u;
label_135498:
    // 0x135498: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x135498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_13549c:
    // 0x13549c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13549cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1354a0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1354A0u;
    {
        const bool branch_taken_0x1354a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1354A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354A0u;
        // 0x1354a4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354a0) {
            ctx->pc = 0x1354E4u;
            goto label_1354e4;
        }
    }
    ctx->pc = 0x1354A8u;
    // 0x1354a8: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x1354a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1354ac: 0x0  nop
    ctx->pc = 0x1354acu;
    // NOP
label_1354b0:
    // 0x1354b0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1354b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1354b4: 0x517c2  srl         $v0, $a1, 31
    ctx->pc = 0x1354b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1354b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1354b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1354bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1354BCu;
    {
        const bool branch_taken_0x1354bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1354C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354BCu;
        // 0x1354c0: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354bc) {
            ctx->pc = 0x1354E0u;
            goto label_1354e0;
        }
    }
    ctx->pc = 0x1354C4u;
    // 0x1354c4: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x1354c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1354c8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1354c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1354cc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1354ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1354d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1354d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1354d4: 0x1043fff6  beq         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1354D4u;
    {
        const bool branch_taken_0x1354d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1354D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354D4u;
        // 0x1354d8: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354d4) {
            ctx->pc = 0x1354B0u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_1354b0;
        }
    }
    ctx->pc = 0x1354DCu;
    // 0x1354dc: 0x0  nop
    ctx->pc = 0x1354dcu;
    // NOP
label_1354e0:
    // 0x1354e0: 0xafa50100  sw          $a1, 0x100($sp)
    ctx->pc = 0x1354e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 5));
label_1354e4:
    // 0x1354e4: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1354e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1354e8: 0x8d22001c  lw          $v0, 0x1C($t1)
    ctx->pc = 0x1354e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x1354ec: 0x84420060  lh          $v0, 0x60($v0)
    ctx->pc = 0x1354ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x1354f0: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1354F0u;
    {
        const bool branch_taken_0x1354f0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1354F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354F0u;
        // 0x1354f4: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354f0) {
            ctx->pc = 0x135514u;
            goto label_135514;
        }
    }
    ctx->pc = 0x1354F8u;
    // 0x1354f8: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x1354f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1354fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1354FCu;
    {
        const bool branch_taken_0x1354fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x135500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1354FCu;
        // 0x135500: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1354fc) {
            ctx->pc = 0x135514u;
            goto label_135514;
        }
    }
    ctx->pc = 0x135504u;
    // 0x135504: 0xad490000  sw          $t1, 0x0($t2)
    ctx->pc = 0x135504u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 9));
    // 0x135508: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x135508u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x13550c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x13550cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x135510: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x135510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_135514:
    // 0x135514: 0x441ffc2  bgez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x135514u;
    {
        const bool branch_taken_0x135514 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x135518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135514u;
        // 0x135518: 0x27a20080  addiu       $v0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135514) {
            ctx->pc = 0x135420u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_135420;
        }
    }
    ctx->pc = 0x13551Cu;
label_13551c:
    // 0x13551c: 0x5960000b  blezl       $t3, . + 4 + (0xB << 2)
    ctx->pc = 0x13551Cu;
    {
        const bool branch_taken_0x13551c = (GPR_S64(ctx, 11) <= 0);
        if (branch_taken_0x13551c) {
            ctx->pc = 0x135520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13551Cu;
            // 0x135520: 0x8e430080  lw          $v1, 0x80($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13554Cu;
            goto label_13554c;
        }
    }
    ctx->pc = 0x135524u;
    // 0x135524: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x135524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135528: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x135528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13552c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x13552cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_135530:
    // 0x135530: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x135530u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x135534: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x135534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x135538: 0xc04c55c  jal         func_131570
    ctx->pc = 0x135538u;
    SET_GPR_U32(ctx, 31, 0x135540u);
    ctx->pc = 0x13553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135538u;
    // 0x13553c: 0x8ca40018  lw          $a0, 0x18($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x135538u, 0x135540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135540u;
label_135540:
    // 0x135540: 0x5620fffb  bnel        $s1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x135540u;
    {
        const bool branch_taken_0x135540 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x135540) {
            ctx->pc = 0x135544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135540u;
            // 0x135544: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135530u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_135530;
        }
    }
    ctx->pc = 0x135548u;
    // 0x135548: 0x8e430080  lw          $v1, 0x80($s2)
    ctx->pc = 0x135548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_13554c:
    // 0x13554c: 0x26420080  addiu       $v0, $s2, 0x80
    ctx->pc = 0x13554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x135550: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x135550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x135554: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x135554u;
    {
        const bool branch_taken_0x135554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x135558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135554u;
        // 0x135558: 0xafa30134  sw          $v1, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135554) {
            ctx->pc = 0x135590u;
            goto label_135590;
        }
    }
    ctx->pc = 0x13555Cu;
    // 0x13555c: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x13555cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_135560:
    // 0x135560: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x135560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135564: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x135564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x135568: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13556c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x13556cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135570: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x135570u;
    {
        const bool branch_taken_0x135570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x135574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135570u;
        // 0x135574: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135570) {
            ctx->pc = 0x135580u;
            goto label_135580;
        }
    }
    ctx->pc = 0x135578u;
    // 0x135578: 0xc04d4d6  jal         func_135358
    ctx->pc = 0x135578u;
    SET_GPR_U32(ctx, 31, 0x135580u);
    ctx->pc = 0x13557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135578u;
    // 0x13557c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135358u;
    goto label_135358;
    ctx->pc = 0x135580u;
label_135580:
    // 0x135580: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x135580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x135584: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x135584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x135588: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x135588u;
    {
        const bool branch_taken_0x135588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x13558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135588u;
        // 0x13558c: 0x8fa20134  lw          $v0, 0x134($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135588) {
            ctx->pc = 0x135560u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_135560;
        }
    }
    ctx->pc = 0x135590u;
label_135590:
    // 0x135590: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x135590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x135594: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x135594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x135598: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x135598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x13559c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x13559cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1355a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1355A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1355A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1355A0u;
        // 0x1355a4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1355A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1355A8u;
}
