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

// Function: func_0018D9C0
// Address: 0x18d9c0 - 0x18dd88
void func_0018D9C0_0x18d9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018D9C0_0x18d9c0");
#endif

    switch (ctx->pc) {
        case 0x18d9c0u: goto label_18d9c0;
        case 0x18d9c4u: goto label_18d9c4;
        case 0x18d9c8u: goto label_18d9c8;
        case 0x18d9ccu: goto label_18d9cc;
        case 0x18d9d0u: goto label_18d9d0;
        case 0x18d9d4u: goto label_18d9d4;
        case 0x18d9d8u: goto label_18d9d8;
        case 0x18d9dcu: goto label_18d9dc;
        case 0x18d9e0u: goto label_18d9e0;
        case 0x18d9e4u: goto label_18d9e4;
        case 0x18d9e8u: goto label_18d9e8;
        case 0x18d9ecu: goto label_18d9ec;
        case 0x18d9f0u: goto label_18d9f0;
        case 0x18d9f4u: goto label_18d9f4;
        case 0x18d9f8u: goto label_18d9f8;
        case 0x18d9fcu: goto label_18d9fc;
        case 0x18da00u: goto label_18da00;
        case 0x18da04u: goto label_18da04;
        case 0x18da08u: goto label_18da08;
        case 0x18da0cu: goto label_18da0c;
        case 0x18da10u: goto label_18da10;
        case 0x18da14u: goto label_18da14;
        case 0x18da18u: goto label_18da18;
        case 0x18da1cu: goto label_18da1c;
        case 0x18da20u: goto label_18da20;
        case 0x18da24u: goto label_18da24;
        case 0x18da28u: goto label_18da28;
        case 0x18da2cu: goto label_18da2c;
        case 0x18da30u: goto label_18da30;
        case 0x18da34u: goto label_18da34;
        case 0x18da38u: goto label_18da38;
        case 0x18da3cu: goto label_18da3c;
        case 0x18da40u: goto label_18da40;
        case 0x18da44u: goto label_18da44;
        case 0x18da48u: goto label_18da48;
        case 0x18da4cu: goto label_18da4c;
        case 0x18da50u: goto label_18da50;
        case 0x18da54u: goto label_18da54;
        case 0x18da58u: goto label_18da58;
        case 0x18da5cu: goto label_18da5c;
        case 0x18da60u: goto label_18da60;
        case 0x18da64u: goto label_18da64;
        case 0x18da68u: goto label_18da68;
        case 0x18da6cu: goto label_18da6c;
        case 0x18da70u: goto label_18da70;
        case 0x18da74u: goto label_18da74;
        case 0x18da78u: goto label_18da78;
        case 0x18da7cu: goto label_18da7c;
        case 0x18da80u: goto label_18da80;
        case 0x18da84u: goto label_18da84;
        case 0x18da88u: goto label_18da88;
        case 0x18da8cu: goto label_18da8c;
        case 0x18da90u: goto label_18da90;
        case 0x18da94u: goto label_18da94;
        case 0x18da98u: goto label_18da98;
        case 0x18da9cu: goto label_18da9c;
        case 0x18daa0u: goto label_18daa0;
        case 0x18daa4u: goto label_18daa4;
        case 0x18daa8u: goto label_18daa8;
        case 0x18daacu: goto label_18daac;
        case 0x18dab0u: goto label_18dab0;
        case 0x18dab4u: goto label_18dab4;
        case 0x18dab8u: goto label_18dab8;
        case 0x18dabcu: goto label_18dabc;
        case 0x18dac0u: goto label_18dac0;
        case 0x18dac4u: goto label_18dac4;
        case 0x18dac8u: goto label_18dac8;
        case 0x18daccu: goto label_18dacc;
        case 0x18dad0u: goto label_18dad0;
        case 0x18dad4u: goto label_18dad4;
        case 0x18dad8u: goto label_18dad8;
        case 0x18dadcu: goto label_18dadc;
        case 0x18dae0u: goto label_18dae0;
        case 0x18dae4u: goto label_18dae4;
        case 0x18dae8u: goto label_18dae8;
        case 0x18daecu: goto label_18daec;
        case 0x18daf0u: goto label_18daf0;
        case 0x18daf4u: goto label_18daf4;
        case 0x18daf8u: goto label_18daf8;
        case 0x18dafcu: goto label_18dafc;
        case 0x18db00u: goto label_18db00;
        case 0x18db04u: goto label_18db04;
        case 0x18db08u: goto label_18db08;
        case 0x18db0cu: goto label_18db0c;
        case 0x18db10u: goto label_18db10;
        case 0x18db14u: goto label_18db14;
        case 0x18db18u: goto label_18db18;
        case 0x18db1cu: goto label_18db1c;
        case 0x18db20u: goto label_18db20;
        case 0x18db24u: goto label_18db24;
        case 0x18db28u: goto label_18db28;
        case 0x18db2cu: goto label_18db2c;
        case 0x18db30u: goto label_18db30;
        case 0x18db34u: goto label_18db34;
        case 0x18db38u: goto label_18db38;
        case 0x18db3cu: goto label_18db3c;
        case 0x18db40u: goto label_18db40;
        case 0x18db44u: goto label_18db44;
        case 0x18db48u: goto label_18db48;
        case 0x18db4cu: goto label_18db4c;
        case 0x18db50u: goto label_18db50;
        case 0x18db54u: goto label_18db54;
        case 0x18db58u: goto label_18db58;
        case 0x18db5cu: goto label_18db5c;
        case 0x18db60u: goto label_18db60;
        case 0x18db64u: goto label_18db64;
        case 0x18db68u: goto label_18db68;
        case 0x18db6cu: goto label_18db6c;
        case 0x18db70u: goto label_18db70;
        case 0x18db74u: goto label_18db74;
        case 0x18db78u: goto label_18db78;
        case 0x18db7cu: goto label_18db7c;
        case 0x18db80u: goto label_18db80;
        case 0x18db84u: goto label_18db84;
        case 0x18db88u: goto label_18db88;
        case 0x18db8cu: goto label_18db8c;
        case 0x18db90u: goto label_18db90;
        case 0x18db94u: goto label_18db94;
        case 0x18db98u: goto label_18db98;
        case 0x18db9cu: goto label_18db9c;
        case 0x18dba0u: goto label_18dba0;
        case 0x18dba4u: goto label_18dba4;
        case 0x18dba8u: goto label_18dba8;
        case 0x18dbacu: goto label_18dbac;
        case 0x18dbb0u: goto label_18dbb0;
        case 0x18dbb4u: goto label_18dbb4;
        case 0x18dbb8u: goto label_18dbb8;
        case 0x18dbbcu: goto label_18dbbc;
        case 0x18dbc0u: goto label_18dbc0;
        case 0x18dbc4u: goto label_18dbc4;
        case 0x18dbc8u: goto label_18dbc8;
        case 0x18dbccu: goto label_18dbcc;
        case 0x18dbd0u: goto label_18dbd0;
        case 0x18dbd4u: goto label_18dbd4;
        case 0x18dbd8u: goto label_18dbd8;
        case 0x18dbdcu: goto label_18dbdc;
        case 0x18dbe0u: goto label_18dbe0;
        case 0x18dbe4u: goto label_18dbe4;
        case 0x18dbe8u: goto label_18dbe8;
        case 0x18dbecu: goto label_18dbec;
        case 0x18dbf0u: goto label_18dbf0;
        case 0x18dbf4u: goto label_18dbf4;
        case 0x18dbf8u: goto label_18dbf8;
        case 0x18dbfcu: goto label_18dbfc;
        case 0x18dc00u: goto label_18dc00;
        case 0x18dc04u: goto label_18dc04;
        case 0x18dc08u: goto label_18dc08;
        case 0x18dc0cu: goto label_18dc0c;
        case 0x18dc10u: goto label_18dc10;
        case 0x18dc14u: goto label_18dc14;
        case 0x18dc18u: goto label_18dc18;
        case 0x18dc1cu: goto label_18dc1c;
        case 0x18dc20u: goto label_18dc20;
        case 0x18dc24u: goto label_18dc24;
        case 0x18dc28u: goto label_18dc28;
        case 0x18dc2cu: goto label_18dc2c;
        case 0x18dc30u: goto label_18dc30;
        case 0x18dc34u: goto label_18dc34;
        case 0x18dc38u: goto label_18dc38;
        case 0x18dc3cu: goto label_18dc3c;
        case 0x18dc40u: goto label_18dc40;
        case 0x18dc44u: goto label_18dc44;
        case 0x18dc48u: goto label_18dc48;
        case 0x18dc4cu: goto label_18dc4c;
        case 0x18dc50u: goto label_18dc50;
        case 0x18dc54u: goto label_18dc54;
        case 0x18dc58u: goto label_18dc58;
        case 0x18dc5cu: goto label_18dc5c;
        case 0x18dc60u: goto label_18dc60;
        case 0x18dc64u: goto label_18dc64;
        case 0x18dc68u: goto label_18dc68;
        case 0x18dc6cu: goto label_18dc6c;
        case 0x18dc70u: goto label_18dc70;
        case 0x18dc74u: goto label_18dc74;
        case 0x18dc78u: goto label_18dc78;
        case 0x18dc7cu: goto label_18dc7c;
        case 0x18dc80u: goto label_18dc80;
        case 0x18dc84u: goto label_18dc84;
        case 0x18dc88u: goto label_18dc88;
        case 0x18dc8cu: goto label_18dc8c;
        case 0x18dc90u: goto label_18dc90;
        case 0x18dc94u: goto label_18dc94;
        case 0x18dc98u: goto label_18dc98;
        case 0x18dc9cu: goto label_18dc9c;
        case 0x18dca0u: goto label_18dca0;
        case 0x18dca4u: goto label_18dca4;
        case 0x18dca8u: goto label_18dca8;
        case 0x18dcacu: goto label_18dcac;
        case 0x18dcb0u: goto label_18dcb0;
        case 0x18dcb4u: goto label_18dcb4;
        case 0x18dcb8u: goto label_18dcb8;
        case 0x18dcbcu: goto label_18dcbc;
        case 0x18dcc0u: goto label_18dcc0;
        case 0x18dcc4u: goto label_18dcc4;
        case 0x18dcc8u: goto label_18dcc8;
        case 0x18dcccu: goto label_18dccc;
        case 0x18dcd0u: goto label_18dcd0;
        case 0x18dcd4u: goto label_18dcd4;
        case 0x18dcd8u: goto label_18dcd8;
        case 0x18dcdcu: goto label_18dcdc;
        case 0x18dce0u: goto label_18dce0;
        case 0x18dce4u: goto label_18dce4;
        case 0x18dce8u: goto label_18dce8;
        case 0x18dcecu: goto label_18dcec;
        case 0x18dcf0u: goto label_18dcf0;
        case 0x18dcf4u: goto label_18dcf4;
        case 0x18dcf8u: goto label_18dcf8;
        case 0x18dcfcu: goto label_18dcfc;
        case 0x18dd00u: goto label_18dd00;
        case 0x18dd04u: goto label_18dd04;
        case 0x18dd08u: goto label_18dd08;
        case 0x18dd0cu: goto label_18dd0c;
        case 0x18dd10u: goto label_18dd10;
        case 0x18dd14u: goto label_18dd14;
        case 0x18dd18u: goto label_18dd18;
        case 0x18dd1cu: goto label_18dd1c;
        case 0x18dd20u: goto label_18dd20;
        case 0x18dd24u: goto label_18dd24;
        case 0x18dd28u: goto label_18dd28;
        case 0x18dd2cu: goto label_18dd2c;
        case 0x18dd30u: goto label_18dd30;
        case 0x18dd34u: goto label_18dd34;
        case 0x18dd38u: goto label_18dd38;
        case 0x18dd3cu: goto label_18dd3c;
        case 0x18dd40u: goto label_18dd40;
        case 0x18dd44u: goto label_18dd44;
        case 0x18dd48u: goto label_18dd48;
        case 0x18dd4cu: goto label_18dd4c;
        case 0x18dd50u: goto label_18dd50;
        case 0x18dd54u: goto label_18dd54;
        case 0x18dd58u: goto label_18dd58;
        case 0x18dd5cu: goto label_18dd5c;
        case 0x18dd60u: goto label_18dd60;
        case 0x18dd64u: goto label_18dd64;
        case 0x18dd68u: goto label_18dd68;
        case 0x18dd6cu: goto label_18dd6c;
        case 0x18dd70u: goto label_18dd70;
        case 0x18dd74u: goto label_18dd74;
        case 0x18dd78u: goto label_18dd78;
        case 0x18dd7cu: goto label_18dd7c;
        case 0x18dd80u: goto label_18dd80;
        case 0x18dd84u: goto label_18dd84;
        default: break;
    }

    ctx->pc = 0x18d9c0u;

label_18d9c0:
    // 0x18d9c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x18d9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_18d9c4:
    // 0x18d9c4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x18d9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_18d9c8:
    // 0x18d9c8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x18d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_18d9cc:
    // 0x18d9cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18d9ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18d9d0:
    // 0x18d9d0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x18d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_18d9d4:
    // 0x18d9d4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x18d9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_18d9d8:
    // 0x18d9d8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x18d9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_18d9dc:
    // 0x18d9dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18d9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_18d9e0:
    // 0x18d9e0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x18d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_18d9e4:
    // 0x18d9e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18d9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_18d9e8:
    // 0x18d9e8: 0x8e860060  lw          $a2, 0x60($s4)
    ctx->pc = 0x18d9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_18d9ec:
    // 0x18d9ec: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x18d9ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_18d9f0:
    // 0x18d9f0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_18d9f4:
    if (ctx->pc == 0x18D9F4u) {
        ctx->pc = 0x18D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9F0u;
        // 0x18d9f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18D9F8u;
        goto label_18d9f8;
    }
    ctx->pc = 0x18D9F0u;
    {
        const bool branch_taken_0x18d9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D9F0u;
        // 0x18d9f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d9f0) {
            ctx->pc = 0x18DA2Cu;
            goto label_18da2c;
        }
    }
    ctx->pc = 0x18D9F8u;
label_18d9f8:
    // 0x18d9f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18d9fc:
    // 0x18d9fc: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x18d9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_18da00:
    // 0x18da00: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18da00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18da04:
    // 0x18da04: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18da04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18da08:
    // 0x18da08: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18da08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18da0c:
    // 0x18da0c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18da0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18da10:
    // 0x18da10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18da10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18da14:
    // 0x18da14: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18da14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18da18:
    // 0x18da18: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_18da1c:
    if (ctx->pc == 0x18DA1Cu) {
        ctx->pc = 0x18DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA18u;
        // 0x18da1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DA20u;
        goto label_18da20;
    }
    ctx->pc = 0x18DA18u;
    {
        const bool branch_taken_0x18da18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x18DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA18u;
        // 0x18da1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da18) {
            ctx->pc = 0x18DA28u;
            goto label_18da28;
        }
    }
    ctx->pc = 0x18DA20u;
label_18da20:
    // 0x18da20: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18da20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18da24:
    // 0x18da24: 0x0  nop
    ctx->pc = 0x18da24u;
    // NOP
label_18da28:
    // 0x18da28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18da28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18da2c:
    // 0x18da2c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18da30:
    // 0x18da30: 0x8e850068  lw          $a1, 0x68($s4)
    ctx->pc = 0x18da30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
label_18da34:
    // 0x18da34: 0x8c44c8c4  lw          $a0, -0x373C($v0)
    ctx->pc = 0x18da34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953156)));
label_18da38:
    // 0x18da38: 0xc060af6  jal         func_182BD8
label_18da3c:
    if (ctx->pc == 0x18DA3Cu) {
        ctx->pc = 0x18DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA38u;
        // 0x18da3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DA40u;
        goto label_18da40;
    }
    ctx->pc = 0x18DA38u;
    SET_GPR_U32(ctx, 31, 0x18DA40u);
    ctx->pc = 0x18DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA38u;
    // 0x18da3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18DA38u, 0x18DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA40u;
label_18da40:
    // 0x18da40: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x18da40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18da44:
    // 0x18da44: 0x8e96006c  lw          $s6, 0x6C($s4)
    ctx->pc = 0x18da44u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
label_18da48:
    // 0x18da48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18da48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18da4c:
    // 0x18da4c: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x18da4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18da50:
    // 0x18da50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18da50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_18da54:
    // 0x18da54: 0xc6ac0018  lwc1        $f12, 0x18($s5)
    ctx->pc = 0x18da54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18da58:
    // 0x18da58: 0xc6600178  lwc1        $f0, 0x178($s3)
    ctx->pc = 0x18da58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18da5c:
    // 0x18da5c: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x18da5cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_18da60:
    // 0x18da60: 0xc0782a0  jal         func_1E0A80
label_18da64:
    if (ctx->pc == 0x18DA64u) {
        ctx->pc = 0x18DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA60u;
        // 0x18da64: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DA68u;
        goto label_18da68;
    }
    ctx->pc = 0x18DA60u;
    SET_GPR_U32(ctx, 31, 0x18DA68u);
    ctx->pc = 0x18DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA60u;
    // 0x18da64: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x18DA60u, 0x18DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA68u;
label_18da68:
    // 0x18da68: 0xc6a20020  lwc1        $f2, 0x20($s5)
    ctx->pc = 0x18da68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18da6c:
    // 0x18da6c: 0xc661017c  lwc1        $f1, 0x17C($s3)
    ctx->pc = 0x18da6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18da70:
    // 0x18da70: 0xc6600178  lwc1        $f0, 0x178($s3)
    ctx->pc = 0x18da70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18da74:
    // 0x18da74: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x18da74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_18da78:
    // 0x18da78: 0x3c01c700  lui         $at, 0xC700
    ctx->pc = 0x18da78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50944 << 16));
label_18da7c:
    // 0x18da7c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x18da7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_18da80:
    // 0x18da80: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x18da80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
label_18da84:
    // 0x18da84: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x18da84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
label_18da88:
    // 0x18da88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x18da88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_18da8c:
    // 0x18da8c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18da8cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_18da90:
    // 0x18da90: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18da90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_18da94:
    // 0x18da94: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x18da94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
label_18da98:
    // 0x18da98: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18da98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_18da9c:
    // 0x18da9c: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x18da9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_18daa0:
    // 0x18daa0: 0xc05c470  jal         func_1711C0
label_18daa4:
    if (ctx->pc == 0x18DAA4u) {
        ctx->pc = 0x18DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAA0u;
        // 0x18daa4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DAA8u;
        goto label_18daa8;
    }
    ctx->pc = 0x18DAA0u;
    SET_GPR_U32(ctx, 31, 0x18DAA8u);
    ctx->pc = 0x18DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DAA0u;
    // 0x18daa4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1711C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1711C0u, 0x18DAA0u, 0x18DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAA8u;
label_18daa8:
    // 0x18daa8: 0xc660017c  lwc1        $f0, 0x17C($s3)
    ctx->pc = 0x18daa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18daac:
    // 0x18daac: 0xc6a10020  lwc1        $f1, 0x20($s5)
    ctx->pc = 0x18daacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18dab0:
    // 0x18dab0: 0xc6620178  lwc1        $f2, 0x178($s3)
    ctx->pc = 0x18dab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18dab4:
    // 0x18dab4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18dab4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_18dab8:
    // 0x18dab8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x18dab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18dabc:
    // 0x18dabc: 0x0  nop
    ctx->pc = 0x18dabcu;
    // NOP
label_18dac0:
    // 0x18dac0: 0x450100a7  bc1t        . + 4 + (0xA7 << 2)
label_18dac4:
    if (ctx->pc == 0x18DAC4u) {
        ctx->pc = 0x18DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAC0u;
        // 0x18dac4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DAC8u;
        goto label_18dac8;
    }
    ctx->pc = 0x18DAC0u;
    {
        const bool branch_taken_0x18dac0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAC0u;
        // 0x18dac4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dac0) {
            ctx->pc = 0x18DD60u;
            goto label_18dd60;
        }
    }
    ctx->pc = 0x18DAC8u;
label_18dac8:
    // 0x18dac8: 0x8e6301b0  lw          $v1, 0x1B0($s3)
    ctx->pc = 0x18dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
label_18dacc:
    // 0x18dacc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18daccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18dad0:
    // 0x18dad0: 0x8c50cb94  lw          $s0, -0x346C($v0)
    ctx->pc = 0x18dad0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_18dad4:
    // 0x18dad4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18dad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18dad8:
    // 0x18dad8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x18dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_18dadc:
    // 0x18dadc: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x18dadcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18dae0:
    // 0x18dae0: 0x8043009b  lb          $v1, 0x9B($v0)
    ctx->pc = 0x18dae0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 155)));
label_18dae4:
    // 0x18dae4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18dae8:
    // 0x18dae8: 0x8c42e560  lw          $v0, -0x1AA0($v0)
    ctx->pc = 0x18dae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960480)));
label_18daec:
    // 0x18daec: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x18daecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_18daf0:
    // 0x18daf0: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
label_18daf4:
    if (ctx->pc == 0x18DAF4u) {
        ctx->pc = 0x18DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAF0u;
        // 0x18daf4: 0x24710001  addiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DAF8u;
        goto label_18daf8;
    }
    ctx->pc = 0x18DAF0u;
    {
        const bool branch_taken_0x18daf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAF0u;
        // 0x18daf4: 0x24710001  addiu       $s1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18daf0) {
            ctx->pc = 0x18DBA8u;
            goto label_18dba8;
        }
    }
    ctx->pc = 0x18DAF8u;
label_18daf8:
    // 0x18daf8: 0x26061590  addiu       $a2, $s0, 0x1590
    ctx->pc = 0x18daf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 5520));
label_18dafc:
    // 0x18dafc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x18dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18db00:
    // 0x18db00: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x18db00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_18db04:
    // 0x18db04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18db08:
    // 0x18db08: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
label_18db0c:
    if (ctx->pc == 0x18DB0Cu) {
        ctx->pc = 0x18DB10u;
        goto label_18db10;
    }
    ctx->pc = 0x18DB08u;
    {
        const bool branch_taken_0x18db08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x18db08) {
            ctx->pc = 0x18DB48u;
            goto label_18db48;
        }
    }
    ctx->pc = 0x18DB10u;
label_18db10:
    // 0x18db10: 0x16250003  bne         $s1, $a1, . + 4 + (0x3 << 2)
label_18db14:
    if (ctx->pc == 0x18DB14u) {
        ctx->pc = 0x18DB18u;
        goto label_18db18;
    }
    ctx->pc = 0x18DB10u;
    {
        const bool branch_taken_0x18db10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        if (branch_taken_0x18db10) {
            ctx->pc = 0x18DB20u;
            goto label_18db20;
        }
    }
    ctx->pc = 0x18DB18u;
label_18db18:
    // 0x18db18: 0x10000004  b           . + 4 + (0x4 << 2)
label_18db1c:
    if (ctx->pc == 0x18DB1Cu) {
        ctx->pc = 0x18DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB18u;
        // 0x18db1c: 0xae110238  sw          $s1, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB20u;
        goto label_18db20;
    }
    ctx->pc = 0x18DB18u;
    {
        const bool branch_taken_0x18db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB18u;
        // 0x18db1c: 0xae110238  sw          $s1, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db18) {
            ctx->pc = 0x18DB2Cu;
            goto label_18db2c;
        }
    }
    ctx->pc = 0x18DB20u;
label_18db20:
    // 0x18db20: 0x56320002  bnel        $s1, $s2, . + 4 + (0x2 << 2)
label_18db24:
    if (ctx->pc == 0x18DB24u) {
        ctx->pc = 0x18DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB20u;
        // 0x18db24: 0xae050240  sw          $a1, 0x240($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB28u;
        goto label_18db28;
    }
    ctx->pc = 0x18DB20u;
    {
        const bool branch_taken_0x18db20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x18db20) {
            ctx->pc = 0x18DB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DB20u;
            // 0x18db24: 0xae050240  sw          $a1, 0x240($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DB2Cu;
            goto label_18db2c;
        }
    }
    ctx->pc = 0x18DB28u;
label_18db28:
    // 0x18db28: 0xae05023c  sw          $a1, 0x23C($s0)
    ctx->pc = 0x18db28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 5));
label_18db2c:
    // 0x18db2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x18db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18db30:
    // 0x18db30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18db30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18db34:
    // 0x18db34: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x18db34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_18db38:
    // 0x18db38: 0xc06e106  jal         func_1B8418
label_18db3c:
    if (ctx->pc == 0x18DB3Cu) {
        ctx->pc = 0x18DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB38u;
        // 0x18db3c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB40u;
        goto label_18db40;
    }
    ctx->pc = 0x18DB38u;
    SET_GPR_U32(ctx, 31, 0x18DB40u);
    ctx->pc = 0x18DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB38u;
    // 0x18db3c: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DB38u, 0x18DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB40u;
label_18db40:
    // 0x18db40: 0x10000012  b           . + 4 + (0x12 << 2)
label_18db44:
    if (ctx->pc == 0x18DB44u) {
        ctx->pc = 0x18DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB40u;
        // 0x18db44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB48u;
        goto label_18db48;
    }
    ctx->pc = 0x18DB40u;
    {
        const bool branch_taken_0x18db40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB40u;
        // 0x18db44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db40) {
            ctx->pc = 0x18DB8Cu;
            goto label_18db8c;
        }
    }
    ctx->pc = 0x18DB48u;
label_18db48:
    // 0x18db48: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_18db4c:
    if (ctx->pc == 0x18DB4Cu) {
        ctx->pc = 0x18DB50u;
        goto label_18db50;
    }
    ctx->pc = 0x18DB48u;
    {
        const bool branch_taken_0x18db48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x18db48) {
            ctx->pc = 0x18DB58u;
            goto label_18db58;
        }
    }
    ctx->pc = 0x18DB50u;
label_18db50:
    // 0x18db50: 0x10000004  b           . + 4 + (0x4 << 2)
label_18db54:
    if (ctx->pc == 0x18DB54u) {
        ctx->pc = 0x18DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB50u;
        // 0x18db54: 0xae120238  sw          $s2, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB58u;
        goto label_18db58;
    }
    ctx->pc = 0x18DB50u;
    {
        const bool branch_taken_0x18db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB50u;
        // 0x18db54: 0xae120238  sw          $s2, 0x238($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db50) {
            ctx->pc = 0x18DB64u;
            goto label_18db64;
        }
    }
    ctx->pc = 0x18DB58u;
label_18db58:
    // 0x18db58: 0x16320006  bne         $s1, $s2, . + 4 + (0x6 << 2)
label_18db5c:
    if (ctx->pc == 0x18DB5Cu) {
        ctx->pc = 0x18DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB58u;
        // 0x18db5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB60u;
        goto label_18db60;
    }
    ctx->pc = 0x18DB58u;
    {
        const bool branch_taken_0x18db58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x18DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB58u;
        // 0x18db5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db58) {
            ctx->pc = 0x18DB74u;
            goto label_18db74;
        }
    }
    ctx->pc = 0x18DB60u;
label_18db60:
    // 0x18db60: 0xae12023c  sw          $s2, 0x23C($s0)
    ctx->pc = 0x18db60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 18));
label_18db64:
    // 0x18db64: 0xc06e106  jal         func_1B8418
label_18db68:
    if (ctx->pc == 0x18DB68u) {
        ctx->pc = 0x18DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB64u;
        // 0x18db68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB6Cu;
        goto label_18db6c;
    }
    ctx->pc = 0x18DB64u;
    SET_GPR_U32(ctx, 31, 0x18DB6Cu);
    ctx->pc = 0x18DB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB64u;
    // 0x18db68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DB64u, 0x18DB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB6Cu;
label_18db6c:
    // 0x18db6c: 0x10000007  b           . + 4 + (0x7 << 2)
label_18db70:
    if (ctx->pc == 0x18DB70u) {
        ctx->pc = 0x18DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB6Cu;
        // 0x18db70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB74u;
        goto label_18db74;
    }
    ctx->pc = 0x18DB6Cu;
    {
        const bool branch_taken_0x18db6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB6Cu;
        // 0x18db70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db6c) {
            ctx->pc = 0x18DB8Cu;
            goto label_18db8c;
        }
    }
    ctx->pc = 0x18DB74u;
label_18db74:
    // 0x18db74: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
label_18db78:
    if (ctx->pc == 0x18DB78u) {
        ctx->pc = 0x18DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB74u;
        // 0x18db78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB7Cu;
        goto label_18db7c;
    }
    ctx->pc = 0x18DB74u;
    {
        const bool branch_taken_0x18db74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x18DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB74u;
        // 0x18db78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db74) {
            ctx->pc = 0x18DB8Cu;
            goto label_18db8c;
        }
    }
    ctx->pc = 0x18DB7Cu;
label_18db7c:
    // 0x18db7c: 0xae120240  sw          $s2, 0x240($s0)
    ctx->pc = 0x18db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 18));
label_18db80:
    // 0x18db80: 0xc06e106  jal         func_1B8418
label_18db84:
    if (ctx->pc == 0x18DB84u) {
        ctx->pc = 0x18DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB80u;
        // 0x18db84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB88u;
        goto label_18db88;
    }
    ctx->pc = 0x18DB80u;
    SET_GPR_U32(ctx, 31, 0x18DB88u);
    ctx->pc = 0x18DB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB80u;
    // 0x18db84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DB80u, 0x18DB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB88u;
label_18db88:
    // 0x18db88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18db8c:
    // 0x18db8c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_18db90:
    if (ctx->pc == 0x18DB90u) {
        ctx->pc = 0x18DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB8Cu;
        // 0x18db90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB94u;
        goto label_18db94;
    }
    ctx->pc = 0x18DB8Cu;
    {
        const bool branch_taken_0x18db8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x18DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB8Cu;
        // 0x18db90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db8c) {
            ctx->pc = 0x18DB9Cu;
            goto label_18db9c;
        }
    }
    ctx->pc = 0x18DB94u;
label_18db94:
    // 0x18db94: 0x10000004  b           . + 4 + (0x4 << 2)
label_18db98:
    if (ctx->pc == 0x18DB98u) {
        ctx->pc = 0x18DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB94u;
        // 0x18db98: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DB9Cu;
        goto label_18db9c;
    }
    ctx->pc = 0x18DB94u;
    {
        const bool branch_taken_0x18db94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB94u;
        // 0x18db98: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db94) {
            ctx->pc = 0x18DBA8u;
            goto label_18dba8;
        }
    }
    ctx->pc = 0x18DB9Cu;
label_18db9c:
    // 0x18db9c: 0x56220002  bnel        $s1, $v0, . + 4 + (0x2 << 2)
label_18dba0:
    if (ctx->pc == 0x18DBA0u) {
        ctx->pc = 0x18DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB9Cu;
        // 0x18dba0: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DBA4u;
        goto label_18dba4;
    }
    ctx->pc = 0x18DB9Cu;
    {
        const bool branch_taken_0x18db9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x18db9c) {
            ctx->pc = 0x18DBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DB9Cu;
            // 0x18dba0: 0xae120030  sw          $s2, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DBA8u;
            goto label_18dba8;
        }
    }
    ctx->pc = 0x18DBA4u;
label_18dba4:
    // 0x18dba4: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x18dba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
label_18dba8:
    // 0x18dba8: 0xc05c2e6  jal         func_170B98
label_18dbac:
    if (ctx->pc == 0x18DBACu) {
        ctx->pc = 0x18DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBA8u;
        // 0x18dbac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DBB0u;
        goto label_18dbb0;
    }
    ctx->pc = 0x18DBA8u;
    SET_GPR_U32(ctx, 31, 0x18DBB0u);
    ctx->pc = 0x18DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DBA8u;
    // 0x18dbac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x18DBA8u, 0x18DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBB0u;
label_18dbb0:
    // 0x18dbb0: 0x8e83004c  lw          $v1, 0x4C($s4)
    ctx->pc = 0x18dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_18dbb4:
    // 0x18dbb4: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_18dbb8:
    if (ctx->pc == 0x18DBB8u) {
        ctx->pc = 0x18DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBB4u;
        // 0x18dbb8: 0x86a2002a  lh          $v0, 0x2A($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 42)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DBBCu;
        goto label_18dbbc;
    }
    ctx->pc = 0x18DBB4u;
    {
        const bool branch_taken_0x18dbb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dbb4) {
            ctx->pc = 0x18DBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DBB4u;
            // 0x18dbb8: 0x86a2002a  lh          $v0, 0x2A($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 42)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DBD0u;
            goto label_18dbd0;
        }
    }
    ctx->pc = 0x18DBBCu;
label_18dbbc:
    // 0x18dbbc: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x18dbbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
label_18dbc0:
    // 0x18dbc0: 0xae80004c  sw          $zero, 0x4C($s4)
    ctx->pc = 0x18dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
label_18dbc4:
    // 0x18dbc4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18dbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_18dbc8:
    // 0x18dbc8: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x18dbc8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
label_18dbcc:
    // 0x18dbcc: 0x86a2002a  lh          $v0, 0x2A($s5)
    ctx->pc = 0x18dbccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 42)));
label_18dbd0:
    // 0x18dbd0: 0x4400061  bltz        $v0, . + 4 + (0x61 << 2)
label_18dbd4:
    if (ctx->pc == 0x18DBD4u) {
        ctx->pc = 0x18DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBD0u;
        // 0x18dbd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DBD8u;
        goto label_18dbd8;
    }
    ctx->pc = 0x18DBD0u;
    {
        const bool branch_taken_0x18dbd0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBD0u;
        // 0x18dbd4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dbd0) {
            ctx->pc = 0x18DD58u;
            goto label_18dd58;
        }
    }
    ctx->pc = 0x18DBD8u;
label_18dbd8:
    // 0x18dbd8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x18dbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_18dbdc:
    // 0x18dbdc: 0xc05e996  jal         func_17A658
label_18dbe0:
    if (ctx->pc == 0x18DBE0u) {
        ctx->pc = 0x18DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBDCu;
        // 0x18dbe0: 0x24843220  addiu       $a0, $a0, 0x3220 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DBE4u;
        goto label_18dbe4;
    }
    ctx->pc = 0x18DBDCu;
    SET_GPR_U32(ctx, 31, 0x18DBE4u);
    ctx->pc = 0x18DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DBDCu;
    // 0x18dbe0: 0x24843220  addiu       $a0, $a0, 0x3220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x18DBDCu, 0x18DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBE4u;
label_18dbe4:
    // 0x18dbe4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18dbe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18dbe8:
    // 0x18dbe8: 0x12400059  beqz        $s2, . + 4 + (0x59 << 2)
label_18dbec:
    if (ctx->pc == 0x18DBECu) {
        ctx->pc = 0x18DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBE8u;
        // 0x18dbec: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DBF0u;
        goto label_18dbf0;
    }
    ctx->pc = 0x18DBE8u;
    {
        const bool branch_taken_0x18dbe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBE8u;
        // 0x18dbec: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dbe8) {
            ctx->pc = 0x18DD50u;
            goto label_18dd50;
        }
    }
    ctx->pc = 0x18DBF0u;
label_18dbf0:
    // 0x18dbf0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x18dbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18dbf4:
    // 0x18dbf4: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x18dbf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18dbf8:
    // 0x18dbf8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x18dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18dbfc:
    // 0x18dbfc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dc00:
    // 0x18dc00: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18dc00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18dc04:
    // 0x18dc04: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18dc08:
    // 0x18dc08: 0x40f809  jalr        $v0
label_18dc0c:
    if (ctx->pc == 0x18DC0Cu) {
        ctx->pc = 0x18DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC08u;
        // 0x18dc0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DC10u;
        goto label_18dc10;
    }
    ctx->pc = 0x18DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DC10u);
        ctx->pc = 0x18DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC08u;
        // 0x18dc0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DC08u, 0x18DC10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DC10u;
label_18dc10:
    // 0x18dc10: 0x8c500088  lw          $s0, 0x88($v0)
    ctx->pc = 0x18dc10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18dc14:
    // 0x18dc14: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x18dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_18dc18:
    // 0x18dc18: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dc1c:
    // 0x18dc1c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x18dc1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_18dc20:
    // 0x18dc20: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x18dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_18dc24:
    // 0x18dc24: 0x40f809  jalr        $v0
label_18dc28:
    if (ctx->pc == 0x18DC28u) {
        ctx->pc = 0x18DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC24u;
        // 0x18dc28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DC2Cu;
        goto label_18dc2c;
    }
    ctx->pc = 0x18DC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DC2Cu);
        ctx->pc = 0x18DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC24u;
        // 0x18dc28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DC24u, 0x18DC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DC2Cu;
label_18dc2c:
    // 0x18dc2c: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x18dc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
label_18dc30:
    // 0x18dc30: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x18dc30u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_18dc34:
    // 0x18dc34: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
label_18dc38:
    if (ctx->pc == 0x18DC38u) {
        ctx->pc = 0x18DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC34u;
        // 0x18dc38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DC3Cu;
        goto label_18dc3c;
    }
    ctx->pc = 0x18DC34u;
    {
        const bool branch_taken_0x18dc34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC34u;
        // 0x18dc38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc34) {
            ctx->pc = 0x18DC60u;
            goto label_18dc60;
        }
    }
    ctx->pc = 0x18DC3Cu;
label_18dc3c:
    // 0x18dc3c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x18dc3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_18dc40:
    // 0x18dc40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18dc44:
    // 0x18dc44: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18dc48:
    // 0x18dc48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18dc4c:
    // 0x18dc4c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dc50:
    // 0x18dc50: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x18dc50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_18dc54:
    // 0x18dc54: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x18dc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_18dc58:
    // 0x18dc58: 0x40f809  jalr        $v0
label_18dc5c:
    if (ctx->pc == 0x18DC5Cu) {
        ctx->pc = 0x18DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC58u;
        // 0x18dc5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DC60u;
        goto label_18dc60;
    }
    ctx->pc = 0x18DC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DC60u);
        ctx->pc = 0x18DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC58u;
        // 0x18dc5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DC58u, 0x18DC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DC60u;
label_18dc60:
    // 0x18dc60: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x18dc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18dc64:
    // 0x18dc64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18dc68:
    // 0x18dc68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_18dc6c:
    // 0x18dc6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18dc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18dc70:
    // 0x18dc70: 0xa7a30008  sh          $v1, 0x8($sp)
    ctx->pc = 0x18dc70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 3));
label_18dc74:
    // 0x18dc74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18dc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18dc78:
    // 0x18dc78: 0xafb2001c  sw          $s2, 0x1C($sp)
    ctx->pc = 0x18dc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 18));
label_18dc7c:
    // 0x18dc7c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x18dc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_18dc80:
    // 0x18dc80: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x18dc80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_18dc84:
    // 0x18dc84: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x18dc84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_18dc88:
    // 0x18dc88: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x18dc88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_18dc8c:
    // 0x18dc8c: 0x0  nop
    ctx->pc = 0x18dc8cu;
    // NOP
label_18dc90:
    // 0x18dc90: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x18dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18dc94:
    // 0x18dc94: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x18dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_18dc98:
    // 0x18dc98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18dc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18dc9c:
    // 0x18dc9c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x18dc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_18dca0:
    // 0x18dca0: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x18dca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_18dca4:
    // 0x18dca4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_18dca8:
    if (ctx->pc == 0x18DCA8u) {
        ctx->pc = 0x18DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCA4u;
        // 0x18dca8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DCACu;
        goto label_18dcac;
    }
    ctx->pc = 0x18DCA4u;
    {
        const bool branch_taken_0x18dca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCA4u;
        // 0x18dca8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dca4) {
            ctx->pc = 0x18DC90u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_18dc90;
        }
    }
    ctx->pc = 0x18DCACu;
label_18dcac:
    // 0x18dcac: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x18dcacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
label_18dcb0:
    // 0x18dcb0: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x18dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
label_18dcb4:
    // 0x18dcb4: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x18dcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
label_18dcb8:
    // 0x18dcb8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18dcbc:
    // 0x18dcbc: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x18dcbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18dcc0:
    // 0x18dcc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18dcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18dcc4:
    // 0x18dcc4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x18dcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_18dcc8:
    // 0x18dcc8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dccc:
    // 0x18dccc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x18dcccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_18dcd0:
    // 0x18dcd0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x18dcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_18dcd4:
    // 0x18dcd4: 0x40f809  jalr        $v0
label_18dcd8:
    if (ctx->pc == 0x18DCD8u) {
        ctx->pc = 0x18DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCD4u;
        // 0x18dcd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DCDCu;
        goto label_18dcdc;
    }
    ctx->pc = 0x18DCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DCDCu);
        ctx->pc = 0x18DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCD4u;
        // 0x18dcd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DCD4u, 0x18DCDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DCDCu;
label_18dcdc:
    // 0x18dcdc: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x18dcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_18dce0:
    // 0x18dce0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_18dce4:
    if (ctx->pc == 0x18DCE4u) {
        ctx->pc = 0x18DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCE0u;
        // 0x18dce4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DCE8u;
        goto label_18dce8;
    }
    ctx->pc = 0x18DCE0u;
    {
        const bool branch_taken_0x18dce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCE0u;
        // 0x18dce4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dce0) {
            ctx->pc = 0x18DCF0u;
            goto label_18dcf0;
        }
    }
    ctx->pc = 0x18DCE8u;
label_18dce8:
    // 0x18dce8: 0xc04f5b0  jal         func_13D6C0
label_18dcec:
    if (ctx->pc == 0x18DCECu) {
        ctx->pc = 0x18DCF0u;
        goto label_18dcf0;
    }
    ctx->pc = 0x18DCE8u;
    SET_GPR_U32(ctx, 31, 0x18DCF0u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x18DCE8u, 0x18DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DCF0u;
label_18dcf0:
    // 0x18dcf0: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x18dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_18dcf4:
    // 0x18dcf4: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x18dcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_18dcf8:
    // 0x18dcf8: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x18dcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_18dcfc:
    // 0x18dcfc: 0x86a2002a  lh          $v0, 0x2A($s5)
    ctx->pc = 0x18dcfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 42)));
label_18dd00:
    // 0x18dd00: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x18dd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_18dd04:
    // 0x18dd04: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x18dd04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_18dd08:
    // 0x18dd08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18dd0c:
    // 0x18dd0c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18dd10:
    // 0x18dd10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18dd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18dd14:
    // 0x18dd14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18dd14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18dd18:
    // 0x18dd18: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dd1c:
    // 0x18dd1c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18dd1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18dd20:
    // 0x18dd20: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18dd24:
    // 0x18dd24: 0x40f809  jalr        $v0
label_18dd28:
    if (ctx->pc == 0x18DD28u) {
        ctx->pc = 0x18DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD24u;
        // 0x18dd28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DD2Cu;
        goto label_18dd2c;
    }
    ctx->pc = 0x18DD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DD2Cu);
        ctx->pc = 0x18DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD24u;
        // 0x18dd28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DD24u, 0x18DD2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DD2Cu;
label_18dd2c:
    // 0x18dd2c: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
label_18dd30:
    if (ctx->pc == 0x18DD30u) {
        ctx->pc = 0x18DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD2Cu;
        // 0x18dd30: 0xae90004c  sw          $s0, 0x4C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DD34u;
        goto label_18dd34;
    }
    ctx->pc = 0x18DD2Cu;
    {
        const bool branch_taken_0x18dd2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dd2c) {
            ctx->pc = 0x18DD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DD2Cu;
            // 0x18dd30: 0xae90004c  sw          $s0, 0x4C($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DD50u;
            goto label_18dd50;
        }
    }
    ctx->pc = 0x18DD34u;
label_18dd34:
    // 0x18dd34: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x18dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_18dd38:
    // 0x18dd38: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dd3c:
    // 0x18dd3c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x18dd3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_18dd40:
    // 0x18dd40: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x18dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_18dd44:
    // 0x18dd44: 0x40f809  jalr        $v0
label_18dd48:
    if (ctx->pc == 0x18DD48u) {
        ctx->pc = 0x18DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD44u;
        // 0x18dd48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DD4Cu;
        goto label_18dd4c;
    }
    ctx->pc = 0x18DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DD4Cu);
        ctx->pc = 0x18DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD44u;
        // 0x18dd48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DD44u, 0x18DD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DD4Cu;
label_18dd4c:
    // 0x18dd4c: 0xae90004c  sw          $s0, 0x4C($s4)
    ctx->pc = 0x18dd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 16));
label_18dd50:
    // 0x18dd50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x18dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18dd54:
    // 0x18dd54: 0x0  nop
    ctx->pc = 0x18dd54u;
    // NOP
label_18dd58:
    // 0x18dd58: 0xa682002a  sh          $v0, 0x2A($s4)
    ctx->pc = 0x18dd58u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 42), (uint16_t)GPR_U32(ctx, 2));
label_18dd5c:
    // 0x18dd5c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x18dd5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_18dd60:
    // 0x18dd60: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x18dd60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_18dd64:
    // 0x18dd64: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x18dd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_18dd68:
    // 0x18dd68: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x18dd68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18dd6c:
    // 0x18dd6c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x18dd6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_18dd70:
    // 0x18dd70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18dd70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18dd74:
    // 0x18dd74: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x18dd74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_18dd78:
    // 0x18dd78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18dd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_18dd7c:
    // 0x18dd7c: 0x3e00008  jr          $ra
label_18dd80:
    if (ctx->pc == 0x18DD80u) {
        ctx->pc = 0x18DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD7Cu;
        // 0x18dd80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DD84u;
        goto label_18dd84;
    }
    ctx->pc = 0x18DD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DD7Cu;
        // 0x18dd80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DD84u;
label_18dd84:
    // 0x18dd84: 0x0  nop
    ctx->pc = 0x18dd84u;
    // NOP
    ctx->pc = 0x18dd88u;
}
