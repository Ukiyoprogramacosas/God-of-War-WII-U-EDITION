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

// Function: func_001AF700
// Address: 0x1af700 - 0x1af898
void func_001AF700_0x1af700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AF700_0x1af700");
#endif

    switch (ctx->pc) {
        case 0x1af834u: goto label_1af834;
        case 0x1af84cu: goto label_1af84c;
        case 0x1af864u: goto label_1af864;
        default: break;
    }

    ctx->pc = 0x1af700u;

    // 0x1af700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af704: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1af704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1af708: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1af708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1af70c: 0x24a3ffdf  addiu       $v1, $a1, -0x21
    ctx->pc = 0x1af70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967263));
    // 0x1af710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af714: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1af714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af718: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x1af718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1af71c: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1AF71Cu;
    {
        const bool branch_taken_0x1af71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF71Cu;
        // 0x1af720: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af71c) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF724u;
    // 0x1af724: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1af724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1af728: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1af728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1af72c: 0x244244c0  addiu       $v0, $v0, 0x44C0
    ctx->pc = 0x1af72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17600));
    // 0x1af730: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1af730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af734: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1af734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1af738: 0x400008  jr          $v0
    ctx->pc = 0x1AF738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AF740u: goto label_1af740;
            case 0x1AF75Cu: goto label_1af75c;
            case 0x1AF778u: goto label_1af778;
            case 0x1AF78Cu: goto label_1af78c;
            case 0x1AF7B4u: goto label_1af7b4;
            case 0x1AF7C8u: goto label_1af7c8;
            case 0x1AF7D8u: goto label_1af7d8;
            case 0x1AF7E8u: goto label_1af7e8;
            case 0x1AF7F8u: goto label_1af7f8;
            case 0x1AF808u: goto label_1af808;
            case 0x1AF818u: goto label_1af818;
            case 0x1AF824u: goto label_1af824;
            case 0x1AF83Cu: goto label_1af83c;
            case 0x1AF854u: goto label_1af854;
            case 0x1AF86Cu: goto label_1af86c;
            case 0x1AF87Cu: goto label_1af87c;
            case 0x1AF888u: goto label_1af888;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF738u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AF740u;
label_1af740:
    // 0x1af740: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af744: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1af744u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x1af748: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1af748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af74c: 0xc4400178  lwc1        $f0, 0x178($v0)
    ctx->pc = 0x1af74cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af750: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1af750u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1af754: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1AF754u;
    {
        const bool branch_taken_0x1af754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF754u;
        // 0x1af758: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af754) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF75Cu;
label_1af75c:
    // 0x1af75c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af760: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1af760u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x1af764: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1af764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af768: 0xc440017c  lwc1        $f0, 0x17C($v0)
    ctx->pc = 0x1af768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af76c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1af76cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1af770: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1AF770u;
    {
        const bool branch_taken_0x1af770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF770u;
        // 0x1af774: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af770) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF778u;
label_1af778:
    // 0x1af778: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af77c: 0xc4402d1c  lwc1        $f0, 0x2D1C($v0)
    ctx->pc = 0x1af77cu;
    { uint32_t bits = FAST_READ32(0x302D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af780: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1af780u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1af784: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1AF784u;
    {
        const bool branch_taken_0x1af784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF784u;
        // 0x1af788: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af784) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF78Cu;
label_1af78c:
    // 0x1af78c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af790: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1af790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1af794: 0x90422d37  lbu         $v0, 0x2D37($v0)
    ctx->pc = 0x1af794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x302D37u));
    // 0x1af798: 0x246328e0  addiu       $v1, $v1, 0x28E0
    ctx->pc = 0x1af798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10464));
    // 0x1af79c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1af79cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1af7a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1af7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af7a4: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x1af7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1af7a8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1af7a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1af7ac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1AF7ACu;
    {
        const bool branch_taken_0x1af7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7ACu;
        // 0x1af7b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7ac) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF7B4u;
label_1af7b4:
    // 0x1af7b4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af7b8: 0x94422d42  lhu         $v0, 0x2D42($v0)
    ctx->pc = 0x1af7b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x302D42u));
    // 0x1af7bc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1AF7BCu;
    {
        const bool branch_taken_0x1af7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7BCu;
        // 0x1af7c0: 0x30420100  andi        $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7bc) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF7C4u;
    // 0x1af7c4: 0x0  nop
    ctx->pc = 0x1af7c4u;
    // NOP
label_1af7c8:
    // 0x1af7c8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af7cc: 0x94422d42  lhu         $v0, 0x2D42($v0)
    ctx->pc = 0x1af7ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x302D42u));
    // 0x1af7d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1AF7D0u;
    {
        const bool branch_taken_0x1af7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7D0u;
        // 0x1af7d4: 0x30420004  andi        $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7d0) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF7D8u;
label_1af7d8:
    // 0x1af7d8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af7dc: 0x94422d42  lhu         $v0, 0x2D42($v0)
    ctx->pc = 0x1af7dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x302D42u));
    // 0x1af7e0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1AF7E0u;
    {
        const bool branch_taken_0x1af7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7E0u;
        // 0x1af7e4: 0x30420008  andi        $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7e0) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF7E8u;
label_1af7e8:
    // 0x1af7e8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af7ec: 0x94422d42  lhu         $v0, 0x2D42($v0)
    ctx->pc = 0x1af7ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x302D42u));
    // 0x1af7f0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1AF7F0u;
    {
        const bool branch_taken_0x1af7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7F0u;
        // 0x1af7f4: 0x30420010  andi        $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7f0) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF7F8u;
label_1af7f8:
    // 0x1af7f8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af7fc: 0x94422d42  lhu         $v0, 0x2D42($v0)
    ctx->pc = 0x1af7fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x302D42u));
    // 0x1af800: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1AF800u;
    {
        const bool branch_taken_0x1af800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF800u;
        // 0x1af804: 0x30420020  andi        $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af800) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF808u;
label_1af808:
    // 0x1af808: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af80c: 0x94422d42  lhu         $v0, 0x2D42($v0)
    ctx->pc = 0x1af80cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x302D42u));
    // 0x1af810: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1AF810u;
    {
        const bool branch_taken_0x1af810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF810u;
        // 0x1af814: 0x30420040  andi        $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af810) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF818u;
label_1af818:
    // 0x1af818: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af81c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1AF81Cu;
    {
        const bool branch_taken_0x1af81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF81Cu;
        // 0x1af820: 0x94422d28  lhu         $v0, 0x2D28($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af81c) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF824u;
label_1af824:
    // 0x1af824: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af828: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1af828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1af82c: 0xc0761ae  jal         func_1D86B8
    ctx->pc = 0x1AF82Cu;
    SET_GPR_U32(ctx, 31, 0x1AF834u);
    ctx->pc = 0x1AF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF82Cu;
    // 0x1af830: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B8u, 0x1AF82Cu, 0x1AF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF834u;
label_1af834:
    // 0x1af834: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AF834u;
    {
        const bool branch_taken_0x1af834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF834u;
        // 0x1af838: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af834) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF83Cu;
label_1af83c:
    // 0x1af83c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af840: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1af840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1af844: 0xc0761ae  jal         func_1D86B8
    ctx->pc = 0x1AF844u;
    SET_GPR_U32(ctx, 31, 0x1AF84Cu);
    ctx->pc = 0x1AF848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF844u;
    // 0x1af848: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B8u, 0x1AF844u, 0x1AF84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF84Cu;
label_1af84c:
    // 0x1af84c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1AF84Cu;
    {
        const bool branch_taken_0x1af84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF84Cu;
        // 0x1af850: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af84c) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF854u;
label_1af854:
    // 0x1af854: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af858: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1af858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1af85c: 0xc0761ae  jal         func_1D86B8
    ctx->pc = 0x1AF85Cu;
    SET_GPR_U32(ctx, 31, 0x1AF864u);
    ctx->pc = 0x1AF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF85Cu;
    // 0x1af860: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B8u, 0x1AF85Cu, 0x1AF864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF864u;
label_1af864:
    // 0x1af864: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AF864u;
    {
        const bool branch_taken_0x1af864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF864u;
        // 0x1af868: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af864) {
            ctx->pc = 0x1AF888u;
            goto label_1af888;
        }
    }
    ctx->pc = 0x1AF86Cu;
label_1af86c:
    // 0x1af86c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1af86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1af870: 0x90422d3d  lbu         $v0, 0x2D3D($v0)
    ctx->pc = 0x1af870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x302D3Du));
    // 0x1af874: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF874u;
    {
        const bool branch_taken_0x1af874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF874u;
        // 0x1af878: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af874) {
            ctx->pc = 0x1AF884u;
            goto label_1af884;
        }
    }
    ctx->pc = 0x1AF87Cu;
label_1af87c:
    // 0x1af87c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af880: 0x8442cc9c  lh          $v0, -0x3364($v0)
    ctx->pc = 0x1af880u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x29CC9Cu));
label_1af884:
    // 0x1af884: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1af884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1af888:
    // 0x1af888: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1af888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af88c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af890: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF890u;
        // 0x1af894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF898u;
}
