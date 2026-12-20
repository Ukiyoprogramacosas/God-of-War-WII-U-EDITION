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

// Function: func_001811E0
// Address: 0x1811e0 - 0x181318
void func_001811E0_0x1811e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001811E0_0x1811e0");
#endif

    switch (ctx->pc) {
        case 0x1811e0u: goto label_1811e0;
        case 0x1811e4u: goto label_1811e4;
        case 0x1811e8u: goto label_1811e8;
        case 0x1811ecu: goto label_1811ec;
        case 0x1811f0u: goto label_1811f0;
        case 0x1811f4u: goto label_1811f4;
        case 0x1811f8u: goto label_1811f8;
        case 0x1811fcu: goto label_1811fc;
        case 0x181200u: goto label_181200;
        case 0x181204u: goto label_181204;
        case 0x181208u: goto label_181208;
        case 0x18120cu: goto label_18120c;
        case 0x181210u: goto label_181210;
        case 0x181214u: goto label_181214;
        case 0x181218u: goto label_181218;
        case 0x18121cu: goto label_18121c;
        case 0x181220u: goto label_181220;
        case 0x181224u: goto label_181224;
        case 0x181228u: goto label_181228;
        case 0x18122cu: goto label_18122c;
        case 0x181230u: goto label_181230;
        case 0x181234u: goto label_181234;
        case 0x181238u: goto label_181238;
        case 0x18123cu: goto label_18123c;
        case 0x181240u: goto label_181240;
        case 0x181244u: goto label_181244;
        case 0x181248u: goto label_181248;
        case 0x18124cu: goto label_18124c;
        case 0x181250u: goto label_181250;
        case 0x181254u: goto label_181254;
        case 0x181258u: goto label_181258;
        case 0x18125cu: goto label_18125c;
        case 0x181260u: goto label_181260;
        case 0x181264u: goto label_181264;
        case 0x181268u: goto label_181268;
        case 0x18126cu: goto label_18126c;
        case 0x181270u: goto label_181270;
        case 0x181274u: goto label_181274;
        case 0x181278u: goto label_181278;
        case 0x18127cu: goto label_18127c;
        case 0x181280u: goto label_181280;
        case 0x181284u: goto label_181284;
        case 0x181288u: goto label_181288;
        case 0x18128cu: goto label_18128c;
        case 0x181290u: goto label_181290;
        case 0x181294u: goto label_181294;
        case 0x181298u: goto label_181298;
        case 0x18129cu: goto label_18129c;
        case 0x1812a0u: goto label_1812a0;
        case 0x1812a4u: goto label_1812a4;
        case 0x1812a8u: goto label_1812a8;
        case 0x1812acu: goto label_1812ac;
        case 0x1812b0u: goto label_1812b0;
        case 0x1812b4u: goto label_1812b4;
        case 0x1812b8u: goto label_1812b8;
        case 0x1812bcu: goto label_1812bc;
        case 0x1812c0u: goto label_1812c0;
        case 0x1812c4u: goto label_1812c4;
        case 0x1812c8u: goto label_1812c8;
        case 0x1812ccu: goto label_1812cc;
        case 0x1812d0u: goto label_1812d0;
        case 0x1812d4u: goto label_1812d4;
        case 0x1812d8u: goto label_1812d8;
        case 0x1812dcu: goto label_1812dc;
        case 0x1812e0u: goto label_1812e0;
        case 0x1812e4u: goto label_1812e4;
        case 0x1812e8u: goto label_1812e8;
        case 0x1812ecu: goto label_1812ec;
        case 0x1812f0u: goto label_1812f0;
        case 0x1812f4u: goto label_1812f4;
        case 0x1812f8u: goto label_1812f8;
        case 0x1812fcu: goto label_1812fc;
        case 0x181300u: goto label_181300;
        case 0x181304u: goto label_181304;
        case 0x181308u: goto label_181308;
        case 0x18130cu: goto label_18130c;
        case 0x181310u: goto label_181310;
        case 0x181314u: goto label_181314;
        default: break;
    }

    ctx->pc = 0x1811e0u;

label_1811e0:
    // 0x1811e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1811e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1811e4:
    // 0x1811e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1811e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1811e8:
    // 0x1811e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1811e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1811ec:
    // 0x1811ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1811ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1811f0:
    // 0x1811f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1811f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1811f4:
    // 0x1811f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1811f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1811f8:
    // 0x1811f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1811f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1811fc:
    // 0x1811fc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1811fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_181200:
    // 0x181200: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x181200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_181204:
    // 0x181204: 0x1044003e  beq         $v0, $a0, . + 4 + (0x3E << 2)
label_181208:
    if (ctx->pc == 0x181208u) {
        ctx->pc = 0x181208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181204u;
        // 0x181208: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18120Cu;
        goto label_18120c;
    }
    ctx->pc = 0x181204u;
    {
        const bool branch_taken_0x181204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x181208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181204u;
        // 0x181208: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181204) {
            ctx->pc = 0x181300u;
            goto label_181300;
        }
    }
    ctx->pc = 0x18120Cu;
label_18120c:
    // 0x18120c: 0x0  nop
    ctx->pc = 0x18120cu;
    // NOP
label_181210:
    // 0x181210: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x181210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_181214:
    // 0x181214: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x181214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_181218:
    // 0x181218: 0x4400034  bltz        $v0, . + 4 + (0x34 << 2)
label_18121c:
    if (ctx->pc == 0x18121Cu) {
        ctx->pc = 0x18121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181218u;
        // 0x18121c: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181220u;
        goto label_181220;
    }
    ctx->pc = 0x181218u;
    {
        const bool branch_taken_0x181218 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181218u;
        // 0x18121c: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181218) {
            ctx->pc = 0x1812ECu;
            goto label_1812ec;
        }
    }
    ctx->pc = 0x181220u;
label_181220:
    // 0x181220: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x181220u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_181224:
    // 0x181224: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x181224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_181228:
    // 0x181228: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x181228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18122c:
    // 0x18122c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_181230:
    // 0x181230: 0x40f809  jalr        $v0
label_181234:
    if (ctx->pc == 0x181234u) {
        ctx->pc = 0x181234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181230u;
        // 0x181234: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181238u;
        goto label_181238;
    }
    ctx->pc = 0x181230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x181238u);
        ctx->pc = 0x181234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181230u;
        // 0x181234: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181230u, 0x181238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x181238u;
label_181238:
    // 0x181238: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x181238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_18123c:
    // 0x18123c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x18123cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_181240:
    // 0x181240: 0x2447c710  addiu       $a3, $v0, -0x38F0
    ctx->pc = 0x181240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952720));
label_181244:
    // 0x181244: 0x90a2c678  lbu         $v0, -0x3988($a1)
    ctx->pc = 0x181244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294952568)));
label_181248:
    // 0x181248: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_18124c:
    if (ctx->pc == 0x18124Cu) {
        ctx->pc = 0x18124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181248u;
        // 0x18124c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181250u;
        goto label_181250;
    }
    ctx->pc = 0x181248u;
    {
        const bool branch_taken_0x181248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181248u;
        // 0x18124c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181248) {
            ctx->pc = 0x1812A0u;
            goto label_1812a0;
        }
    }
    ctx->pc = 0x181250u;
label_181250:
    // 0x181250: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x181250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_181254:
    // 0x181254: 0x0  nop
    ctx->pc = 0x181254u;
    // NOP
label_181258:
    // 0x181258: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x181258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_18125c:
    // 0x18125c: 0x2442c680  addiu       $v0, $v0, -0x3980
    ctx->pc = 0x18125cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952576));
label_181260:
    // 0x181260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x181260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_181264:
    // 0x181264: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x181264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_181268:
    // 0x181268: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
label_18126c:
    if (ctx->pc == 0x18126Cu) {
        ctx->pc = 0x18126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181268u;
        // 0x18126c: 0x90a2c678  lbu         $v0, -0x3988($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294952568)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181270u;
        goto label_181270;
    }
    ctx->pc = 0x181268u;
    {
        const bool branch_taken_0x181268 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x18126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181268u;
        // 0x18126c: 0x90a2c678  lbu         $v0, -0x3988($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294952568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181268) {
            ctx->pc = 0x181290u;
            goto label_181290;
        }
    }
    ctx->pc = 0x181270u;
label_181270:
    // 0x181270: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x181270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_181274:
    // 0x181274: 0x3c0307ff  lui         $v1, 0x7FF
    ctx->pc = 0x181274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2047 << 16));
label_181278:
    // 0x181278: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x181278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_18127c:
    // 0x18127c: 0x426c0  sll         $a0, $a0, 27
    ctx->pc = 0x18127cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 27));
label_181280:
    // 0x181280: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x181280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_181284:
    // 0x181284: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x181284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_181288:
    // 0x181288: 0x10000017  b           . + 4 + (0x17 << 2)
label_18128c:
    if (ctx->pc == 0x18128Cu) {
        ctx->pc = 0x18128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181288u;
        // 0x18128c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181290u;
        goto label_181290;
    }
    ctx->pc = 0x181288u;
    {
        const bool branch_taken_0x181288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181288u;
        // 0x18128c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181288) {
            ctx->pc = 0x1812E8u;
            goto label_1812e8;
        }
    }
    ctx->pc = 0x181290u;
label_181290:
    // 0x181290: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x181290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_181294:
    // 0x181294: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x181294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_181298:
    // 0x181298: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_18129c:
    if (ctx->pc == 0x18129Cu) {
        ctx->pc = 0x18129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181298u;
        // 0x18129c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1812A0u;
        goto label_1812a0;
    }
    ctx->pc = 0x181298u;
    {
        const bool branch_taken_0x181298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181298u;
        // 0x18129c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181298) {
            ctx->pc = 0x181258u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_181258;
        }
    }
    ctx->pc = 0x1812A0u;
label_1812a0:
    // 0x1812a0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1812a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_1812a4:
    // 0x1812a4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1812a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1812a8:
    // 0x1812a8: 0x90c4c678  lbu         $a0, -0x3988($a2)
    ctx->pc = 0x1812a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294952568)));
label_1812ac:
    // 0x1812ac: 0x3c0307ff  lui         $v1, 0x7FF
    ctx->pc = 0x1812acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2047 << 16));
label_1812b0:
    // 0x1812b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1812b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1812b4:
    // 0x1812b4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1812b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1812b8:
    // 0x1812b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1812b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1812bc:
    // 0x1812bc: 0x426c0  sll         $a0, $a0, 27
    ctx->pc = 0x1812bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 27));
label_1812c0:
    // 0x1812c0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1812c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_1812c4:
    // 0x1812c4: 0x24a5c680  addiu       $a1, $a1, -0x3980
    ctx->pc = 0x1812c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
label_1812c8:
    // 0x1812c8: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1812c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_1812cc:
    // 0x1812cc: 0x216c2  srl         $v0, $v0, 27
    ctx->pc = 0x1812ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 27));
label_1812d0:
    // 0x1812d0: 0x90c3c678  lbu         $v1, -0x3988($a2)
    ctx->pc = 0x1812d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294952568)));
label_1812d4:
    // 0x1812d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1812d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1812d8:
    // 0x1812d8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1812d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1812dc:
    // 0x1812dc: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x1812dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_1812e0:
    // 0x1812e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1812e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1812e4:
    // 0x1812e4: 0xa0c3c678  sb          $v1, -0x3988($a2)
    ctx->pc = 0x1812e4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4294952568), (uint8_t)GPR_U32(ctx, 3));
label_1812e8:
    // 0x1812e8: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x1812e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_1812ec:
    // 0x1812ec: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1812ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1812f0:
    // 0x1812f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1812f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1812f4:
    // 0x1812f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1812f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1812f8:
    // 0x1812f8: 0x1443ffc5  bne         $v0, $v1, . + 4 + (-0x3B << 2)
label_1812fc:
    if (ctx->pc == 0x1812FCu) {
        ctx->pc = 0x1812FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1812F8u;
        // 0x1812fc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181300u;
        goto label_181300;
    }
    ctx->pc = 0x1812F8u;
    {
        const bool branch_taken_0x1812f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1812FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1812F8u;
        // 0x1812fc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1812f8) {
            ctx->pc = 0x181210u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_181210;
        }
    }
    ctx->pc = 0x181300u;
label_181300:
    // 0x181300: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x181300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_181304:
    // 0x181304: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x181304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_181308:
    // 0x181308: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x181308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18130c:
    // 0x18130c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18130cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_181310:
    // 0x181310: 0x3e00008  jr          $ra
label_181314:
    if (ctx->pc == 0x181314u) {
        ctx->pc = 0x181314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181310u;
        // 0x181314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x181318u;
        goto label_fallthrough_0x181310;
    }
    ctx->pc = 0x181310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181310u;
        // 0x181314: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x181310:
    ctx->pc = 0x181318u;
}
