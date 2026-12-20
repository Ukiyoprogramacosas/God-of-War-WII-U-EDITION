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

// Function: func_001A08F8
// Address: 0x1a08f8 - 0x1a09b0
void func_001A08F8_0x1a08f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A08F8_0x1a08f8");
#endif

    switch (ctx->pc) {
        case 0x1a08f8u: goto label_1a08f8;
        case 0x1a08fcu: goto label_1a08fc;
        case 0x1a0900u: goto label_1a0900;
        case 0x1a0904u: goto label_1a0904;
        case 0x1a0908u: goto label_1a0908;
        case 0x1a090cu: goto label_1a090c;
        case 0x1a0910u: goto label_1a0910;
        case 0x1a0914u: goto label_1a0914;
        case 0x1a0918u: goto label_1a0918;
        case 0x1a091cu: goto label_1a091c;
        case 0x1a0920u: goto label_1a0920;
        case 0x1a0924u: goto label_1a0924;
        case 0x1a0928u: goto label_1a0928;
        case 0x1a092cu: goto label_1a092c;
        case 0x1a0930u: goto label_1a0930;
        case 0x1a0934u: goto label_1a0934;
        case 0x1a0938u: goto label_1a0938;
        case 0x1a093cu: goto label_1a093c;
        case 0x1a0940u: goto label_1a0940;
        case 0x1a0944u: goto label_1a0944;
        case 0x1a0948u: goto label_1a0948;
        case 0x1a094cu: goto label_1a094c;
        case 0x1a0950u: goto label_1a0950;
        case 0x1a0954u: goto label_1a0954;
        case 0x1a0958u: goto label_1a0958;
        case 0x1a095cu: goto label_1a095c;
        case 0x1a0960u: goto label_1a0960;
        case 0x1a0964u: goto label_1a0964;
        case 0x1a0968u: goto label_1a0968;
        case 0x1a096cu: goto label_1a096c;
        case 0x1a0970u: goto label_1a0970;
        case 0x1a0974u: goto label_1a0974;
        case 0x1a0978u: goto label_1a0978;
        case 0x1a097cu: goto label_1a097c;
        case 0x1a0980u: goto label_1a0980;
        case 0x1a0984u: goto label_1a0984;
        case 0x1a0988u: goto label_1a0988;
        case 0x1a098cu: goto label_1a098c;
        case 0x1a0990u: goto label_1a0990;
        case 0x1a0994u: goto label_1a0994;
        case 0x1a0998u: goto label_1a0998;
        case 0x1a099cu: goto label_1a099c;
        case 0x1a09a0u: goto label_1a09a0;
        case 0x1a09a4u: goto label_1a09a4;
        case 0x1a09a8u: goto label_1a09a8;
        case 0x1a09acu: goto label_1a09ac;
        default: break;
    }

    ctx->pc = 0x1a08f8u;

label_1a08f8:
    // 0x1a08f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a08f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a08fc:
    // 0x1a08fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a08fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a0900:
    // 0x1a0900: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a0900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a0904:
    // 0x1a0904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a0904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a0908:
    // 0x1a0908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a090c:
    // 0x1a090c: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x1a090cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1a0910:
    // 0x1a0910: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1a0910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1a0914:
    // 0x1a0914: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1a0918:
    if (ctx->pc == 0x1A0918u) {
        ctx->pc = 0x1A0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0914u;
        // 0x1a0918: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A091Cu;
        goto label_1a091c;
    }
    ctx->pc = 0x1A0914u;
    {
        const bool branch_taken_0x1a0914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0914u;
        // 0x1a0918: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0914) {
            ctx->pc = 0x1A094Cu;
            goto label_1a094c;
        }
    }
    ctx->pc = 0x1A091Cu;
label_1a091c:
    // 0x1a091c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1a091cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1a0920:
    // 0x1a0920: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1a0920u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1a0924:
    // 0x1a0924: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1a0924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1a0928:
    // 0x1a0928: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a0928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a092c:
    // 0x1a092c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1a092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1a0930:
    // 0x1a0930: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1a0930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1a0934:
    // 0x1a0934: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1a0934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a0938:
    // 0x1a0938: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a0938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a093c:
    // 0x1a093c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1a0940:
    if (ctx->pc == 0x1A0940u) {
        ctx->pc = 0x1A0940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A093Cu;
        // 0x1a0940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0944u;
        goto label_1a0944;
    }
    ctx->pc = 0x1A093Cu;
    {
        const bool branch_taken_0x1a093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A0940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A093Cu;
        // 0x1a0940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a093c) {
            ctx->pc = 0x1A0948u;
            goto label_1a0948;
        }
    }
    ctx->pc = 0x1A0944u;
label_1a0944:
    // 0x1a0944: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1a0944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1a0948:
    // 0x1a0948: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1a0948u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a094c:
    // 0x1a094c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a0950:
    // 0x1a0950: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x1a0950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_1a0954:
    // 0x1a0954: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1a0954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1a0958:
    // 0x1a0958: 0x40f809  jalr        $v0
label_1a095c:
    if (ctx->pc == 0x1A095Cu) {
        ctx->pc = 0x1A095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0958u;
        // 0x1a095c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0960u;
        goto label_1a0960;
    }
    ctx->pc = 0x1A0958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0960u);
        ctx->pc = 0x1A095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0958u;
        // 0x1a095c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0958u, 0x1A0960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0960u;
label_1a0960:
    // 0x1a0960: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1a0960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1a0964:
    // 0x1a0964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a0964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a0968:
    // 0x1a0968: 0x8c64cd58  lw          $a0, -0x32A8($v1)
    ctx->pc = 0x1a0968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1a096c:
    // 0x1a096c: 0xc0761e2  jal         func_1D8788
label_1a0970:
    if (ctx->pc == 0x1A0970u) {
        ctx->pc = 0x1A0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A096Cu;
        // 0x1a0970: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0974u;
        goto label_1a0974;
    }
    ctx->pc = 0x1A096Cu;
    SET_GPR_U32(ctx, 31, 0x1A0974u);
    ctx->pc = 0x1A0970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A096Cu;
    // 0x1a0970: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1A096Cu, 0x1A0974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0974u;
label_1a0974:
    // 0x1a0974: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x1a0974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_1a0978:
    // 0x1a0978: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a0978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a097c:
    // 0x1a097c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a097cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a0980:
    // 0x1a0980: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1a0980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_1a0984:
    // 0x1a0984: 0x2463e440  addiu       $v1, $v1, -0x1BC0
    ctx->pc = 0x1a0984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960192));
label_1a0988:
    // 0x1a0988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a0988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a098c:
    // 0x1a098c: 0xc07d8fa  jal         func_1F63E8
label_1a0990:
    if (ctx->pc == 0x1A0990u) {
        ctx->pc = 0x1A0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A098Cu;
        // 0x1a0990: 0xc44c0008  lwc1        $f12, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0994u;
        goto label_1a0994;
    }
    ctx->pc = 0x1A098Cu;
    SET_GPR_U32(ctx, 31, 0x1A0994u);
    ctx->pc = 0x1A0990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A098Cu;
    // 0x1a0990: 0xc44c0008  lwc1        $f12, 0x8($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63E8u, 0x1A098Cu, 0x1A0994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0994u;
label_1a0994:
    // 0x1a0994: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a0994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a0998:
    // 0x1a0998: 0xa622002a  sh          $v0, 0x2A($s1)
    ctx->pc = 0x1a0998u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
label_1a099c:
    // 0x1a099c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a099cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a09a0:
    // 0x1a09a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a09a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a09a4:
    // 0x1a09a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a09a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a09a8:
    // 0x1a09a8: 0x3e00008  jr          $ra
label_1a09ac:
    if (ctx->pc == 0x1A09ACu) {
        ctx->pc = 0x1A09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09A8u;
        // 0x1a09ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A09B0u;
        goto label_fallthrough_0x1a09a8;
    }
    ctx->pc = 0x1A09A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A09A8u;
        // 0x1a09ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A09A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a09a8:
    ctx->pc = 0x1A09B0u;
}
