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

// Function: func_0010B390
// Address: 0x10b390 - 0x10b488
void func_0010B390_0x10b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010B390_0x10b390");
#endif

    switch (ctx->pc) {
        case 0x10b3e0u: goto label_10b3e0;
        case 0x10b3f0u: goto label_10b3f0;
        case 0x10b410u: goto label_10b410;
        default: break;
    }

    ctx->pc = 0x10b390u;

    // 0x10b390: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10b394: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x10b394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x10b398: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x10b398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x10b39c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10b39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x10b3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x10b3a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10b3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x10b3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x10b3ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10b3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10b3b0: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x10b3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10b3b4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B3B4u;
    {
        const bool branch_taken_0x10b3b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3B4u;
        // 0x10b3b8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b3b4) {
            ctx->pc = 0x10B3C4u;
            goto label_10b3c4;
        }
    }
    ctx->pc = 0x10B3BCu;
    // 0x10b3bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10B3BCu;
    {
        const bool branch_taken_0x10b3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3BCu;
        // 0x10b3c0: 0x8cd10060  lw          $s1, 0x60($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b3bc) {
            ctx->pc = 0x10B3E0u;
            goto label_10b3e0;
        }
    }
    ctx->pc = 0x10B3C4u;
label_10b3c4:
    // 0x10b3c4: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x10b3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10b3c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10b3d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3d4: 0x8cd10060  lw          $s1, 0x60($a2)
    ctx->pc = 0x10b3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10b3d8: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10B3D8u;
    SET_GPR_U32(ctx, 31, 0x10B3E0u);
    ctx->pc = 0x10B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B3D8u;
    // 0x10b3dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10B3D8u, 0x10B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3E0u;
label_10b3e0:
    // 0x10b3e0: 0x8e060204  lw          $a2, 0x204($s0)
    ctx->pc = 0x10b3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10b3e4: 0x26040104  addiu       $a0, $s0, 0x104
    ctx->pc = 0x10b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10b3e8: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x10B3E8u;
    {
        const bool branch_taken_0x10b3e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3E8u;
        // 0x10b3ec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b3e8) {
            ctx->pc = 0x10B458u;
            goto label_10b458;
        }
    }
    ctx->pc = 0x10B3F0u;
label_10b3f0:
    // 0x10b3f0: 0x84850000  lh          $a1, 0x0($a0)
    ctx->pc = 0x10b3f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10b3f4: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x10B3F4u;
    {
        const bool branch_taken_0x10b3f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3F4u;
        // 0x10b3f8: 0x91200  sll         $v0, $t1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b3f4) {
            ctx->pc = 0x10B448u;
            goto label_10b448;
        }
    }
    ctx->pc = 0x10B3FCu;
    // 0x10b3fc: 0x91980  sll         $v1, $t1, 6
    ctx->pc = 0x10b3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x10b400: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x10b400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x10b404: 0x714021  addu        $t0, $v1, $s1
    ctx->pc = 0x10b404u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x10b408: 0x523821  addu        $a3, $v0, $s2
    ctx->pc = 0x10b408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x10b40c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x10b40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_10b410:
    // 0x10b410: 0x651024  and         $v0, $v1, $a1
    ctx->pc = 0x10b410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x10b414: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B414u;
    {
        const bool branch_taken_0x10b414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B414u;
        // 0x10b418: 0x31027  nor         $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b414) {
            ctx->pc = 0x10B428u;
            goto label_10b428;
        }
    }
    ctx->pc = 0x10B41Cu;
    // 0x10b41c: 0x79020000  lq          $v0, 0x0($t0)
    ctx->pc = 0x10b41cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x10b420: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x10b420u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x10b424: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x10b424u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_10b428:
    // 0x10b428: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x10b428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x10b42c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x10b42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x10b430: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x10b430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x10b434: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10b434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10b438: 0x3063fff0  andi        $v1, $v1, 0xFFF0
    ctx->pc = 0x10b438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10b43c: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x10b43cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10b440: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x10B440u;
    {
        const bool branch_taken_0x10b440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B440u;
        // 0x10b444: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b440) {
            ctx->pc = 0x10B410u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_10b410;
        }
    }
    ctx->pc = 0x10B448u;
label_10b448:
    // 0x10b448: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x10b448u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x10b44c: 0x126102b  sltu        $v0, $t1, $a2
    ctx->pc = 0x10b44cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10b450: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x10B450u;
    {
        const bool branch_taken_0x10b450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B450u;
        // 0x10b454: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b450) {
            ctx->pc = 0x10B3F0u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_10b3f0;
        }
    }
    ctx->pc = 0x10B458u;
label_10b458:
    // 0x10b458: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10b458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10b45c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x10b45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10b460: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10b460u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10b464: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x10b464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10b468: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10b468u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10b46c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x10b46cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10b470: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10b470u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10b474: 0xfe600040  sd          $zero, 0x40($s3)
    ctx->pc = 0x10b474u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 64), GPR_U64(ctx, 0));
    // 0x10b478: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x10b478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10b47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b480: 0x3e00008  jr          $ra
    ctx->pc = 0x10B480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B480u;
        // 0x10b484: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B488u;
}
