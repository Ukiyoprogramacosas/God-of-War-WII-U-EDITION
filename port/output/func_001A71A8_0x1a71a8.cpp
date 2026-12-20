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

// Function: func_001A71A8
// Address: 0x1a71a8 - 0x1a72a8
void func_001A71A8_0x1a71a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A71A8_0x1a71a8");
#endif

    switch (ctx->pc) {
        case 0x1a71a8u: goto label_1a71a8;
        case 0x1a71acu: goto label_1a71ac;
        case 0x1a71b0u: goto label_1a71b0;
        case 0x1a71b4u: goto label_1a71b4;
        case 0x1a71b8u: goto label_1a71b8;
        case 0x1a71bcu: goto label_1a71bc;
        case 0x1a71c0u: goto label_1a71c0;
        case 0x1a71c4u: goto label_1a71c4;
        case 0x1a71c8u: goto label_1a71c8;
        case 0x1a71ccu: goto label_1a71cc;
        case 0x1a71d0u: goto label_1a71d0;
        case 0x1a71d4u: goto label_1a71d4;
        case 0x1a71d8u: goto label_1a71d8;
        case 0x1a71dcu: goto label_1a71dc;
        case 0x1a71e0u: goto label_1a71e0;
        case 0x1a71e4u: goto label_1a71e4;
        case 0x1a71e8u: goto label_1a71e8;
        case 0x1a71ecu: goto label_1a71ec;
        case 0x1a71f0u: goto label_1a71f0;
        case 0x1a71f4u: goto label_1a71f4;
        case 0x1a71f8u: goto label_1a71f8;
        case 0x1a71fcu: goto label_1a71fc;
        case 0x1a7200u: goto label_1a7200;
        case 0x1a7204u: goto label_1a7204;
        case 0x1a7208u: goto label_1a7208;
        case 0x1a720cu: goto label_1a720c;
        case 0x1a7210u: goto label_1a7210;
        case 0x1a7214u: goto label_1a7214;
        case 0x1a7218u: goto label_1a7218;
        case 0x1a721cu: goto label_1a721c;
        case 0x1a7220u: goto label_1a7220;
        case 0x1a7224u: goto label_1a7224;
        case 0x1a7228u: goto label_1a7228;
        case 0x1a722cu: goto label_1a722c;
        case 0x1a7230u: goto label_1a7230;
        case 0x1a7234u: goto label_1a7234;
        case 0x1a7238u: goto label_1a7238;
        case 0x1a723cu: goto label_1a723c;
        case 0x1a7240u: goto label_1a7240;
        case 0x1a7244u: goto label_1a7244;
        case 0x1a7248u: goto label_1a7248;
        case 0x1a724cu: goto label_1a724c;
        case 0x1a7250u: goto label_1a7250;
        case 0x1a7254u: goto label_1a7254;
        case 0x1a7258u: goto label_1a7258;
        case 0x1a725cu: goto label_1a725c;
        case 0x1a7260u: goto label_1a7260;
        case 0x1a7264u: goto label_1a7264;
        case 0x1a7268u: goto label_1a7268;
        case 0x1a726cu: goto label_1a726c;
        case 0x1a7270u: goto label_1a7270;
        case 0x1a7274u: goto label_1a7274;
        case 0x1a7278u: goto label_1a7278;
        case 0x1a727cu: goto label_1a727c;
        case 0x1a7280u: goto label_1a7280;
        case 0x1a7284u: goto label_1a7284;
        case 0x1a7288u: goto label_1a7288;
        case 0x1a728cu: goto label_1a728c;
        case 0x1a7290u: goto label_1a7290;
        case 0x1a7294u: goto label_1a7294;
        case 0x1a7298u: goto label_1a7298;
        case 0x1a729cu: goto label_1a729c;
        case 0x1a72a0u: goto label_1a72a0;
        case 0x1a72a4u: goto label_1a72a4;
        default: break;
    }

    ctx->pc = 0x1a71a8u;

label_1a71a8:
    // 0x1a71a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a71a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1a71ac:
    // 0x1a71ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1a71acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1a71b0:
    // 0x1a71b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a71b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a71b4:
    // 0x1a71b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1a71b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1a71b8:
    // 0x1a71b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1a71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1a71bc:
    // 0x1a71bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a71bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1a71c0:
    // 0x1a71c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1a71c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1a71c4:
    // 0x1a71c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a71c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a71c8:
    // 0x1a71c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a71c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a71cc:
    // 0x1a71cc: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1a71ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1a71d0:
    // 0x1a71d0: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x1a71d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_1a71d4:
    // 0x1a71d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a71d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1a71d8:
    // 0x1a71d8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1a71d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1a71dc:
    // 0x1a71dc: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1a71dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1a71e0:
    // 0x1a71e0: 0x40f809  jalr        $v0
label_1a71e4:
    if (ctx->pc == 0x1A71E4u) {
        ctx->pc = 0x1A71E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71E0u;
        // 0x1a71e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A71E8u;
        goto label_1a71e8;
    }
    ctx->pc = 0x1A71E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A71E8u);
        ctx->pc = 0x1A71E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71E0u;
        // 0x1a71e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A71E0u, 0x1A71E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A71E8u;
label_1a71e8:
    // 0x1a71e8: 0xc06cd0c  jal         func_1B3430
label_1a71ec:
    if (ctx->pc == 0x1A71ECu) {
        ctx->pc = 0x1A71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71E8u;
        // 0x1a71ec: 0x8c440088  lw          $a0, 0x88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A71F0u;
        goto label_1a71f0;
    }
    ctx->pc = 0x1A71E8u;
    SET_GPR_U32(ctx, 31, 0x1A71F0u);
    ctx->pc = 0x1A71ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A71E8u;
    // 0x1a71ec: 0x8c440088  lw          $a0, 0x88($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3430u, 0x1A71E8u, 0x1A71F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A71F0u;
label_1a71f0:
    // 0x1a71f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a71f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a71f4:
    // 0x1a71f4: 0x52600023  beql        $s3, $zero, . + 4 + (0x23 << 2)
label_1a71f8:
    if (ctx->pc == 0x1A71F8u) {
        ctx->pc = 0x1A71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71F4u;
        // 0x1a71f8: 0xae80004c  sw          $zero, 0x4C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A71FCu;
        goto label_1a71fc;
    }
    ctx->pc = 0x1A71F4u;
    {
        const bool branch_taken_0x1a71f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a71f4) {
            ctx->pc = 0x1A71F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A71F4u;
            // 0x1a71f8: 0xae80004c  sw          $zero, 0x4C($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A7284u;
            goto label_1a7284;
        }
    }
    ctx->pc = 0x1A71FCu;
label_1a71fc:
    // 0x1a71fc: 0x8e82004c  lw          $v0, 0x4C($s4)
    ctx->pc = 0x1a71fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_1a7200:
    // 0x1a7200: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1a7200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_1a7204:
    // 0x1a7204: 0x28c02  srl         $s1, $v0, 16
    ctx->pc = 0x1a7204u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_1a7208:
    // 0x1a7208: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
label_1a720c:
    if (ctx->pc == 0x1A720Cu) {
        ctx->pc = 0x1A720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7208u;
        // 0x1a720c: 0x32403  sra         $a0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7210u;
        goto label_1a7210;
    }
    ctx->pc = 0x1A7208u;
    {
        const bool branch_taken_0x1a7208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7208u;
        // 0x1a720c: 0x32403  sra         $a0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7208) {
            ctx->pc = 0x1A7280u;
            goto label_1a7280;
        }
    }
    ctx->pc = 0x1A7210u;
label_1a7210:
    // 0x1a7210: 0x41c00  sll         $v1, $a0, 16
    ctx->pc = 0x1a7210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1a7214:
    // 0x1a7214: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1a7214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_1a7218:
    // 0x1a7218: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x1a7218u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a721c:
    // 0x1a721c: 0x0  nop
    ctx->pc = 0x1a721cu;
    // NOP
label_1a7220:
    // 0x1a7220: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1a7220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1a7224:
    // 0x1a7224: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a7224u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a7228:
    // 0x1a7228: 0x8e630064  lw          $v1, 0x64($s3)
    ctx->pc = 0x1a7228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_1a722c:
    // 0x1a722c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a722cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1a7230:
    // 0x1a7230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a7234:
    // 0x1a7234: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1a7234u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a7238:
    // 0x1a7238: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_1a723c:
    if (ctx->pc == 0x1A723Cu) {
        ctx->pc = 0x1A723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7238u;
        // 0x1a723c: 0x121c03  sra         $v1, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7240u;
        goto label_1a7240;
    }
    ctx->pc = 0x1A7238u;
    {
        const bool branch_taken_0x1a7238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7238u;
        // 0x1a723c: 0x121c03  sra         $v1, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7238) {
            ctx->pc = 0x1A7270u;
            goto label_1a7270;
        }
    }
    ctx->pc = 0x1A7240u;
label_1a7240:
    // 0x1a7240: 0xc06a664  jal         func_1A9990
label_1a7244:
    if (ctx->pc == 0x1A7244u) {
        ctx->pc = 0x1A7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7240u;
        // 0x1a7244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7248u;
        goto label_1a7248;
    }
    ctx->pc = 0x1A7240u;
    SET_GPR_U32(ctx, 31, 0x1A7248u);
    ctx->pc = 0x1A7244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7240u;
    // 0x1a7244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9990u, 0x1A7240u, 0x1A7248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7248u;
label_1a7248:
    // 0x1a7248: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a7248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1a724c:
    // 0x1a724c: 0xc06cc58  jal         func_1B3160
label_1a7250:
    if (ctx->pc == 0x1A7250u) {
        ctx->pc = 0x1A7250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A724Cu;
        // 0x1a7250: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7254u;
        goto label_1a7254;
    }
    ctx->pc = 0x1A724Cu;
    SET_GPR_U32(ctx, 31, 0x1A7254u);
    ctx->pc = 0x1A7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A724Cu;
    // 0x1a7250: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3160u, 0x1A724Cu, 0x1A7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7254u;
label_1a7254:
    // 0x1a7254: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x1a7254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_1a7258:
    // 0x1a7258: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a7258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a725c:
    // 0x1a725c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1a725cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1a7260:
    // 0x1a7260: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1a7260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1a7264:
    // 0x1a7264: 0x40f809  jalr        $v0
label_1a7268:
    if (ctx->pc == 0x1A7268u) {
        ctx->pc = 0x1A7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7264u;
        // 0x1a7268: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A726Cu;
        goto label_1a726c;
    }
    ctx->pc = 0x1A7264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A726Cu);
        ctx->pc = 0x1A7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7264u;
        // 0x1a7268: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7264u, 0x1A726Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A726Cu;
label_1a726c:
    // 0x1a726c: 0x121c03  sra         $v1, $s2, 16
    ctx->pc = 0x1a726cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 16));
label_1a7270:
    // 0x1a7270: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1a7270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_1a7274:
    // 0x1a7274: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1a7274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1a7278:
    // 0x1a7278: 0x1620ffe9  bnez        $s1, . + 4 + (-0x17 << 2)
label_1a727c:
    if (ctx->pc == 0x1A727Cu) {
        ctx->pc = 0x1A727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7278u;
        // 0x1a727c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7280u;
        goto label_1a7280;
    }
    ctx->pc = 0x1A7278u;
    {
        const bool branch_taken_0x1a7278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7278u;
        // 0x1a727c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7278) {
            ctx->pc = 0x1A7220u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_1a7220;
        }
    }
    ctx->pc = 0x1A7280u;
label_1a7280:
    // 0x1a7280: 0xae80004c  sw          $zero, 0x4C($s4)
    ctx->pc = 0x1a7280u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
label_1a7284:
    // 0x1a7284: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1a7284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a7288:
    // 0x1a7288: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1a7288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a728c:
    // 0x1a728c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a728cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a7290:
    // 0x1a7290: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1a7290u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a7294:
    // 0x1a7294: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1a7294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a7298:
    // 0x1a7298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a729c:
    // 0x1a729c: 0x3e00008  jr          $ra
label_1a72a0:
    if (ctx->pc == 0x1A72A0u) {
        ctx->pc = 0x1A72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A729Cu;
        // 0x1a72a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A72A4u;
        goto label_1a72a4;
    }
    ctx->pc = 0x1A729Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A729Cu;
        // 0x1a72a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A729Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A72A4u;
label_1a72a4:
    // 0x1a72a4: 0x0  nop
    ctx->pc = 0x1a72a4u;
    // NOP
    ctx->pc = 0x1a72a8u;
}
