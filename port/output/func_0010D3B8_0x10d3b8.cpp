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

// Function: func_0010D3B8
// Address: 0x10d3b8 - 0x10d950
void func_0010D3B8_0x10d3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010D3B8_0x10d3b8");
#endif

    switch (ctx->pc) {
        case 0x10d428u: goto label_10d428;
        case 0x10d460u: goto label_10d460;
        case 0x10d4b8u: goto label_10d4b8;
        case 0x10d4f4u: goto label_10d4f4;
        default: break;
    }

    ctx->pc = 0x10d3b8u;

    // 0x10d3b8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x10d3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x10d3bc: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x10d3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x10d3c0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x10d3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x10d3c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10d3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d3c8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x10d3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x10d3cc: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x10d3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x10d3d0: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x10d3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x10d3d4: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x10d3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x10d3d8: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x10d3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x10d3dc: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x10d3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x10d3e0: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x10d3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x10d3e4: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x10d3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x10d3e8: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x10d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x10d3ec: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x10d3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10d3f0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D3F0u;
    {
        const bool branch_taken_0x10d3f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3F0u;
        // 0x10d3f4: 0xafa500a4  sw          $a1, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d3f0) {
            ctx->pc = 0x10D408u;
            goto label_10d408;
        }
    }
    ctx->pc = 0x10D3F8u;
    // 0x10d3f8: 0x8cd50064  lw          $s5, 0x64($a2)
    ctx->pc = 0x10d3f8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x10d3fc: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x10d3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10d400: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10D400u;
    {
        const bool branch_taken_0x10d400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D400u;
        // 0x10d404: 0xafa600a8  sw          $a2, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d400) {
            ctx->pc = 0x10D428u;
            goto label_10d428;
        }
    }
    ctx->pc = 0x10D408u;
label_10d408:
    // 0x10d408: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x10d408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10d40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d414: 0x8cd50064  lw          $s5, 0x64($a2)
    ctx->pc = 0x10d414u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x10d418: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x10d418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10d41c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x10d41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d420: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10D420u;
    SET_GPR_U32(ctx, 31, 0x10D428u);
    ctx->pc = 0x10D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D420u;
    // 0x10d424: 0xafa600a8  sw          $a2, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10D420u, 0x10D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D428u;
label_10d428:
    // 0x10d428: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x10d428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x10d42c: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10d42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10d430: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x10d430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x10d434: 0x26020104  addiu       $v0, $s0, 0x104
    ctx->pc = 0x10d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10d438: 0x26030184  addiu       $v1, $s0, 0x184
    ctx->pc = 0x10d438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10d43c: 0x8e040204  lw          $a0, 0x204($s0)
    ctx->pc = 0x10d43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10d440: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10d440u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d444: 0xafa400b4  sw          $a0, 0xB4($sp)
    ctx->pc = 0x10d444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
    // 0x10d448: 0x8e100208  lw          $s0, 0x208($s0)
    ctx->pc = 0x10d448u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x10d44c: 0x1080012e  beqz        $a0, . + 4 + (0x12E << 2)
    ctx->pc = 0x10D44Cu;
    {
        const bool branch_taken_0x10d44c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D44Cu;
        // 0x10d450: 0xafb000b0  sw          $s0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d44c) {
            ctx->pc = 0x10D908u;
            goto label_10d908;
        }
    }
    ctx->pc = 0x10D454u;
    // 0x10d454: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x10d454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x10d458: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x10d458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x10d45c: 0x0  nop
    ctx->pc = 0x10d45cu;
    // NOP
label_10d460:
    // 0x10d460: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x10d460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x10d464: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x10d464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x10d468: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x10d468u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10d46c: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x10d46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x10d470: 0x84e70000  lh          $a3, 0x0($a3)
    ctx->pc = 0x10d470u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10d474: 0xc79025  or          $s2, $a2, $a3
    ctx->pc = 0x10d474u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x10d478: 0x12400119  beqz        $s2, . + 4 + (0x119 << 2)
    ctx->pc = 0x10D478u;
    {
        const bool branch_taken_0x10d478 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D478u;
        // 0x10d47c: 0xafa700bc  sw          $a3, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d478) {
            ctx->pc = 0x10D8E0u;
            goto label_10d8e0;
        }
    }
    ctx->pc = 0x10D480u;
    // 0x10d480: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x10d480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10d484: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x10d484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x10d488: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x10d488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x10d48c: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x10d48cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x10d490: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x10d490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10d494: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x10d494u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10d498: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x10d498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10d49c: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x10d49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x10d4a0: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x10d4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
    // 0x10d4a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x10d4a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d4a8: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x10d4a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10d4ac: 0x55f021  addu        $fp, $v0, $s5
    ctx->pc = 0x10d4acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x10d4b0: 0x47b821  addu        $s7, $v0, $a3
    ctx->pc = 0x10d4b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x10d4b4: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x10d4b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_10d4b8:
    // 0x10d4b8: 0x2481024  and         $v0, $s2, $t0
    ctx->pc = 0x10d4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 8));
    // 0x10d4bc: 0x104000f9  beqz        $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x10D4BCu;
    {
        const bool branch_taken_0x10d4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4BCu;
        // 0x10d4c0: 0x8fa400b8  lw          $a0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4bc) {
            ctx->pc = 0x10D8A4u;
            goto label_10d8a4;
        }
    }
    ctx->pc = 0x10D4C4u;
    // 0x10d4c4: 0x881024  and         $v0, $a0, $t0
    ctx->pc = 0x10d4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x10d4c8: 0x104000f0  beqz        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x10D4C8u;
    {
        const bool branch_taken_0x10d4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4C8u;
        // 0x10d4cc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4c8) {
            ctx->pc = 0x10D88Cu;
            goto label_10d88c;
        }
    }
    ctx->pc = 0x10D4D0u;
    // 0x10d4d0: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x10d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x10d4d4: 0x30470002  andi        $a3, $v0, 0x2
    ctx->pc = 0x10d4d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x10d4d8: 0x10e000d9  beqz        $a3, . + 4 + (0xD9 << 2)
    ctx->pc = 0x10D4D8u;
    {
        const bool branch_taken_0x10d4d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4D8u;
        // 0x10d4dc: 0x30428000  andi        $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4d8) {
            ctx->pc = 0x10D840u;
            goto label_10d840;
        }
    }
    ctx->pc = 0x10D4E0u;
    // 0x10d4e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D4E0u;
    {
        const bool branch_taken_0x10d4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4E0u;
        // 0x10d4e4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4e0) {
            ctx->pc = 0x10D4FCu;
            goto label_10d4fc;
        }
    }
    ctx->pc = 0x10D4E8u;
    // 0x10d4e8: 0x7fa800d0  sq          $t0, 0xD0($sp)
    ctx->pc = 0x10d4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 8));
    // 0x10d4ec: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10D4ECu;
    SET_GPR_U32(ctx, 31, 0x10D4F4u);
    ctx->pc = 0x10D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D4ECu;
    // 0x10d4f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10D4ECu, 0x10D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D4F4u;
label_10d4f4:
    // 0x10d4f4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10D4F4u;
    {
        const bool branch_taken_0x10d4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4F4u;
        // 0x10d4f8: 0x7ba800d0  lq          $t0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4f4) {
            ctx->pc = 0x10D808u;
            goto label_10d808;
        }
    }
    ctx->pc = 0x10D4FCu;
label_10d4fc:
    // 0x10d4fc: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x10d4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10d500: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d504: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10d504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d508: 0x2873021  addu        $a2, $s4, $a3
    ctx->pc = 0x10d508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x10d50c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10d510: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10d510u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10d514: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10d514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10d518: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10d51c: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10d51cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d520: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D520u;
    {
        const bool branch_taken_0x10d520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D520u;
        // 0x10d524: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d520) {
            ctx->pc = 0x10D534u;
            goto label_10d534;
        }
    }
    ctx->pc = 0x10D528u;
    // 0x10d528: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d52c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10d52cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d530: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10d530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10d534:
    // 0x10d534: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d538: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D538u;
    {
        const bool branch_taken_0x10d538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D538u;
        // 0x10d53c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d538) {
            ctx->pc = 0x10D554u;
            goto label_10d554;
        }
    }
    ctx->pc = 0x10D540u;
    // 0x10d540: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d544: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10d544u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10d548: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d54c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D54Cu;
    {
        const bool branch_taken_0x10d54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D54Cu;
        // 0x10d550: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d54c) {
            ctx->pc = 0x10D568u;
            goto label_10d568;
        }
    }
    ctx->pc = 0x10D554u;
label_10d554:
    // 0x10d554: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d558: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d55c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d560: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D560u;
    {
        const bool branch_taken_0x10d560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D560u;
        // 0x10d564: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d560) {
            ctx->pc = 0x10D56Cu;
            goto label_10d56c;
        }
    }
    ctx->pc = 0x10D568u;
label_10d568:
    // 0x10d568: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10d568u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10d56c:
    // 0x10d56c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d56cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d570: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d574: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10d574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d578: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D578u;
    {
        const bool branch_taken_0x10d578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D578u;
        // 0x10d57c: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d578) {
            ctx->pc = 0x10D590u;
            goto label_10d590;
        }
    }
    ctx->pc = 0x10D580u;
    // 0x10d580: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d584: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d588: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10d588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10d58c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d58cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10d590:
    // 0x10d590: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D590u;
    {
        const bool branch_taken_0x10d590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D590u;
        // 0x10d594: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d590) {
            ctx->pc = 0x10D5ACu;
            goto label_10d5ac;
        }
    }
    ctx->pc = 0x10D598u;
    // 0x10d598: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d59c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10d59cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10d5a0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d5a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D5A4u;
    {
        const bool branch_taken_0x10d5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5A4u;
        // 0x10d5a8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5a4) {
            ctx->pc = 0x10D5C0u;
            goto label_10d5c0;
        }
    }
    ctx->pc = 0x10D5ACu;
label_10d5ac:
    // 0x10d5ac: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d5b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d5b4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d5b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D5B8u;
    {
        const bool branch_taken_0x10d5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5B8u;
        // 0x10d5bc: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5b8) {
            ctx->pc = 0x10D5C4u;
            goto label_10d5c4;
        }
    }
    ctx->pc = 0x10D5C0u;
label_10d5c0:
    // 0x10d5c0: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10d5c0u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10d5c4:
    // 0x10d5c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10d5c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d5cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10d5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d5d0: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10d5d0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10d5d4: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10d5d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10d5d8: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10d5dc: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10d5dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d5e0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D5E0u;
    {
        const bool branch_taken_0x10d5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5E0u;
        // 0x10d5e4: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5e0) {
            ctx->pc = 0x10D5F4u;
            goto label_10d5f4;
        }
    }
    ctx->pc = 0x10D5E8u;
    // 0x10d5e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d5ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10d5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d5f0: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10d5f4:
    // 0x10d5f4: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d5f8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D5F8u;
    {
        const bool branch_taken_0x10d5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5F8u;
        // 0x10d5fc: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5f8) {
            ctx->pc = 0x10D614u;
            goto label_10d614;
        }
    }
    ctx->pc = 0x10D600u;
    // 0x10d600: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d604: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10d604u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10d608: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d60c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D60Cu;
    {
        const bool branch_taken_0x10d60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D60Cu;
        // 0x10d610: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d60c) {
            ctx->pc = 0x10D628u;
            goto label_10d628;
        }
    }
    ctx->pc = 0x10D614u;
label_10d614:
    // 0x10d614: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d61c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D620u;
    {
        const bool branch_taken_0x10d620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D620u;
        // 0x10d624: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d620) {
            ctx->pc = 0x10D62Cu;
            goto label_10d62c;
        }
    }
    ctx->pc = 0x10D628u;
label_10d628:
    // 0x10d628: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10d628u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10d62c:
    // 0x10d62c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d630: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d634: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10d634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d638: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D638u;
    {
        const bool branch_taken_0x10d638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D638u;
        // 0x10d63c: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d638) {
            ctx->pc = 0x10D650u;
            goto label_10d650;
        }
    }
    ctx->pc = 0x10D640u;
    // 0x10d640: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d644: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d648: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10d648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10d64c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d64cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10d650:
    // 0x10d650: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D650u;
    {
        const bool branch_taken_0x10d650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D650u;
        // 0x10d654: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d650) {
            ctx->pc = 0x10D66Cu;
            goto label_10d66c;
        }
    }
    ctx->pc = 0x10D658u;
    // 0x10d658: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d65c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10d65cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10d660: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d664: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D664u;
    {
        const bool branch_taken_0x10d664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D664u;
        // 0x10d668: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d664) {
            ctx->pc = 0x10D680u;
            goto label_10d680;
        }
    }
    ctx->pc = 0x10D66Cu;
label_10d66c:
    // 0x10d66c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d674: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d678: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D678u;
    {
        const bool branch_taken_0x10d678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D678u;
        // 0x10d67c: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d678) {
            ctx->pc = 0x10D684u;
            goto label_10d684;
        }
    }
    ctx->pc = 0x10D680u;
label_10d680:
    // 0x10d680: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10d680u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10d684:
    // 0x10d684: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10d688: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d68c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d68cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d690: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10d690u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10d694: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10d694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10d698: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10d69c: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10d69cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d6a0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D6A0u;
    {
        const bool branch_taken_0x10d6a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6A0u;
        // 0x10d6a4: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6a0) {
            ctx->pc = 0x10D6B4u;
            goto label_10d6b4;
        }
    }
    ctx->pc = 0x10D6A8u;
    // 0x10d6a8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d6ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d6acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d6b0: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10d6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10d6b4:
    // 0x10d6b4: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d6b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d6b8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D6B8u;
    {
        const bool branch_taken_0x10d6b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6B8u;
        // 0x10d6bc: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6b8) {
            ctx->pc = 0x10D6D4u;
            goto label_10d6d4;
        }
    }
    ctx->pc = 0x10D6C0u;
    // 0x10d6c0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d6c4: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10d6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10d6c8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d6c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d6cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D6CCu;
    {
        const bool branch_taken_0x10d6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6CCu;
        // 0x10d6d0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6cc) {
            ctx->pc = 0x10D6E8u;
            goto label_10d6e8;
        }
    }
    ctx->pc = 0x10D6D4u;
label_10d6d4:
    // 0x10d6d4: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d6d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d6dc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d6e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D6E0u;
    {
        const bool branch_taken_0x10d6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6E0u;
        // 0x10d6e4: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6e0) {
            ctx->pc = 0x10D6ECu;
            goto label_10d6ec;
        }
    }
    ctx->pc = 0x10D6E8u;
label_10d6e8:
    // 0x10d6e8: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10d6e8u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10d6ec:
    // 0x10d6ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d6f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d6f4: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10d6f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d6f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D6F8u;
    {
        const bool branch_taken_0x10d6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D6F8u;
        // 0x10d6fc: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d6f8) {
            ctx->pc = 0x10D710u;
            goto label_10d710;
        }
    }
    ctx->pc = 0x10D700u;
    // 0x10d700: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d704: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d708: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10d708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10d70c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d70cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10d710:
    // 0x10d710: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D710u;
    {
        const bool branch_taken_0x10d710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D710u;
        // 0x10d714: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d710) {
            ctx->pc = 0x10D72Cu;
            goto label_10d72c;
        }
    }
    ctx->pc = 0x10D718u;
    // 0x10d718: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d71c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10d71cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10d720: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d724: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D724u;
    {
        const bool branch_taken_0x10d724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D724u;
        // 0x10d728: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d724) {
            ctx->pc = 0x10D740u;
            goto label_10d740;
        }
    }
    ctx->pc = 0x10D72Cu;
label_10d72c:
    // 0x10d72c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d734: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d738: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D738u;
    {
        const bool branch_taken_0x10d738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D738u;
        // 0x10d73c: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d738) {
            ctx->pc = 0x10D744u;
            goto label_10d744;
        }
    }
    ctx->pc = 0x10D740u;
label_10d740:
    // 0x10d740: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10d740u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10d744:
    // 0x10d744: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10d744u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10d748: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10d748u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10d74c: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10d74cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10d750: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10d750u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10d754: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10d754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d758: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x10d758u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d75c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10d75cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10d760: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10d760u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10d764: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10d764u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10d768: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10d768u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10d76c: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10d76cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10d770: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10d770u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10d774: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10d774u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d778: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10d778u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10d77c: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10d77cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10d780: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10d780u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10d784: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10d784u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10d788: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10d788u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10d78c: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10d78cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10d790: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10d790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10d794: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x10d794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x10d798: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10d798u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10d79c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7a0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10d7a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10d7a4: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10d7a4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10d7a8: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10d7a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10d7ac: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10d7acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10d7b0: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10d7b0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10d7b4: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10d7b4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10d7b8: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10d7b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10d7bc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10d7bcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10d7c0: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10d7c0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10d7c4: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10d7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10d7c8: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10d7c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10d7cc: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10d7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10d7d0: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10d7d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10d7d4: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10d7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10d7d8: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10d7d8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10d7dc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10d7dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10d7e0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x10d7e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10d7e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10d7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7e8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10d7e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d7ec: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10d7ecu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10d7f0: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x10d7f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d7f4: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10d7f4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10d7f8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10d7f8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10d7fc: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10d800: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10d800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10d804: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x10d804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_10d808:
    // 0x10d808: 0xdbc10000  lqc2        $vf1, 0x0($fp)
    ctx->pc = 0x10d808u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10d80c: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10d80cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10d810: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10d810u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10d814: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10d814u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10d818: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10d818u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10d81c: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10d81cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10d820: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10d820u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10d824: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10d824u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10d828: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10d828u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10d82c: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10d82cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10d830: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x10d830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10d834: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x10d834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10d838: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10D838u;
    {
        const bool branch_taken_0x10d838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D838u;
        // 0x10d83c: 0xfba20050  sqc2        $vf2, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d838) {
            ctx->pc = 0x10D88Cu;
            goto label_10d88c;
        }
    }
    ctx->pc = 0x10D840u;
label_10d840:
    // 0x10d840: 0x2952821  addu        $a1, $s4, $s5
    ctx->pc = 0x10d840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x10d844: 0x70e71c88  pextlw      $v1, $a3, $a3
    ctx->pc = 0x10d844u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10d848: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10d848u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10d84c: 0x70e73488  pextlw      $a2, $a3, $a3
    ctx->pc = 0x10d84cu;
    SET_GPR_VEC(ctx, 6, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10d850: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10d850u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10d854: 0x70e72488  pextlw      $a0, $a3, $a3
    ctx->pc = 0x10d854u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10d858: 0x70621c88  pextlw      $v1, $v1, $v0
    ctx->pc = 0x10d858u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x10d85c: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x10d85cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x10d860: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x10d860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x10d864: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10d864u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10d868: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10d868u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10d86c: 0x70461488  pextlw      $v0, $v0, $a2
    ctx->pc = 0x10d86cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10d870: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10d870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10d874: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10d874u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10d878: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10d878u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10d87c: 0x70471488  pextlw      $v0, $v0, $a3
    ctx->pc = 0x10d87cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
    // 0x10d880: 0x70822488  pextlw      $a0, $a0, $v0
    ctx->pc = 0x10d880u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10d884: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x10d884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x10d888: 0x7e240020  sq          $a0, 0x20($s1)
    ctx->pc = 0x10d888u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 4));
label_10d88c:
    // 0x10d88c: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x10d88cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x10d890: 0xe81024  and         $v0, $a3, $t0
    ctx->pc = 0x10d890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x10d894: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D894u;
    {
        const bool branch_taken_0x10d894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D894u;
        // 0x10d898: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d894) {
            ctx->pc = 0x10D8A4u;
            goto label_10d8a4;
        }
    }
    ctx->pc = 0x10D89Cu;
    // 0x10d89c: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x10d89cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10d8a0: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x10d8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_10d8a4:
    // 0x10d8a4: 0x81027  nor         $v0, $zero, $t0
    ctx->pc = 0x10d8a4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
    // 0x10d8a8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x10d8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10d8ac: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10d8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10d8b0: 0x81900  sll         $v1, $t0, 4
    ctx->pc = 0x10d8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x10d8b4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10d8b8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x10d8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x10d8bc: 0x3068fff0  andi        $t0, $v1, 0xFFF0
    ctx->pc = 0x10d8bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10d8c0: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x10d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x10d8c4: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10d8c4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10d8c8: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x10d8c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x10d8cc: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10d8ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10d8d0: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x10d8d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x10d8d4: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x10d8d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x10d8d8: 0x1640fef7  bnez        $s2, . + 4 + (-0x109 << 2)
    ctx->pc = 0x10D8D8u;
    {
        const bool branch_taken_0x10d8d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D8D8u;
        // 0x10d8dc: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d8d8) {
            ctx->pc = 0x10D4B8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10d4b8;
        }
    }
    ctx->pc = 0x10D8E0u;
label_10d8e0:
    // 0x10d8e0: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x10d8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x10d8e4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10d8e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10d8e8: 0x8fa700c8  lw          $a3, 0xC8($sp)
    ctx->pc = 0x10d8e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x10d8ec: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x10d8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x10d8f0: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x10d8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x10d8f4: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x10d8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x10d8f8: 0xafa600c4  sw          $a2, 0xC4($sp)
    ctx->pc = 0x10d8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 6));
    // 0x10d8fc: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x10d8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10d900: 0x1440fed7  bnez        $v0, . + 4 + (-0x129 << 2)
    ctx->pc = 0x10D900u;
    {
        const bool branch_taken_0x10d900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D900u;
        // 0x10d904: 0xafa700c8  sw          $a3, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d900) {
            ctx->pc = 0x10D460u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10d460;
        }
    }
    ctx->pc = 0x10D908u;
label_10d908:
    // 0x10d908: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10d908u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10d90c: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x10d90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x10d910: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10d910u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10d914: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x10d914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10d918: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10d918u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10d91c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x10d91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10d920: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10d920u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10d924: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x10d924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10d928: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x10d928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10d92c: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x10d92cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10d930: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x10d930u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10d934: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x10d934u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10d938: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x10d938u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10d93c: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x10d93cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10d940: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x10d940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10d944: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10d944u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10d948: 0x3e00008  jr          $ra
    ctx->pc = 0x10D948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D948u;
        // 0x10d94c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D950u;
}
