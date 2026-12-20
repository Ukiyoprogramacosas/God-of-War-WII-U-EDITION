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

// Function: func_0018DD88
// Address: 0x18dd88 - 0x18e180
void func_0018DD88_0x18dd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018DD88_0x18dd88");
#endif

    switch (ctx->pc) {
        case 0x18dd88u: goto label_18dd88;
        case 0x18dd8cu: goto label_18dd8c;
        case 0x18dd90u: goto label_18dd90;
        case 0x18dd94u: goto label_18dd94;
        case 0x18dd98u: goto label_18dd98;
        case 0x18dd9cu: goto label_18dd9c;
        case 0x18dda0u: goto label_18dda0;
        case 0x18dda4u: goto label_18dda4;
        case 0x18dda8u: goto label_18dda8;
        case 0x18ddacu: goto label_18ddac;
        case 0x18ddb0u: goto label_18ddb0;
        case 0x18ddb4u: goto label_18ddb4;
        case 0x18ddb8u: goto label_18ddb8;
        case 0x18ddbcu: goto label_18ddbc;
        case 0x18ddc0u: goto label_18ddc0;
        case 0x18ddc4u: goto label_18ddc4;
        case 0x18ddc8u: goto label_18ddc8;
        case 0x18ddccu: goto label_18ddcc;
        case 0x18ddd0u: goto label_18ddd0;
        case 0x18ddd4u: goto label_18ddd4;
        case 0x18ddd8u: goto label_18ddd8;
        case 0x18dddcu: goto label_18dddc;
        case 0x18dde0u: goto label_18dde0;
        case 0x18dde4u: goto label_18dde4;
        case 0x18dde8u: goto label_18dde8;
        case 0x18ddecu: goto label_18ddec;
        case 0x18ddf0u: goto label_18ddf0;
        case 0x18ddf4u: goto label_18ddf4;
        case 0x18ddf8u: goto label_18ddf8;
        case 0x18ddfcu: goto label_18ddfc;
        case 0x18de00u: goto label_18de00;
        case 0x18de04u: goto label_18de04;
        case 0x18de08u: goto label_18de08;
        case 0x18de0cu: goto label_18de0c;
        case 0x18de10u: goto label_18de10;
        case 0x18de14u: goto label_18de14;
        case 0x18de18u: goto label_18de18;
        case 0x18de1cu: goto label_18de1c;
        case 0x18de20u: goto label_18de20;
        case 0x18de24u: goto label_18de24;
        case 0x18de28u: goto label_18de28;
        case 0x18de2cu: goto label_18de2c;
        case 0x18de30u: goto label_18de30;
        case 0x18de34u: goto label_18de34;
        case 0x18de38u: goto label_18de38;
        case 0x18de3cu: goto label_18de3c;
        case 0x18de40u: goto label_18de40;
        case 0x18de44u: goto label_18de44;
        case 0x18de48u: goto label_18de48;
        case 0x18de4cu: goto label_18de4c;
        case 0x18de50u: goto label_18de50;
        case 0x18de54u: goto label_18de54;
        case 0x18de58u: goto label_18de58;
        case 0x18de5cu: goto label_18de5c;
        case 0x18de60u: goto label_18de60;
        case 0x18de64u: goto label_18de64;
        case 0x18de68u: goto label_18de68;
        case 0x18de6cu: goto label_18de6c;
        case 0x18de70u: goto label_18de70;
        case 0x18de74u: goto label_18de74;
        case 0x18de78u: goto label_18de78;
        case 0x18de7cu: goto label_18de7c;
        case 0x18de80u: goto label_18de80;
        case 0x18de84u: goto label_18de84;
        case 0x18de88u: goto label_18de88;
        case 0x18de8cu: goto label_18de8c;
        case 0x18de90u: goto label_18de90;
        case 0x18de94u: goto label_18de94;
        case 0x18de98u: goto label_18de98;
        case 0x18de9cu: goto label_18de9c;
        case 0x18dea0u: goto label_18dea0;
        case 0x18dea4u: goto label_18dea4;
        case 0x18dea8u: goto label_18dea8;
        case 0x18deacu: goto label_18deac;
        case 0x18deb0u: goto label_18deb0;
        case 0x18deb4u: goto label_18deb4;
        case 0x18deb8u: goto label_18deb8;
        case 0x18debcu: goto label_18debc;
        case 0x18dec0u: goto label_18dec0;
        case 0x18dec4u: goto label_18dec4;
        case 0x18dec8u: goto label_18dec8;
        case 0x18deccu: goto label_18decc;
        case 0x18ded0u: goto label_18ded0;
        case 0x18ded4u: goto label_18ded4;
        case 0x18ded8u: goto label_18ded8;
        case 0x18dedcu: goto label_18dedc;
        case 0x18dee0u: goto label_18dee0;
        case 0x18dee4u: goto label_18dee4;
        case 0x18dee8u: goto label_18dee8;
        case 0x18deecu: goto label_18deec;
        case 0x18def0u: goto label_18def0;
        case 0x18def4u: goto label_18def4;
        case 0x18def8u: goto label_18def8;
        case 0x18defcu: goto label_18defc;
        case 0x18df00u: goto label_18df00;
        case 0x18df04u: goto label_18df04;
        case 0x18df08u: goto label_18df08;
        case 0x18df0cu: goto label_18df0c;
        case 0x18df10u: goto label_18df10;
        case 0x18df14u: goto label_18df14;
        case 0x18df18u: goto label_18df18;
        case 0x18df1cu: goto label_18df1c;
        case 0x18df20u: goto label_18df20;
        case 0x18df24u: goto label_18df24;
        case 0x18df28u: goto label_18df28;
        case 0x18df2cu: goto label_18df2c;
        case 0x18df30u: goto label_18df30;
        case 0x18df34u: goto label_18df34;
        case 0x18df38u: goto label_18df38;
        case 0x18df3cu: goto label_18df3c;
        case 0x18df40u: goto label_18df40;
        case 0x18df44u: goto label_18df44;
        case 0x18df48u: goto label_18df48;
        case 0x18df4cu: goto label_18df4c;
        case 0x18df50u: goto label_18df50;
        case 0x18df54u: goto label_18df54;
        case 0x18df58u: goto label_18df58;
        case 0x18df5cu: goto label_18df5c;
        case 0x18df60u: goto label_18df60;
        case 0x18df64u: goto label_18df64;
        case 0x18df68u: goto label_18df68;
        case 0x18df6cu: goto label_18df6c;
        case 0x18df70u: goto label_18df70;
        case 0x18df74u: goto label_18df74;
        case 0x18df78u: goto label_18df78;
        case 0x18df7cu: goto label_18df7c;
        case 0x18df80u: goto label_18df80;
        case 0x18df84u: goto label_18df84;
        case 0x18df88u: goto label_18df88;
        case 0x18df8cu: goto label_18df8c;
        case 0x18df90u: goto label_18df90;
        case 0x18df94u: goto label_18df94;
        case 0x18df98u: goto label_18df98;
        case 0x18df9cu: goto label_18df9c;
        case 0x18dfa0u: goto label_18dfa0;
        case 0x18dfa4u: goto label_18dfa4;
        case 0x18dfa8u: goto label_18dfa8;
        case 0x18dfacu: goto label_18dfac;
        case 0x18dfb0u: goto label_18dfb0;
        case 0x18dfb4u: goto label_18dfb4;
        case 0x18dfb8u: goto label_18dfb8;
        case 0x18dfbcu: goto label_18dfbc;
        case 0x18dfc0u: goto label_18dfc0;
        case 0x18dfc4u: goto label_18dfc4;
        case 0x18dfc8u: goto label_18dfc8;
        case 0x18dfccu: goto label_18dfcc;
        case 0x18dfd0u: goto label_18dfd0;
        case 0x18dfd4u: goto label_18dfd4;
        case 0x18dfd8u: goto label_18dfd8;
        case 0x18dfdcu: goto label_18dfdc;
        case 0x18dfe0u: goto label_18dfe0;
        case 0x18dfe4u: goto label_18dfe4;
        case 0x18dfe8u: goto label_18dfe8;
        case 0x18dfecu: goto label_18dfec;
        case 0x18dff0u: goto label_18dff0;
        case 0x18dff4u: goto label_18dff4;
        case 0x18dff8u: goto label_18dff8;
        case 0x18dffcu: goto label_18dffc;
        case 0x18e000u: goto label_18e000;
        case 0x18e004u: goto label_18e004;
        case 0x18e008u: goto label_18e008;
        case 0x18e00cu: goto label_18e00c;
        case 0x18e010u: goto label_18e010;
        case 0x18e014u: goto label_18e014;
        case 0x18e018u: goto label_18e018;
        case 0x18e01cu: goto label_18e01c;
        case 0x18e020u: goto label_18e020;
        case 0x18e024u: goto label_18e024;
        case 0x18e028u: goto label_18e028;
        case 0x18e02cu: goto label_18e02c;
        case 0x18e030u: goto label_18e030;
        case 0x18e034u: goto label_18e034;
        case 0x18e038u: goto label_18e038;
        case 0x18e03cu: goto label_18e03c;
        case 0x18e040u: goto label_18e040;
        case 0x18e044u: goto label_18e044;
        case 0x18e048u: goto label_18e048;
        case 0x18e04cu: goto label_18e04c;
        case 0x18e050u: goto label_18e050;
        case 0x18e054u: goto label_18e054;
        case 0x18e058u: goto label_18e058;
        case 0x18e05cu: goto label_18e05c;
        case 0x18e060u: goto label_18e060;
        case 0x18e064u: goto label_18e064;
        case 0x18e068u: goto label_18e068;
        case 0x18e06cu: goto label_18e06c;
        case 0x18e070u: goto label_18e070;
        case 0x18e074u: goto label_18e074;
        case 0x18e078u: goto label_18e078;
        case 0x18e07cu: goto label_18e07c;
        case 0x18e080u: goto label_18e080;
        case 0x18e084u: goto label_18e084;
        case 0x18e088u: goto label_18e088;
        case 0x18e08cu: goto label_18e08c;
        case 0x18e090u: goto label_18e090;
        case 0x18e094u: goto label_18e094;
        case 0x18e098u: goto label_18e098;
        case 0x18e09cu: goto label_18e09c;
        case 0x18e0a0u: goto label_18e0a0;
        case 0x18e0a4u: goto label_18e0a4;
        case 0x18e0a8u: goto label_18e0a8;
        case 0x18e0acu: goto label_18e0ac;
        case 0x18e0b0u: goto label_18e0b0;
        case 0x18e0b4u: goto label_18e0b4;
        case 0x18e0b8u: goto label_18e0b8;
        case 0x18e0bcu: goto label_18e0bc;
        case 0x18e0c0u: goto label_18e0c0;
        case 0x18e0c4u: goto label_18e0c4;
        case 0x18e0c8u: goto label_18e0c8;
        case 0x18e0ccu: goto label_18e0cc;
        case 0x18e0d0u: goto label_18e0d0;
        case 0x18e0d4u: goto label_18e0d4;
        case 0x18e0d8u: goto label_18e0d8;
        case 0x18e0dcu: goto label_18e0dc;
        case 0x18e0e0u: goto label_18e0e0;
        case 0x18e0e4u: goto label_18e0e4;
        case 0x18e0e8u: goto label_18e0e8;
        case 0x18e0ecu: goto label_18e0ec;
        case 0x18e0f0u: goto label_18e0f0;
        case 0x18e0f4u: goto label_18e0f4;
        case 0x18e0f8u: goto label_18e0f8;
        case 0x18e0fcu: goto label_18e0fc;
        case 0x18e100u: goto label_18e100;
        case 0x18e104u: goto label_18e104;
        case 0x18e108u: goto label_18e108;
        case 0x18e10cu: goto label_18e10c;
        case 0x18e110u: goto label_18e110;
        case 0x18e114u: goto label_18e114;
        case 0x18e118u: goto label_18e118;
        case 0x18e11cu: goto label_18e11c;
        case 0x18e120u: goto label_18e120;
        case 0x18e124u: goto label_18e124;
        case 0x18e128u: goto label_18e128;
        case 0x18e12cu: goto label_18e12c;
        case 0x18e130u: goto label_18e130;
        case 0x18e134u: goto label_18e134;
        case 0x18e138u: goto label_18e138;
        case 0x18e13cu: goto label_18e13c;
        case 0x18e140u: goto label_18e140;
        case 0x18e144u: goto label_18e144;
        case 0x18e148u: goto label_18e148;
        case 0x18e14cu: goto label_18e14c;
        case 0x18e150u: goto label_18e150;
        case 0x18e154u: goto label_18e154;
        case 0x18e158u: goto label_18e158;
        case 0x18e15cu: goto label_18e15c;
        case 0x18e160u: goto label_18e160;
        case 0x18e164u: goto label_18e164;
        case 0x18e168u: goto label_18e168;
        case 0x18e16cu: goto label_18e16c;
        case 0x18e170u: goto label_18e170;
        case 0x18e174u: goto label_18e174;
        case 0x18e178u: goto label_18e178;
        case 0x18e17cu: goto label_18e17c;
        default: break;
    }

    ctx->pc = 0x18dd88u;

label_18dd88:
    // 0x18dd88: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x18dd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_18dd8c:
    // 0x18dd8c: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x18dd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_18dd90:
    // 0x18dd90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18dd90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18dd94:
    // 0x18dd94: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x18dd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_18dd98:
    // 0x18dd98: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x18dd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_18dd9c:
    // 0x18dd9c: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x18dd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_18dda0:
    // 0x18dda0: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x18dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_18dda4:
    // 0x18dda4: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x18dda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_18dda8:
    // 0x18dda8: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x18dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_18ddac:
    // 0x18ddac: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x18ddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_18ddb0:
    // 0x18ddb0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x18ddb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_18ddb4:
    // 0x18ddb4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18ddb8:
    // 0x18ddb8: 0x8c44c8c4  lw          $a0, -0x373C($v0)
    ctx->pc = 0x18ddb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953156)));
label_18ddbc:
    // 0x18ddbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18ddbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18ddc0:
    // 0x18ddc0: 0xc060af6  jal         func_182BD8
label_18ddc4:
    if (ctx->pc == 0x18DDC4u) {
        ctx->pc = 0x18DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DDC0u;
        // 0x18ddc4: 0x8e850068  lw          $a1, 0x68($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DDC8u;
        goto label_18ddc8;
    }
    ctx->pc = 0x18DDC0u;
    SET_GPR_U32(ctx, 31, 0x18DDC8u);
    ctx->pc = 0x18DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DDC0u;
    // 0x18ddc4: 0x8e850068  lw          $a1, 0x68($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18DDC0u, 0x18DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DDC8u;
label_18ddc8:
    // 0x18ddc8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x18ddc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18ddcc:
    // 0x18ddcc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x18ddccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_18ddd0:
    // 0x18ddd0: 0xc4614f24  lwc1        $f1, 0x4F24($v1)
    ctx->pc = 0x18ddd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18ddd4:
    // 0x18ddd4: 0xc6c0001c  lwc1        $f0, 0x1C($s6)
    ctx->pc = 0x18ddd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18ddd8:
    // 0x18ddd8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18ddd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18dddc:
    // 0x18dddc: 0x0  nop
    ctx->pc = 0x18dddcu;
    // NOP
label_18dde0:
    // 0x18dde0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_18dde4:
    if (ctx->pc == 0x18DDE4u) {
        ctx->pc = 0x18DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DDE0u;
        // 0x18dde4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DDE8u;
        goto label_18dde8;
    }
    ctx->pc = 0x18DDE0u;
    {
        const bool branch_taken_0x18dde0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DDE0u;
        // 0x18dde4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dde0) {
            ctx->pc = 0x18DDF8u;
            goto label_18ddf8;
        }
    }
    ctx->pc = 0x18DDE8u;
label_18dde8:
    // 0x18dde8: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x18dde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18ddec:
    // 0x18ddec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18ddecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_18ddf0:
    // 0x18ddf0: 0x100000d8  b           . + 4 + (0xD8 << 2)
label_18ddf4:
    if (ctx->pc == 0x18DDF4u) {
        ctx->pc = 0x18DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DDF0u;
        // 0x18ddf4: 0xe4604f24  swc1        $f0, 0x4F24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20260), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DDF8u;
        goto label_18ddf8;
    }
    ctx->pc = 0x18DDF0u;
    {
        const bool branch_taken_0x18ddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DDF0u;
        // 0x18ddf4: 0xe4604f24  swc1        $f0, 0x4F24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20260), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ddf0) {
            ctx->pc = 0x18E154u;
            goto label_18e154;
        }
    }
    ctx->pc = 0x18DDF8u;
label_18ddf8:
    // 0x18ddf8: 0x8e840060  lw          $a0, 0x60($s4)
    ctx->pc = 0x18ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_18ddfc:
    // 0x18ddfc: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x18ddfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_18de00:
    // 0x18de00: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_18de04:
    if (ctx->pc == 0x18DE04u) {
        ctx->pc = 0x18DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE00u;
        // 0x18de04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DE08u;
        goto label_18de08;
    }
    ctx->pc = 0x18DE00u;
    {
        const bool branch_taken_0x18de00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE00u;
        // 0x18de04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18de00) {
            ctx->pc = 0x18DE3Cu;
            goto label_18de3c;
        }
    }
    ctx->pc = 0x18DE08u;
label_18de08:
    // 0x18de08: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18de08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18de0c:
    // 0x18de0c: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x18de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_18de10:
    // 0x18de10: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18de10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18de14:
    // 0x18de14: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18de14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18de18:
    // 0x18de18: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18de18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18de1c:
    // 0x18de1c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18de20:
    // 0x18de20: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18de20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18de24:
    // 0x18de24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18de24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18de28:
    // 0x18de28: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_18de2c:
    if (ctx->pc == 0x18DE2Cu) {
        ctx->pc = 0x18DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE28u;
        // 0x18de2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DE30u;
        goto label_18de30;
    }
    ctx->pc = 0x18DE28u;
    {
        const bool branch_taken_0x18de28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x18DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE28u;
        // 0x18de2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18de28) {
            ctx->pc = 0x18DE38u;
            goto label_18de38;
        }
    }
    ctx->pc = 0x18DE30u;
label_18de30:
    // 0x18de30: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x18de30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18de34:
    // 0x18de34: 0x0  nop
    ctx->pc = 0x18de34u;
    // NOP
label_18de38:
    // 0x18de38: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18de38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18de3c:
    // 0x18de3c: 0xc05c162  jal         func_170588
label_18de40:
    if (ctx->pc == 0x18DE40u) {
        ctx->pc = 0x18DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE3Cu;
        // 0x18de40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DE44u;
        goto label_18de44;
    }
    ctx->pc = 0x18DE3Cu;
    SET_GPR_U32(ctx, 31, 0x18DE44u);
    ctx->pc = 0x18DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE3Cu;
    // 0x18de40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170588u, 0x18DE3Cu, 0x18DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE44u;
label_18de44:
    // 0x18de44: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x18de44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_18de48:
    // 0x18de48: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x18de48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_18de4c:
    // 0x18de4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18de4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18de50:
    // 0x18de50: 0x2611e848  addiu       $s1, $s0, -0x17B8
    ctx->pc = 0x18de50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_18de54:
    // 0x18de54: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18de54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18de58:
    // 0x18de58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18de58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18de5c:
    // 0x18de5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18de60:
    // 0x18de60: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18de60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18de64:
    // 0x18de64: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x18de64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_18de68:
    // 0x18de68: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x18de68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_18de6c:
    // 0x18de6c: 0x40f809  jalr        $v0
label_18de70:
    if (ctx->pc == 0x18DE70u) {
        ctx->pc = 0x18DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE6Cu;
        // 0x18de70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DE74u;
        goto label_18de74;
    }
    ctx->pc = 0x18DE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DE74u);
        ctx->pc = 0x18DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE6Cu;
        // 0x18de70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DE6Cu, 0x18DE74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DE74u;
label_18de74:
    // 0x18de74: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x18de74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18de78:
    // 0x18de78: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x18de78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_18de7c:
    // 0x18de7c: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x18de7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18de80:
    // 0x18de80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18de80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18de84:
    // 0x18de84: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x18de84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18de88:
    // 0x18de88: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18de8c:
    // 0x18de8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18de8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18de90:
    // 0x18de90: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18de90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18de94:
    // 0x18de94: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18de94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18de98:
    // 0x18de98: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18de9c:
    // 0x18de9c: 0x40f809  jalr        $v0
label_18dea0:
    if (ctx->pc == 0x18DEA0u) {
        ctx->pc = 0x18DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE9Cu;
        // 0x18dea0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DEA4u;
        goto label_18dea4;
    }
    ctx->pc = 0x18DE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DEA4u);
        ctx->pc = 0x18DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DE9Cu;
        // 0x18dea0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DE9Cu, 0x18DEA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DEA4u;
label_18dea4:
    // 0x18dea4: 0x8ec40024  lw          $a0, 0x24($s6)
    ctx->pc = 0x18dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
label_18dea8:
    // 0x18dea8: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_18deac:
    if (ctx->pc == 0x18DEACu) {
        ctx->pc = 0x18DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEA8u;
        // 0x18deac: 0x8e6301b0  lw          $v1, 0x1B0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DEB0u;
        goto label_18deb0;
    }
    ctx->pc = 0x18DEA8u;
    {
        const bool branch_taken_0x18dea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dea8) {
            ctx->pc = 0x18DEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DEA8u;
            // 0x18deac: 0x8e6301b0  lw          $v1, 0x1B0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DECCu;
            goto label_18decc;
        }
    }
    ctx->pc = 0x18DEB0u;
label_18deb0:
    // 0x18deb0: 0xc05e9c0  jal         func_17A700
label_18deb4:
    if (ctx->pc == 0x18DEB4u) {
        ctx->pc = 0x18DEB8u;
        goto label_18deb8;
    }
    ctx->pc = 0x18DEB0u;
    SET_GPR_U32(ctx, 31, 0x18DEB8u);
    ctx->pc = 0x17A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A700u, 0x18DEB0u, 0x18DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEB8u;
label_18deb8:
    // 0x18deb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_18debc:
    if (ctx->pc == 0x18DEBCu) {
        ctx->pc = 0x18DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEB8u;
        // 0x18debc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DEC0u;
        goto label_18dec0;
    }
    ctx->pc = 0x18DEB8u;
    {
        const bool branch_taken_0x18deb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEB8u;
        // 0x18debc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18deb8) {
            ctx->pc = 0x18DEC8u;
            goto label_18dec8;
        }
    }
    ctx->pc = 0x18DEC0u;
label_18dec0:
    // 0x18dec0: 0xc05c294  jal         func_170A50
label_18dec4:
    if (ctx->pc == 0x18DEC4u) {
        ctx->pc = 0x18DEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEC0u;
        // 0x18dec4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DEC8u;
        goto label_18dec8;
    }
    ctx->pc = 0x18DEC0u;
    SET_GPR_U32(ctx, 31, 0x18DEC8u);
    ctx->pc = 0x18DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DEC0u;
    // 0x18dec4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x18DEC0u, 0x18DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEC8u;
label_18dec8:
    // 0x18dec8: 0x8e6301b0  lw          $v1, 0x1B0($s3)
    ctx->pc = 0x18dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
label_18decc:
    // 0x18decc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18deccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18ded0:
    // 0x18ded0: 0x8c51cb94  lw          $s1, -0x346C($v0)
    ctx->pc = 0x18ded0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_18ded4:
    // 0x18ded4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x18ded4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18ded8:
    // 0x18ded8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x18ded8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_18dedc:
    // 0x18dedc: 0x8043009b  lb          $v1, 0x9B($v0)
    ctx->pc = 0x18dedcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 155)));
label_18dee0:
    // 0x18dee0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18dee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18dee4:
    // 0x18dee4: 0x8c42e560  lw          $v0, -0x1AA0($v0)
    ctx->pc = 0x18dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960480)));
label_18dee8:
    // 0x18dee8: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x18dee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_18deec:
    // 0x18deec: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
label_18def0:
    if (ctx->pc == 0x18DEF0u) {
        ctx->pc = 0x18DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEECu;
        // 0x18def0: 0x24700001  addiu       $s0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DEF4u;
        goto label_18def4;
    }
    ctx->pc = 0x18DEECu;
    {
        const bool branch_taken_0x18deec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEECu;
        // 0x18def0: 0x24700001  addiu       $s0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18deec) {
            ctx->pc = 0x18DFBCu;
            goto label_18dfbc;
        }
    }
    ctx->pc = 0x18DEF4u;
label_18def4:
    // 0x18def4: 0x26251590  addiu       $a1, $s1, 0x1590
    ctx->pc = 0x18def4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5520));
label_18def8:
    // 0x18def8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x18def8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18defc:
    // 0x18defc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x18defcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_18df00:
    // 0x18df00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18df00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18df04:
    // 0x18df04: 0x10520011  beq         $v0, $s2, . + 4 + (0x11 << 2)
label_18df08:
    if (ctx->pc == 0x18DF08u) {
        ctx->pc = 0x18DF0Cu;
        goto label_18df0c;
    }
    ctx->pc = 0x18DF04u;
    {
        const bool branch_taken_0x18df04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x18df04) {
            ctx->pc = 0x18DF4Cu;
            goto label_18df4c;
        }
    }
    ctx->pc = 0x18DF0Cu;
label_18df0c:
    // 0x18df0c: 0x16120004  bne         $s0, $s2, . + 4 + (0x4 << 2)
label_18df10:
    if (ctx->pc == 0x18DF10u) {
        ctx->pc = 0x18DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF0Cu;
        // 0x18df10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF14u;
        goto label_18df14;
    }
    ctx->pc = 0x18DF0Cu;
    {
        const bool branch_taken_0x18df0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x18DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF0Cu;
        // 0x18df10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df0c) {
            ctx->pc = 0x18DF20u;
            goto label_18df20;
        }
    }
    ctx->pc = 0x18DF14u;
label_18df14:
    // 0x18df14: 0x10000005  b           . + 4 + (0x5 << 2)
label_18df18:
    if (ctx->pc == 0x18DF18u) {
        ctx->pc = 0x18DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF14u;
        // 0x18df18: 0xae320238  sw          $s2, 0x238($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF1Cu;
        goto label_18df1c;
    }
    ctx->pc = 0x18DF14u;
    {
        const bool branch_taken_0x18df14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF14u;
        // 0x18df18: 0xae320238  sw          $s2, 0x238($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 568), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df14) {
            ctx->pc = 0x18DF2Cu;
            goto label_18df2c;
        }
    }
    ctx->pc = 0x18DF1Cu;
label_18df1c:
    // 0x18df1c: 0x0  nop
    ctx->pc = 0x18df1cu;
    // NOP
label_18df20:
    // 0x18df20: 0x56020002  bnel        $s0, $v0, . + 4 + (0x2 << 2)
label_18df24:
    if (ctx->pc == 0x18DF24u) {
        ctx->pc = 0x18DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF20u;
        // 0x18df24: 0xae320240  sw          $s2, 0x240($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF28u;
        goto label_18df28;
    }
    ctx->pc = 0x18DF20u;
    {
        const bool branch_taken_0x18df20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x18df20) {
            ctx->pc = 0x18DF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DF20u;
            // 0x18df24: 0xae320240  sw          $s2, 0x240($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DF2Cu;
            goto label_18df2c;
        }
    }
    ctx->pc = 0x18DF28u;
label_18df28:
    // 0x18df28: 0xae32023c  sw          $s2, 0x23C($s1)
    ctx->pc = 0x18df28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 18));
label_18df2c:
    // 0x18df2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x18df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18df30:
    // 0x18df30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18df30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18df34:
    // 0x18df34: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x18df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_18df38:
    // 0x18df38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18df38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18df3c:
    // 0x18df3c: 0xc06e106  jal         func_1B8418
label_18df40:
    if (ctx->pc == 0x18DF40u) {
        ctx->pc = 0x18DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF3Cu;
        // 0x18df40: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF44u;
        goto label_18df44;
    }
    ctx->pc = 0x18DF3Cu;
    SET_GPR_U32(ctx, 31, 0x18DF44u);
    ctx->pc = 0x18DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF3Cu;
    // 0x18df40: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DF3Cu, 0x18DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF44u;
label_18df44:
    // 0x18df44: 0x10000016  b           . + 4 + (0x16 << 2)
label_18df48:
    if (ctx->pc == 0x18DF48u) {
        ctx->pc = 0x18DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF44u;
        // 0x18df48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF4Cu;
        goto label_18df4c;
    }
    ctx->pc = 0x18DF44u;
    {
        const bool branch_taken_0x18df44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF44u;
        // 0x18df48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df44) {
            ctx->pc = 0x18DFA0u;
            goto label_18dfa0;
        }
    }
    ctx->pc = 0x18DF4Cu;
label_18df4c:
    // 0x18df4c: 0x16120007  bne         $s0, $s2, . + 4 + (0x7 << 2)
label_18df50:
    if (ctx->pc == 0x18DF50u) {
        ctx->pc = 0x18DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF4Cu;
        // 0x18df50: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF54u;
        goto label_18df54;
    }
    ctx->pc = 0x18DF4Cu;
    {
        const bool branch_taken_0x18df4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x18DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF4Cu;
        // 0x18df50: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df4c) {
            ctx->pc = 0x18DF6Cu;
            goto label_18df6c;
        }
    }
    ctx->pc = 0x18DF54u;
label_18df54:
    // 0x18df54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18df54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18df58:
    // 0x18df58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18df58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18df5c:
    // 0x18df5c: 0xc06e106  jal         func_1B8418
label_18df60:
    if (ctx->pc == 0x18DF60u) {
        ctx->pc = 0x18DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF5Cu;
        // 0x18df60: 0xae220238  sw          $v0, 0x238($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 568), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF64u;
        goto label_18df64;
    }
    ctx->pc = 0x18DF5Cu;
    SET_GPR_U32(ctx, 31, 0x18DF64u);
    ctx->pc = 0x18DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF5Cu;
    // 0x18df60: 0xae220238  sw          $v0, 0x238($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DF5Cu, 0x18DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF64u;
label_18df64:
    // 0x18df64: 0x1000000e  b           . + 4 + (0xE << 2)
label_18df68:
    if (ctx->pc == 0x18DF68u) {
        ctx->pc = 0x18DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF64u;
        // 0x18df68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF6Cu;
        goto label_18df6c;
    }
    ctx->pc = 0x18DF64u;
    {
        const bool branch_taken_0x18df64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF64u;
        // 0x18df68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df64) {
            ctx->pc = 0x18DFA0u;
            goto label_18dfa0;
        }
    }
    ctx->pc = 0x18DF6Cu;
label_18df6c:
    // 0x18df6c: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
label_18df70:
    if (ctx->pc == 0x18DF70u) {
        ctx->pc = 0x18DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF6Cu;
        // 0x18df70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF74u;
        goto label_18df74;
    }
    ctx->pc = 0x18DF6Cu;
    {
        const bool branch_taken_0x18df6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x18DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF6Cu;
        // 0x18df70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df6c) {
            ctx->pc = 0x18DF88u;
            goto label_18df88;
        }
    }
    ctx->pc = 0x18DF74u;
label_18df74:
    // 0x18df74: 0xae30023c  sw          $s0, 0x23C($s1)
    ctx->pc = 0x18df74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 572), GPR_U32(ctx, 16));
label_18df78:
    // 0x18df78: 0xc06e106  jal         func_1B8418
label_18df7c:
    if (ctx->pc == 0x18DF7Cu) {
        ctx->pc = 0x18DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF78u;
        // 0x18df7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF80u;
        goto label_18df80;
    }
    ctx->pc = 0x18DF78u;
    SET_GPR_U32(ctx, 31, 0x18DF80u);
    ctx->pc = 0x18DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF78u;
    // 0x18df7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DF78u, 0x18DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF80u;
label_18df80:
    // 0x18df80: 0x10000007  b           . + 4 + (0x7 << 2)
label_18df84:
    if (ctx->pc == 0x18DF84u) {
        ctx->pc = 0x18DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF80u;
        // 0x18df84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF88u;
        goto label_18df88;
    }
    ctx->pc = 0x18DF80u;
    {
        const bool branch_taken_0x18df80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF80u;
        // 0x18df84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df80) {
            ctx->pc = 0x18DFA0u;
            goto label_18dfa0;
        }
    }
    ctx->pc = 0x18DF88u;
label_18df88:
    // 0x18df88: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_18df8c:
    if (ctx->pc == 0x18DF8Cu) {
        ctx->pc = 0x18DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF88u;
        // 0x18df8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF90u;
        goto label_18df90;
    }
    ctx->pc = 0x18DF88u;
    {
        const bool branch_taken_0x18df88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x18DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF88u;
        // 0x18df8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18df88) {
            ctx->pc = 0x18DFA0u;
            goto label_18dfa0;
        }
    }
    ctx->pc = 0x18DF90u;
label_18df90:
    // 0x18df90: 0xae230240  sw          $v1, 0x240($s1)
    ctx->pc = 0x18df90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 3));
label_18df94:
    // 0x18df94: 0xc06e106  jal         func_1B8418
label_18df98:
    if (ctx->pc == 0x18DF98u) {
        ctx->pc = 0x18DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF94u;
        // 0x18df98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DF9Cu;
        goto label_18df9c;
    }
    ctx->pc = 0x18DF94u;
    SET_GPR_U32(ctx, 31, 0x18DF9Cu);
    ctx->pc = 0x18DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DF94u;
    // 0x18df98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x18DF94u, 0x18DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF9Cu;
label_18df9c:
    // 0x18df9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18dfa0:
    // 0x18dfa0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_18dfa4:
    if (ctx->pc == 0x18DFA4u) {
        ctx->pc = 0x18DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFA0u;
        // 0x18dfa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFA8u;
        goto label_18dfa8;
    }
    ctx->pc = 0x18DFA0u;
    {
        const bool branch_taken_0x18dfa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x18DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFA0u;
        // 0x18dfa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfa0) {
            ctx->pc = 0x18DFB0u;
            goto label_18dfb0;
        }
    }
    ctx->pc = 0x18DFA8u;
label_18dfa8:
    // 0x18dfa8: 0x10000004  b           . + 4 + (0x4 << 2)
label_18dfac:
    if (ctx->pc == 0x18DFACu) {
        ctx->pc = 0x18DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFA8u;
        // 0x18dfac: 0xae320028  sw          $s2, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFB0u;
        goto label_18dfb0;
    }
    ctx->pc = 0x18DFA8u;
    {
        const bool branch_taken_0x18dfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFA8u;
        // 0x18dfac: 0xae320028  sw          $s2, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfa8) {
            ctx->pc = 0x18DFBCu;
            goto label_18dfbc;
        }
    }
    ctx->pc = 0x18DFB0u;
label_18dfb0:
    // 0x18dfb0: 0x56020002  bnel        $s0, $v0, . + 4 + (0x2 << 2)
label_18dfb4:
    if (ctx->pc == 0x18DFB4u) {
        ctx->pc = 0x18DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFB0u;
        // 0x18dfb4: 0xae320030  sw          $s2, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFB8u;
        goto label_18dfb8;
    }
    ctx->pc = 0x18DFB0u;
    {
        const bool branch_taken_0x18dfb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x18dfb0) {
            ctx->pc = 0x18DFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DFB0u;
            // 0x18dfb4: 0xae320030  sw          $s2, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DFBCu;
            goto label_18dfbc;
        }
    }
    ctx->pc = 0x18DFB8u;
label_18dfb8:
    // 0x18dfb8: 0xae32002c  sw          $s2, 0x2C($s1)
    ctx->pc = 0x18dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
label_18dfbc:
    // 0x18dfbc: 0x86c20028  lh          $v0, 0x28($s6)
    ctx->pc = 0x18dfbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 40)));
label_18dfc0:
    // 0x18dfc0: 0x4400061  bltz        $v0, . + 4 + (0x61 << 2)
label_18dfc4:
    if (ctx->pc == 0x18DFC4u) {
        ctx->pc = 0x18DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFC0u;
        // 0x18dfc4: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFC8u;
        goto label_18dfc8;
    }
    ctx->pc = 0x18DFC0u;
    {
        const bool branch_taken_0x18dfc0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x18DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFC0u;
        // 0x18dfc4: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfc0) {
            ctx->pc = 0x18E148u;
            goto label_18e148;
        }
    }
    ctx->pc = 0x18DFC8u;
label_18dfc8:
    // 0x18dfc8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x18dfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_18dfcc:
    // 0x18dfcc: 0xc05e996  jal         func_17A658
label_18dfd0:
    if (ctx->pc == 0x18DFD0u) {
        ctx->pc = 0x18DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFCCu;
        // 0x18dfd0: 0x24843220  addiu       $a0, $a0, 0x3220 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFD4u;
        goto label_18dfd4;
    }
    ctx->pc = 0x18DFCCu;
    SET_GPR_U32(ctx, 31, 0x18DFD4u);
    ctx->pc = 0x18DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DFCCu;
    // 0x18dfd0: 0x24843220  addiu       $a0, $a0, 0x3220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x18DFCCu, 0x18DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFD4u;
label_18dfd4:
    // 0x18dfd4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18dfd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18dfd8:
    // 0x18dfd8: 0x12400059  beqz        $s2, . + 4 + (0x59 << 2)
label_18dfdc:
    if (ctx->pc == 0x18DFDCu) {
        ctx->pc = 0x18DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFD8u;
        // 0x18dfdc: 0x26f0e848  addiu       $s0, $s7, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFE0u;
        goto label_18dfe0;
    }
    ctx->pc = 0x18DFD8u;
    {
        const bool branch_taken_0x18dfd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFD8u;
        // 0x18dfdc: 0x26f0e848  addiu       $s0, $s7, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dfd8) {
            ctx->pc = 0x18E140u;
            goto label_18e140;
        }
    }
    ctx->pc = 0x18DFE0u;
label_18dfe0:
    // 0x18dfe0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x18dfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18dfe4:
    // 0x18dfe4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18dfe8:
    // 0x18dfe8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18dfec:
    // 0x18dfec: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18dfecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18dff0:
    // 0x18dff0: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18dff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18dff4:
    // 0x18dff4: 0x40f809  jalr        $v0
label_18dff8:
    if (ctx->pc == 0x18DFF8u) {
        ctx->pc = 0x18DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFF4u;
        // 0x18dff8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18DFFCu;
        goto label_18dffc;
    }
    ctx->pc = 0x18DFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18DFFCu);
        ctx->pc = 0x18DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DFF4u;
        // 0x18dff8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DFF4u, 0x18DFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18DFFCu;
label_18dffc:
    // 0x18dffc: 0x8c510088  lw          $s1, 0x88($v0)
    ctx->pc = 0x18dffcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18e000:
    // 0x18e000: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x18e000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_18e004:
    // 0x18e004: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18e004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18e008:
    // 0x18e008: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x18e008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_18e00c:
    // 0x18e00c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x18e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_18e010:
    // 0x18e010: 0x40f809  jalr        $v0
label_18e014:
    if (ctx->pc == 0x18E014u) {
        ctx->pc = 0x18E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E010u;
        // 0x18e014: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E018u;
        goto label_18e018;
    }
    ctx->pc = 0x18E010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E018u);
        ctx->pc = 0x18E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E010u;
        // 0x18e014: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E010u, 0x18E018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E018u;
label_18e018:
    // 0x18e018: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x18e018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
label_18e01c:
    // 0x18e01c: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x18e01cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_18e020:
    // 0x18e020: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_18e024:
    if (ctx->pc == 0x18E024u) {
        ctx->pc = 0x18E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E020u;
        // 0x18e024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E028u;
        goto label_18e028;
    }
    ctx->pc = 0x18E020u;
    {
        const bool branch_taken_0x18e020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E020u;
        // 0x18e024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e020) {
            ctx->pc = 0x18E050u;
            goto label_18e050;
        }
    }
    ctx->pc = 0x18E028u;
label_18e028:
    // 0x18e028: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x18e028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_18e02c:
    // 0x18e02c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18e030:
    // 0x18e030: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x18e030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_18e034:
    // 0x18e034: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18e034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18e038:
    // 0x18e038: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18e038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18e03c:
    // 0x18e03c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x18e03cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_18e040:
    // 0x18e040: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x18e040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_18e044:
    // 0x18e044: 0x40f809  jalr        $v0
label_18e048:
    if (ctx->pc == 0x18E048u) {
        ctx->pc = 0x18E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E044u;
        // 0x18e048: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E04Cu;
        goto label_18e04c;
    }
    ctx->pc = 0x18E044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E04Cu);
        ctx->pc = 0x18E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E044u;
        // 0x18e048: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E044u, 0x18E04Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E04Cu;
label_18e04c:
    // 0x18e04c: 0x0  nop
    ctx->pc = 0x18e04cu;
    // NOP
label_18e050:
    // 0x18e050: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x18e050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_18e054:
    // 0x18e054: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x18e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18e058:
    // 0x18e058: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18e058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18e05c:
    // 0x18e05c: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x18e05cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
label_18e060:
    // 0x18e060: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x18e060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_18e064:
    // 0x18e064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18e064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18e068:
    // 0x18e068: 0xac92001c  sw          $s2, 0x1C($a0)
    ctx->pc = 0x18e068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 18));
label_18e06c:
    // 0x18e06c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x18e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_18e070:
    // 0x18e070: 0xa480000a  sh          $zero, 0xA($a0)
    ctx->pc = 0x18e070u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 0));
label_18e074:
    // 0x18e074: 0xa4800022  sh          $zero, 0x22($a0)
    ctx->pc = 0x18e074u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 0));
label_18e078:
    // 0x18e078: 0xa4800020  sh          $zero, 0x20($a0)
    ctx->pc = 0x18e078u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 0));
label_18e07c:
    // 0x18e07c: 0x0  nop
    ctx->pc = 0x18e07cu;
    // NOP
label_18e080:
    // 0x18e080: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x18e080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18e084:
    // 0x18e084: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x18e084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_18e088:
    // 0x18e088: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18e088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18e08c:
    // 0x18e08c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x18e08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_18e090:
    // 0x18e090: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x18e090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_18e094:
    // 0x18e094: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_18e098:
    if (ctx->pc == 0x18E098u) {
        ctx->pc = 0x18E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E094u;
        // 0x18e098: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E09Cu;
        goto label_18e09c;
    }
    ctx->pc = 0x18E094u;
    {
        const bool branch_taken_0x18e094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E094u;
        // 0x18e098: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e094) {
            ctx->pc = 0x18E080u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_18e080;
        }
    }
    ctx->pc = 0x18E09Cu;
label_18e09c:
    // 0x18e09c: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x18e09cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
label_18e0a0:
    // 0x18e0a0: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x18e0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
label_18e0a4:
    // 0x18e0a4: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x18e0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
label_18e0a8:
    // 0x18e0a8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18e0ac:
    // 0x18e0ac: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x18e0acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18e0b0:
    // 0x18e0b0: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x18e0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_18e0b4:
    // 0x18e0b4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x18e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_18e0b8:
    // 0x18e0b8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18e0bc:
    // 0x18e0bc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x18e0bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_18e0c0:
    // 0x18e0c0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x18e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_18e0c4:
    // 0x18e0c4: 0x40f809  jalr        $v0
label_18e0c8:
    if (ctx->pc == 0x18E0C8u) {
        ctx->pc = 0x18E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0C4u;
        // 0x18e0c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E0CCu;
        goto label_18e0cc;
    }
    ctx->pc = 0x18E0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E0CCu);
        ctx->pc = 0x18E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0C4u;
        // 0x18e0c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E0C4u, 0x18E0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E0CCu;
label_18e0cc:
    // 0x18e0cc: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x18e0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_18e0d0:
    // 0x18e0d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_18e0d4:
    if (ctx->pc == 0x18E0D4u) {
        ctx->pc = 0x18E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0D0u;
        // 0x18e0d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E0D8u;
        goto label_18e0d8;
    }
    ctx->pc = 0x18E0D0u;
    {
        const bool branch_taken_0x18e0d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E0D0u;
        // 0x18e0d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e0d0) {
            ctx->pc = 0x18E0E0u;
            goto label_18e0e0;
        }
    }
    ctx->pc = 0x18E0D8u;
label_18e0d8:
    // 0x18e0d8: 0xc04f5b0  jal         func_13D6C0
label_18e0dc:
    if (ctx->pc == 0x18E0DCu) {
        ctx->pc = 0x18E0E0u;
        goto label_18e0e0;
    }
    ctx->pc = 0x18E0D8u;
    SET_GPR_U32(ctx, 31, 0x18E0E0u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x18E0D8u, 0x18E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0E0u;
label_18e0e0:
    // 0x18e0e0: 0x8e820060  lw          $v0, 0x60($s4)
    ctx->pc = 0x18e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_18e0e4:
    // 0x18e0e4: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x18e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_18e0e8:
    // 0x18e0e8: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x18e0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
label_18e0ec:
    // 0x18e0ec: 0x86c20028  lh          $v0, 0x28($s6)
    ctx->pc = 0x18e0ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 40)));
label_18e0f0:
    // 0x18e0f0: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x18e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_18e0f4:
    // 0x18e0f4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x18e0f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_18e0f8:
    // 0x18e0f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18e0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18e0fc:
    // 0x18e0fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18e100:
    // 0x18e100: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18e100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18e104:
    // 0x18e104: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18e104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18e108:
    // 0x18e108: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18e108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18e10c:
    // 0x18e10c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18e10cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18e110:
    // 0x18e110: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18e110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18e114:
    // 0x18e114: 0x40f809  jalr        $v0
label_18e118:
    if (ctx->pc == 0x18E118u) {
        ctx->pc = 0x18E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E114u;
        // 0x18e118: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E11Cu;
        goto label_18e11c;
    }
    ctx->pc = 0x18E114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E11Cu);
        ctx->pc = 0x18E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E114u;
        // 0x18e118: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E114u, 0x18E11Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E11Cu;
label_18e11c:
    // 0x18e11c: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
label_18e120:
    if (ctx->pc == 0x18E120u) {
        ctx->pc = 0x18E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E11Cu;
        // 0x18e120: 0xae90004c  sw          $s0, 0x4C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E124u;
        goto label_18e124;
    }
    ctx->pc = 0x18E11Cu;
    {
        const bool branch_taken_0x18e11c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e11c) {
            ctx->pc = 0x18E120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E11Cu;
            // 0x18e120: 0xae90004c  sw          $s0, 0x4C($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E140u;
            goto label_18e140;
        }
    }
    ctx->pc = 0x18E124u;
label_18e124:
    // 0x18e124: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x18e124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_18e128:
    // 0x18e128: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18e128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18e12c:
    // 0x18e12c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x18e12cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_18e130:
    // 0x18e130: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x18e130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_18e134:
    // 0x18e134: 0x40f809  jalr        $v0
label_18e138:
    if (ctx->pc == 0x18E138u) {
        ctx->pc = 0x18E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E134u;
        // 0x18e138: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E13Cu;
        goto label_18e13c;
    }
    ctx->pc = 0x18E134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E13Cu);
        ctx->pc = 0x18E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E134u;
        // 0x18e138: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E134u, 0x18E13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E13Cu;
label_18e13c:
    // 0x18e13c: 0xae90004c  sw          $s0, 0x4C($s4)
    ctx->pc = 0x18e13cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 16));
label_18e140:
    // 0x18e140: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18e140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18e144:
    // 0x18e144: 0x0  nop
    ctx->pc = 0x18e144u;
    // NOP
label_18e148:
    // 0x18e148: 0xae95006c  sw          $s5, 0x6C($s4)
    ctx->pc = 0x18e148u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 21));
label_18e14c:
    // 0x18e14c: 0x2442d9c0  addiu       $v0, $v0, -0x2640
    ctx->pc = 0x18e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957504));
label_18e150:
    // 0x18e150: 0xae82002c  sw          $v0, 0x2C($s4)
    ctx->pc = 0x18e150u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
label_18e154:
    // 0x18e154: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x18e154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_18e158:
    // 0x18e158: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x18e158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_18e15c:
    // 0x18e15c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x18e15cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_18e160:
    // 0x18e160: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x18e160u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_18e164:
    // 0x18e164: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x18e164u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_18e168:
    // 0x18e168: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x18e168u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_18e16c:
    // 0x18e16c: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x18e16cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_18e170:
    // 0x18e170: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x18e170u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_18e174:
    // 0x18e174: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x18e174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_18e178:
    // 0x18e178: 0x3e00008  jr          $ra
label_18e17c:
    if (ctx->pc == 0x18E17Cu) {
        ctx->pc = 0x18E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E178u;
        // 0x18e17c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E180u;
        goto label_fallthrough_0x18e178;
    }
    ctx->pc = 0x18E178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E178u;
        // 0x18e17c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18e178:
    ctx->pc = 0x18E180u;
}
