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

// Function: func_001980A8
// Address: 0x1980a8 - 0x198230
void func_001980A8_0x1980a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001980A8_0x1980a8");
#endif

    switch (ctx->pc) {
        case 0x1980a8u: goto label_1980a8;
        case 0x1980acu: goto label_1980ac;
        case 0x1980b0u: goto label_1980b0;
        case 0x1980b4u: goto label_1980b4;
        case 0x1980b8u: goto label_1980b8;
        case 0x1980bcu: goto label_1980bc;
        case 0x1980c0u: goto label_1980c0;
        case 0x1980c4u: goto label_1980c4;
        case 0x1980c8u: goto label_1980c8;
        case 0x1980ccu: goto label_1980cc;
        case 0x1980d0u: goto label_1980d0;
        case 0x1980d4u: goto label_1980d4;
        case 0x1980d8u: goto label_1980d8;
        case 0x1980dcu: goto label_1980dc;
        case 0x1980e0u: goto label_1980e0;
        case 0x1980e4u: goto label_1980e4;
        case 0x1980e8u: goto label_1980e8;
        case 0x1980ecu: goto label_1980ec;
        case 0x1980f0u: goto label_1980f0;
        case 0x1980f4u: goto label_1980f4;
        case 0x1980f8u: goto label_1980f8;
        case 0x1980fcu: goto label_1980fc;
        case 0x198100u: goto label_198100;
        case 0x198104u: goto label_198104;
        case 0x198108u: goto label_198108;
        case 0x19810cu: goto label_19810c;
        case 0x198110u: goto label_198110;
        case 0x198114u: goto label_198114;
        case 0x198118u: goto label_198118;
        case 0x19811cu: goto label_19811c;
        case 0x198120u: goto label_198120;
        case 0x198124u: goto label_198124;
        case 0x198128u: goto label_198128;
        case 0x19812cu: goto label_19812c;
        case 0x198130u: goto label_198130;
        case 0x198134u: goto label_198134;
        case 0x198138u: goto label_198138;
        case 0x19813cu: goto label_19813c;
        case 0x198140u: goto label_198140;
        case 0x198144u: goto label_198144;
        case 0x198148u: goto label_198148;
        case 0x19814cu: goto label_19814c;
        case 0x198150u: goto label_198150;
        case 0x198154u: goto label_198154;
        case 0x198158u: goto label_198158;
        case 0x19815cu: goto label_19815c;
        case 0x198160u: goto label_198160;
        case 0x198164u: goto label_198164;
        case 0x198168u: goto label_198168;
        case 0x19816cu: goto label_19816c;
        case 0x198170u: goto label_198170;
        case 0x198174u: goto label_198174;
        case 0x198178u: goto label_198178;
        case 0x19817cu: goto label_19817c;
        case 0x198180u: goto label_198180;
        case 0x198184u: goto label_198184;
        case 0x198188u: goto label_198188;
        case 0x19818cu: goto label_19818c;
        case 0x198190u: goto label_198190;
        case 0x198194u: goto label_198194;
        case 0x198198u: goto label_198198;
        case 0x19819cu: goto label_19819c;
        case 0x1981a0u: goto label_1981a0;
        case 0x1981a4u: goto label_1981a4;
        case 0x1981a8u: goto label_1981a8;
        case 0x1981acu: goto label_1981ac;
        case 0x1981b0u: goto label_1981b0;
        case 0x1981b4u: goto label_1981b4;
        case 0x1981b8u: goto label_1981b8;
        case 0x1981bcu: goto label_1981bc;
        case 0x1981c0u: goto label_1981c0;
        case 0x1981c4u: goto label_1981c4;
        case 0x1981c8u: goto label_1981c8;
        case 0x1981ccu: goto label_1981cc;
        case 0x1981d0u: goto label_1981d0;
        case 0x1981d4u: goto label_1981d4;
        case 0x1981d8u: goto label_1981d8;
        case 0x1981dcu: goto label_1981dc;
        case 0x1981e0u: goto label_1981e0;
        case 0x1981e4u: goto label_1981e4;
        case 0x1981e8u: goto label_1981e8;
        case 0x1981ecu: goto label_1981ec;
        case 0x1981f0u: goto label_1981f0;
        case 0x1981f4u: goto label_1981f4;
        case 0x1981f8u: goto label_1981f8;
        case 0x1981fcu: goto label_1981fc;
        case 0x198200u: goto label_198200;
        case 0x198204u: goto label_198204;
        case 0x198208u: goto label_198208;
        case 0x19820cu: goto label_19820c;
        case 0x198210u: goto label_198210;
        case 0x198214u: goto label_198214;
        case 0x198218u: goto label_198218;
        case 0x19821cu: goto label_19821c;
        case 0x198220u: goto label_198220;
        case 0x198224u: goto label_198224;
        case 0x198228u: goto label_198228;
        case 0x19822cu: goto label_19822c;
        default: break;
    }

    ctx->pc = 0x1980a8u;

label_1980a8:
    // 0x1980a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1980a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1980ac:
    // 0x1980ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1980acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1980b0:
    // 0x1980b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1980b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1980b4:
    // 0x1980b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1980b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1980b8:
    // 0x1980b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1980b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1980bc:
    // 0x1980bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1980bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1980c0:
    // 0x1980c0: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x1980c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1980c4:
    // 0x1980c4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x1980c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1980c8:
    // 0x1980c8: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x1980c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1980cc:
    // 0x1980cc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1980ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1980d0:
    // 0x1980d0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1980d4:
    if (ctx->pc == 0x1980D4u) {
        ctx->pc = 0x1980D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980D0u;
        // 0x1980d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1980D8u;
        goto label_1980d8;
    }
    ctx->pc = 0x1980D0u;
    {
        const bool branch_taken_0x1980d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1980D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980D0u;
        // 0x1980d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1980d0) {
            ctx->pc = 0x19810Cu;
            goto label_19810c;
        }
    }
    ctx->pc = 0x1980D8u;
label_1980d8:
    // 0x1980d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1980d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1980dc:
    // 0x1980dc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1980dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1980e0:
    // 0x1980e0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1980e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1980e4:
    // 0x1980e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1980e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1980e8:
    // 0x1980e8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1980e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1980ec:
    // 0x1980ec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1980ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1980f0:
    // 0x1980f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1980f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1980f4:
    // 0x1980f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1980f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1980f8:
    // 0x1980f8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1980fc:
    if (ctx->pc == 0x1980FCu) {
        ctx->pc = 0x1980FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980F8u;
        // 0x1980fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198100u;
        goto label_198100;
    }
    ctx->pc = 0x1980F8u;
    {
        const bool branch_taken_0x1980f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1980FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1980F8u;
        // 0x1980fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1980f8) {
            ctx->pc = 0x198108u;
            goto label_198108;
        }
    }
    ctx->pc = 0x198100u;
label_198100:
    // 0x198100: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x198100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_198104:
    // 0x198104: 0x0  nop
    ctx->pc = 0x198104u;
    // NOP
label_198108:
    // 0x198108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x198108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19810c:
    // 0x19810c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19810cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_198110:
    // 0x198110: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x198110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_198114:
    // 0x198114: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x198114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_198118:
    // 0x198118: 0x40f809  jalr        $v0
label_19811c:
    if (ctx->pc == 0x19811Cu) {
        ctx->pc = 0x19811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198118u;
        // 0x19811c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198120u;
        goto label_198120;
    }
    ctx->pc = 0x198118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198120u);
        ctx->pc = 0x19811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198118u;
        // 0x19811c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198118u, 0x198120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198120u;
label_198120:
    // 0x198120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x198120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198124:
    // 0x198124: 0x96420044  lhu         $v0, 0x44($s2)
    ctx->pc = 0x198124u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 68)));
label_198128:
    // 0x198128: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x198128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_19812c:
    // 0x19812c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_198130:
    if (ctx->pc == 0x198130u) {
        ctx->pc = 0x198130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19812Cu;
        // 0x198130: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198134u;
        goto label_198134;
    }
    ctx->pc = 0x19812Cu;
    {
        const bool branch_taken_0x19812c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19812Cu;
        // 0x198130: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19812c) {
            ctx->pc = 0x1981A0u;
            goto label_1981a0;
        }
    }
    ctx->pc = 0x198134u;
label_198134:
    // 0x198134: 0xc0659d2  jal         func_196748
label_198138:
    if (ctx->pc == 0x198138u) {
        ctx->pc = 0x198138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198134u;
        // 0x198138: 0xa6420044  sh          $v0, 0x44($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19813Cu;
        goto label_19813c;
    }
    ctx->pc = 0x198134u;
    SET_GPR_U32(ctx, 31, 0x19813Cu);
    ctx->pc = 0x198138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198134u;
    // 0x198138: 0xa6420044  sh          $v0, 0x44($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 68), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196748u, 0x198134u, 0x19813Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19813Cu;
label_19813c:
    // 0x19813c: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x19813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_198140:
    // 0x198140: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x198140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_198144:
    // 0x198144: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x198144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_198148:
    // 0x198148: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_19814c:
    if (ctx->pc == 0x19814Cu) {
        ctx->pc = 0x19814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198148u;
        // 0x19814c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x198150u;
        goto label_198150;
    }
    ctx->pc = 0x198148u;
    {
        const bool branch_taken_0x198148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198148u;
        // 0x19814c: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198148) {
            ctx->pc = 0x198154u;
            goto label_198154;
        }
    }
    ctx->pc = 0x198150u;
label_198150:
    // 0x198150: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x198150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_198154:
    // 0x198154: 0xc4740008  lwc1        $f20, 0x8($v1)
    ctx->pc = 0x198154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_198158:
    // 0x198158: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x198158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_19815c:
    // 0x19815c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19815cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_198160:
    // 0x198160: 0x4601a503  div.s       $f20, $f20, $f1
    ctx->pc = 0x198160u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[1]);
label_198164:
    // 0x198164: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x198164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_198168:
    // 0x198168: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x198168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19816c:
    // 0x19816c: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x19816cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_198170:
    // 0x198170: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x198170u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_198174:
    // 0x198174: 0x4601a528  max.s       $f20, $f20, $f1
    ctx->pc = 0x198174u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
label_198178:
    // 0x198178: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x198178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19817c:
    // 0x19817c: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x19817cu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_198180:
    // 0x198180: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x198180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_198184:
    // 0x198184: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x198184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_198188:
    // 0x198188: 0x40f809  jalr        $v0
label_19818c:
    if (ctx->pc == 0x19818Cu) {
        ctx->pc = 0x19818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198188u;
        // 0x19818c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198190u;
        goto label_198190;
    }
    ctx->pc = 0x198188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198190u);
        ctx->pc = 0x19818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198188u;
        // 0x19818c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198188u, 0x198190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198190u;
label_198190:
    // 0x198190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x198190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_198194:
    // 0x198194: 0xe4540020  swc1        $f20, 0x20($v0)
    ctx->pc = 0x198194u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_198198:
    // 0x198198: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x198198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
label_19819c:
    // 0x19819c: 0xe4550024  swc1        $f21, 0x24($v0)
    ctx->pc = 0x19819cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
label_1981a0:
    // 0x1981a0: 0xc0659d2  jal         func_196748
label_1981a4:
    if (ctx->pc == 0x1981A4u) {
        ctx->pc = 0x1981A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981A0u;
        // 0x1981a4: 0xc6140024  lwc1        $f20, 0x24($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1981A8u;
        goto label_1981a8;
    }
    ctx->pc = 0x1981A0u;
    SET_GPR_U32(ctx, 31, 0x1981A8u);
    ctx->pc = 0x1981A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1981A0u;
    // 0x1981a4: 0xc6140024  lwc1        $f20, 0x24($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x196748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196748u, 0x1981A0u, 0x1981A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981A8u;
label_1981a8:
    // 0x1981a8: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x1981a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_1981ac:
    // 0x1981ac: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1981acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1981b0:
    // 0x1981b0: 0xc441c980  lwc1        $f1, -0x3680($v0)
    ctx->pc = 0x1981b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294953344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1981b4:
    // 0x1981b4: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x1981b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1981b8:
    // 0x1981b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1981b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1981bc:
    // 0x1981bc: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x1981bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_1981c0:
    // 0x1981c0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1981c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1981c4:
    // 0x1981c4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_1981c8:
    if (ctx->pc == 0x1981C8u) {
        ctx->pc = 0x1981C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981C4u;
        // 0x1981c8: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1981CCu;
        goto label_1981cc;
    }
    ctx->pc = 0x1981C4u;
    {
        const bool branch_taken_0x1981c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1981C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981C4u;
        // 0x1981c8: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1981c4) {
            ctx->pc = 0x1981D0u;
            goto label_1981d0;
        }
    }
    ctx->pc = 0x1981CCu;
label_1981cc:
    // 0x1981cc: 0xc462001c  lwc1        $f2, 0x1C($v1)
    ctx->pc = 0x1981ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1981d0:
    // 0x1981d0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x1981d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1981d4:
    // 0x1981d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1981d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1981d8:
    // 0x1981d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1981d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1981dc:
    // 0x1981dc: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1981dcu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_1981e0:
    // 0x1981e0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1981e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1981e4:
    // 0x1981e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1981e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1981e8:
    // 0x1981e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1981e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1981ec:
    // 0x1981ec: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1981ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1981f0:
    // 0x1981f0: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x1981f0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
label_1981f4:
    // 0x1981f4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x1981f4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_1981f8:
    // 0x1981f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1981f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1981fc:
    // 0x1981fc: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x1981fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_198200:
    // 0x198200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_198204:
    // 0x198204: 0xe6140024  swc1        $f20, 0x24($s0)
    ctx->pc = 0x198204u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_198208:
    // 0x198208: 0xc081504  jal         func_205410
label_19820c:
    if (ctx->pc == 0x19820Cu) {
        ctx->pc = 0x19820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198208u;
        // 0x19820c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198210u;
        goto label_198210;
    }
    ctx->pc = 0x198208u;
    SET_GPR_U32(ctx, 31, 0x198210u);
    ctx->pc = 0x19820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198208u;
    // 0x19820c: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205410u, 0x198208u, 0x198210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198210u;
label_198210:
    // 0x198210: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x198210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_198214:
    // 0x198214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x198214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_198218:
    // 0x198218: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x198218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19821c:
    // 0x19821c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19821cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_198220:
    // 0x198220: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x198220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_198224:
    // 0x198224: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x198224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_198228:
    // 0x198228: 0x3e00008  jr          $ra
label_19822c:
    if (ctx->pc == 0x19822Cu) {
        ctx->pc = 0x19822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198228u;
        // 0x19822c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198230u;
        goto label_fallthrough_0x198228;
    }
    ctx->pc = 0x198228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198228u;
        // 0x19822c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x198228:
    ctx->pc = 0x198230u;
}
