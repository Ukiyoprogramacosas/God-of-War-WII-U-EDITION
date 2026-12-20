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

// Function: func_001511F0
// Address: 0x1511f0 - 0x1513b8
void func_001511F0_0x1511f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001511F0_0x1511f0");
#endif

    switch (ctx->pc) {
        case 0x1511f0u: goto label_1511f0;
        case 0x1511f4u: goto label_1511f4;
        case 0x1511f8u: goto label_1511f8;
        case 0x1511fcu: goto label_1511fc;
        case 0x151200u: goto label_151200;
        case 0x151204u: goto label_151204;
        case 0x151208u: goto label_151208;
        case 0x15120cu: goto label_15120c;
        case 0x151210u: goto label_151210;
        case 0x151214u: goto label_151214;
        case 0x151218u: goto label_151218;
        case 0x15121cu: goto label_15121c;
        case 0x151220u: goto label_151220;
        case 0x151224u: goto label_151224;
        case 0x151228u: goto label_151228;
        case 0x15122cu: goto label_15122c;
        case 0x151230u: goto label_151230;
        case 0x151234u: goto label_151234;
        case 0x151238u: goto label_151238;
        case 0x15123cu: goto label_15123c;
        case 0x151240u: goto label_151240;
        case 0x151244u: goto label_151244;
        case 0x151248u: goto label_151248;
        case 0x15124cu: goto label_15124c;
        case 0x151250u: goto label_151250;
        case 0x151254u: goto label_151254;
        case 0x151258u: goto label_151258;
        case 0x15125cu: goto label_15125c;
        case 0x151260u: goto label_151260;
        case 0x151264u: goto label_151264;
        case 0x151268u: goto label_151268;
        case 0x15126cu: goto label_15126c;
        case 0x151270u: goto label_151270;
        case 0x151274u: goto label_151274;
        case 0x151278u: goto label_151278;
        case 0x15127cu: goto label_15127c;
        case 0x151280u: goto label_151280;
        case 0x151284u: goto label_151284;
        case 0x151288u: goto label_151288;
        case 0x15128cu: goto label_15128c;
        case 0x151290u: goto label_151290;
        case 0x151294u: goto label_151294;
        case 0x151298u: goto label_151298;
        case 0x15129cu: goto label_15129c;
        case 0x1512a0u: goto label_1512a0;
        case 0x1512a4u: goto label_1512a4;
        case 0x1512a8u: goto label_1512a8;
        case 0x1512acu: goto label_1512ac;
        case 0x1512b0u: goto label_1512b0;
        case 0x1512b4u: goto label_1512b4;
        case 0x1512b8u: goto label_1512b8;
        case 0x1512bcu: goto label_1512bc;
        case 0x1512c0u: goto label_1512c0;
        case 0x1512c4u: goto label_1512c4;
        case 0x1512c8u: goto label_1512c8;
        case 0x1512ccu: goto label_1512cc;
        case 0x1512d0u: goto label_1512d0;
        case 0x1512d4u: goto label_1512d4;
        case 0x1512d8u: goto label_1512d8;
        case 0x1512dcu: goto label_1512dc;
        case 0x1512e0u: goto label_1512e0;
        case 0x1512e4u: goto label_1512e4;
        case 0x1512e8u: goto label_1512e8;
        case 0x1512ecu: goto label_1512ec;
        case 0x1512f0u: goto label_1512f0;
        case 0x1512f4u: goto label_1512f4;
        case 0x1512f8u: goto label_1512f8;
        case 0x1512fcu: goto label_1512fc;
        case 0x151300u: goto label_151300;
        case 0x151304u: goto label_151304;
        case 0x151308u: goto label_151308;
        case 0x15130cu: goto label_15130c;
        case 0x151310u: goto label_151310;
        case 0x151314u: goto label_151314;
        case 0x151318u: goto label_151318;
        case 0x15131cu: goto label_15131c;
        case 0x151320u: goto label_151320;
        case 0x151324u: goto label_151324;
        case 0x151328u: goto label_151328;
        case 0x15132cu: goto label_15132c;
        case 0x151330u: goto label_151330;
        case 0x151334u: goto label_151334;
        case 0x151338u: goto label_151338;
        case 0x15133cu: goto label_15133c;
        case 0x151340u: goto label_151340;
        case 0x151344u: goto label_151344;
        case 0x151348u: goto label_151348;
        case 0x15134cu: goto label_15134c;
        case 0x151350u: goto label_151350;
        case 0x151354u: goto label_151354;
        case 0x151358u: goto label_151358;
        case 0x15135cu: goto label_15135c;
        case 0x151360u: goto label_151360;
        case 0x151364u: goto label_151364;
        case 0x151368u: goto label_151368;
        case 0x15136cu: goto label_15136c;
        case 0x151370u: goto label_151370;
        case 0x151374u: goto label_151374;
        case 0x151378u: goto label_151378;
        case 0x15137cu: goto label_15137c;
        case 0x151380u: goto label_151380;
        case 0x151384u: goto label_151384;
        case 0x151388u: goto label_151388;
        case 0x15138cu: goto label_15138c;
        case 0x151390u: goto label_151390;
        case 0x151394u: goto label_151394;
        case 0x151398u: goto label_151398;
        case 0x15139cu: goto label_15139c;
        case 0x1513a0u: goto label_1513a0;
        case 0x1513a4u: goto label_1513a4;
        case 0x1513a8u: goto label_1513a8;
        case 0x1513acu: goto label_1513ac;
        case 0x1513b0u: goto label_1513b0;
        case 0x1513b4u: goto label_1513b4;
        default: break;
    }

    ctx->pc = 0x1511f0u;

label_1511f0:
    // 0x1511f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1511f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1511f4:
    // 0x1511f4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1511f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_1511f8:
    // 0x1511f8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1511f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_1511fc:
    // 0x1511fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1511fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151200:
    // 0x151200: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x151200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_151204:
    // 0x151204: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x151204u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151208:
    // 0x151208: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x151208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_15120c:
    // 0x15120c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x15120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_151210:
    // 0x151210: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x151210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_151214:
    // 0x151214: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x151214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_151218:
    // 0x151218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15121c:
    // 0x15121c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15121cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_151220:
    // 0x151220: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x151220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_151224:
    // 0x151224: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151228:
    // 0x151228: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x151228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_15122c:
    // 0x15122c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x15122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_151230:
    // 0x151230: 0x40f809  jalr        $v0
label_151234:
    if (ctx->pc == 0x151234u) {
        ctx->pc = 0x151234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151230u;
        // 0x151234: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151238u;
        goto label_151238;
    }
    ctx->pc = 0x151230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151238u);
        ctx->pc = 0x151234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151230u;
        // 0x151234: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151230u, 0x151238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151238u;
label_151238:
    // 0x151238: 0x8e120024  lw          $s2, 0x24($s0)
    ctx->pc = 0x151238u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_15123c:
    // 0x15123c: 0x1240004c  beqz        $s2, . + 4 + (0x4C << 2)
label_151240:
    if (ctx->pc == 0x151240u) {
        ctx->pc = 0x151240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15123Cu;
        // 0x151240: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151244u;
        goto label_151244;
    }
    ctx->pc = 0x15123Cu;
    {
        const bool branch_taken_0x15123c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x151240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15123Cu;
        // 0x151240: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15123c) {
            ctx->pc = 0x151370u;
            goto label_151370;
        }
    }
    ctx->pc = 0x151244u;
label_151244:
    // 0x151244: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x151244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_151248:
    // 0x151248: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x151248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15124c:
    // 0x15124c: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x15124cu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_151250:
    // 0x151250: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x151250u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_151254:
    // 0x151254: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x151254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_151258:
    // 0x151258: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_15125c:
    if (ctx->pc == 0x15125Cu) {
        ctx->pc = 0x15125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151258u;
        // 0x15125c: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151260u;
        goto label_151260;
    }
    ctx->pc = 0x151258u;
    {
        const bool branch_taken_0x151258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151258u;
        // 0x15125c: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151258) {
            ctx->pc = 0x151368u;
            goto label_151368;
        }
    }
    ctx->pc = 0x151260u;
label_151260:
    // 0x151260: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x151260u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_151264:
    // 0x151264: 0x12710018  beq         $s3, $s1, . + 4 + (0x18 << 2)
label_151268:
    if (ctx->pc == 0x151268u) {
        ctx->pc = 0x151268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151264u;
        // 0x151268: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15126Cu;
        goto label_15126c;
    }
    ctx->pc = 0x151264u;
    {
        const bool branch_taken_0x151264 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x151268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151264u;
        // 0x151268: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151264) {
            ctx->pc = 0x1512C8u;
            goto label_1512c8;
        }
    }
    ctx->pc = 0x15126Cu;
label_15126c:
    // 0x15126c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
label_151270:
    if (ctx->pc == 0x151270u) {
        ctx->pc = 0x151270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15126Cu;
        // 0x151270: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151274u;
        goto label_151274;
    }
    ctx->pc = 0x15126Cu;
    {
        const bool branch_taken_0x15126c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x151270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15126Cu;
        // 0x151270: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15126c) {
            ctx->pc = 0x151290u;
            goto label_151290;
        }
    }
    ctx->pc = 0x151274u;
label_151274:
    // 0x151274: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x151274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_151278:
    // 0x151278: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15127c:
    // 0x15127c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x15127cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_151280:
    // 0x151280: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x151280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_151284:
    // 0x151284: 0x40f809  jalr        $v0
label_151288:
    if (ctx->pc == 0x151288u) {
        ctx->pc = 0x151288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151284u;
        // 0x151288: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15128Cu;
        goto label_15128c;
    }
    ctx->pc = 0x151284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15128Cu);
        ctx->pc = 0x151288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151284u;
        // 0x151288: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151284u, 0x15128Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15128Cu;
label_15128c:
    // 0x15128c: 0x0  nop
    ctx->pc = 0x15128cu;
    // NOP
label_151290:
    // 0x151290: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x151290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151294:
    // 0x151294: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x151294u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_151298:
    // 0x151298: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x151298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_15129c:
    // 0x15129c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x15129cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1512a0:
    // 0x1512a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1512a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1512a4:
    // 0x1512a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1512a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1512a8:
    // 0x1512a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1512a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1512ac:
    // 0x1512ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1512acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1512b0:
    // 0x1512b0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1512b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1512b4:
    // 0x1512b4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1512b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1512b8:
    // 0x1512b8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1512b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1512bc:
    // 0x1512bc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1512bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1512c0:
    // 0x1512c0: 0x40f809  jalr        $v0
label_1512c4:
    if (ctx->pc == 0x1512C4u) {
        ctx->pc = 0x1512C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512C0u;
        // 0x1512c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1512C8u;
        goto label_1512c8;
    }
    ctx->pc = 0x1512C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1512C8u);
        ctx->pc = 0x1512C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512C0u;
        // 0x1512c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1512C0u, 0x1512C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1512C8u;
label_1512c8:
    // 0x1512c8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1512c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1512cc:
    // 0x1512cc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1512ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1512d0:
    // 0x1512d0: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x1512d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_1512d4:
    // 0x1512d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1512d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1512d8:
    // 0x1512d8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1512d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1512dc:
    // 0x1512dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1512dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1512e0:
    // 0x1512e0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1512e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1512e4:
    // 0x1512e4: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x1512e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_1512e8:
    // 0x1512e8: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x1512e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_1512ec:
    // 0x1512ec: 0x40f809  jalr        $v0
label_1512f0:
    if (ctx->pc == 0x1512F0u) {
        ctx->pc = 0x1512F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512ECu;
        // 0x1512f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1512F4u;
        goto label_1512f4;
    }
    ctx->pc = 0x1512ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1512F4u);
        ctx->pc = 0x1512F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512ECu;
        // 0x1512f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1512ECu, 0x1512F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1512F4u;
label_1512f4:
    // 0x1512f4: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_1512f8:
    if (ctx->pc == 0x1512F8u) {
        ctx->pc = 0x1512F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512F4u;
        // 0x1512f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1512FCu;
        goto label_1512fc;
    }
    ctx->pc = 0x1512F4u;
    {
        const bool branch_taken_0x1512f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1512F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1512F4u;
        // 0x1512f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1512f4) {
            ctx->pc = 0x151328u;
            goto label_151328;
        }
    }
    ctx->pc = 0x1512FCu;
label_1512fc:
    // 0x1512fc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1512fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_151300:
    // 0x151300: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x151300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_151304:
    // 0x151304: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x151304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_151308:
    // 0x151308: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x151308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15130c:
    // 0x15130c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x15130cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_151310:
    // 0x151310: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151314:
    // 0x151314: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x151314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_151318:
    // 0x151318: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x151318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_15131c:
    // 0x15131c: 0x40f809  jalr        $v0
label_151320:
    if (ctx->pc == 0x151320u) {
        ctx->pc = 0x151320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15131Cu;
        // 0x151320: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151324u;
        goto label_151324;
    }
    ctx->pc = 0x15131Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151324u);
        ctx->pc = 0x151320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15131Cu;
        // 0x151320: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15131Cu, 0x151324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151324u;
label_151324:
    // 0x151324: 0x0  nop
    ctx->pc = 0x151324u;
    // NOP
label_151328:
    // 0x151328: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x151328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_15132c:
    // 0x15132c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x15132cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_151330:
    // 0x151330: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x151330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_151334:
    // 0x151334: 0x40f809  jalr        $v0
label_151338:
    if (ctx->pc == 0x151338u) {
        ctx->pc = 0x151338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151334u;
        // 0x151338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15133Cu;
        goto label_15133c;
    }
    ctx->pc = 0x151334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15133Cu);
        ctx->pc = 0x151338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151334u;
        // 0x151338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151334u, 0x15133Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15133Cu;
label_15133c:
    // 0x15133c: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
label_151340:
    if (ctx->pc == 0x151340u) {
        ctx->pc = 0x151344u;
        goto label_151344;
    }
    ctx->pc = 0x15133Cu;
    {
        const bool branch_taken_0x15133c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x15133c) {
            ctx->pc = 0x151368u;
            goto label_151368;
        }
    }
    ctx->pc = 0x151344u;
label_151344:
    // 0x151344: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x151344u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_151348:
    // 0x151348: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x151348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15134c:
    // 0x15134c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15134cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_151350:
    // 0x151350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x151350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_151354:
    // 0x151354: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x151354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151358:
    // 0x151358: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x151358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_15135c:
    // 0x15135c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x15135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_151360:
    // 0x151360: 0x40f809  jalr        $v0
label_151364:
    if (ctx->pc == 0x151364u) {
        ctx->pc = 0x151364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151360u;
        // 0x151364: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151368u;
        goto label_151368;
    }
    ctx->pc = 0x151360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151368u);
        ctx->pc = 0x151364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151360u;
        // 0x151364: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151360u, 0x151368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151368u;
label_151368:
    // 0x151368: 0x16a0ffb7  bnez        $s5, . + 4 + (-0x49 << 2)
label_15136c:
    if (ctx->pc == 0x15136Cu) {
        ctx->pc = 0x15136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151368u;
        // 0x15136c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151370u;
        goto label_151370;
    }
    ctx->pc = 0x151368u;
    {
        const bool branch_taken_0x151368 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x15136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151368u;
        // 0x15136c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151368) {
            ctx->pc = 0x151248u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_151248;
        }
    }
    ctx->pc = 0x151370u;
label_151370:
    // 0x151370: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
label_151374:
    if (ctx->pc == 0x151374u) {
        ctx->pc = 0x151374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151370u;
        // 0x151374: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151378u;
        goto label_151378;
    }
    ctx->pc = 0x151370u;
    {
        const bool branch_taken_0x151370 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x151374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151370u;
        // 0x151374: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151370) {
            ctx->pc = 0x151390u;
            goto label_151390;
        }
    }
    ctx->pc = 0x151378u;
label_151378:
    // 0x151378: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x151378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_15137c:
    // 0x15137c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15137cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151380:
    // 0x151380: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x151380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_151384:
    // 0x151384: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x151384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_151388:
    // 0x151388: 0x40f809  jalr        $v0
label_15138c:
    if (ctx->pc == 0x15138Cu) {
        ctx->pc = 0x15138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151388u;
        // 0x15138c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151390u;
        goto label_151390;
    }
    ctx->pc = 0x151388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151390u);
        ctx->pc = 0x15138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151388u;
        // 0x15138c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151388u, 0x151390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151390u;
label_151390:
    // 0x151390: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x151390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_151394:
    // 0x151394: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x151394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_151398:
    // 0x151398: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x151398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15139c:
    // 0x15139c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x15139cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1513a0:
    // 0x1513a0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1513a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1513a4:
    // 0x1513a4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1513a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1513a8:
    // 0x1513a8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x1513a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1513ac:
    // 0x1513ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1513acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1513b0:
    // 0x1513b0: 0x3e00008  jr          $ra
label_1513b4:
    if (ctx->pc == 0x1513B4u) {
        ctx->pc = 0x1513B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513B0u;
        // 0x1513b4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1513B8u;
        goto label_fallthrough_0x1513b0;
    }
    ctx->pc = 0x1513B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1513B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1513B0u;
        // 0x1513b4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1513B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1513b0:
    ctx->pc = 0x1513B8u;
}
