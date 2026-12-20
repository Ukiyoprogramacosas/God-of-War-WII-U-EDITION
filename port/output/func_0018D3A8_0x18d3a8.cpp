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

// Function: func_0018D3A8
// Address: 0x18d3a8 - 0x18d488
void func_0018D3A8_0x18d3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018D3A8_0x18d3a8");
#endif

    switch (ctx->pc) {
        case 0x18d3a8u: goto label_18d3a8;
        case 0x18d3acu: goto label_18d3ac;
        case 0x18d3b0u: goto label_18d3b0;
        case 0x18d3b4u: goto label_18d3b4;
        case 0x18d3b8u: goto label_18d3b8;
        case 0x18d3bcu: goto label_18d3bc;
        case 0x18d3c0u: goto label_18d3c0;
        case 0x18d3c4u: goto label_18d3c4;
        case 0x18d3c8u: goto label_18d3c8;
        case 0x18d3ccu: goto label_18d3cc;
        case 0x18d3d0u: goto label_18d3d0;
        case 0x18d3d4u: goto label_18d3d4;
        case 0x18d3d8u: goto label_18d3d8;
        case 0x18d3dcu: goto label_18d3dc;
        case 0x18d3e0u: goto label_18d3e0;
        case 0x18d3e4u: goto label_18d3e4;
        case 0x18d3e8u: goto label_18d3e8;
        case 0x18d3ecu: goto label_18d3ec;
        case 0x18d3f0u: goto label_18d3f0;
        case 0x18d3f4u: goto label_18d3f4;
        case 0x18d3f8u: goto label_18d3f8;
        case 0x18d3fcu: goto label_18d3fc;
        case 0x18d400u: goto label_18d400;
        case 0x18d404u: goto label_18d404;
        case 0x18d408u: goto label_18d408;
        case 0x18d40cu: goto label_18d40c;
        case 0x18d410u: goto label_18d410;
        case 0x18d414u: goto label_18d414;
        case 0x18d418u: goto label_18d418;
        case 0x18d41cu: goto label_18d41c;
        case 0x18d420u: goto label_18d420;
        case 0x18d424u: goto label_18d424;
        case 0x18d428u: goto label_18d428;
        case 0x18d42cu: goto label_18d42c;
        case 0x18d430u: goto label_18d430;
        case 0x18d434u: goto label_18d434;
        case 0x18d438u: goto label_18d438;
        case 0x18d43cu: goto label_18d43c;
        case 0x18d440u: goto label_18d440;
        case 0x18d444u: goto label_18d444;
        case 0x18d448u: goto label_18d448;
        case 0x18d44cu: goto label_18d44c;
        case 0x18d450u: goto label_18d450;
        case 0x18d454u: goto label_18d454;
        case 0x18d458u: goto label_18d458;
        case 0x18d45cu: goto label_18d45c;
        case 0x18d460u: goto label_18d460;
        case 0x18d464u: goto label_18d464;
        case 0x18d468u: goto label_18d468;
        case 0x18d46cu: goto label_18d46c;
        case 0x18d470u: goto label_18d470;
        case 0x18d474u: goto label_18d474;
        case 0x18d478u: goto label_18d478;
        case 0x18d47cu: goto label_18d47c;
        case 0x18d480u: goto label_18d480;
        case 0x18d484u: goto label_18d484;
        default: break;
    }

    ctx->pc = 0x18d3a8u;

label_18d3a8:
    // 0x18d3a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18d3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_18d3ac:
    // 0x18d3ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_18d3b0:
    // 0x18d3b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18d3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_18d3b4:
    // 0x18d3b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18d3b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18d3b8:
    // 0x18d3b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18d3bc:
    // 0x18d3bc: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x18d3bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_18d3c0:
    // 0x18d3c0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x18d3c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_18d3c4:
    // 0x18d3c4: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x18d3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_18d3c8:
    // 0x18d3c8: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x18d3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_18d3cc:
    // 0x18d3cc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_18d3d0:
    if (ctx->pc == 0x18D3D0u) {
        ctx->pc = 0x18D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3CCu;
        // 0x18d3d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D3D4u;
        goto label_18d3d4;
    }
    ctx->pc = 0x18D3CCu;
    {
        const bool branch_taken_0x18d3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3CCu;
        // 0x18d3d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3cc) {
            ctx->pc = 0x18D404u;
            goto label_18d404;
        }
    }
    ctx->pc = 0x18D3D4u;
label_18d3d4:
    // 0x18d3d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18d3d8:
    // 0x18d3d8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x18d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18d3dc:
    // 0x18d3dc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18d3dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18d3e0:
    // 0x18d3e0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18d3e4:
    // 0x18d3e4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18d3e8:
    // 0x18d3e8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18d3ec:
    // 0x18d3ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18d3f0:
    // 0x18d3f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18d3f4:
    // 0x18d3f4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_18d3f8:
    if (ctx->pc == 0x18D3F8u) {
        ctx->pc = 0x18D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3F4u;
        // 0x18d3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D3FCu;
        goto label_18d3fc;
    }
    ctx->pc = 0x18D3F4u;
    {
        const bool branch_taken_0x18d3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3F4u;
        // 0x18d3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3f4) {
            ctx->pc = 0x18D400u;
            goto label_18d400;
        }
    }
    ctx->pc = 0x18D3FCu;
label_18d3fc:
    // 0x18d3fc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18d3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18d400:
    // 0x18d400: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18d404:
    // 0x18d404: 0xc0783d6  jal         func_1E0F58
label_18d408:
    if (ctx->pc == 0x18D408u) {
        ctx->pc = 0x18D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D404u;
        // 0x18d408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D40Cu;
        goto label_18d40c;
    }
    ctx->pc = 0x18D404u;
    SET_GPR_U32(ctx, 31, 0x18D40Cu);
    ctx->pc = 0x18D408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D404u;
    // 0x18d408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0F58u, 0x18D404u, 0x18D40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D40Cu;
label_18d40c:
    // 0x18d40c: 0xae0002c8  sw          $zero, 0x2C8($s0)
    ctx->pc = 0x18d40cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 712), GPR_U32(ctx, 0));
label_18d410:
    // 0x18d410: 0xae0002cc  sw          $zero, 0x2CC($s0)
    ctx->pc = 0x18d410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 716), GPR_U32(ctx, 0));
label_18d414:
    // 0x18d414: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x18d414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
label_18d418:
    // 0x18d418: 0xae20006c  sw          $zero, 0x6C($s1)
    ctx->pc = 0x18d418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
label_18d41c:
    // 0x18d41c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18d420:
    // 0x18d420: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x18d420u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_18d424:
    // 0x18d424: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x18d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
label_18d428:
    // 0x18d428: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18d428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18d42c:
    // 0x18d42c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x18d42cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_18d430:
    // 0x18d430: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x18d430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_18d434:
    // 0x18d434: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x18d434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_18d438:
    // 0x18d438: 0x40f809  jalr        $v0
label_18d43c:
    if (ctx->pc == 0x18D43Cu) {
        ctx->pc = 0x18D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D438u;
        // 0x18d43c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D440u;
        goto label_18d440;
    }
    ctx->pc = 0x18D438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18D440u);
        ctx->pc = 0x18D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D438u;
        // 0x18d43c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D438u, 0x18D440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18D440u;
label_18d440:
    // 0x18d440: 0x8c50005c  lw          $s0, 0x5C($v0)
    ctx->pc = 0x18d440u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_18d444:
    // 0x18d444: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x18d444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_18d448:
    // 0x18d448: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_18d44c:
    if (ctx->pc == 0x18D44Cu) {
        ctx->pc = 0x18D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D448u;
        // 0x18d44c: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D450u;
        goto label_18d450;
    }
    ctx->pc = 0x18D448u;
    {
        const bool branch_taken_0x18d448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D448u;
        // 0x18d44c: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d448) {
            ctx->pc = 0x18D458u;
            goto label_18d458;
        }
    }
    ctx->pc = 0x18D450u;
label_18d450:
    // 0x18d450: 0xc454001c  lwc1        $f20, 0x1C($v0)
    ctx->pc = 0x18d450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_18d454:
    // 0x18d454: 0x0  nop
    ctx->pc = 0x18d454u;
    // NOP
label_18d458:
    // 0x18d458: 0xc08f2a4  jal         func_23CA90
label_18d45c:
    if (ctx->pc == 0x18D45Cu) {
        ctx->pc = 0x18D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D458u;
        // 0x18d45c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D460u;
        goto label_18d460;
    }
    ctx->pc = 0x18D458u;
    SET_GPR_U32(ctx, 31, 0x18D460u);
    ctx->pc = 0x18D45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D458u;
    // 0x18d45c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x18D458u, 0x18D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D460u;
label_18d460:
    // 0x18d460: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x18d460u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_18d464:
    // 0x18d464: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18d468:
    // 0x18d468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18d46c:
    // 0x18d46c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x18d46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_18d470:
    // 0x18d470: 0x4600a829  min.s       $f0, $f21, $f0
    ctx->pc = 0x18d470u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[0]);
label_18d474:
    // 0x18d474: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x18d474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_18d478:
    // 0x18d478: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18d478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18d47c:
    // 0x18d47c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x18d47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_18d480:
    // 0x18d480: 0x3e00008  jr          $ra
label_18d484:
    if (ctx->pc == 0x18D484u) {
        ctx->pc = 0x18D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D480u;
        // 0x18d484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D488u;
        goto label_fallthrough_0x18d480;
    }
    ctx->pc = 0x18D480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D480u;
        // 0x18d484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18d480:
    ctx->pc = 0x18D488u;
}
