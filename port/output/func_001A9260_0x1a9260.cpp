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

// Function: func_001A9260
// Address: 0x1a9260 - 0x1a9520
void func_001A9260_0x1a9260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A9260_0x1a9260");
#endif

    switch (ctx->pc) {
        case 0x1a9260u: goto label_1a9260;
        case 0x1a9264u: goto label_1a9264;
        case 0x1a9268u: goto label_1a9268;
        case 0x1a926cu: goto label_1a926c;
        case 0x1a9270u: goto label_1a9270;
        case 0x1a9274u: goto label_1a9274;
        case 0x1a9278u: goto label_1a9278;
        case 0x1a927cu: goto label_1a927c;
        case 0x1a9280u: goto label_1a9280;
        case 0x1a9284u: goto label_1a9284;
        case 0x1a9288u: goto label_1a9288;
        case 0x1a928cu: goto label_1a928c;
        case 0x1a9290u: goto label_1a9290;
        case 0x1a9294u: goto label_1a9294;
        case 0x1a9298u: goto label_1a9298;
        case 0x1a929cu: goto label_1a929c;
        case 0x1a92a0u: goto label_1a92a0;
        case 0x1a92a4u: goto label_1a92a4;
        case 0x1a92a8u: goto label_1a92a8;
        case 0x1a92acu: goto label_1a92ac;
        case 0x1a92b0u: goto label_1a92b0;
        case 0x1a92b4u: goto label_1a92b4;
        case 0x1a92b8u: goto label_1a92b8;
        case 0x1a92bcu: goto label_1a92bc;
        case 0x1a92c0u: goto label_1a92c0;
        case 0x1a92c4u: goto label_1a92c4;
        case 0x1a92c8u: goto label_1a92c8;
        case 0x1a92ccu: goto label_1a92cc;
        case 0x1a92d0u: goto label_1a92d0;
        case 0x1a92d4u: goto label_1a92d4;
        case 0x1a92d8u: goto label_1a92d8;
        case 0x1a92dcu: goto label_1a92dc;
        case 0x1a92e0u: goto label_1a92e0;
        case 0x1a92e4u: goto label_1a92e4;
        case 0x1a92e8u: goto label_1a92e8;
        case 0x1a92ecu: goto label_1a92ec;
        case 0x1a92f0u: goto label_1a92f0;
        case 0x1a92f4u: goto label_1a92f4;
        case 0x1a92f8u: goto label_1a92f8;
        case 0x1a92fcu: goto label_1a92fc;
        case 0x1a9300u: goto label_1a9300;
        case 0x1a9304u: goto label_1a9304;
        case 0x1a9308u: goto label_1a9308;
        case 0x1a930cu: goto label_1a930c;
        case 0x1a9310u: goto label_1a9310;
        case 0x1a9314u: goto label_1a9314;
        case 0x1a9318u: goto label_1a9318;
        case 0x1a931cu: goto label_1a931c;
        case 0x1a9320u: goto label_1a9320;
        case 0x1a9324u: goto label_1a9324;
        case 0x1a9328u: goto label_1a9328;
        case 0x1a932cu: goto label_1a932c;
        case 0x1a9330u: goto label_1a9330;
        case 0x1a9334u: goto label_1a9334;
        case 0x1a9338u: goto label_1a9338;
        case 0x1a933cu: goto label_1a933c;
        case 0x1a9340u: goto label_1a9340;
        case 0x1a9344u: goto label_1a9344;
        case 0x1a9348u: goto label_1a9348;
        case 0x1a934cu: goto label_1a934c;
        case 0x1a9350u: goto label_1a9350;
        case 0x1a9354u: goto label_1a9354;
        case 0x1a9358u: goto label_1a9358;
        case 0x1a935cu: goto label_1a935c;
        case 0x1a9360u: goto label_1a9360;
        case 0x1a9364u: goto label_1a9364;
        case 0x1a9368u: goto label_1a9368;
        case 0x1a936cu: goto label_1a936c;
        case 0x1a9370u: goto label_1a9370;
        case 0x1a9374u: goto label_1a9374;
        case 0x1a9378u: goto label_1a9378;
        case 0x1a937cu: goto label_1a937c;
        case 0x1a9380u: goto label_1a9380;
        case 0x1a9384u: goto label_1a9384;
        case 0x1a9388u: goto label_1a9388;
        case 0x1a938cu: goto label_1a938c;
        case 0x1a9390u: goto label_1a9390;
        case 0x1a9394u: goto label_1a9394;
        case 0x1a9398u: goto label_1a9398;
        case 0x1a939cu: goto label_1a939c;
        case 0x1a93a0u: goto label_1a93a0;
        case 0x1a93a4u: goto label_1a93a4;
        case 0x1a93a8u: goto label_1a93a8;
        case 0x1a93acu: goto label_1a93ac;
        case 0x1a93b0u: goto label_1a93b0;
        case 0x1a93b4u: goto label_1a93b4;
        case 0x1a93b8u: goto label_1a93b8;
        case 0x1a93bcu: goto label_1a93bc;
        case 0x1a93c0u: goto label_1a93c0;
        case 0x1a93c4u: goto label_1a93c4;
        case 0x1a93c8u: goto label_1a93c8;
        case 0x1a93ccu: goto label_1a93cc;
        case 0x1a93d0u: goto label_1a93d0;
        case 0x1a93d4u: goto label_1a93d4;
        case 0x1a93d8u: goto label_1a93d8;
        case 0x1a93dcu: goto label_1a93dc;
        case 0x1a93e0u: goto label_1a93e0;
        case 0x1a93e4u: goto label_1a93e4;
        case 0x1a93e8u: goto label_1a93e8;
        case 0x1a93ecu: goto label_1a93ec;
        case 0x1a93f0u: goto label_1a93f0;
        case 0x1a93f4u: goto label_1a93f4;
        case 0x1a93f8u: goto label_1a93f8;
        case 0x1a93fcu: goto label_1a93fc;
        case 0x1a9400u: goto label_1a9400;
        case 0x1a9404u: goto label_1a9404;
        case 0x1a9408u: goto label_1a9408;
        case 0x1a940cu: goto label_1a940c;
        case 0x1a9410u: goto label_1a9410;
        case 0x1a9414u: goto label_1a9414;
        case 0x1a9418u: goto label_1a9418;
        case 0x1a941cu: goto label_1a941c;
        case 0x1a9420u: goto label_1a9420;
        case 0x1a9424u: goto label_1a9424;
        case 0x1a9428u: goto label_1a9428;
        case 0x1a942cu: goto label_1a942c;
        case 0x1a9430u: goto label_1a9430;
        case 0x1a9434u: goto label_1a9434;
        case 0x1a9438u: goto label_1a9438;
        case 0x1a943cu: goto label_1a943c;
        case 0x1a9440u: goto label_1a9440;
        case 0x1a9444u: goto label_1a9444;
        case 0x1a9448u: goto label_1a9448;
        case 0x1a944cu: goto label_1a944c;
        case 0x1a9450u: goto label_1a9450;
        case 0x1a9454u: goto label_1a9454;
        case 0x1a9458u: goto label_1a9458;
        case 0x1a945cu: goto label_1a945c;
        case 0x1a9460u: goto label_1a9460;
        case 0x1a9464u: goto label_1a9464;
        case 0x1a9468u: goto label_1a9468;
        case 0x1a946cu: goto label_1a946c;
        case 0x1a9470u: goto label_1a9470;
        case 0x1a9474u: goto label_1a9474;
        case 0x1a9478u: goto label_1a9478;
        case 0x1a947cu: goto label_1a947c;
        case 0x1a9480u: goto label_1a9480;
        case 0x1a9484u: goto label_1a9484;
        case 0x1a9488u: goto label_1a9488;
        case 0x1a948cu: goto label_1a948c;
        case 0x1a9490u: goto label_1a9490;
        case 0x1a9494u: goto label_1a9494;
        case 0x1a9498u: goto label_1a9498;
        case 0x1a949cu: goto label_1a949c;
        case 0x1a94a0u: goto label_1a94a0;
        case 0x1a94a4u: goto label_1a94a4;
        case 0x1a94a8u: goto label_1a94a8;
        case 0x1a94acu: goto label_1a94ac;
        case 0x1a94b0u: goto label_1a94b0;
        case 0x1a94b4u: goto label_1a94b4;
        case 0x1a94b8u: goto label_1a94b8;
        case 0x1a94bcu: goto label_1a94bc;
        case 0x1a94c0u: goto label_1a94c0;
        case 0x1a94c4u: goto label_1a94c4;
        case 0x1a94c8u: goto label_1a94c8;
        case 0x1a94ccu: goto label_1a94cc;
        case 0x1a94d0u: goto label_1a94d0;
        case 0x1a94d4u: goto label_1a94d4;
        case 0x1a94d8u: goto label_1a94d8;
        case 0x1a94dcu: goto label_1a94dc;
        case 0x1a94e0u: goto label_1a94e0;
        case 0x1a94e4u: goto label_1a94e4;
        case 0x1a94e8u: goto label_1a94e8;
        case 0x1a94ecu: goto label_1a94ec;
        case 0x1a94f0u: goto label_1a94f0;
        case 0x1a94f4u: goto label_1a94f4;
        case 0x1a94f8u: goto label_1a94f8;
        case 0x1a94fcu: goto label_1a94fc;
        case 0x1a9500u: goto label_1a9500;
        case 0x1a9504u: goto label_1a9504;
        case 0x1a9508u: goto label_1a9508;
        case 0x1a950cu: goto label_1a950c;
        case 0x1a9510u: goto label_1a9510;
        case 0x1a9514u: goto label_1a9514;
        case 0x1a9518u: goto label_1a9518;
        case 0x1a951cu: goto label_1a951c;
        default: break;
    }

    ctx->pc = 0x1a9260u;

label_1a9260:
    // 0x1a9260: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a9260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1a9264:
    // 0x1a9264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a9264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a9268:
    // 0x1a9268: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1a9268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_1a926c:
    // 0x1a926c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1a926cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_1a9270:
    // 0x1a9270: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1a9270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_1a9274:
    // 0x1a9274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a9274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a9278:
    // 0x1a9278: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a9278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1a927c:
    // 0x1a927c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a927cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1a9280:
    // 0x1a9280: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x1a9280u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
label_1a9284:
    // 0x1a9284: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_1a9288:
    if (ctx->pc == 0x1A9288u) {
        ctx->pc = 0x1A9288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9284u;
        // 0x1a9288: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A928Cu;
        goto label_1a928c;
    }
    ctx->pc = 0x1A9284u;
    {
        const bool branch_taken_0x1a9284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9284u;
        // 0x1a9288: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9284) {
            ctx->pc = 0x1A92D4u;
            goto label_1a92d4;
        }
    }
    ctx->pc = 0x1A928Cu;
label_1a928c:
    // 0x1a928c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x1a928cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1a9290:
    // 0x1a9290: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1a9294:
    if (ctx->pc == 0x1A9294u) {
        ctx->pc = 0x1A9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9290u;
        // 0x1a9294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9298u;
        goto label_1a9298;
    }
    ctx->pc = 0x1A9290u;
    {
        const bool branch_taken_0x1a9290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9290u;
        // 0x1a9294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9290) {
            ctx->pc = 0x1A92A8u;
            goto label_1a92a8;
        }
    }
    ctx->pc = 0x1A9298u;
label_1a9298:
    // 0x1a9298: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1a929c:
    if (ctx->pc == 0x1A929Cu) {
        ctx->pc = 0x1A929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9298u;
        // 0x1a929c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92A0u;
        goto label_1a92a0;
    }
    ctx->pc = 0x1A9298u;
    {
        const bool branch_taken_0x1a9298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9298u;
        // 0x1a929c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9298) {
            ctx->pc = 0x1A92C4u;
            goto label_1a92c4;
        }
    }
    ctx->pc = 0x1A92A0u;
label_1a92a0:
    // 0x1a92a0: 0x1000009a  b           . + 4 + (0x9A << 2)
label_1a92a4:
    if (ctx->pc == 0x1A92A4u) {
        ctx->pc = 0x1A92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92A0u;
        // 0x1a92a4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92A8u;
        goto label_1a92a8;
    }
    ctx->pc = 0x1A92A0u;
    {
        const bool branch_taken_0x1a92a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92A0u;
        // 0x1a92a4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92a0) {
            ctx->pc = 0x1A950Cu;
            goto label_1a950c;
        }
    }
    ctx->pc = 0x1A92A8u;
label_1a92a8:
    // 0x1a92a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a92ac:
    // 0x1a92ac: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
label_1a92b0:
    if (ctx->pc == 0x1A92B0u) {
        ctx->pc = 0x1A92B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92ACu;
        // 0x1a92b0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92B4u;
        goto label_1a92b4;
    }
    ctx->pc = 0x1A92ACu;
    {
        const bool branch_taken_0x1a92ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A92B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92ACu;
        // 0x1a92b0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92ac) {
            ctx->pc = 0x1A932Cu;
            goto label_1a932c;
        }
    }
    ctx->pc = 0x1A92B4u;
label_1a92b4:
    // 0x1a92b4: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
label_1a92b8:
    if (ctx->pc == 0x1A92B8u) {
        ctx->pc = 0x1A92B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92B4u;
        // 0x1a92b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92BCu;
        goto label_1a92bc;
    }
    ctx->pc = 0x1A92B4u;
    {
        const bool branch_taken_0x1a92b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A92B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92B4u;
        // 0x1a92b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92b4) {
            ctx->pc = 0x1A940Cu;
            goto label_1a940c;
        }
    }
    ctx->pc = 0x1A92BCu;
label_1a92bc:
    // 0x1a92bc: 0x10000093  b           . + 4 + (0x93 << 2)
label_1a92c0:
    if (ctx->pc == 0x1A92C0u) {
        ctx->pc = 0x1A92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92BCu;
        // 0x1a92c0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92C4u;
        goto label_1a92c4;
    }
    ctx->pc = 0x1A92BCu;
    {
        const bool branch_taken_0x1a92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92BCu;
        // 0x1a92c0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92bc) {
            ctx->pc = 0x1A950Cu;
            goto label_1a950c;
        }
    }
    ctx->pc = 0x1A92C4u;
label_1a92c4:
    // 0x1a92c4: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x1a92c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_1a92c8:
    // 0x1a92c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a92c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a92cc:
    // 0x1a92cc: 0x10000011  b           . + 4 + (0x11 << 2)
label_1a92d0:
    if (ctx->pc == 0x1A92D0u) {
        ctx->pc = 0x1A92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92CCu;
        // 0x1a92d0: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92D4u;
        goto label_1a92d4;
    }
    ctx->pc = 0x1A92CCu;
    {
        const bool branch_taken_0x1a92cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92CCu;
        // 0x1a92d0: 0x8e250054  lw          $a1, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a92cc) {
            ctx->pc = 0x1A9314u;
            goto label_1a9314;
        }
    }
    ctx->pc = 0x1A92D4u;
label_1a92d4:
    // 0x1a92d4: 0x5200008c  beql        $s0, $zero, . + 4 + (0x8C << 2)
label_1a92d8:
    if (ctx->pc == 0x1A92D8u) {
        ctx->pc = 0x1A92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92D4u;
        // 0x1a92d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92DCu;
        goto label_1a92dc;
    }
    ctx->pc = 0x1A92D4u;
    {
        const bool branch_taken_0x1a92d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a92d4) {
            ctx->pc = 0x1A92D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A92D4u;
            // 0x1a92d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9508u;
            goto label_1a9508;
        }
    }
    ctx->pc = 0x1A92DCu;
label_1a92dc:
    // 0x1a92dc: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a92dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a92e0:
    // 0x1a92e0: 0x50400089  beql        $v0, $zero, . + 4 + (0x89 << 2)
label_1a92e4:
    if (ctx->pc == 0x1A92E4u) {
        ctx->pc = 0x1A92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92E0u;
        // 0x1a92e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92E8u;
        goto label_1a92e8;
    }
    ctx->pc = 0x1A92E0u;
    {
        const bool branch_taken_0x1a92e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a92e0) {
            ctx->pc = 0x1A92E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A92E0u;
            // 0x1a92e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9508u;
            goto label_1a9508;
        }
    }
    ctx->pc = 0x1A92E8u;
label_1a92e8:
    // 0x1a92e8: 0xc06a732  jal         func_1A9CC8
label_1a92ec:
    if (ctx->pc == 0x1A92ECu) {
        ctx->pc = 0x1A92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92E8u;
        // 0x1a92ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92F0u;
        goto label_1a92f0;
    }
    ctx->pc = 0x1A92E8u;
    SET_GPR_U32(ctx, 31, 0x1A92F0u);
    ctx->pc = 0x1A92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A92E8u;
    // 0x1a92ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1A92E8u, 0x1A92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A92F0u;
label_1a92f0:
    // 0x1a92f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a92f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a92f4:
    // 0x1a92f4: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
label_1a92f8:
    if (ctx->pc == 0x1A92F8u) {
        ctx->pc = 0x1A92F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A92F4u;
        // 0x1a92f8: 0x8e2200a4  lw          $v0, 0xA4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A92FCu;
        goto label_1a92fc;
    }
    ctx->pc = 0x1A92F4u;
    {
        const bool branch_taken_0x1a92f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a92f4) {
            ctx->pc = 0x1A92F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A92F4u;
            // 0x1a92f8: 0x8e2200a4  lw          $v0, 0xA4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A930Cu;
            goto label_1a930c;
        }
    }
    ctx->pc = 0x1A92FCu;
label_1a92fc:
    // 0x1a92fc: 0x9602002a  lhu         $v0, 0x2A($s0)
    ctx->pc = 0x1a92fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_1a9300:
    // 0x1a9300: 0x56420081  bnel        $s2, $v0, . + 4 + (0x81 << 2)
label_1a9304:
    if (ctx->pc == 0x1A9304u) {
        ctx->pc = 0x1A9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9300u;
        // 0x1a9304: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9308u;
        goto label_1a9308;
    }
    ctx->pc = 0x1A9300u;
    {
        const bool branch_taken_0x1a9300 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a9300) {
            ctx->pc = 0x1A9304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9300u;
            // 0x1a9304: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9508u;
            goto label_1a9508;
        }
    }
    ctx->pc = 0x1A9308u;
label_1a9308:
    // 0x1a9308: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x1a9308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_1a930c:
    // 0x1a930c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a930cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a9310:
    // 0x1a9310: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x1a9310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a9314:
    // 0x1a9314: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1a9314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1a9318:
    // 0x1a9318: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1a9318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1a931c:
    // 0x1a931c: 0x40f809  jalr        $v0
label_1a9320:
    if (ctx->pc == 0x1A9320u) {
        ctx->pc = 0x1A9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A931Cu;
        // 0x1a9320: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9324u;
        goto label_1a9324;
    }
    ctx->pc = 0x1A931Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A9324u);
        ctx->pc = 0x1A9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A931Cu;
        // 0x1a9320: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A931Cu, 0x1A9324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A9324u;
label_1a9324:
    // 0x1a9324: 0x10000078  b           . + 4 + (0x78 << 2)
label_1a9328:
    if (ctx->pc == 0x1A9328u) {
        ctx->pc = 0x1A9328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9324u;
        // 0x1a9328: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A932Cu;
        goto label_1a932c;
    }
    ctx->pc = 0x1A9324u;
    {
        const bool branch_taken_0x1a9324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9324u;
        // 0x1a9328: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9324) {
            ctx->pc = 0x1A9508u;
            goto label_1a9508;
        }
    }
    ctx->pc = 0x1A932Cu;
label_1a932c:
    // 0x1a932c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a932cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a9330:
    // 0x1a9330: 0xc06a732  jal         func_1A9CC8
label_1a9334:
    if (ctx->pc == 0x1A9334u) {
        ctx->pc = 0x1A9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9330u;
        // 0x1a9334: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9338u;
        goto label_1a9338;
    }
    ctx->pc = 0x1A9330u;
    SET_GPR_U32(ctx, 31, 0x1A9338u);
    ctx->pc = 0x1A9334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9330u;
    // 0x1a9334: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1A9330u, 0x1A9338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9338u;
label_1a9338:
    // 0x1a9338: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1a933c:
    if (ctx->pc == 0x1A933Cu) {
        ctx->pc = 0x1A933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9338u;
        // 0x1a933c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9340u;
        goto label_1a9340;
    }
    ctx->pc = 0x1A9338u;
    {
        const bool branch_taken_0x1a9338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9338u;
        // 0x1a933c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9338) {
            ctx->pc = 0x1A93F0u;
            goto label_1a93f0;
        }
    }
    ctx->pc = 0x1A9340u;
label_1a9340:
    // 0x1a9340: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1a9340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1a9344:
    // 0x1a9344: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a9344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a9348:
    // 0x1a9348: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
label_1a934c:
    if (ctx->pc == 0x1A934Cu) {
        ctx->pc = 0x1A934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9348u;
        // 0x1a934c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9350u;
        goto label_1a9350;
    }
    ctx->pc = 0x1A9348u;
    {
        const bool branch_taken_0x1a9348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9348u;
        // 0x1a934c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9348) {
            ctx->pc = 0x1A93F0u;
            goto label_1a93f0;
        }
    }
    ctx->pc = 0x1A9350u;
label_1a9350:
    // 0x1a9350: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1a9350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a9354:
    // 0x1a9354: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a9354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1a9358:
    // 0x1a9358: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
label_1a935c:
    if (ctx->pc == 0x1A935Cu) {
        ctx->pc = 0x1A935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9358u;
        // 0x1a935c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9360u;
        goto label_1a9360;
    }
    ctx->pc = 0x1A9358u;
    {
        const bool branch_taken_0x1a9358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9358) {
            ctx->pc = 0x1A935Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9358u;
            // 0x1a935c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A93E0u;
            goto label_1a93e0;
        }
    }
    ctx->pc = 0x1A9360u;
label_1a9360:
    // 0x1a9360: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1a9360u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1a9364:
    // 0x1a9364: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1a9364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1a9368:
    // 0x1a9368: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1a936c:
    if (ctx->pc == 0x1A936Cu) {
        ctx->pc = 0x1A936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9368u;
        // 0x1a936c: 0x24830014  addiu       $v1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9370u;
        goto label_1a9370;
    }
    ctx->pc = 0x1A9368u;
    {
        const bool branch_taken_0x1a9368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9368u;
        // 0x1a936c: 0x24830014  addiu       $v1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9368) {
            ctx->pc = 0x1A93DCu;
            goto label_1a93dc;
        }
    }
    ctx->pc = 0x1A9370u;
label_1a9370:
    // 0x1a9370: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1a9370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_1a9374:
    // 0x1a9374: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1a9374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1a9378:
    // 0x1a9378: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
label_1a937c:
    if (ctx->pc == 0x1A937Cu) {
        ctx->pc = 0x1A937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9378u;
        // 0x1a937c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9380u;
        goto label_1a9380;
    }
    ctx->pc = 0x1A9378u;
    {
        const bool branch_taken_0x1a9378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9378u;
        // 0x1a937c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9378) {
            ctx->pc = 0x1A93DCu;
            goto label_1a93dc;
        }
    }
    ctx->pc = 0x1A9380u;
label_1a9380:
    // 0x1a9380: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1a9380u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1a9384:
    // 0x1a9384: 0x8cc50020  lw          $a1, 0x20($a2)
    ctx->pc = 0x1a9384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_1a9388:
    // 0x1a9388: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_1a938c:
    if (ctx->pc == 0x1A938Cu) {
        ctx->pc = 0x1A938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9388u;
        // 0x1a938c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9390u;
        goto label_1a9390;
    }
    ctx->pc = 0x1A9388u;
    {
        const bool branch_taken_0x1a9388 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9388u;
        // 0x1a938c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9388) {
            ctx->pc = 0x1A93CCu;
            goto label_1a93cc;
        }
    }
    ctx->pc = 0x1A9390u;
label_1a9390:
    // 0x1a9390: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x1a9390u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1a9394:
    // 0x1a9394: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1a9394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1a9398:
    // 0x1a9398: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1a939c:
    if (ctx->pc == 0x1A939Cu) {
        ctx->pc = 0x1A939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9398u;
        // 0x1a939c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93A0u;
        goto label_1a93a0;
    }
    ctx->pc = 0x1A9398u;
    {
        const bool branch_taken_0x1a9398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9398u;
        // 0x1a939c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9398) {
            ctx->pc = 0x1A93CCu;
            goto label_1a93cc;
        }
    }
    ctx->pc = 0x1A93A0u;
label_1a93a0:
    // 0x1a93a0: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
label_1a93a4:
    if (ctx->pc == 0x1A93A4u) {
        ctx->pc = 0x1A93A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93A0u;
        // 0x1a93a4: 0x8e2200a4  lw          $v0, 0xA4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93A8u;
        goto label_1a93a8;
    }
    ctx->pc = 0x1A93A0u;
    {
        const bool branch_taken_0x1a93a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a93a0) {
            ctx->pc = 0x1A93A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A93A0u;
            // 0x1a93a4: 0x8e2200a4  lw          $v0, 0xA4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A93B8u;
            goto label_1a93b8;
        }
    }
    ctx->pc = 0x1A93A8u;
label_1a93a8:
    // 0x1a93a8: 0x94c2002a  lhu         $v0, 0x2A($a2)
    ctx->pc = 0x1a93a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 42)));
label_1a93ac:
    // 0x1a93ac: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
label_1a93b0:
    if (ctx->pc == 0x1A93B0u) {
        ctx->pc = 0x1A93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93ACu;
        // 0x1a93b0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93B4u;
        goto label_1a93b4;
    }
    ctx->pc = 0x1A93ACu;
    {
        const bool branch_taken_0x1a93ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93ACu;
        // 0x1a93b0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93ac) {
            ctx->pc = 0x1A93CCu;
            goto label_1a93cc;
        }
    }
    ctx->pc = 0x1A93B4u;
label_1a93b4:
    // 0x1a93b4: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x1a93b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_1a93b8:
    // 0x1a93b8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1a93b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1a93bc:
    // 0x1a93bc: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1a93bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1a93c0:
    // 0x1a93c0: 0x40f809  jalr        $v0
label_1a93c4:
    if (ctx->pc == 0x1A93C4u) {
        ctx->pc = 0x1A93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93C0u;
        // 0x1a93c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93C8u;
        goto label_1a93c8;
    }
    ctx->pc = 0x1A93C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A93C8u);
        ctx->pc = 0x1A93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93C0u;
        // 0x1a93c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A93C0u, 0x1A93C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A93C8u;
label_1a93c8:
    // 0x1a93c8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1a93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1a93cc:
    // 0x1a93cc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1a93ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1a93d0:
    // 0x1a93d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a93d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a93d4:
    // 0x1a93d4: 0x1443ffea  bne         $v0, $v1, . + 4 + (-0x16 << 2)
label_1a93d8:
    if (ctx->pc == 0x1A93D8u) {
        ctx->pc = 0x1A93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93D4u;
        // 0x1a93d8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93DCu;
        goto label_1a93dc;
    }
    ctx->pc = 0x1A93D4u;
    {
        const bool branch_taken_0x1a93d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A93D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93D4u;
        // 0x1a93d8: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93d4) {
            ctx->pc = 0x1A9380u;
            if (runtime->eeCheckpointDue(23u)) {
                return;
            }
            goto label_1a9380;
        }
    }
    ctx->pc = 0x1A93DCu;
label_1a93dc:
    // 0x1a93dc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a93dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a93e0:
    // 0x1a93e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1a93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a93e4:
    // 0x1a93e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a93e8:
    // 0x1a93e8: 0x1443ffd9  bne         $v0, $v1, . + 4 + (-0x27 << 2)
label_1a93ec:
    if (ctx->pc == 0x1A93ECu) {
        ctx->pc = 0x1A93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93E8u;
        // 0x1a93ec: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93F0u;
        goto label_1a93f0;
    }
    ctx->pc = 0x1A93E8u;
    {
        const bool branch_taken_0x1a93e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93E8u;
        // 0x1a93ec: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93e8) {
            ctx->pc = 0x1A9350u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a9350;
        }
    }
    ctx->pc = 0x1A93F0u;
label_1a93f0:
    // 0x1a93f0: 0xc06cd28  jal         func_1B34A0
label_1a93f4:
    if (ctx->pc == 0x1A93F4u) {
        ctx->pc = 0x1A93F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93F0u;
        // 0x1a93f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A93F8u;
        goto label_1a93f8;
    }
    ctx->pc = 0x1A93F0u;
    SET_GPR_U32(ctx, 31, 0x1A93F8u);
    ctx->pc = 0x1A93F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A93F0u;
    // 0x1a93f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34A0u, 0x1A93F0u, 0x1A93F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A93F8u;
label_1a93f8:
    // 0x1a93f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a93f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a93fc:
    // 0x1a93fc: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
label_1a9400:
    if (ctx->pc == 0x1A9400u) {
        ctx->pc = 0x1A9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93FCu;
        // 0x1a9400: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9404u;
        goto label_1a9404;
    }
    ctx->pc = 0x1A93FCu;
    {
        const bool branch_taken_0x1a93fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A93FCu;
        // 0x1a9400: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a93fc) {
            ctx->pc = 0x1A9340u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a9340;
        }
    }
    ctx->pc = 0x1A9404u;
label_1a9404:
    // 0x1a9404: 0x10000040  b           . + 4 + (0x40 << 2)
label_1a9408:
    if (ctx->pc == 0x1A9408u) {
        ctx->pc = 0x1A9408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9404u;
        // 0x1a9408: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A940Cu;
        goto label_1a940c;
    }
    ctx->pc = 0x1A9404u;
    {
        const bool branch_taken_0x1a9404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9404u;
        // 0x1a9408: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9404) {
            ctx->pc = 0x1A9508u;
            goto label_1a9508;
        }
    }
    ctx->pc = 0x1A940Cu;
label_1a940c:
    // 0x1a940c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a940cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a9410:
    // 0x1a9410: 0xc06a732  jal         func_1A9CC8
label_1a9414:
    if (ctx->pc == 0x1A9414u) {
        ctx->pc = 0x1A9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9410u;
        // 0x1a9414: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9418u;
        goto label_1a9418;
    }
    ctx->pc = 0x1A9410u;
    SET_GPR_U32(ctx, 31, 0x1A9418u);
    ctx->pc = 0x1A9414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9410u;
    // 0x1a9414: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1A9410u, 0x1A9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9418u;
label_1a9418:
    // 0x1a9418: 0x10000034  b           . + 4 + (0x34 << 2)
label_1a941c:
    if (ctx->pc == 0x1A941Cu) {
        ctx->pc = 0x1A941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9418u;
        // 0x1a941c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9420u;
        goto label_1a9420;
    }
    ctx->pc = 0x1A9418u;
    {
        const bool branch_taken_0x1a9418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9418u;
        // 0x1a941c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9418) {
            ctx->pc = 0x1A94ECu;
            goto label_1a94ec;
        }
    }
    ctx->pc = 0x1A9420u;
label_1a9420:
    // 0x1a9420: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1a9420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1a9424:
    // 0x1a9424: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a9424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a9428:
    // 0x1a9428: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
label_1a942c:
    if (ctx->pc == 0x1A942Cu) {
        ctx->pc = 0x1A942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9428u;
        // 0x1a942c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9430u;
        goto label_1a9430;
    }
    ctx->pc = 0x1A9428u;
    {
        const bool branch_taken_0x1a9428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9428u;
        // 0x1a942c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9428) {
            ctx->pc = 0x1A94ECu;
            goto label_1a94ec;
        }
    }
    ctx->pc = 0x1A9430u;
label_1a9430:
    // 0x1a9430: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1a9430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a9434:
    // 0x1a9434: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a9434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1a9438:
    // 0x1a9438: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_1a943c:
    if (ctx->pc == 0x1A943Cu) {
        ctx->pc = 0x1A943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9438u;
        // 0x1a943c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9440u;
        goto label_1a9440;
    }
    ctx->pc = 0x1A9438u;
    {
        const bool branch_taken_0x1a9438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9438) {
            ctx->pc = 0x1A943Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9438u;
            // 0x1a943c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A94DCu;
            goto label_1a94dc;
        }
    }
    ctx->pc = 0x1A9440u;
label_1a9440:
    // 0x1a9440: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1a9440u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1a9444:
    // 0x1a9444: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1a9444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1a9448:
    // 0x1a9448: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_1a944c:
    if (ctx->pc == 0x1A944Cu) {
        ctx->pc = 0x1A944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9448u;
        // 0x1a944c: 0x24830014  addiu       $v1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9450u;
        goto label_1a9450;
    }
    ctx->pc = 0x1A9448u;
    {
        const bool branch_taken_0x1a9448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9448u;
        // 0x1a944c: 0x24830014  addiu       $v1, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9448) {
            ctx->pc = 0x1A94D8u;
            goto label_1a94d8;
        }
    }
    ctx->pc = 0x1A9450u;
label_1a9450:
    // 0x1a9450: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1a9450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_1a9454:
    // 0x1a9454: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1a9454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1a9458:
    // 0x1a9458: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
label_1a945c:
    if (ctx->pc == 0x1A945Cu) {
        ctx->pc = 0x1A945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9458u;
        // 0x1a945c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9460u;
        goto label_1a9460;
    }
    ctx->pc = 0x1A9458u;
    {
        const bool branch_taken_0x1a9458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9458u;
        // 0x1a945c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9458) {
            ctx->pc = 0x1A94D8u;
            goto label_1a94d8;
        }
    }
    ctx->pc = 0x1A9460u;
label_1a9460:
    // 0x1a9460: 0x8fb00024  lw          $s0, 0x24($sp)
    ctx->pc = 0x1a9460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1a9464:
    // 0x1a9464: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a9464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a9468:
    // 0x1a9468: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_1a946c:
    if (ctx->pc == 0x1A946Cu) {
        ctx->pc = 0x1A946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9468u;
        // 0x1a946c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9470u;
        goto label_1a9470;
    }
    ctx->pc = 0x1A9468u;
    {
        const bool branch_taken_0x1a9468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9468) {
            ctx->pc = 0x1A946Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9468u;
            // 0x1a946c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A94C8u;
            goto label_1a94c8;
        }
    }
    ctx->pc = 0x1A9470u;
label_1a9470:
    // 0x1a9470: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1a9470u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1a9474:
    // 0x1a9474: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1a9474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1a9478:
    // 0x1a9478: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_1a947c:
    if (ctx->pc == 0x1A947Cu) {
        ctx->pc = 0x1A947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9478u;
        // 0x1a947c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9480u;
        goto label_1a9480;
    }
    ctx->pc = 0x1A9478u;
    {
        const bool branch_taken_0x1a9478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9478u;
        // 0x1a947c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9478) {
            ctx->pc = 0x1A94C8u;
            goto label_1a94c8;
        }
    }
    ctx->pc = 0x1A9480u;
label_1a9480:
    // 0x1a9480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a9484:
    // 0x1a9484: 0xc0696f0  jal         func_1A5BC0
label_1a9488:
    if (ctx->pc == 0x1A9488u) {
        ctx->pc = 0x1A9488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9484u;
        // 0x1a9488: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A948Cu;
        goto label_1a948c;
    }
    ctx->pc = 0x1A9484u;
    SET_GPR_U32(ctx, 31, 0x1A948Cu);
    ctx->pc = 0x1A9488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9484u;
    // 0x1a9488: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5BC0u, 0x1A9484u, 0x1A948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A948Cu;
label_1a948c:
    // 0x1a948c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1a9490:
    if (ctx->pc == 0x1A9490u) {
        ctx->pc = 0x1A9490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A948Cu;
        // 0x1a9490: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9494u;
        goto label_1a9494;
    }
    ctx->pc = 0x1A948Cu;
    {
        const bool branch_taken_0x1a948c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A948Cu;
        // 0x1a9490: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a948c) {
            ctx->pc = 0x1A94C8u;
            goto label_1a94c8;
        }
    }
    ctx->pc = 0x1A9494u;
label_1a9494:
    // 0x1a9494: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
label_1a9498:
    if (ctx->pc == 0x1A9498u) {
        ctx->pc = 0x1A9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9494u;
        // 0x1a9498: 0x8e2200a4  lw          $v0, 0xA4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A949Cu;
        goto label_1a949c;
    }
    ctx->pc = 0x1A9494u;
    {
        const bool branch_taken_0x1a9494 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9494) {
            ctx->pc = 0x1A9498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9494u;
            // 0x1a9498: 0x8e2200a4  lw          $v0, 0xA4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A94ACu;
            goto label_1a94ac;
        }
    }
    ctx->pc = 0x1A949Cu;
label_1a949c:
    // 0x1a949c: 0x9602002a  lhu         $v0, 0x2A($s0)
    ctx->pc = 0x1a949cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_1a94a0:
    // 0x1a94a0: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
label_1a94a4:
    if (ctx->pc == 0x1A94A4u) {
        ctx->pc = 0x1A94A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94A0u;
        // 0x1a94a4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A94A8u;
        goto label_1a94a8;
    }
    ctx->pc = 0x1A94A0u;
    {
        const bool branch_taken_0x1a94a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A94A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94A0u;
        // 0x1a94a4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94a0) {
            ctx->pc = 0x1A94C8u;
            goto label_1a94c8;
        }
    }
    ctx->pc = 0x1A94A8u;
label_1a94a8:
    // 0x1a94a8: 0x8e2200a4  lw          $v0, 0xA4($s1)
    ctx->pc = 0x1a94a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_1a94ac:
    // 0x1a94ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a94acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a94b0:
    // 0x1a94b0: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x1a94b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1a94b4:
    // 0x1a94b4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1a94b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1a94b8:
    // 0x1a94b8: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1a94b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1a94bc:
    // 0x1a94bc: 0x40f809  jalr        $v0
label_1a94c0:
    if (ctx->pc == 0x1A94C0u) {
        ctx->pc = 0x1A94C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94BCu;
        // 0x1a94c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A94C4u;
        goto label_1a94c4;
    }
    ctx->pc = 0x1A94BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A94C4u);
        ctx->pc = 0x1A94C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94BCu;
        // 0x1a94c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A94BCu, 0x1A94C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A94C4u;
label_1a94c4:
    // 0x1a94c4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1a94c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1a94c8:
    // 0x1a94c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1a94c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1a94cc:
    // 0x1a94cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a94ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a94d0:
    // 0x1a94d0: 0x1443ffe3  bne         $v0, $v1, . + 4 + (-0x1D << 2)
label_1a94d4:
    if (ctx->pc == 0x1A94D4u) {
        ctx->pc = 0x1A94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94D0u;
        // 0x1a94d4: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A94D8u;
        goto label_1a94d8;
    }
    ctx->pc = 0x1A94D0u;
    {
        const bool branch_taken_0x1a94d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94D0u;
        // 0x1a94d4: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94d0) {
            ctx->pc = 0x1A9460u;
            if (runtime->eeCheckpointDue(30u)) {
                return;
            }
            goto label_1a9460;
        }
    }
    ctx->pc = 0x1A94D8u;
label_1a94d8:
    // 0x1a94d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a94dc:
    // 0x1a94dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1a94dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a94e0:
    // 0x1a94e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a94e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a94e4:
    // 0x1a94e4: 0x1443ffd2  bne         $v0, $v1, . + 4 + (-0x2E << 2)
label_1a94e8:
    if (ctx->pc == 0x1A94E8u) {
        ctx->pc = 0x1A94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94E4u;
        // 0x1a94e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A94ECu;
        goto label_1a94ec;
    }
    ctx->pc = 0x1A94E4u;
    {
        const bool branch_taken_0x1a94e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94E4u;
        // 0x1a94e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94e4) {
            ctx->pc = 0x1A9430u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a9430;
        }
    }
    ctx->pc = 0x1A94ECu;
label_1a94ec:
    // 0x1a94ec: 0xc06cd28  jal         func_1B34A0
label_1a94f0:
    if (ctx->pc == 0x1A94F0u) {
        ctx->pc = 0x1A94F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94ECu;
        // 0x1a94f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A94F4u;
        goto label_1a94f4;
    }
    ctx->pc = 0x1A94ECu;
    SET_GPR_U32(ctx, 31, 0x1A94F4u);
    ctx->pc = 0x1A94F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A94ECu;
    // 0x1a94f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B34A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B34A0u, 0x1A94ECu, 0x1A94F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A94F4u;
label_1a94f4:
    // 0x1a94f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a94f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a94f8:
    // 0x1a94f8: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
label_1a94fc:
    if (ctx->pc == 0x1A94FCu) {
        ctx->pc = 0x1A94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94F8u;
        // 0x1a94fc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9500u;
        goto label_1a9500;
    }
    ctx->pc = 0x1A94F8u;
    {
        const bool branch_taken_0x1a94f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A94F8u;
        // 0x1a94fc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a94f8) {
            ctx->pc = 0x1A9420u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1a9420;
        }
    }
    ctx->pc = 0x1A9500u;
label_1a9500:
    // 0x1a9500: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1a9500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1a9504:
    // 0x1a9504: 0x0  nop
    ctx->pc = 0x1a9504u;
    // NOP
label_1a9508:
    // 0x1a9508: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1a9508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a950c:
    // 0x1a950c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1a950cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a9510:
    // 0x1a9510: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a9510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a9514:
    // 0x1a9514: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a9514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1a9518:
    // 0x1a9518: 0x3e00008  jr          $ra
label_1a951c:
    if (ctx->pc == 0x1A951Cu) {
        ctx->pc = 0x1A951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9518u;
        // 0x1a951c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9520u;
        goto label_fallthrough_0x1a9518;
    }
    ctx->pc = 0x1A9518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9518u;
        // 0x1a951c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a9518:
    ctx->pc = 0x1A9520u;
}
