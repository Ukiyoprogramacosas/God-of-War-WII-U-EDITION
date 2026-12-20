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

// Function: func_0010B488
// Address: 0x10b488 - 0x10b9c0
void func_0010B488_0x10b488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010B488_0x10b488");
#endif

    switch (ctx->pc) {
        case 0x10b4ecu: goto label_10b4ec;
        case 0x10b520u: goto label_10b520;
        case 0x10b558u: goto label_10b558;
        case 0x10b58cu: goto label_10b58c;
        default: break;
    }

    ctx->pc = 0x10b488u;

    // 0x10b488: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x10b488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x10b48c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x10b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x10b490: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x10b490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x10b494: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10b494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b498: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x10b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x10b49c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x10b49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x10b4a0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x10b4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x10b4a4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x10b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x10b4a8: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x10b4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x10b4ac: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x10b4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x10b4b0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x10b4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x10b4b4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10b4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10b4b8: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x10b4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x10b4bc: 0x8e07007c  lw          $a3, 0x7C($s0)
    ctx->pc = 0x10b4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10b4c0: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B4C0u;
    {
        const bool branch_taken_0x10b4c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B4C0u;
        // 0x10b4c4: 0xafa500a4  sw          $a1, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b4c0) {
            ctx->pc = 0x10B4D0u;
            goto label_10b4d0;
        }
    }
    ctx->pc = 0x10B4C8u;
    // 0x10b4c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10B4C8u;
    {
        const bool branch_taken_0x10b4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B4C8u;
        // 0x10b4cc: 0x8cf50064  lw          $s5, 0x64($a3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b4c8) {
            ctx->pc = 0x10B4ECu;
            goto label_10b4ec;
        }
    }
    ctx->pc = 0x10B4D0u;
label_10b4d0:
    // 0x10b4d0: 0x8e070078  lw          $a3, 0x78($s0)
    ctx->pc = 0x10b4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10b4d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4e0: 0x8cf50064  lw          $s5, 0x64($a3)
    ctx->pc = 0x10b4e0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x10b4e4: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10B4E4u;
    SET_GPR_U32(ctx, 31, 0x10B4ECu);
    ctx->pc = 0x10B4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4E4u;
    // 0x10b4e8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10B4E4u, 0x10B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4ECu;
label_10b4ec:
    // 0x10b4ec: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x10b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x10b4f0: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10b4f4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x10b4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x10b4f8: 0x26020184  addiu       $v0, $s0, 0x184
    ctx->pc = 0x10b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10b4fc: 0x8e030204  lw          $v1, 0x204($s0)
    ctx->pc = 0x10b4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10b500: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10b500u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b504: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x10b504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x10b508: 0x8e100208  lw          $s0, 0x208($s0)
    ctx->pc = 0x10b508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x10b50c: 0x10600119  beqz        $v1, . + 4 + (0x119 << 2)
    ctx->pc = 0x10B50Cu;
    {
        const bool branch_taken_0x10b50c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B50Cu;
        // 0x10b510: 0xafb000ac  sw          $s0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b50c) {
            ctx->pc = 0x10B974u;
            goto label_10b974;
        }
    }
    ctx->pc = 0x10B514u;
    // 0x10b514: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x10b514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x10b518: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x10b518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x10b51c: 0x0  nop
    ctx->pc = 0x10b51cu;
    // NOP
label_10b520:
    // 0x10b520: 0x84920000  lh          $s2, 0x0($a0)
    ctx->pc = 0x10b520u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10b524: 0x1240010b  beqz        $s2, . + 4 + (0x10B << 2)
    ctx->pc = 0x10B524u;
    {
        const bool branch_taken_0x10b524 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B524u;
        // 0x10b528: 0x8fa600a0  lw          $a2, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b524) {
            ctx->pc = 0x10B954u;
            goto label_10b954;
        }
    }
    ctx->pc = 0x10B52Cu;
    // 0x10b52c: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x10b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x10b530: 0x8fa700ac  lw          $a3, 0xAC($sp)
    ctx->pc = 0x10b530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x10b534: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x10b534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x10b538: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x10b538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x10b53c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x10b53cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b540: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x10b540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x10b544: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x10b544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10b548: 0x55f021  addu        $fp, $v0, $s5
    ctx->pc = 0x10b548u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x10b54c: 0x47b821  addu        $s7, $v0, $a3
    ctx->pc = 0x10b54cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x10b550: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x10b550u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b554: 0x0  nop
    ctx->pc = 0x10b554u;
    // NOP
label_10b558:
    // 0x10b558: 0x1121024  and         $v0, $t0, $s2
    ctx->pc = 0x10b558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 18));
    // 0x10b55c: 0x104000f2  beqz        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x10B55Cu;
    {
        const bool branch_taken_0x10b55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B55Cu;
        // 0x10b560: 0x81027  nor         $v0, $zero, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b55c) {
            ctx->pc = 0x10B928u;
            goto label_10b928;
        }
    }
    ctx->pc = 0x10B564u;
    // 0x10b564: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x10b564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x10b568: 0x30470002  andi        $a3, $v0, 0x2
    ctx->pc = 0x10b568u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x10b56c: 0x10e000da  beqz        $a3, . + 4 + (0xDA << 2)
    ctx->pc = 0x10B56Cu;
    {
        const bool branch_taken_0x10b56c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B56Cu;
        // 0x10b570: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b56c) {
            ctx->pc = 0x10B8D8u;
            goto label_10b8d8;
        }
    }
    ctx->pc = 0x10B574u;
    // 0x10b574: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10b574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10b578: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B578u;
    {
        const bool branch_taken_0x10b578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B578u;
        // 0x10b57c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b578) {
            ctx->pc = 0x10B594u;
            goto label_10b594;
        }
    }
    ctx->pc = 0x10B580u;
    // 0x10b580: 0x7fa800c0  sq          $t0, 0xC0($sp)
    ctx->pc = 0x10b580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 8));
    // 0x10b584: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10B584u;
    SET_GPR_U32(ctx, 31, 0x10B58Cu);
    ctx->pc = 0x10B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B584u;
    // 0x10b588: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10B584u, 0x10B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B58Cu;
label_10b58c:
    // 0x10b58c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10B58Cu;
    {
        const bool branch_taken_0x10b58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B58Cu;
        // 0x10b590: 0x7ba800c0  lq          $t0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b58c) {
            ctx->pc = 0x10B8A0u;
            goto label_10b8a0;
        }
    }
    ctx->pc = 0x10B594u;
label_10b594:
    // 0x10b594: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x10b594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x10b598: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10b598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10b59c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10b59cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10b5a0: 0x2843021  addu        $a2, $s4, $a0
    ctx->pc = 0x10b5a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x10b5a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10b5a8: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10b5a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10b5ac: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10b5acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10b5b0: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10b5b4: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10b5b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10b5b8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B5B8u;
    {
        const bool branch_taken_0x10b5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B5B8u;
        // 0x10b5bc: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b5b8) {
            ctx->pc = 0x10B5CCu;
            goto label_10b5cc;
        }
    }
    ctx->pc = 0x10B5C0u;
    // 0x10b5c0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10b5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10b5c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10b5c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10b5c8: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10b5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10b5cc:
    // 0x10b5cc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b5d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B5D0u;
    {
        const bool branch_taken_0x10b5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B5D0u;
        // 0x10b5d4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b5d0) {
            ctx->pc = 0x10B5ECu;
            goto label_10b5ec;
        }
    }
    ctx->pc = 0x10B5D8u;
    // 0x10b5d8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10b5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10b5dc: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10b5e0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b5e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b5e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B5E4u;
    {
        const bool branch_taken_0x10b5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B5E4u;
        // 0x10b5e8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b5e4) {
            ctx->pc = 0x10B600u;
            goto label_10b600;
        }
    }
    ctx->pc = 0x10B5ECu;
label_10b5ec:
    // 0x10b5ec: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10b5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10b5f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b5f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10b5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b5f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B5F8u;
    {
        const bool branch_taken_0x10b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B5F8u;
        // 0x10b5fc: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b5f8) {
            ctx->pc = 0x10B604u;
            goto label_10b604;
        }
    }
    ctx->pc = 0x10B600u;
label_10b600:
    // 0x10b600: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10b600u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10b604:
    // 0x10b604: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10b604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10b608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b60c: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10b60cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10b610: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B610u;
    {
        const bool branch_taken_0x10b610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B610u;
        // 0x10b614: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b610) {
            ctx->pc = 0x10B628u;
            goto label_10b628;
        }
    }
    ctx->pc = 0x10B618u;
    // 0x10b618: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10b618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10b61c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b61cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b620: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10b620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10b624: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10b624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10b628:
    // 0x10b628: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B628u;
    {
        const bool branch_taken_0x10b628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B628u;
        // 0x10b62c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b628) {
            ctx->pc = 0x10B644u;
            goto label_10b644;
        }
    }
    ctx->pc = 0x10B630u;
    // 0x10b630: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10b630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10b634: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10b634u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10b638: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10b638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b63c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B63Cu;
    {
        const bool branch_taken_0x10b63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B63Cu;
        // 0x10b640: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b63c) {
            ctx->pc = 0x10B658u;
            goto label_10b658;
        }
    }
    ctx->pc = 0x10B644u;
label_10b644:
    // 0x10b644: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10b644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10b648: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b64c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10b64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b650: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B650u;
    {
        const bool branch_taken_0x10b650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B650u;
        // 0x10b654: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b650) {
            ctx->pc = 0x10B65Cu;
            goto label_10b65c;
        }
    }
    ctx->pc = 0x10B658u;
label_10b658:
    // 0x10b658: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10b658u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10b65c:
    // 0x10b65c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10b660: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10b660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10b664: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10b664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10b668: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10b668u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10b66c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10b66cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10b670: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10b674: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10b674u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10b678: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B678u;
    {
        const bool branch_taken_0x10b678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B678u;
        // 0x10b67c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b678) {
            ctx->pc = 0x10B68Cu;
            goto label_10b68c;
        }
    }
    ctx->pc = 0x10B680u;
    // 0x10b680: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10b680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10b684: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10b684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10b688: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10b688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10b68c:
    // 0x10b68c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b68cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b690: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B690u;
    {
        const bool branch_taken_0x10b690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B690u;
        // 0x10b694: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b690) {
            ctx->pc = 0x10B6ACu;
            goto label_10b6ac;
        }
    }
    ctx->pc = 0x10B698u;
    // 0x10b698: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10b698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10b69c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10b6a0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b6a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B6A4u;
    {
        const bool branch_taken_0x10b6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6A4u;
        // 0x10b6a8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6a4) {
            ctx->pc = 0x10B6C0u;
            goto label_10b6c0;
        }
    }
    ctx->pc = 0x10B6ACu;
label_10b6ac:
    // 0x10b6ac: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10b6b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b6b4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10b6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b6b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B6B8u;
    {
        const bool branch_taken_0x10b6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6B8u;
        // 0x10b6bc: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6b8) {
            ctx->pc = 0x10B6C4u;
            goto label_10b6c4;
        }
    }
    ctx->pc = 0x10B6C0u;
label_10b6c0:
    // 0x10b6c0: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10b6c0u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10b6c4:
    // 0x10b6c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10b6c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10b6c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b6c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b6cc: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10b6ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10b6d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B6D0u;
    {
        const bool branch_taken_0x10b6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6D0u;
        // 0x10b6d4: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6d0) {
            ctx->pc = 0x10B6E8u;
            goto label_10b6e8;
        }
    }
    ctx->pc = 0x10B6D8u;
    // 0x10b6d8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10b6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10b6dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b6e0: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10b6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10b6e4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10b6e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10b6e8:
    // 0x10b6e8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B6E8u;
    {
        const bool branch_taken_0x10b6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6E8u;
        // 0x10b6ec: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6e8) {
            ctx->pc = 0x10B704u;
            goto label_10b704;
        }
    }
    ctx->pc = 0x10B6F0u;
    // 0x10b6f0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10b6f4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10b6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10b6f8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10b6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b6fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B6FCu;
    {
        const bool branch_taken_0x10b6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6FCu;
        // 0x10b700: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6fc) {
            ctx->pc = 0x10B718u;
            goto label_10b718;
        }
    }
    ctx->pc = 0x10B704u;
label_10b704:
    // 0x10b704: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10b704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10b708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b70c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10b70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b710: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B710u;
    {
        const bool branch_taken_0x10b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B710u;
        // 0x10b714: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b710) {
            ctx->pc = 0x10B71Cu;
            goto label_10b71c;
        }
    }
    ctx->pc = 0x10B718u;
label_10b718:
    // 0x10b718: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10b718u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10b71c:
    // 0x10b71c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10b720: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10b720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10b724: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b728: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10b728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10b72c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10b72cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10b730: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10b734: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10b734u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10b738: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B738u;
    {
        const bool branch_taken_0x10b738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B738u;
        // 0x10b73c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b738) {
            ctx->pc = 0x10B74Cu;
            goto label_10b74c;
        }
    }
    ctx->pc = 0x10B740u;
    // 0x10b740: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10b740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10b744: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b748: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10b748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10b74c:
    // 0x10b74c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b750: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B750u;
    {
        const bool branch_taken_0x10b750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B750u;
        // 0x10b754: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b750) {
            ctx->pc = 0x10B76Cu;
            goto label_10b76c;
        }
    }
    ctx->pc = 0x10B758u;
    // 0x10b758: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10b758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10b75c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10b760: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10b760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b764: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B764u;
    {
        const bool branch_taken_0x10b764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B764u;
        // 0x10b768: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b764) {
            ctx->pc = 0x10B780u;
            goto label_10b780;
        }
    }
    ctx->pc = 0x10B76Cu;
label_10b76c:
    // 0x10b76c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10b76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10b770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b774: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10b774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b778: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B778u;
    {
        const bool branch_taken_0x10b778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B778u;
        // 0x10b77c: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b778) {
            ctx->pc = 0x10B784u;
            goto label_10b784;
        }
    }
    ctx->pc = 0x10B780u;
label_10b780:
    // 0x10b780: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10b780u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10b784:
    // 0x10b784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10b784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10b788: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b78c: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10b78cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10b790: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B790u;
    {
        const bool branch_taken_0x10b790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B790u;
        // 0x10b794: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b790) {
            ctx->pc = 0x10B7A8u;
            goto label_10b7a8;
        }
    }
    ctx->pc = 0x10B798u;
    // 0x10b798: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10b798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10b79c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b79cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10b7a0: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10b7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10b7a4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10b7a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10b7a8:
    // 0x10b7a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B7A8u;
    {
        const bool branch_taken_0x10b7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7A8u;
        // 0x10b7ac: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7a8) {
            ctx->pc = 0x10B7C4u;
            goto label_10b7c4;
        }
    }
    ctx->pc = 0x10B7B0u;
    // 0x10b7b0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10b7b4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10b7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10b7b8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10b7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10b7bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B7BCu;
    {
        const bool branch_taken_0x10b7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7BCu;
        // 0x10b7c0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7bc) {
            ctx->pc = 0x10B7D8u;
            goto label_10b7d8;
        }
    }
    ctx->pc = 0x10B7C4u;
label_10b7c4:
    // 0x10b7c4: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10b7c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b7cc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10b7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10b7d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10B7D0u;
    {
        const bool branch_taken_0x10b7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7D0u;
        // 0x10b7d4: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b7d0) {
            ctx->pc = 0x10B7DCu;
            goto label_10b7dc;
        }
    }
    ctx->pc = 0x10B7D8u;
label_10b7d8:
    // 0x10b7d8: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10b7d8u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10b7dc:
    // 0x10b7dc: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10b7dcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10b7e0: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10b7e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10b7e4: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10b7e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10b7e8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10b7e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10b7ec: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10b7ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10b7f0: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x10b7f0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10b7f4: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10b7f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10b7f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b7fc: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10b7fcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10b800: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10b800u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10b804: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10b804u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10b808: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10b808u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10b80c: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10b80cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10b810: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10b810u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10b814: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10b814u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10b818: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10b818u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10b81c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10b81cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10b820: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10b820u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10b824: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10b824u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10b828: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10b828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10b82c: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x10b82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x10b830: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10b830u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10b834: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10b834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b838: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10b838u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10b83c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10b83cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10b840: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10b840u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10b844: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10b844u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10b848: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10b848u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10b84c: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10b84cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10b850: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10b850u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10b854: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10b854u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10b858: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10b858u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10b85c: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10b85cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10b860: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10b860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10b864: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10b864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10b868: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10b868u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10b86c: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10b86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10b870: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10b870u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10b874: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10b874u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10b878: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10b878u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10b87c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b880: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10b880u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10b884: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10b884u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10b888: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10b888u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10b88c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10b88cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10b890: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10b890u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10b894: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10b894u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10b898: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10b898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10b89c: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x10b89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_10b8a0:
    // 0x10b8a0: 0xdbc10000  lqc2        $vf1, 0x0($fp)
    ctx->pc = 0x10b8a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10b8a4: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10b8a4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10b8a8: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10b8a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10b8ac: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10b8acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10b8b0: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10b8b0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10b8b4: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10b8b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10b8b8: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10b8b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10b8bc: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10b8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10b8c0: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10b8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10b8c4: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10b8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10b8c8: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x10b8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10b8cc: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x10b8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10b8d0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10B8D0u;
    {
        const bool branch_taken_0x10b8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B8D0u;
        // 0x10b8d4: 0xfba20050  sqc2        $vf2, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b8d0) {
            ctx->pc = 0x10B924u;
            goto label_10b924;
        }
    }
    ctx->pc = 0x10B8D8u;
label_10b8d8:
    // 0x10b8d8: 0x2952821  addu        $a1, $s4, $s5
    ctx->pc = 0x10b8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x10b8dc: 0x70e71c88  pextlw      $v1, $a3, $a3
    ctx->pc = 0x10b8dcu;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10b8e0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10b8e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10b8e4: 0x70e73488  pextlw      $a2, $a3, $a3
    ctx->pc = 0x10b8e4u;
    SET_GPR_VEC(ctx, 6, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10b8e8: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10b8e8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10b8ec: 0x70e72488  pextlw      $a0, $a3, $a3
    ctx->pc = 0x10b8ecu;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10b8f0: 0x70621c88  pextlw      $v1, $v1, $v0
    ctx->pc = 0x10b8f0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x10b8f4: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x10b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x10b8f8: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x10b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x10b8fc: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10b8fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10b900: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10b900u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10b904: 0x70461488  pextlw      $v0, $v0, $a2
    ctx->pc = 0x10b904u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10b908: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10b908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10b90c: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10b90cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10b910: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10b910u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10b914: 0x70471488  pextlw      $v0, $v0, $a3
    ctx->pc = 0x10b914u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
    // 0x10b918: 0x70822488  pextlw      $a0, $a0, $v0
    ctx->pc = 0x10b918u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10b91c: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x10b91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x10b920: 0x7e240020  sq          $a0, 0x20($s1)
    ctx->pc = 0x10b920u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 4));
label_10b924:
    // 0x10b924: 0x81027  nor         $v0, $zero, $t0
    ctx->pc = 0x10b924u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
label_10b928:
    // 0x10b928: 0x81900  sll         $v1, $t0, 4
    ctx->pc = 0x10b928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x10b92c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10b92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10b930: 0x3068fff0  andi        $t0, $v1, 0xFFF0
    ctx->pc = 0x10b930u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10b934: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10b934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10b938: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x10b938u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x10b93c: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10b93cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10b940: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10b940u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10b944: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x10b944u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x10b948: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x10b948u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x10b94c: 0x1640ff02  bnez        $s2, . + 4 + (-0xFE << 2)
    ctx->pc = 0x10B94Cu;
    {
        const bool branch_taken_0x10b94c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B94Cu;
        // 0x10b950: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b94c) {
            ctx->pc = 0x10B558u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10b558;
        }
    }
    ctx->pc = 0x10B954u;
label_10b954:
    // 0x10b954: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x10b954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x10b958: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10b958u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10b95c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x10b95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10b960: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x10b960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x10b964: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x10b964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x10b968: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x10b968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10b96c: 0x1440feec  bnez        $v0, . + 4 + (-0x114 << 2)
    ctx->pc = 0x10B96Cu;
    {
        const bool branch_taken_0x10b96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B96Cu;
        // 0x10b970: 0x8fa400b4  lw          $a0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b96c) {
            ctx->pc = 0x10B520u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10b520;
        }
    }
    ctx->pc = 0x10B974u;
label_10b974:
    // 0x10b974: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10b974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10b978: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x10b978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x10b97c: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10b97cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10b980: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x10b980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10b984: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10b984u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10b988: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x10b988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10b98c: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10b98cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10b990: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x10b990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10b994: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x10b994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10b998: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x10b998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10b99c: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x10b99cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10b9a0: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x10b9a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b9a4: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x10b9a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10b9a8: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x10b9a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10b9ac: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x10b9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10b9b0: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10b9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10b9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x10B9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9B4u;
        // 0x10b9b8: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B9BCu;
    // 0x10b9bc: 0x0  nop
    ctx->pc = 0x10b9bcu;
    // NOP
    ctx->pc = 0x10b9c0u;
}
