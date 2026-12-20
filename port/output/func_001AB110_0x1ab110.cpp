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

// Function: func_001AB110
// Address: 0x1ab110 - 0x1ab300
void func_001AB110_0x1ab110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB110_0x1ab110");
#endif

    switch (ctx->pc) {
        case 0x1ab110u: goto label_1ab110;
        case 0x1ab114u: goto label_1ab114;
        case 0x1ab118u: goto label_1ab118;
        case 0x1ab11cu: goto label_1ab11c;
        case 0x1ab120u: goto label_1ab120;
        case 0x1ab124u: goto label_1ab124;
        case 0x1ab128u: goto label_1ab128;
        case 0x1ab12cu: goto label_1ab12c;
        case 0x1ab130u: goto label_1ab130;
        case 0x1ab134u: goto label_1ab134;
        case 0x1ab138u: goto label_1ab138;
        case 0x1ab13cu: goto label_1ab13c;
        case 0x1ab140u: goto label_1ab140;
        case 0x1ab144u: goto label_1ab144;
        case 0x1ab148u: goto label_1ab148;
        case 0x1ab14cu: goto label_1ab14c;
        case 0x1ab150u: goto label_1ab150;
        case 0x1ab154u: goto label_1ab154;
        case 0x1ab158u: goto label_1ab158;
        case 0x1ab15cu: goto label_1ab15c;
        case 0x1ab160u: goto label_1ab160;
        case 0x1ab164u: goto label_1ab164;
        case 0x1ab168u: goto label_1ab168;
        case 0x1ab16cu: goto label_1ab16c;
        case 0x1ab170u: goto label_1ab170;
        case 0x1ab174u: goto label_1ab174;
        case 0x1ab178u: goto label_1ab178;
        case 0x1ab17cu: goto label_1ab17c;
        case 0x1ab180u: goto label_1ab180;
        case 0x1ab184u: goto label_1ab184;
        case 0x1ab188u: goto label_1ab188;
        case 0x1ab18cu: goto label_1ab18c;
        case 0x1ab190u: goto label_1ab190;
        case 0x1ab194u: goto label_1ab194;
        case 0x1ab198u: goto label_1ab198;
        case 0x1ab19cu: goto label_1ab19c;
        case 0x1ab1a0u: goto label_1ab1a0;
        case 0x1ab1a4u: goto label_1ab1a4;
        case 0x1ab1a8u: goto label_1ab1a8;
        case 0x1ab1acu: goto label_1ab1ac;
        case 0x1ab1b0u: goto label_1ab1b0;
        case 0x1ab1b4u: goto label_1ab1b4;
        case 0x1ab1b8u: goto label_1ab1b8;
        case 0x1ab1bcu: goto label_1ab1bc;
        case 0x1ab1c0u: goto label_1ab1c0;
        case 0x1ab1c4u: goto label_1ab1c4;
        case 0x1ab1c8u: goto label_1ab1c8;
        case 0x1ab1ccu: goto label_1ab1cc;
        case 0x1ab1d0u: goto label_1ab1d0;
        case 0x1ab1d4u: goto label_1ab1d4;
        case 0x1ab1d8u: goto label_1ab1d8;
        case 0x1ab1dcu: goto label_1ab1dc;
        case 0x1ab1e0u: goto label_1ab1e0;
        case 0x1ab1e4u: goto label_1ab1e4;
        case 0x1ab1e8u: goto label_1ab1e8;
        case 0x1ab1ecu: goto label_1ab1ec;
        case 0x1ab1f0u: goto label_1ab1f0;
        case 0x1ab1f4u: goto label_1ab1f4;
        case 0x1ab1f8u: goto label_1ab1f8;
        case 0x1ab1fcu: goto label_1ab1fc;
        case 0x1ab200u: goto label_1ab200;
        case 0x1ab204u: goto label_1ab204;
        case 0x1ab208u: goto label_1ab208;
        case 0x1ab20cu: goto label_1ab20c;
        case 0x1ab210u: goto label_1ab210;
        case 0x1ab214u: goto label_1ab214;
        case 0x1ab218u: goto label_1ab218;
        case 0x1ab21cu: goto label_1ab21c;
        case 0x1ab220u: goto label_1ab220;
        case 0x1ab224u: goto label_1ab224;
        case 0x1ab228u: goto label_1ab228;
        case 0x1ab22cu: goto label_1ab22c;
        case 0x1ab230u: goto label_1ab230;
        case 0x1ab234u: goto label_1ab234;
        case 0x1ab238u: goto label_1ab238;
        case 0x1ab23cu: goto label_1ab23c;
        case 0x1ab240u: goto label_1ab240;
        case 0x1ab244u: goto label_1ab244;
        case 0x1ab248u: goto label_1ab248;
        case 0x1ab24cu: goto label_1ab24c;
        case 0x1ab250u: goto label_1ab250;
        case 0x1ab254u: goto label_1ab254;
        case 0x1ab258u: goto label_1ab258;
        case 0x1ab25cu: goto label_1ab25c;
        case 0x1ab260u: goto label_1ab260;
        case 0x1ab264u: goto label_1ab264;
        case 0x1ab268u: goto label_1ab268;
        case 0x1ab26cu: goto label_1ab26c;
        case 0x1ab270u: goto label_1ab270;
        case 0x1ab274u: goto label_1ab274;
        case 0x1ab278u: goto label_1ab278;
        case 0x1ab27cu: goto label_1ab27c;
        case 0x1ab280u: goto label_1ab280;
        case 0x1ab284u: goto label_1ab284;
        case 0x1ab288u: goto label_1ab288;
        case 0x1ab28cu: goto label_1ab28c;
        case 0x1ab290u: goto label_1ab290;
        case 0x1ab294u: goto label_1ab294;
        case 0x1ab298u: goto label_1ab298;
        case 0x1ab29cu: goto label_1ab29c;
        case 0x1ab2a0u: goto label_1ab2a0;
        case 0x1ab2a4u: goto label_1ab2a4;
        case 0x1ab2a8u: goto label_1ab2a8;
        case 0x1ab2acu: goto label_1ab2ac;
        case 0x1ab2b0u: goto label_1ab2b0;
        case 0x1ab2b4u: goto label_1ab2b4;
        case 0x1ab2b8u: goto label_1ab2b8;
        case 0x1ab2bcu: goto label_1ab2bc;
        case 0x1ab2c0u: goto label_1ab2c0;
        case 0x1ab2c4u: goto label_1ab2c4;
        case 0x1ab2c8u: goto label_1ab2c8;
        case 0x1ab2ccu: goto label_1ab2cc;
        case 0x1ab2d0u: goto label_1ab2d0;
        case 0x1ab2d4u: goto label_1ab2d4;
        case 0x1ab2d8u: goto label_1ab2d8;
        case 0x1ab2dcu: goto label_1ab2dc;
        case 0x1ab2e0u: goto label_1ab2e0;
        case 0x1ab2e4u: goto label_1ab2e4;
        case 0x1ab2e8u: goto label_1ab2e8;
        case 0x1ab2ecu: goto label_1ab2ec;
        case 0x1ab2f0u: goto label_1ab2f0;
        case 0x1ab2f4u: goto label_1ab2f4;
        case 0x1ab2f8u: goto label_1ab2f8;
        case 0x1ab2fcu: goto label_1ab2fc;
        default: break;
    }

    ctx->pc = 0x1ab110u;

label_1ab110:
    // 0x1ab110: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ab110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1ab114:
    // 0x1ab114: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1ab114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1ab118:
    // 0x1ab118: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ab118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1ab11c:
    // 0x1ab11c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ab120:
    // 0x1ab120: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1ab120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1ab124:
    // 0x1ab124: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ab124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ab128:
    // 0x1ab128: 0x1240006f  beqz        $s2, . + 4 + (0x6F << 2)
label_1ab12c:
    if (ctx->pc == 0x1AB12Cu) {
        ctx->pc = 0x1AB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB128u;
        // 0x1ab12c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB130u;
        goto label_1ab130;
    }
    ctx->pc = 0x1AB128u;
    {
        const bool branch_taken_0x1ab128 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB128u;
        // 0x1ab12c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab128) {
            ctx->pc = 0x1AB2E8u;
            goto label_1ab2e8;
        }
    }
    ctx->pc = 0x1AB130u;
label_1ab130:
    // 0x1ab130: 0xc06c522  jal         func_1B1488
label_1ab134:
    if (ctx->pc == 0x1AB134u) {
        ctx->pc = 0x1AB138u;
        goto label_1ab138;
    }
    ctx->pc = 0x1AB130u;
    SET_GPR_U32(ctx, 31, 0x1AB138u);
    ctx->pc = 0x1B1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1488u, 0x1AB130u, 0x1AB138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB138u;
label_1ab138:
    // 0x1ab138: 0x8e4300fc  lw          $v1, 0xFC($s2)
    ctx->pc = 0x1ab138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 252)));
label_1ab13c:
    // 0x1ab13c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_1ab140:
    if (ctx->pc == 0x1AB140u) {
        ctx->pc = 0x1AB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB13Cu;
        // 0x1ab140: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB144u;
        goto label_1ab144;
    }
    ctx->pc = 0x1AB13Cu;
    {
        const bool branch_taken_0x1ab13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB13Cu;
        // 0x1ab140: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab13c) {
            ctx->pc = 0x1AB17Cu;
            goto label_1ab17c;
        }
    }
    ctx->pc = 0x1AB144u;
label_1ab144:
    // 0x1ab144: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1ab144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1ab148:
    // 0x1ab148: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ab148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ab14c:
    // 0x1ab14c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_1ab150:
    if (ctx->pc == 0x1AB150u) {
        ctx->pc = 0x1AB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB14Cu;
        // 0x1ab150: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB154u;
        goto label_1ab154;
    }
    ctx->pc = 0x1AB14Cu;
    {
        const bool branch_taken_0x1ab14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB14Cu;
        // 0x1ab150: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab14c) {
            ctx->pc = 0x1AB17Cu;
            goto label_1ab17c;
        }
    }
    ctx->pc = 0x1AB154u;
label_1ab154:
    // 0x1ab154: 0x0  nop
    ctx->pc = 0x1ab154u;
    // NOP
label_1ab158:
    // 0x1ab158: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1ab158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ab15c:
    // 0x1ab15c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1ab15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1ab160:
    // 0x1ab160: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1ab160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_1ab164:
    // 0x1ab164: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1ab168:
    if (ctx->pc == 0x1AB168u) {
        ctx->pc = 0x1AB168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB164u;
        // 0x1ab168: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB16Cu;
        goto label_1ab16c;
    }
    ctx->pc = 0x1AB164u;
    {
        const bool branch_taken_0x1ab164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab164) {
            ctx->pc = 0x1AB168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB164u;
            // 0x1ab168: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB180u;
            goto label_1ab180;
        }
    }
    ctx->pc = 0x1AB16Cu;
label_1ab16c:
    // 0x1ab16c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ab16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ab170:
    // 0x1ab170: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ab170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ab174:
    // 0x1ab174: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_1ab178:
    if (ctx->pc == 0x1AB178u) {
        ctx->pc = 0x1AB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB174u;
        // 0x1ab178: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB17Cu;
        goto label_1ab17c;
    }
    ctx->pc = 0x1AB174u;
    {
        const bool branch_taken_0x1ab174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1AB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB174u;
        // 0x1ab178: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab174) {
            ctx->pc = 0x1AB158u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1ab158;
        }
    }
    ctx->pc = 0x1AB17Cu;
label_1ab17c:
    // 0x1ab17c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ab180:
    // 0x1ab180: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1ab180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_1ab184:
    // 0x1ab184: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1ab188:
    if (ctx->pc == 0x1AB188u) {
        ctx->pc = 0x1AB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB184u;
        // 0x1ab188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB18Cu;
        goto label_1ab18c;
    }
    ctx->pc = 0x1AB184u;
    {
        const bool branch_taken_0x1ab184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB184u;
        // 0x1ab188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab184) {
            ctx->pc = 0x1AB1BCu;
            goto label_1ab1bc;
        }
    }
    ctx->pc = 0x1AB18Cu;
label_1ab18c:
    // 0x1ab18c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1ab18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1ab190:
    // 0x1ab190: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1ab190u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1ab194:
    // 0x1ab194: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1ab194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1ab198:
    // 0x1ab198: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ab19c:
    // 0x1ab19c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1ab19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1ab1a0:
    // 0x1ab1a0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1ab1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1ab1a4:
    // 0x1ab1a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ab1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ab1a8:
    // 0x1ab1a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ab1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ab1ac:
    // 0x1ab1ac: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_1ab1b0:
    if (ctx->pc == 0x1AB1B0u) {
        ctx->pc = 0x1AB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1ACu;
        // 0x1ab1b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB1B4u;
        goto label_1ab1b4;
    }
    ctx->pc = 0x1AB1ACu;
    {
        const bool branch_taken_0x1ab1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1AB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1ACu;
        // 0x1ab1b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1ac) {
            ctx->pc = 0x1AB1B8u;
            goto label_1ab1b8;
        }
    }
    ctx->pc = 0x1AB1B4u;
label_1ab1b4:
    // 0x1ab1b4: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1ab1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1ab1b8:
    // 0x1ab1b8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1ab1b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ab1bc:
    // 0x1ab1bc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_1ab1c0:
    if (ctx->pc == 0x1AB1C0u) {
        ctx->pc = 0x1AB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1BCu;
        // 0x1ab1c0: 0x8c4601a4  lw          $a2, 0x1A4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB1C4u;
        goto label_1ab1c4;
    }
    ctx->pc = 0x1AB1BCu;
    {
        const bool branch_taken_0x1ab1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab1bc) {
            ctx->pc = 0x1AB1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB1BCu;
            // 0x1ab1c0: 0x8c4601a4  lw          $a2, 0x1A4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 420)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB1C4u;
            goto label_1ab1c4;
        }
    }
    ctx->pc = 0x1AB1C4u;
label_1ab1c4:
    // 0x1ab1c4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ab1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ab1c8:
    // 0x1ab1c8: 0x8c42ecc0  lw          $v0, -0x1340($v0)
    ctx->pc = 0x1ab1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962368)));
label_1ab1cc:
    // 0x1ab1cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ab1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ab1d0:
    // 0x1ab1d0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ab1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_1ab1d4:
    // 0x1ab1d4: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x1ab1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1ab1d8:
    // 0x1ab1d8: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
label_1ab1dc:
    if (ctx->pc == 0x1AB1DCu) {
        ctx->pc = 0x1AB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1D8u;
        // 0x1ab1dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB1E0u;
        goto label_1ab1e0;
    }
    ctx->pc = 0x1AB1D8u;
    {
        const bool branch_taken_0x1ab1d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1D8u;
        // 0x1ab1dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab1d8) {
            ctx->pc = 0x1AB24Cu;
            goto label_1ab24c;
        }
    }
    ctx->pc = 0x1AB1E0u;
label_1ab1e0:
    // 0x1ab1e0: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x1ab1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
label_1ab1e4:
    // 0x1ab1e4: 0x0  nop
    ctx->pc = 0x1ab1e4u;
    // NOP
label_1ab1e8:
    // 0x1ab1e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ab1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ab1ec:
    // 0x1ab1ec: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x1ab1ecu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_1ab1f0:
    // 0x1ab1f0: 0x52260014  beql        $s1, $a2, . + 4 + (0x14 << 2)
label_1ab1f4:
    if (ctx->pc == 0x1AB1F4u) {
        ctx->pc = 0x1AB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1F0u;
        // 0x1ab1f4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB1F8u;
        goto label_1ab1f8;
    }
    ctx->pc = 0x1AB1F0u;
    {
        const bool branch_taken_0x1ab1f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        if (branch_taken_0x1ab1f0) {
            ctx->pc = 0x1AB1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB1F0u;
            // 0x1ab1f4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB244u;
            goto label_1ab244;
        }
    }
    ctx->pc = 0x1AB1F8u;
label_1ab1f8:
    // 0x1ab1f8: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x1ab1f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_1ab1fc:
    // 0x1ab1fc: 0x4620011  bltzl       $v1, . + 4 + (0x11 << 2)
label_1ab200:
    if (ctx->pc == 0x1AB200u) {
        ctx->pc = 0x1AB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB1FCu;
        // 0x1ab200: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB204u;
        goto label_1ab204;
    }
    ctx->pc = 0x1AB1FCu;
    {
        const bool branch_taken_0x1ab1fc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ab1fc) {
            ctx->pc = 0x1AB200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB1FCu;
            // 0x1ab200: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB244u;
            goto label_1ab244;
        }
    }
    ctx->pc = 0x1AB204u;
label_1ab204:
    // 0x1ab204: 0x96050040  lhu         $a1, 0x40($s0)
    ctx->pc = 0x1ab204u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_1ab208:
    // 0x1ab208: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
label_1ab20c:
    if (ctx->pc == 0x1AB20Cu) {
        ctx->pc = 0x1AB210u;
        goto label_1ab210;
    }
    ctx->pc = 0x1AB208u;
    {
        const bool branch_taken_0x1ab208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ab208) {
            ctx->pc = 0x1AB238u;
            goto label_1ab238;
        }
    }
    ctx->pc = 0x1AB210u;
label_1ab210:
    // 0x1ab210: 0x8e420104  lw          $v0, 0x104($s2)
    ctx->pc = 0x1ab210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
label_1ab214:
    // 0x1ab214: 0x0  nop
    ctx->pc = 0x1ab214u;
    // NOP
label_1ab218:
    // 0x1ab218: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1ab218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1ab21c:
    // 0x1ab21c: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x1ab21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_1ab220:
    // 0x1ab220: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ab220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ab224:
    // 0x1ab224: 0x84630008  lh          $v1, 0x8($v1)
    ctx->pc = 0x1ab224u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_1ab228:
    // 0x1ab228: 0x4620006  bltzl       $v1, . + 4 + (0x6 << 2)
label_1ab22c:
    if (ctx->pc == 0x1AB22Cu) {
        ctx->pc = 0x1AB22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB228u;
        // 0x1ab22c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB230u;
        goto label_1ab230;
    }
    ctx->pc = 0x1AB228u;
    {
        const bool branch_taken_0x1ab228 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1ab228) {
            ctx->pc = 0x1AB22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB228u;
            // 0x1ab22c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB244u;
            goto label_1ab244;
        }
    }
    ctx->pc = 0x1AB230u;
label_1ab230:
    // 0x1ab230: 0x5465fff9  bnel        $v1, $a1, . + 4 + (-0x7 << 2)
label_1ab234:
    if (ctx->pc == 0x1AB234u) {
        ctx->pc = 0x1AB234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB230u;
        // 0x1ab234: 0x8e420104  lw          $v0, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB238u;
        goto label_1ab238;
    }
    ctx->pc = 0x1AB230u;
    {
        const bool branch_taken_0x1ab230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1ab230) {
            ctx->pc = 0x1AB234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB230u;
            // 0x1ab234: 0x8e420104  lw          $v0, 0x104($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB218u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_1ab218;
        }
    }
    ctx->pc = 0x1AB238u;
label_1ab238:
    // 0x1ab238: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
label_1ab23c:
    if (ctx->pc == 0x1AB23Cu) {
        ctx->pc = 0x1AB240u;
        goto label_1ab240;
    }
    ctx->pc = 0x1AB238u;
    {
        const bool branch_taken_0x1ab238 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1ab238) {
            ctx->pc = 0x1AB24Cu;
            goto label_1ab24c;
        }
    }
    ctx->pc = 0x1AB240u;
label_1ab240:
    // 0x1ab240: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1ab240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ab244:
    // 0x1ab244: 0x1480ffe8  bnez        $a0, . + 4 + (-0x18 << 2)
label_1ab248:
    if (ctx->pc == 0x1AB248u) {
        ctx->pc = 0x1AB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB244u;
        // 0x1ab248: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB24Cu;
        goto label_1ab24c;
    }
    ctx->pc = 0x1AB244u;
    {
        const bool branch_taken_0x1ab244 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB244u;
        // 0x1ab248: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab244) {
            ctx->pc = 0x1AB1E8u;
            if (runtime->eeCheckpointDue(25u)) {
                return;
            }
            goto label_1ab1e8;
        }
    }
    ctx->pc = 0x1AB24Cu;
label_1ab24c:
    // 0x1ab24c: 0x52200027  beql        $s1, $zero, . + 4 + (0x27 << 2)
label_1ab250:
    if (ctx->pc == 0x1AB250u) {
        ctx->pc = 0x1AB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB24Cu;
        // 0x1ab250: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB254u;
        goto label_1ab254;
    }
    ctx->pc = 0x1AB24Cu;
    {
        const bool branch_taken_0x1ab24c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab24c) {
            ctx->pc = 0x1AB250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB24Cu;
            // 0x1ab250: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB2ECu;
            goto label_1ab2ec;
        }
    }
    ctx->pc = 0x1AB254u;
label_1ab254:
    // 0x1ab254: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x1ab254u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_1ab258:
    // 0x1ab258: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1ab258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1ab25c:
    // 0x1ab25c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_1ab260:
    if (ctx->pc == 0x1AB260u) {
        ctx->pc = 0x1AB260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB25Cu;
        // 0x1ab260: 0x8e0300b0  lw          $v1, 0xB0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB264u;
        goto label_1ab264;
    }
    ctx->pc = 0x1AB25Cu;
    {
        const bool branch_taken_0x1ab25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab25c) {
            ctx->pc = 0x1AB260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB25Cu;
            // 0x1ab260: 0x8e0300b0  lw          $v1, 0xB0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB298u;
            goto label_1ab298;
        }
    }
    ctx->pc = 0x1AB264u;
label_1ab264:
    // 0x1ab264: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1ab264u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1ab268:
    // 0x1ab268: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ab268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ab26c:
    // 0x1ab26c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ab26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ab270:
    // 0x1ab270: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ab270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ab274:
    // 0x1ab274: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ab274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ab278:
    // 0x1ab278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ab278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ab27c:
    // 0x1ab27c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ab27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ab280:
    // 0x1ab280: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ab280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ab284:
    // 0x1ab284: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1ab284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1ab288:
    // 0x1ab288: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1ab288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1ab28c:
    // 0x1ab28c: 0x40f809  jalr        $v0
label_1ab290:
    if (ctx->pc == 0x1AB290u) {
        ctx->pc = 0x1AB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB28Cu;
        // 0x1ab290: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB294u;
        goto label_1ab294;
    }
    ctx->pc = 0x1AB28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AB294u);
        ctx->pc = 0x1AB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB28Cu;
        // 0x1ab290: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB28Cu, 0x1AB294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AB294u;
label_1ab294:
    // 0x1ab294: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x1ab294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_1ab298:
    // 0x1ab298: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ab298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ab29c:
    // 0x1ab29c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1ab2a0:
    if (ctx->pc == 0x1AB2A0u) {
        ctx->pc = 0x1AB2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB29Cu;
        // 0x1ab2a0: 0x261200b0  addiu       $s2, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB2A4u;
        goto label_1ab2a4;
    }
    ctx->pc = 0x1AB29Cu;
    {
        const bool branch_taken_0x1ab29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB29Cu;
        // 0x1ab2a0: 0x261200b0  addiu       $s2, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab29c) {
            ctx->pc = 0x1AB2C4u;
            goto label_1ab2c4;
        }
    }
    ctx->pc = 0x1AB2A4u;
label_1ab2a4:
    // 0x1ab2a4: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1ab2a8:
    // 0x1ab2a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ab2ac:
    // 0x1ab2ac: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab2acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
label_1ab2b0:
    // 0x1ab2b0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_1ab2b4:
    // 0x1ab2b4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ab2b8:
    // 0x1ab2b8: 0xc05bc76  jal         func_16F1D8
label_1ab2bc:
    if (ctx->pc == 0x1AB2BCu) {
        ctx->pc = 0x1AB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2B8u;
        // 0x1ab2bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB2C0u;
        goto label_1ab2c0;
    }
    ctx->pc = 0x1AB2B8u;
    SET_GPR_U32(ctx, 31, 0x1AB2C0u);
    ctx->pc = 0x1AB2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2B8u;
    // 0x1ab2bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB2B8u, 0x1AB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2C0u;
label_1ab2c0:
    // 0x1ab2c0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ab2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1ab2c4:
    // 0x1ab2c4: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1ab2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1ab2c8:
    // 0x1ab2c8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x1ab2c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_1ab2cc:
    // 0x1ab2cc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_1ab2d0:
    if (ctx->pc == 0x1AB2D0u) {
        ctx->pc = 0x1AB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2CCu;
        // 0x1ab2d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB2D4u;
        goto label_1ab2d4;
    }
    ctx->pc = 0x1AB2CCu;
    {
        const bool branch_taken_0x1ab2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2cc) {
            ctx->pc = 0x1AB2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB2CCu;
            // 0x1ab2d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB2ECu;
            goto label_1ab2ec;
        }
    }
    ctx->pc = 0x1AB2D4u;
label_1ab2d4:
    // 0x1ab2d4: 0xc05c272  jal         func_1709C8
label_1ab2d8:
    if (ctx->pc == 0x1AB2D8u) {
        ctx->pc = 0x1AB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2D4u;
        // 0x1ab2d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB2DCu;
        goto label_1ab2dc;
    }
    ctx->pc = 0x1AB2D4u;
    SET_GPR_U32(ctx, 31, 0x1AB2DCu);
    ctx->pc = 0x1AB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2D4u;
    // 0x1ab2d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1709C8u, 0x1AB2D4u, 0x1AB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2DCu;
label_1ab2dc:
    // 0x1ab2dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ab2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ab2e0:
    // 0x1ab2e0: 0xc05c368  jal         func_170DA0
label_1ab2e4:
    if (ctx->pc == 0x1AB2E4u) {
        ctx->pc = 0x1AB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2E0u;
        // 0x1ab2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB2E8u;
        goto label_1ab2e8;
    }
    ctx->pc = 0x1AB2E0u;
    SET_GPR_U32(ctx, 31, 0x1AB2E8u);
    ctx->pc = 0x1AB2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB2E0u;
    // 0x1ab2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DA0u, 0x1AB2E0u, 0x1AB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB2E8u;
label_1ab2e8:
    // 0x1ab2e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1ab2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ab2ec:
    // 0x1ab2ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1ab2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ab2f0:
    // 0x1ab2f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ab2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ab2f4:
    // 0x1ab2f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ab2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ab2f8:
    // 0x1ab2f8: 0x3e00008  jr          $ra
label_1ab2fc:
    if (ctx->pc == 0x1AB2FCu) {
        ctx->pc = 0x1AB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2F8u;
        // 0x1ab2fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB300u;
        goto label_fallthrough_0x1ab2f8;
    }
    ctx->pc = 0x1AB2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2F8u;
        // 0x1ab2fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ab2f8:
    ctx->pc = 0x1AB300u;
}
