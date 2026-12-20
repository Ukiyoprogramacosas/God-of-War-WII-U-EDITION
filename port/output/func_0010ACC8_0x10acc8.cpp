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

// Function: func_0010ACC8
// Address: 0x10acc8 - 0x10b0c8
void func_0010ACC8_0x10acc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010ACC8_0x10acc8");
#endif

    switch (ctx->pc) {
        case 0x10acc8u: goto label_10acc8;
        case 0x10acccu: goto label_10accc;
        case 0x10acd0u: goto label_10acd0;
        case 0x10acd4u: goto label_10acd4;
        case 0x10acd8u: goto label_10acd8;
        case 0x10acdcu: goto label_10acdc;
        case 0x10ace0u: goto label_10ace0;
        case 0x10ace4u: goto label_10ace4;
        case 0x10ace8u: goto label_10ace8;
        case 0x10acecu: goto label_10acec;
        case 0x10acf0u: goto label_10acf0;
        case 0x10acf4u: goto label_10acf4;
        case 0x10acf8u: goto label_10acf8;
        case 0x10acfcu: goto label_10acfc;
        case 0x10ad00u: goto label_10ad00;
        case 0x10ad04u: goto label_10ad04;
        case 0x10ad08u: goto label_10ad08;
        case 0x10ad0cu: goto label_10ad0c;
        case 0x10ad10u: goto label_10ad10;
        case 0x10ad14u: goto label_10ad14;
        case 0x10ad18u: goto label_10ad18;
        case 0x10ad1cu: goto label_10ad1c;
        case 0x10ad20u: goto label_10ad20;
        case 0x10ad24u: goto label_10ad24;
        case 0x10ad28u: goto label_10ad28;
        case 0x10ad2cu: goto label_10ad2c;
        case 0x10ad30u: goto label_10ad30;
        case 0x10ad34u: goto label_10ad34;
        case 0x10ad38u: goto label_10ad38;
        case 0x10ad3cu: goto label_10ad3c;
        case 0x10ad40u: goto label_10ad40;
        case 0x10ad44u: goto label_10ad44;
        case 0x10ad48u: goto label_10ad48;
        case 0x10ad4cu: goto label_10ad4c;
        case 0x10ad50u: goto label_10ad50;
        case 0x10ad54u: goto label_10ad54;
        case 0x10ad58u: goto label_10ad58;
        case 0x10ad5cu: goto label_10ad5c;
        case 0x10ad60u: goto label_10ad60;
        case 0x10ad64u: goto label_10ad64;
        case 0x10ad68u: goto label_10ad68;
        case 0x10ad6cu: goto label_10ad6c;
        case 0x10ad70u: goto label_10ad70;
        case 0x10ad74u: goto label_10ad74;
        case 0x10ad78u: goto label_10ad78;
        case 0x10ad7cu: goto label_10ad7c;
        case 0x10ad80u: goto label_10ad80;
        case 0x10ad84u: goto label_10ad84;
        case 0x10ad88u: goto label_10ad88;
        case 0x10ad8cu: goto label_10ad8c;
        case 0x10ad90u: goto label_10ad90;
        case 0x10ad94u: goto label_10ad94;
        case 0x10ad98u: goto label_10ad98;
        case 0x10ad9cu: goto label_10ad9c;
        case 0x10ada0u: goto label_10ada0;
        case 0x10ada4u: goto label_10ada4;
        case 0x10ada8u: goto label_10ada8;
        case 0x10adacu: goto label_10adac;
        case 0x10adb0u: goto label_10adb0;
        case 0x10adb4u: goto label_10adb4;
        case 0x10adb8u: goto label_10adb8;
        case 0x10adbcu: goto label_10adbc;
        case 0x10adc0u: goto label_10adc0;
        case 0x10adc4u: goto label_10adc4;
        case 0x10adc8u: goto label_10adc8;
        case 0x10adccu: goto label_10adcc;
        case 0x10add0u: goto label_10add0;
        case 0x10add4u: goto label_10add4;
        case 0x10add8u: goto label_10add8;
        case 0x10addcu: goto label_10addc;
        case 0x10ade0u: goto label_10ade0;
        case 0x10ade4u: goto label_10ade4;
        case 0x10ade8u: goto label_10ade8;
        case 0x10adecu: goto label_10adec;
        case 0x10adf0u: goto label_10adf0;
        case 0x10adf4u: goto label_10adf4;
        case 0x10adf8u: goto label_10adf8;
        case 0x10adfcu: goto label_10adfc;
        case 0x10ae00u: goto label_10ae00;
        case 0x10ae04u: goto label_10ae04;
        case 0x10ae08u: goto label_10ae08;
        case 0x10ae0cu: goto label_10ae0c;
        case 0x10ae10u: goto label_10ae10;
        case 0x10ae14u: goto label_10ae14;
        case 0x10ae18u: goto label_10ae18;
        case 0x10ae1cu: goto label_10ae1c;
        case 0x10ae20u: goto label_10ae20;
        case 0x10ae24u: goto label_10ae24;
        case 0x10ae28u: goto label_10ae28;
        case 0x10ae2cu: goto label_10ae2c;
        case 0x10ae30u: goto label_10ae30;
        case 0x10ae34u: goto label_10ae34;
        case 0x10ae38u: goto label_10ae38;
        case 0x10ae3cu: goto label_10ae3c;
        case 0x10ae40u: goto label_10ae40;
        case 0x10ae44u: goto label_10ae44;
        case 0x10ae48u: goto label_10ae48;
        case 0x10ae4cu: goto label_10ae4c;
        case 0x10ae50u: goto label_10ae50;
        case 0x10ae54u: goto label_10ae54;
        case 0x10ae58u: goto label_10ae58;
        case 0x10ae5cu: goto label_10ae5c;
        case 0x10ae60u: goto label_10ae60;
        case 0x10ae64u: goto label_10ae64;
        case 0x10ae68u: goto label_10ae68;
        case 0x10ae6cu: goto label_10ae6c;
        case 0x10ae70u: goto label_10ae70;
        case 0x10ae74u: goto label_10ae74;
        case 0x10ae78u: goto label_10ae78;
        case 0x10ae7cu: goto label_10ae7c;
        case 0x10ae80u: goto label_10ae80;
        case 0x10ae84u: goto label_10ae84;
        case 0x10ae88u: goto label_10ae88;
        case 0x10ae8cu: goto label_10ae8c;
        case 0x10ae90u: goto label_10ae90;
        case 0x10ae94u: goto label_10ae94;
        case 0x10ae98u: goto label_10ae98;
        case 0x10ae9cu: goto label_10ae9c;
        case 0x10aea0u: goto label_10aea0;
        case 0x10aea4u: goto label_10aea4;
        case 0x10aea8u: goto label_10aea8;
        case 0x10aeacu: goto label_10aeac;
        case 0x10aeb0u: goto label_10aeb0;
        case 0x10aeb4u: goto label_10aeb4;
        case 0x10aeb8u: goto label_10aeb8;
        case 0x10aebcu: goto label_10aebc;
        case 0x10aec0u: goto label_10aec0;
        case 0x10aec4u: goto label_10aec4;
        case 0x10aec8u: goto label_10aec8;
        case 0x10aeccu: goto label_10aecc;
        case 0x10aed0u: goto label_10aed0;
        case 0x10aed4u: goto label_10aed4;
        case 0x10aed8u: goto label_10aed8;
        case 0x10aedcu: goto label_10aedc;
        case 0x10aee0u: goto label_10aee0;
        case 0x10aee4u: goto label_10aee4;
        case 0x10aee8u: goto label_10aee8;
        case 0x10aeecu: goto label_10aeec;
        case 0x10aef0u: goto label_10aef0;
        case 0x10aef4u: goto label_10aef4;
        case 0x10aef8u: goto label_10aef8;
        case 0x10aefcu: goto label_10aefc;
        case 0x10af00u: goto label_10af00;
        case 0x10af04u: goto label_10af04;
        case 0x10af08u: goto label_10af08;
        case 0x10af0cu: goto label_10af0c;
        case 0x10af10u: goto label_10af10;
        case 0x10af14u: goto label_10af14;
        case 0x10af18u: goto label_10af18;
        case 0x10af1cu: goto label_10af1c;
        case 0x10af20u: goto label_10af20;
        case 0x10af24u: goto label_10af24;
        case 0x10af28u: goto label_10af28;
        case 0x10af2cu: goto label_10af2c;
        case 0x10af30u: goto label_10af30;
        case 0x10af34u: goto label_10af34;
        case 0x10af38u: goto label_10af38;
        case 0x10af3cu: goto label_10af3c;
        case 0x10af40u: goto label_10af40;
        case 0x10af44u: goto label_10af44;
        case 0x10af48u: goto label_10af48;
        case 0x10af4cu: goto label_10af4c;
        case 0x10af50u: goto label_10af50;
        case 0x10af54u: goto label_10af54;
        case 0x10af58u: goto label_10af58;
        case 0x10af5cu: goto label_10af5c;
        case 0x10af60u: goto label_10af60;
        case 0x10af64u: goto label_10af64;
        case 0x10af68u: goto label_10af68;
        case 0x10af6cu: goto label_10af6c;
        case 0x10af70u: goto label_10af70;
        case 0x10af74u: goto label_10af74;
        case 0x10af78u: goto label_10af78;
        case 0x10af7cu: goto label_10af7c;
        case 0x10af80u: goto label_10af80;
        case 0x10af84u: goto label_10af84;
        case 0x10af88u: goto label_10af88;
        case 0x10af8cu: goto label_10af8c;
        case 0x10af90u: goto label_10af90;
        case 0x10af94u: goto label_10af94;
        case 0x10af98u: goto label_10af98;
        case 0x10af9cu: goto label_10af9c;
        case 0x10afa0u: goto label_10afa0;
        case 0x10afa4u: goto label_10afa4;
        case 0x10afa8u: goto label_10afa8;
        case 0x10afacu: goto label_10afac;
        case 0x10afb0u: goto label_10afb0;
        case 0x10afb4u: goto label_10afb4;
        case 0x10afb8u: goto label_10afb8;
        case 0x10afbcu: goto label_10afbc;
        case 0x10afc0u: goto label_10afc0;
        case 0x10afc4u: goto label_10afc4;
        case 0x10afc8u: goto label_10afc8;
        case 0x10afccu: goto label_10afcc;
        case 0x10afd0u: goto label_10afd0;
        case 0x10afd4u: goto label_10afd4;
        case 0x10afd8u: goto label_10afd8;
        case 0x10afdcu: goto label_10afdc;
        case 0x10afe0u: goto label_10afe0;
        case 0x10afe4u: goto label_10afe4;
        case 0x10afe8u: goto label_10afe8;
        case 0x10afecu: goto label_10afec;
        case 0x10aff0u: goto label_10aff0;
        case 0x10aff4u: goto label_10aff4;
        case 0x10aff8u: goto label_10aff8;
        case 0x10affcu: goto label_10affc;
        case 0x10b000u: goto label_10b000;
        case 0x10b004u: goto label_10b004;
        case 0x10b008u: goto label_10b008;
        case 0x10b00cu: goto label_10b00c;
        case 0x10b010u: goto label_10b010;
        case 0x10b014u: goto label_10b014;
        case 0x10b018u: goto label_10b018;
        case 0x10b01cu: goto label_10b01c;
        case 0x10b020u: goto label_10b020;
        case 0x10b024u: goto label_10b024;
        case 0x10b028u: goto label_10b028;
        case 0x10b02cu: goto label_10b02c;
        case 0x10b030u: goto label_10b030;
        case 0x10b034u: goto label_10b034;
        case 0x10b038u: goto label_10b038;
        case 0x10b03cu: goto label_10b03c;
        case 0x10b040u: goto label_10b040;
        case 0x10b044u: goto label_10b044;
        case 0x10b048u: goto label_10b048;
        case 0x10b04cu: goto label_10b04c;
        case 0x10b050u: goto label_10b050;
        case 0x10b054u: goto label_10b054;
        case 0x10b058u: goto label_10b058;
        case 0x10b05cu: goto label_10b05c;
        case 0x10b060u: goto label_10b060;
        case 0x10b064u: goto label_10b064;
        case 0x10b068u: goto label_10b068;
        case 0x10b06cu: goto label_10b06c;
        case 0x10b070u: goto label_10b070;
        case 0x10b074u: goto label_10b074;
        case 0x10b078u: goto label_10b078;
        case 0x10b07cu: goto label_10b07c;
        case 0x10b080u: goto label_10b080;
        case 0x10b084u: goto label_10b084;
        case 0x10b088u: goto label_10b088;
        case 0x10b08cu: goto label_10b08c;
        case 0x10b090u: goto label_10b090;
        case 0x10b094u: goto label_10b094;
        case 0x10b098u: goto label_10b098;
        case 0x10b09cu: goto label_10b09c;
        case 0x10b0a0u: goto label_10b0a0;
        case 0x10b0a4u: goto label_10b0a4;
        case 0x10b0a8u: goto label_10b0a8;
        case 0x10b0acu: goto label_10b0ac;
        case 0x10b0b0u: goto label_10b0b0;
        case 0x10b0b4u: goto label_10b0b4;
        case 0x10b0b8u: goto label_10b0b8;
        case 0x10b0bcu: goto label_10b0bc;
        case 0x10b0c0u: goto label_10b0c0;
        case 0x10b0c4u: goto label_10b0c4;
        default: break;
    }

    ctx->pc = 0x10acc8u;

label_10acc8:
    // 0x10acc8: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x10acc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_10accc:
    // 0x10accc: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x10acccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_10acd0:
    // 0x10acd0: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x10acd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_10acd4:
    // 0x10acd4: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x10acd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
label_10acd8:
    // 0x10acd8: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x10acd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
label_10acdc:
    // 0x10acdc: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x10acdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_10ace0:
    // 0x10ace0: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x10ace0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
label_10ace4:
    // 0x10ace4: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x10ace4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
label_10ace8:
    // 0x10ace8: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x10ace8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
label_10acec:
    // 0x10acec: 0xc041d8a  jal         func_107628
label_10acf0:
    if (ctx->pc == 0x10ACF0u) {
        ctx->pc = 0x10ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ACECu;
        // 0x10acf0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ACF4u;
        goto label_10acf4;
    }
    ctx->pc = 0x10ACECu;
    SET_GPR_U32(ctx, 31, 0x10ACF4u);
    ctx->pc = 0x10ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ACECu;
    // 0x10acf0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107628u, 0x10ACECu, 0x10ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ACF4u;
label_10acf4:
    // 0x10acf4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x10acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_10acf8:
    // 0x10acf8: 0x262a0084  addiu       $t2, $s1, 0x84
    ctx->pc = 0x10acf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
label_10acfc:
    // 0x10acfc: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x10acfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_10ad00:
    // 0x10ad00: 0x26290104  addiu       $t1, $s1, 0x104
    ctx->pc = 0x10ad00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 260));
label_10ad04:
    // 0x10ad04: 0x8c54002c  lw          $s4, 0x2C($v0)
    ctx->pc = 0x10ad04u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_10ad08:
    // 0x10ad08: 0x26230184  addiu       $v1, $s1, 0x184
    ctx->pc = 0x10ad08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 388));
label_10ad0c:
    // 0x10ad0c: 0x8e270204  lw          $a3, 0x204($s1)
    ctx->pc = 0x10ad0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
label_10ad10:
    // 0x10ad10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10ad10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10ad14:
    // 0x10ad14: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x10ad14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10ad18:
    // 0x10ad18: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
label_10ad1c:
    if (ctx->pc == 0x10AD1Cu) {
        ctx->pc = 0x10AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD18u;
        // 0x10ad1c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD20u;
        goto label_10ad20;
    }
    ctx->pc = 0x10AD18u;
    {
        const bool branch_taken_0x10ad18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD18u;
        // 0x10ad1c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad18) {
            ctx->pc = 0x10AD54u;
            goto label_10ad54;
        }
    }
    ctx->pc = 0x10AD20u;
label_10ad20:
    // 0x10ad20: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x10ad20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_10ad24:
    // 0x10ad24: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x10ad24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_10ad28:
    // 0x10ad28: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x10ad28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_10ad2c:
    // 0x10ad2c: 0x0  nop
    ctx->pc = 0x10ad2cu;
    // NOP
label_10ad30:
    // 0x10ad30: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x10ad30u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
label_10ad34:
    // 0x10ad34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x10ad34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_10ad38:
    // 0x10ad38: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x10ad38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
label_10ad3c:
    // 0x10ad3c: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x10ad3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
label_10ad40:
    // 0x10ad40: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x10ad40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
label_10ad44:
    // 0x10ad44: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x10ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_10ad48:
    // 0x10ad48: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x10ad48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_10ad4c:
    // 0x10ad4c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_10ad50:
    if (ctx->pc == 0x10AD50u) {
        ctx->pc = 0x10AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD4Cu;
        // 0x10ad50: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD54u;
        goto label_10ad54;
    }
    ctx->pc = 0x10AD4Cu;
    {
        const bool branch_taken_0x10ad4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD4Cu;
        // 0x10ad50: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad4c) {
            ctx->pc = 0x10AD30u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_10ad30;
        }
    }
    ctx->pc = 0x10AD54u;
label_10ad54:
    // 0x10ad54: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x10ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_10ad58:
    // 0x10ad58: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x10ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_10ad5c:
    // 0x10ad5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x10ad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_10ad60:
    // 0x10ad60: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_10ad64:
    if (ctx->pc == 0x10AD64u) {
        ctx->pc = 0x10AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD60u;
        // 0x10ad64: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD68u;
        goto label_10ad68;
    }
    ctx->pc = 0x10AD60u;
    {
        const bool branch_taken_0x10ad60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD60u;
        // 0x10ad64: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ad60) {
            ctx->pc = 0x10ADD0u;
            goto label_10add0;
        }
    }
    ctx->pc = 0x10AD68u;
label_10ad68:
    // 0x10ad68: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x10ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_10ad6c:
    // 0x10ad6c: 0x8c480058  lw          $t0, 0x58($v0)
    ctx->pc = 0x10ad6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_10ad70:
    // 0x10ad70: 0x85040004  lh          $a0, 0x4($t0)
    ctx->pc = 0x10ad70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
label_10ad74:
    // 0x10ad74: 0x50830017  beql        $a0, $v1, . + 4 + (0x17 << 2)
label_10ad78:
    if (ctx->pc == 0x10AD78u) {
        ctx->pc = 0x10AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AD74u;
        // 0x10ad78: 0xae200218  sw          $zero, 0x218($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 536), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AD7Cu;
        goto label_10ad7c;
    }
    ctx->pc = 0x10AD74u;
    {
        const bool branch_taken_0x10ad74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x10ad74) {
            ctx->pc = 0x10AD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AD74u;
            // 0x10ad78: 0xae200218  sw          $zero, 0x218($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 536), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ADD4u;
            goto label_10add4;
        }
    }
    ctx->pc = 0x10AD7Cu;
label_10ad7c:
    // 0x10ad7c: 0x41083  sra         $v0, $a0, 2
    ctx->pc = 0x10ad7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 2));
label_10ad80:
    // 0x10ad80: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x10ad80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_10ad84:
    // 0x10ad84: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x10ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_10ad88:
    // 0x10ad88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10ad8c:
    // 0x10ad8c: 0xaa3821  addu        $a3, $a1, $t2
    ctx->pc = 0x10ad8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
label_10ad90:
    // 0x10ad90: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x10ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_10ad94:
    // 0x10ad94: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x10ad94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_10ad98:
    // 0x10ad98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10ad9c:
    // 0x10ad9c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x10ad9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_10ada0:
    // 0x10ada0: 0x463004  sllv        $a2, $a2, $v0
    ctx->pc = 0x10ada0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
label_10ada4:
    // 0x10ada4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x10ada4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_10ada8:
    // 0x10ada8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x10ada8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_10adac:
    // 0x10adac: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x10adacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_10adb0:
    // 0x10adb0: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x10adb0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
label_10adb4:
    // 0x10adb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10adb8:
    // 0x10adb8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x10adb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_10adbc:
    // 0x10adbc: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x10adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_10adc0:
    // 0x10adc0: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x10adc0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_10adc4:
    // 0x10adc4: 0x84840006  lh          $a0, 0x6($a0)
    ctx->pc = 0x10adc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_10adc8:
    // 0x10adc8: 0x1483ffed  bne         $a0, $v1, . + 4 + (-0x13 << 2)
label_10adcc:
    if (ctx->pc == 0x10ADCCu) {
        ctx->pc = 0x10ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADC8u;
        // 0x10adcc: 0x41083  sra         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADD0u;
        goto label_10add0;
    }
    ctx->pc = 0x10ADC8u;
    {
        const bool branch_taken_0x10adc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x10ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADC8u;
        // 0x10adcc: 0x41083  sra         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10adc8) {
            ctx->pc = 0x10AD80u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_10ad80;
        }
    }
    ctx->pc = 0x10ADD0u;
label_10add0:
    // 0x10add0: 0xae200218  sw          $zero, 0x218($s1)
    ctx->pc = 0x10add0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 536), GPR_U32(ctx, 0));
label_10add4:
    // 0x10add4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10add4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10add8:
    // 0x10add8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10add8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10addc:
    // 0x10addc: 0xc08f29a  jal         func_23CA68
label_10ade0:
    if (ctx->pc == 0x10ADE0u) {
        ctx->pc = 0x10ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADDCu;
        // 0x10ade0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADE4u;
        goto label_10ade4;
    }
    ctx->pc = 0x10ADDCu;
    SET_GPR_U32(ctx, 31, 0x10ADE4u);
    ctx->pc = 0x10ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10ADDCu;
    // 0x10ade0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA68u, 0x10ADDCu, 0x10ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10ADE4u;
label_10ade4:
    // 0x10ade4: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x10ade4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_10ade8:
    // 0x10ade8: 0x12d3001e  beq         $s6, $s3, . + 4 + (0x1E << 2)
label_10adec:
    if (ctx->pc == 0x10ADECu) {
        ctx->pc = 0x10ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADE8u;
        // 0x10adec: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10ADF0u;
        goto label_10adf0;
    }
    ctx->pc = 0x10ADE8u;
    {
        const bool branch_taken_0x10ade8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 19));
        ctx->pc = 0x10ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADE8u;
        // 0x10adec: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ade8) {
            ctx->pc = 0x10AE64u;
            goto label_10ae64;
        }
    }
    ctx->pc = 0x10ADF0u;
label_10adf0:
    // 0x10adf0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x10adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_10adf4:
    // 0x10adf4: 0x0  nop
    ctx->pc = 0x10adf4u;
    // NOP
label_10adf8:
    // 0x10adf8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x10adf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_10adfc:
    // 0x10adfc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_10ae00:
    if (ctx->pc == 0x10AE00u) {
        ctx->pc = 0x10AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADFCu;
        // 0x10ae00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE04u;
        goto label_10ae04;
    }
    ctx->pc = 0x10ADFCu;
    {
        const bool branch_taken_0x10adfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ADFCu;
        // 0x10ae00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10adfc) {
            ctx->pc = 0x10AE18u;
            goto label_10ae18;
        }
    }
    ctx->pc = 0x10AE04u;
label_10ae04:
    // 0x10ae04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10ae04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10ae08:
    // 0x10ae08: 0xc041ee4  jal         func_107B90
label_10ae0c:
    if (ctx->pc == 0x10AE0Cu) {
        ctx->pc = 0x10AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE08u;
        // 0x10ae0c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE10u;
        goto label_10ae10;
    }
    ctx->pc = 0x10AE08u;
    SET_GPR_U32(ctx, 31, 0x10AE10u);
    ctx->pc = 0x10AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AE08u;
    // 0x10ae0c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B90u, 0x10AE08u, 0x10AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AE10u;
label_10ae10:
    // 0x10ae10: 0x10000011  b           . + 4 + (0x11 << 2)
label_10ae14:
    if (ctx->pc == 0x10AE14u) {
        ctx->pc = 0x10AE18u;
        goto label_10ae18;
    }
    ctx->pc = 0x10AE10u;
    {
        const bool branch_taken_0x10ae10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ae10) {
            ctx->pc = 0x10AE58u;
            goto label_10ae58;
        }
    }
    ctx->pc = 0x10AE18u;
label_10ae18:
    // 0x10ae18: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x10ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_10ae1c:
    // 0x10ae1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10ae1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_10ae20:
    // 0x10ae20: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x10ae20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_10ae24:
    // 0x10ae24: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x10ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_10ae28:
    // 0x10ae28: 0x40f809  jalr        $v0
label_10ae2c:
    if (ctx->pc == 0x10AE2Cu) {
        ctx->pc = 0x10AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE28u;
        // 0x10ae2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE30u;
        goto label_10ae30;
    }
    ctx->pc = 0x10AE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10AE30u);
        ctx->pc = 0x10AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE28u;
        // 0x10ae2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AE28u, 0x10AE30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10AE30u;
label_10ae30:
    // 0x10ae30: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_10ae34:
    if (ctx->pc == 0x10AE34u) {
        ctx->pc = 0x10AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE30u;
        // 0x10ae34: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE38u;
        goto label_10ae38;
    }
    ctx->pc = 0x10AE30u;
    {
        const bool branch_taken_0x10ae30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ae30) {
            ctx->pc = 0x10AE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AE30u;
            // 0x10ae34: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AE54u;
            goto label_10ae54;
        }
    }
    ctx->pc = 0x10AE38u;
label_10ae38:
    // 0x10ae38: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x10ae38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_10ae3c:
    // 0x10ae3c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_10ae40:
    if (ctx->pc == 0x10AE40u) {
        ctx->pc = 0x10AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE3Cu;
        // 0x10ae40: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE44u;
        goto label_10ae44;
    }
    ctx->pc = 0x10AE3Cu;
    {
        const bool branch_taken_0x10ae3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ae3c) {
            ctx->pc = 0x10AE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AE3Cu;
            // 0x10ae40: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AE54u;
            goto label_10ae54;
        }
    }
    ctx->pc = 0x10AE44u;
label_10ae44:
    // 0x10ae44: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_10ae48:
    if (ctx->pc == 0x10AE48u) {
        ctx->pc = 0x10AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE44u;
        // 0x10ae48: 0x8e150008  lw          $s5, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE4Cu;
        goto label_10ae4c;
    }
    ctx->pc = 0x10AE44u;
    {
        const bool branch_taken_0x10ae44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ae44) {
            ctx->pc = 0x10AE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AE44u;
            // 0x10ae48: 0x8e150008  lw          $s5, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AE4Cu;
            goto label_10ae4c;
        }
    }
    ctx->pc = 0x10AE4Cu;
label_10ae4c:
    // 0x10ae4c: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x10ae4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_10ae50:
    // 0x10ae50: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x10ae50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_10ae54:
    // 0x10ae54: 0x282a025  or          $s4, $s4, $v0
    ctx->pc = 0x10ae54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
label_10ae58:
    // 0x10ae58: 0x5613ffe7  bnel        $s0, $s3, . + 4 + (-0x19 << 2)
label_10ae5c:
    if (ctx->pc == 0x10AE5Cu) {
        ctx->pc = 0x10AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE58u;
        // 0x10ae5c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE60u;
        goto label_10ae60;
    }
    ctx->pc = 0x10AE58u;
    {
        const bool branch_taken_0x10ae58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x10ae58) {
            ctx->pc = 0x10AE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AE58u;
            // 0x10ae5c: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10ADF8u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_10adf8;
        }
    }
    ctx->pc = 0x10AE60u;
label_10ae60:
    // 0x10ae60: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x10ae60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
label_10ae64:
    // 0x10ae64: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x10ae64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_10ae68:
    // 0x10ae68: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x10ae68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_10ae6c:
    // 0x10ae6c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
label_10ae70:
    if (ctx->pc == 0x10AE70u) {
        ctx->pc = 0x10AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE6Cu;
        // 0x10ae70: 0xae22007c  sw          $v0, 0x7C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE74u;
        goto label_10ae74;
    }
    ctx->pc = 0x10AE6Cu;
    {
        const bool branch_taken_0x10ae6c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE6Cu;
        // 0x10ae70: 0xae22007c  sw          $v0, 0x7C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae6c) {
            ctx->pc = 0x10AE90u;
            goto label_10ae90;
        }
    }
    ctx->pc = 0x10AE74u;
label_10ae74:
    // 0x10ae74: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_10ae78:
    if (ctx->pc == 0x10AE78u) {
        ctx->pc = 0x10AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE74u;
        // 0x10ae78: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE7Cu;
        goto label_10ae7c;
    }
    ctx->pc = 0x10AE74u;
    {
        const bool branch_taken_0x10ae74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE74u;
        // 0x10ae78: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae74) {
            ctx->pc = 0x10AE94u;
            goto label_10ae94;
        }
    }
    ctx->pc = 0x10AE7Cu;
label_10ae7c:
    // 0x10ae7c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x10ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_10ae80:
    // 0x10ae80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x10ae80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_10ae84:
    // 0x10ae84: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x10ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_10ae88:
    // 0x10ae88: 0x40f809  jalr        $v0
label_10ae8c:
    if (ctx->pc == 0x10AE8Cu) {
        ctx->pc = 0x10AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE88u;
        // 0x10ae8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AE90u;
        goto label_10ae90;
    }
    ctx->pc = 0x10AE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10AE90u);
        ctx->pc = 0x10AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE88u;
        // 0x10ae8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AE88u, 0x10AE90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10AE90u;
label_10ae90:
    // 0x10ae90: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x10ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_10ae94:
    // 0x10ae94: 0x8e220230  lw          $v0, 0x230($s1)
    ctx->pc = 0x10ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
label_10ae98:
    // 0x10ae98: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
label_10ae9c:
    if (ctx->pc == 0x10AE9Cu) {
        ctx->pc = 0x10AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE98u;
        // 0x10ae9c: 0x8e2b0224  lw          $t3, 0x224($s1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 548)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AEA0u;
        goto label_10aea0;
    }
    ctx->pc = 0x10AE98u;
    {
        const bool branch_taken_0x10ae98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AE98u;
        // 0x10ae9c: 0x8e2b0224  lw          $t3, 0x224($s1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ae98) {
            ctx->pc = 0x10B098u;
            goto label_10b098;
        }
    }
    ctx->pc = 0x10AEA0u;
label_10aea0:
    // 0x10aea0: 0x1160007e  beqz        $t3, . + 4 + (0x7E << 2)
label_10aea4:
    if (ctx->pc == 0x10AEA4u) {
        ctx->pc = 0x10AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEA0u;
        // 0x10aea4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AEA8u;
        goto label_10aea8;
    }
    ctx->pc = 0x10AEA0u;
    {
        const bool branch_taken_0x10aea0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEA0u;
        // 0x10aea4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aea0) {
            ctx->pc = 0x10B09Cu;
            goto label_10b09c;
        }
    }
    ctx->pc = 0x10AEA8u;
label_10aea8:
    // 0x10aea8: 0x8d6d00e0  lw          $t5, 0xE0($t3)
    ctx->pc = 0x10aea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 224)));
label_10aeac:
    // 0x10aeac: 0x27ac000c  addiu       $t4, $sp, 0xC
    ctx->pc = 0x10aeacu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_10aeb0:
    // 0x10aeb0: 0x11a0007a  beqz        $t5, . + 4 + (0x7A << 2)
label_10aeb4:
    if (ctx->pc == 0x10AEB4u) {
        ctx->pc = 0x10AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEB0u;
        // 0x10aeb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AEB8u;
        goto label_10aeb8;
    }
    ctx->pc = 0x10AEB0u;
    {
        const bool branch_taken_0x10aeb0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEB0u;
        // 0x10aeb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aeb0) {
            ctx->pc = 0x10B09Cu;
            goto label_10b09c;
        }
    }
    ctx->pc = 0x10AEB8u;
label_10aeb8:
    // 0x10aeb8: 0x8fae019c  lw          $t6, 0x19C($sp)
    ctx->pc = 0x10aeb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_10aebc:
    // 0x10aebc: 0x8d6200e4  lw          $v0, 0xE4($t3)
    ctx->pc = 0x10aebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 228)));
label_10aec0:
    // 0x10aec0: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x10aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_10aec4:
    // 0x10aec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_10aec8:
    // 0x10aec8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x10aec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_10aecc:
    // 0x10aecc: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x10aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_10aed0:
    // 0x10aed0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x10aed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_10aed4:
    // 0x10aed4: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_10aed8:
    if (ctx->pc == 0x10AED8u) {
        ctx->pc = 0x10AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AED4u;
        // 0x10aed8: 0x2231021  addu        $v0, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AEDCu;
        goto label_10aedc;
    }
    ctx->pc = 0x10AED4u;
    {
        const bool branch_taken_0x10aed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AED4u;
        // 0x10aed8: 0x2231021  addu        $v0, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aed4) {
            ctx->pc = 0x10B088u;
            goto label_10b088;
        }
    }
    ctx->pc = 0x10AEDCu;
label_10aedc:
    // 0x10aedc: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x10aedcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_10aee0:
    // 0x10aee0: 0x15200006  bnez        $t1, . + 4 + (0x6 << 2)
label_10aee4:
    if (ctx->pc == 0x10AEE4u) {
        ctx->pc = 0x10AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEE0u;
        // 0x10aee4: 0x8c450228  lw          $a1, 0x228($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 552)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AEE8u;
        goto label_10aee8;
    }
    ctx->pc = 0x10AEE0u;
    {
        const bool branch_taken_0x10aee0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEE0u;
        // 0x10aee4: 0x8c450228  lw          $a1, 0x228($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aee0) {
            ctx->pc = 0x10AEFCu;
            goto label_10aefc;
        }
    }
    ctx->pc = 0x10AEE8u;
label_10aee8:
    // 0x10aee8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_10aeec:
    // 0x10aeec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10aef0:
    // 0x10aef0: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x10aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_10aef4:
    // 0x10aef4: 0x1000000c  b           . + 4 + (0xC << 2)
label_10aef8:
    if (ctx->pc == 0x10AEF8u) {
        ctx->pc = 0x10AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEF4u;
        // 0x10aef8: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AEFCu;
        goto label_10aefc;
    }
    ctx->pc = 0x10AEF4u;
    {
        const bool branch_taken_0x10aef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEF4u;
        // 0x10aef8: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aef4) {
            ctx->pc = 0x10AF28u;
            goto label_10af28;
        }
    }
    ctx->pc = 0x10AEFCu;
label_10aefc:
    // 0x10aefc: 0x8d830000  lw          $v1, 0x0($t4)
    ctx->pc = 0x10aefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_10af00:
    // 0x10af00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x10af00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_10af04:
    // 0x10af04: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x10af04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_10af08:
    // 0x10af08: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_10af0c:
    // 0x10af0c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x10af0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_10af10:
    // 0x10af10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10af10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10af14:
    // 0x10af14: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x10af14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_10af18:
    // 0x10af18: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x10af18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_10af1c:
    // 0x10af1c: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x10af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_10af20:
    // 0x10af20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10af20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_10af24:
    // 0x10af24: 0x0  nop
    ctx->pc = 0x10af24u;
    // NOP
label_10af28:
    // 0x10af28: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x10af28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10af2c:
    // 0x10af2c: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x10af2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_10af30:
    // 0x10af30: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x10af30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10af34:
    // 0x10af34: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x10af34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_10af38:
    // 0x10af38: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x10af38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10af3c:
    // 0x10af3c: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x10af3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_10af40:
    // 0x10af40: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x10af40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10af44:
    // 0x10af44: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x10af44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10af48:
    // 0x10af48: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x10af48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_10af4c:
    // 0x10af4c: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
label_10af50:
    if (ctx->pc == 0x10AF50u) {
        ctx->pc = 0x10AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AF4Cu;
        // 0x10af50: 0xe4a00010  swc1        $f0, 0x10($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AF54u;
        goto label_10af54;
    }
    ctx->pc = 0x10AF4Cu;
    {
        const bool branch_taken_0x10af4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AF4Cu;
        // 0x10af50: 0xe4a00010  swc1        $f0, 0x10($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10af4c) {
            ctx->pc = 0x10B088u;
            goto label_10b088;
        }
    }
    ctx->pc = 0x10AF54u;
label_10af54:
    // 0x10af54: 0x25870004  addiu       $a3, $t4, 0x4
    ctx->pc = 0x10af54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_10af58:
    // 0x10af58: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x10af58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_10af5c:
    // 0x10af5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x10af5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_10af60:
    // 0x10af60: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x10af60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_10af64:
    // 0x10af64: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10af64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_10af68:
    // 0x10af68: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x10af68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_10af6c:
    // 0x10af6c: 0xc4ad0008  lwc1        $f13, 0x8($a1)
    ctx->pc = 0x10af6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_10af70:
    // 0x10af70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x10af70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_10af74:
    // 0x10af74: 0xc4ab000c  lwc1        $f11, 0xC($a1)
    ctx->pc = 0x10af74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
label_10af78:
    // 0x10af78: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x10af78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_10af7c:
    // 0x10af7c: 0xc4aa0010  lwc1        $f10, 0x10($a1)
    ctx->pc = 0x10af7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
label_10af80:
    // 0x10af80: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x10af80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_10af84:
    // 0x10af84: 0xc4ac0004  lwc1        $f12, 0x4($a1)
    ctx->pc = 0x10af84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_10af88:
    // 0x10af88: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x10af88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_10af8c:
    // 0x10af8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_10af90:
    // 0x10af90: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x10af90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10af94:
    // 0x10af94: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x10af94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10af98:
    // 0x10af98: 0x460d0201  sub.s       $f8, $f0, $f13
    ctx->pc = 0x10af98u;
    ctx->f[8] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
label_10af9c:
    // 0x10af9c: 0xc4490004  lwc1        $f9, 0x4($v0)
    ctx->pc = 0x10af9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
label_10afa0:
    // 0x10afa0: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x10afa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10afa4:
    // 0x10afa4: 0x460b09c1  sub.s       $f7, $f1, $f11
    ctx->pc = 0x10afa4u;
    ctx->f[7] = FPU_SUB_S(ctx->f[1], ctx->f[11]);
label_10afa8:
    // 0x10afa8: 0x460c4941  sub.s       $f5, $f9, $f12
    ctx->pc = 0x10afa8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[9], ctx->f[12]);
label_10afac:
    // 0x10afac: 0x460a0181  sub.s       $f6, $f0, $f10
    ctx->pc = 0x10afacu;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[10]);
label_10afb0:
    // 0x10afb0: 0x46073842  mul.s       $f1, $f7, $f7
    ctx->pc = 0x10afb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
label_10afb4:
    // 0x10afb4: 0x46084002  mul.s       $f0, $f8, $f8
    ctx->pc = 0x10afb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[8]);
label_10afb8:
    // 0x10afb8: 0x46063082  mul.s       $f2, $f6, $f6
    ctx->pc = 0x10afb8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
label_10afbc:
    // 0x10afbc: 0x460528c2  mul.s       $f3, $f5, $f5
    ctx->pc = 0x10afbcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
label_10afc0:
    // 0x10afc0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x10afc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_10afc4:
    // 0x10afc4: 0x46020040  add.s       $f1, $f0, $f2
    ctx->pc = 0x10afc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_10afc8:
    // 0x10afc8: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x10afc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_10afcc:
    // 0x10afcc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
label_10afd0:
    if (ctx->pc == 0x10AFD0u) {
        ctx->pc = 0x10AFD4u;
        goto label_10afd4;
    }
    ctx->pc = 0x10AFCCu;
    {
        const bool branch_taken_0x10afcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10afcc) {
            ctx->pc = 0x10B008u;
            goto label_10b008;
        }
    }
    ctx->pc = 0x10AFD4u;
label_10afd4:
    // 0x10afd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x10afd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10afd8:
    // 0x10afd8: 0x46050036  c.le.s      $f0, $f5
    ctx->pc = 0x10afd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_10afdc:
    // 0x10afdc: 0x0  nop
    ctx->pc = 0x10afdcu;
    // NOP
label_10afe0:
    // 0x10afe0: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
label_10afe4:
    if (ctx->pc == 0x10AFE4u) {
        ctx->pc = 0x10AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AFE0u;
        // 0x10afe4: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10AFE8u;
        goto label_10afe8;
    }
    ctx->pc = 0x10AFE0u;
    {
        const bool branch_taken_0x10afe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10afe0) {
            ctx->pc = 0x10AFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AFE0u;
            // 0x10afe4: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B07Cu;
            goto label_10b07c;
        }
    }
    ctx->pc = 0x10AFE8u;
label_10afe8:
    // 0x10afe8: 0xe4a90004  swc1        $f9, 0x4($a1)
    ctx->pc = 0x10afe8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_10afec:
    // 0x10afec: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x10afecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10aff0:
    // 0x10aff0: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x10aff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_10aff4:
    // 0x10aff4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x10aff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10aff8:
    // 0x10aff8: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x10aff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_10affc:
    // 0x10affc: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x10affcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_10b000:
    // 0x10b000: 0x1000001d  b           . + 4 + (0x1D << 2)
label_10b004:
    if (ctx->pc == 0x10B004u) {
        ctx->pc = 0x10B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B000u;
        // 0x10b004: 0xe4a00010  swc1        $f0, 0x10($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B008u;
        goto label_10b008;
    }
    ctx->pc = 0x10B000u;
    {
        const bool branch_taken_0x10b000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B000u;
        // 0x10b004: 0xe4a00010  swc1        $f0, 0x10($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b000) {
            ctx->pc = 0x10B078u;
            goto label_10b078;
        }
    }
    ctx->pc = 0x10B008u;
label_10b008:
    // 0x10b008: 0x3c013586  lui         $at, 0x3586
    ctx->pc = 0x10b008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13702 << 16));
label_10b00c:
    // 0x10b00c: 0x342137bd  ori         $at, $at, 0x37BD
    ctx->pc = 0x10b00cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14269);
label_10b010:
    // 0x10b010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10b010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_10b014:
    // 0x10b014: 0x46010104  c1          0x10104
    ctx->pc = 0x10b014u;
    ctx->f[4] = ps2FpuSqrt(ctx->fcr31, ctx->f[1]);
label_10b018:
    // 0x10b018: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x10b018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_10b01c:
    // 0x10b01c: 0x0  nop
    ctx->pc = 0x10b01cu;
    // NOP
label_10b020:
    // 0x10b020: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
label_10b024:
    if (ctx->pc == 0x10B024u) {
        ctx->pc = 0x10B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B020u;
        // 0x10b024: 0x460c2000  add.s       $f0, $f4, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B028u;
        goto label_10b028;
    }
    ctx->pc = 0x10B020u;
    {
        const bool branch_taken_0x10b020 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x10b020) {
            ctx->pc = 0x10B024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B020u;
            // 0x10b024: 0x460c2000  add.s       $f0, $f4, $f12 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B064u;
            goto label_10b064;
        }
    }
    ctx->pc = 0x10B028u;
label_10b028:
    // 0x10b028: 0x46052000  add.s       $f0, $f4, $f5
    ctx->pc = 0x10b028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
label_10b02c:
    // 0x10b02c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x10b02cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_10b030:
    // 0x10b030: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b030u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_10b034:
    // 0x10b034: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x10b034u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_10b038:
    // 0x10b038: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x10b038u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[4]);
label_10b03c:
    // 0x10b03c: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10b03cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
label_10b040:
    // 0x10b040: 0x46080082  mul.s       $f2, $f0, $f8
    ctx->pc = 0x10b040u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
label_10b044:
    // 0x10b044: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x10b044u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
label_10b048:
    // 0x10b048: 0x46015040  add.s       $f1, $f10, $f1
    ctx->pc = 0x10b048u;
    ctx->f[1] = FPU_ADD_S(ctx->f[10], ctx->f[1]);
label_10b04c:
    // 0x10b04c: 0x46026880  add.s       $f2, $f13, $f2
    ctx->pc = 0x10b04cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[13], ctx->f[2]);
label_10b050:
    // 0x10b050: 0x46005800  add.s       $f0, $f11, $f0
    ctx->pc = 0x10b050u;
    ctx->f[0] = FPU_ADD_S(ctx->f[11], ctx->f[0]);
label_10b054:
    // 0x10b054: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x10b054u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
label_10b058:
    // 0x10b058: 0xe4a20008  swc1        $f2, 0x8($a1)
    ctx->pc = 0x10b058u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_10b05c:
    // 0x10b05c: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x10b05cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
label_10b060:
    // 0x10b060: 0x460c2000  add.s       $f0, $f4, $f12
    ctx->pc = 0x10b060u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[12]);
label_10b064:
    // 0x10b064: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x10b064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_10b068:
    // 0x10b068: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10b068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_10b06c:
    // 0x10b06c: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x10b06cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
label_10b070:
    // 0x10b070: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x10b070u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_10b074:
    // 0x10b074: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x10b074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_10b078:
    // 0x10b078: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x10b078u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_10b07c:
    // 0x10b07c: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x10b07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_10b080:
    // 0x10b080: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
label_10b084:
    if (ctx->pc == 0x10B084u) {
        ctx->pc = 0x10B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B080u;
        // 0x10b084: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B088u;
        goto label_10b088;
    }
    ctx->pc = 0x10B080u;
    {
        const bool branch_taken_0x10b080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B080u;
        // 0x10b084: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b080) {
            ctx->pc = 0x10AF58u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10af58;
        }
    }
    ctx->pc = 0x10B088u;
label_10b088:
    // 0x10b088: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x10b088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_10b08c:
    // 0x10b08c: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x10b08cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_10b090:
    // 0x10b090: 0x5440ff8b  bnel        $v0, $zero, . + 4 + (-0x75 << 2)
label_10b094:
    if (ctx->pc == 0x10B094u) {
        ctx->pc = 0x10B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B090u;
        // 0x10b094: 0x8d6200e4  lw          $v0, 0xE4($t3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B098u;
        goto label_10b098;
    }
    ctx->pc = 0x10B090u;
    {
        const bool branch_taken_0x10b090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b090) {
            ctx->pc = 0x10B094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B090u;
            // 0x10b094: 0x8d6200e4  lw          $v0, 0xE4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AEC0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10aec0;
        }
    }
    ctx->pc = 0x10B098u;
label_10b098:
    // 0x10b098: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x10b098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_10b09c:
    // 0x10b09c: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x10b09cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_10b0a0:
    // 0x10b0a0: 0xae220230  sw          $v0, 0x230($s1)
    ctx->pc = 0x10b0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 560), GPR_U32(ctx, 2));
label_10b0a4:
    // 0x10b0a4: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x10b0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_10b0a8:
    // 0x10b0a8: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x10b0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_10b0ac:
    // 0x10b0ac: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x10b0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_10b0b0:
    // 0x10b0b0: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x10b0b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_10b0b4:
    // 0x10b0b4: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x10b0b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_10b0b8:
    // 0x10b0b8: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x10b0b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_10b0bc:
    // 0x10b0bc: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x10b0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
label_10b0c0:
    // 0x10b0c0: 0x3e00008  jr          $ra
label_10b0c4:
    if (ctx->pc == 0x10B0C4u) {
        ctx->pc = 0x10B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B0C0u;
        // 0x10b0c4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10B0C8u;
        goto label_fallthrough_0x10b0c0;
    }
    ctx->pc = 0x10B0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B0C0u;
        // 0x10b0c4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x10b0c0:
    ctx->pc = 0x10B0C8u;
}
