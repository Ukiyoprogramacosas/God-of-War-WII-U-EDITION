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

// Function: func_0019B3C8
// Address: 0x19b3c8 - 0x19b470
void func_0019B3C8_0x19b3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019B3C8_0x19b3c8");
#endif

    switch (ctx->pc) {
        case 0x19b3c8u: goto label_19b3c8;
        case 0x19b3ccu: goto label_19b3cc;
        case 0x19b3d0u: goto label_19b3d0;
        case 0x19b3d4u: goto label_19b3d4;
        case 0x19b3d8u: goto label_19b3d8;
        case 0x19b3dcu: goto label_19b3dc;
        case 0x19b3e0u: goto label_19b3e0;
        case 0x19b3e4u: goto label_19b3e4;
        case 0x19b3e8u: goto label_19b3e8;
        case 0x19b3ecu: goto label_19b3ec;
        case 0x19b3f0u: goto label_19b3f0;
        case 0x19b3f4u: goto label_19b3f4;
        case 0x19b3f8u: goto label_19b3f8;
        case 0x19b3fcu: goto label_19b3fc;
        case 0x19b400u: goto label_19b400;
        case 0x19b404u: goto label_19b404;
        case 0x19b408u: goto label_19b408;
        case 0x19b40cu: goto label_19b40c;
        case 0x19b410u: goto label_19b410;
        case 0x19b414u: goto label_19b414;
        case 0x19b418u: goto label_19b418;
        case 0x19b41cu: goto label_19b41c;
        case 0x19b420u: goto label_19b420;
        case 0x19b424u: goto label_19b424;
        case 0x19b428u: goto label_19b428;
        case 0x19b42cu: goto label_19b42c;
        case 0x19b430u: goto label_19b430;
        case 0x19b434u: goto label_19b434;
        case 0x19b438u: goto label_19b438;
        case 0x19b43cu: goto label_19b43c;
        case 0x19b440u: goto label_19b440;
        case 0x19b444u: goto label_19b444;
        case 0x19b448u: goto label_19b448;
        case 0x19b44cu: goto label_19b44c;
        case 0x19b450u: goto label_19b450;
        case 0x19b454u: goto label_19b454;
        case 0x19b458u: goto label_19b458;
        case 0x19b45cu: goto label_19b45c;
        case 0x19b460u: goto label_19b460;
        case 0x19b464u: goto label_19b464;
        case 0x19b468u: goto label_19b468;
        case 0x19b46cu: goto label_19b46c;
        default: break;
    }

    ctx->pc = 0x19b3c8u;

label_19b3c8:
    // 0x19b3c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19b3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19b3cc:
    // 0x19b3cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19b3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_19b3d0:
    // 0x19b3d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_19b3d4:
    // 0x19b3d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19b3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19b3d8:
    // 0x19b3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19b3dc:
    // 0x19b3dc: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x19b3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_19b3e0:
    // 0x19b3e0: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19b3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19b3e4:
    // 0x19b3e4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19b3e8:
    if (ctx->pc == 0x19B3E8u) {
        ctx->pc = 0x19B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3E4u;
        // 0x19b3e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B3ECu;
        goto label_19b3ec;
    }
    ctx->pc = 0x19B3E4u;
    {
        const bool branch_taken_0x19b3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3E4u;
        // 0x19b3e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b3e4) {
            ctx->pc = 0x19B41Cu;
            goto label_19b41c;
        }
    }
    ctx->pc = 0x19B3ECu;
label_19b3ec:
    // 0x19b3ec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19b3f0:
    // 0x19b3f0: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19b3f4:
    // 0x19b3f4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19b3f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19b3f8:
    // 0x19b3f8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19b3fc:
    // 0x19b3fc: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19b400:
    // 0x19b400: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19b400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19b404:
    // 0x19b404: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19b404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19b408:
    // 0x19b408: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19b408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19b40c:
    // 0x19b40c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19b410:
    if (ctx->pc == 0x19B410u) {
        ctx->pc = 0x19B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B40Cu;
        // 0x19b410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B414u;
        goto label_19b414;
    }
    ctx->pc = 0x19B40Cu;
    {
        const bool branch_taken_0x19b40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B40Cu;
        // 0x19b410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b40c) {
            ctx->pc = 0x19B418u;
            goto label_19b418;
        }
    }
    ctx->pc = 0x19B414u;
label_19b414:
    // 0x19b414: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19b414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19b418:
    // 0x19b418: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x19b418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19b41c:
    // 0x19b41c: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x19b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_19b420:
    // 0x19b420: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_19b424:
    if (ctx->pc == 0x19B424u) {
        ctx->pc = 0x19B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B420u;
        // 0x19b424: 0x8e110068  lw          $s1, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B428u;
        goto label_19b428;
    }
    ctx->pc = 0x19B420u;
    {
        const bool branch_taken_0x19b420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B420u;
        // 0x19b424: 0x8e110068  lw          $s1, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b420) {
            ctx->pc = 0x19B450u;
            goto label_19b450;
        }
    }
    ctx->pc = 0x19B428u;
label_19b428:
    // 0x19b428: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19b42c:
    if (ctx->pc == 0x19B42Cu) {
        ctx->pc = 0x19B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B428u;
        // 0x19b42c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B430u;
        goto label_19b430;
    }
    ctx->pc = 0x19B428u;
    {
        const bool branch_taken_0x19b428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B428u;
        // 0x19b42c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b428) {
            ctx->pc = 0x19B458u;
            goto label_19b458;
        }
    }
    ctx->pc = 0x19B430u;
label_19b430:
    // 0x19b430: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19b430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19b434:
    // 0x19b434: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x19b434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_19b438:
    // 0x19b438: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x19b438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_19b43c:
    // 0x19b43c: 0x40f809  jalr        $v0
label_19b440:
    if (ctx->pc == 0x19B440u) {
        ctx->pc = 0x19B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B43Cu;
        // 0x19b440: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B444u;
        goto label_19b444;
    }
    ctx->pc = 0x19B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19B444u);
        ctx->pc = 0x19B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B43Cu;
        // 0x19b440: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B43Cu, 0x19B444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19B444u;
label_19b444:
    // 0x19b444: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
label_19b448:
    if (ctx->pc == 0x19B448u) {
        ctx->pc = 0x19B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B444u;
        // 0x19b448: 0xa45100a8  sh          $s1, 0xA8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 168), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B44Cu;
        goto label_19b44c;
    }
    ctx->pc = 0x19B444u;
    {
        const bool branch_taken_0x19b444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b444) {
            ctx->pc = 0x19B448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B444u;
            // 0x19b448: 0xa45100a8  sh          $s1, 0xA8($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 168), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B450u;
            goto label_19b450;
        }
    }
    ctx->pc = 0x19B44Cu;
label_19b44c:
    // 0x19b44c: 0x0  nop
    ctx->pc = 0x19b44cu;
    // NOP
label_19b450:
    // 0x19b450: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19b450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19b454:
    // 0x19b454: 0x0  nop
    ctx->pc = 0x19b454u;
    // NOP
label_19b458:
    // 0x19b458: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19b458u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
label_19b45c:
    // 0x19b45c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19b45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19b460:
    // 0x19b460: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19b460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19b464:
    // 0x19b464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19b468:
    // 0x19b468: 0x3e00008  jr          $ra
label_19b46c:
    if (ctx->pc == 0x19B46Cu) {
        ctx->pc = 0x19B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B468u;
        // 0x19b46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B470u;
        goto label_fallthrough_0x19b468;
    }
    ctx->pc = 0x19B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B468u;
        // 0x19b46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19b468:
    ctx->pc = 0x19B470u;
}
