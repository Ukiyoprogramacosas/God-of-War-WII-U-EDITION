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

// Function: func_00186EC0
// Address: 0x186ec0 - 0x187150
void func_00186EC0_0x186ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186EC0_0x186ec0");
#endif

    switch (ctx->pc) {
        case 0x186ec0u: goto label_186ec0;
        case 0x186ec4u: goto label_186ec4;
        case 0x186ec8u: goto label_186ec8;
        case 0x186eccu: goto label_186ecc;
        case 0x186ed0u: goto label_186ed0;
        case 0x186ed4u: goto label_186ed4;
        case 0x186ed8u: goto label_186ed8;
        case 0x186edcu: goto label_186edc;
        case 0x186ee0u: goto label_186ee0;
        case 0x186ee4u: goto label_186ee4;
        case 0x186ee8u: goto label_186ee8;
        case 0x186eecu: goto label_186eec;
        case 0x186ef0u: goto label_186ef0;
        case 0x186ef4u: goto label_186ef4;
        case 0x186ef8u: goto label_186ef8;
        case 0x186efcu: goto label_186efc;
        case 0x186f00u: goto label_186f00;
        case 0x186f04u: goto label_186f04;
        case 0x186f08u: goto label_186f08;
        case 0x186f0cu: goto label_186f0c;
        case 0x186f10u: goto label_186f10;
        case 0x186f14u: goto label_186f14;
        case 0x186f18u: goto label_186f18;
        case 0x186f1cu: goto label_186f1c;
        case 0x186f20u: goto label_186f20;
        case 0x186f24u: goto label_186f24;
        case 0x186f28u: goto label_186f28;
        case 0x186f2cu: goto label_186f2c;
        case 0x186f30u: goto label_186f30;
        case 0x186f34u: goto label_186f34;
        case 0x186f38u: goto label_186f38;
        case 0x186f3cu: goto label_186f3c;
        case 0x186f40u: goto label_186f40;
        case 0x186f44u: goto label_186f44;
        case 0x186f48u: goto label_186f48;
        case 0x186f4cu: goto label_186f4c;
        case 0x186f50u: goto label_186f50;
        case 0x186f54u: goto label_186f54;
        case 0x186f58u: goto label_186f58;
        case 0x186f5cu: goto label_186f5c;
        case 0x186f60u: goto label_186f60;
        case 0x186f64u: goto label_186f64;
        case 0x186f68u: goto label_186f68;
        case 0x186f6cu: goto label_186f6c;
        case 0x186f70u: goto label_186f70;
        case 0x186f74u: goto label_186f74;
        case 0x186f78u: goto label_186f78;
        case 0x186f7cu: goto label_186f7c;
        case 0x186f80u: goto label_186f80;
        case 0x186f84u: goto label_186f84;
        case 0x186f88u: goto label_186f88;
        case 0x186f8cu: goto label_186f8c;
        case 0x186f90u: goto label_186f90;
        case 0x186f94u: goto label_186f94;
        case 0x186f98u: goto label_186f98;
        case 0x186f9cu: goto label_186f9c;
        case 0x186fa0u: goto label_186fa0;
        case 0x186fa4u: goto label_186fa4;
        case 0x186fa8u: goto label_186fa8;
        case 0x186facu: goto label_186fac;
        case 0x186fb0u: goto label_186fb0;
        case 0x186fb4u: goto label_186fb4;
        case 0x186fb8u: goto label_186fb8;
        case 0x186fbcu: goto label_186fbc;
        case 0x186fc0u: goto label_186fc0;
        case 0x186fc4u: goto label_186fc4;
        case 0x186fc8u: goto label_186fc8;
        case 0x186fccu: goto label_186fcc;
        case 0x186fd0u: goto label_186fd0;
        case 0x186fd4u: goto label_186fd4;
        case 0x186fd8u: goto label_186fd8;
        case 0x186fdcu: goto label_186fdc;
        case 0x186fe0u: goto label_186fe0;
        case 0x186fe4u: goto label_186fe4;
        case 0x186fe8u: goto label_186fe8;
        case 0x186fecu: goto label_186fec;
        case 0x186ff0u: goto label_186ff0;
        case 0x186ff4u: goto label_186ff4;
        case 0x186ff8u: goto label_186ff8;
        case 0x186ffcu: goto label_186ffc;
        case 0x187000u: goto label_187000;
        case 0x187004u: goto label_187004;
        case 0x187008u: goto label_187008;
        case 0x18700cu: goto label_18700c;
        case 0x187010u: goto label_187010;
        case 0x187014u: goto label_187014;
        case 0x187018u: goto label_187018;
        case 0x18701cu: goto label_18701c;
        case 0x187020u: goto label_187020;
        case 0x187024u: goto label_187024;
        case 0x187028u: goto label_187028;
        case 0x18702cu: goto label_18702c;
        case 0x187030u: goto label_187030;
        case 0x187034u: goto label_187034;
        case 0x187038u: goto label_187038;
        case 0x18703cu: goto label_18703c;
        case 0x187040u: goto label_187040;
        case 0x187044u: goto label_187044;
        case 0x187048u: goto label_187048;
        case 0x18704cu: goto label_18704c;
        case 0x187050u: goto label_187050;
        case 0x187054u: goto label_187054;
        case 0x187058u: goto label_187058;
        case 0x18705cu: goto label_18705c;
        case 0x187060u: goto label_187060;
        case 0x187064u: goto label_187064;
        case 0x187068u: goto label_187068;
        case 0x18706cu: goto label_18706c;
        case 0x187070u: goto label_187070;
        case 0x187074u: goto label_187074;
        case 0x187078u: goto label_187078;
        case 0x18707cu: goto label_18707c;
        case 0x187080u: goto label_187080;
        case 0x187084u: goto label_187084;
        case 0x187088u: goto label_187088;
        case 0x18708cu: goto label_18708c;
        case 0x187090u: goto label_187090;
        case 0x187094u: goto label_187094;
        case 0x187098u: goto label_187098;
        case 0x18709cu: goto label_18709c;
        case 0x1870a0u: goto label_1870a0;
        case 0x1870a4u: goto label_1870a4;
        case 0x1870a8u: goto label_1870a8;
        case 0x1870acu: goto label_1870ac;
        case 0x1870b0u: goto label_1870b0;
        case 0x1870b4u: goto label_1870b4;
        case 0x1870b8u: goto label_1870b8;
        case 0x1870bcu: goto label_1870bc;
        case 0x1870c0u: goto label_1870c0;
        case 0x1870c4u: goto label_1870c4;
        case 0x1870c8u: goto label_1870c8;
        case 0x1870ccu: goto label_1870cc;
        case 0x1870d0u: goto label_1870d0;
        case 0x1870d4u: goto label_1870d4;
        case 0x1870d8u: goto label_1870d8;
        case 0x1870dcu: goto label_1870dc;
        case 0x1870e0u: goto label_1870e0;
        case 0x1870e4u: goto label_1870e4;
        case 0x1870e8u: goto label_1870e8;
        case 0x1870ecu: goto label_1870ec;
        case 0x1870f0u: goto label_1870f0;
        case 0x1870f4u: goto label_1870f4;
        case 0x1870f8u: goto label_1870f8;
        case 0x1870fcu: goto label_1870fc;
        case 0x187100u: goto label_187100;
        case 0x187104u: goto label_187104;
        case 0x187108u: goto label_187108;
        case 0x18710cu: goto label_18710c;
        case 0x187110u: goto label_187110;
        case 0x187114u: goto label_187114;
        case 0x187118u: goto label_187118;
        case 0x18711cu: goto label_18711c;
        case 0x187120u: goto label_187120;
        case 0x187124u: goto label_187124;
        case 0x187128u: goto label_187128;
        case 0x18712cu: goto label_18712c;
        case 0x187130u: goto label_187130;
        case 0x187134u: goto label_187134;
        case 0x187138u: goto label_187138;
        case 0x18713cu: goto label_18713c;
        case 0x187140u: goto label_187140;
        case 0x187144u: goto label_187144;
        case 0x187148u: goto label_187148;
        case 0x18714cu: goto label_18714c;
        default: break;
    }

    ctx->pc = 0x186ec0u;

label_186ec0:
    // 0x186ec0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x186ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_186ec4:
    // 0x186ec4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x186ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_186ec8:
    // 0x186ec8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x186ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_186ecc:
    // 0x186ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x186eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_186ed0:
    // 0x186ed0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x186ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_186ed4:
    // 0x186ed4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x186ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_186ed8:
    // 0x186ed8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x186ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_186edc:
    // 0x186edc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x186edcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_186ee0:
    // 0x186ee0: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x186ee0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_186ee4:
    // 0x186ee4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x186ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_186ee8:
    // 0x186ee8: 0x2663e848  addiu       $v1, $s3, -0x17B8
    ctx->pc = 0x186ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_186eec:
    // 0x186eec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_186ef0:
    // 0x186ef0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x186ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_186ef4:
    // 0x186ef4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x186ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_186ef8:
    // 0x186ef8: 0x26320038  addiu       $s2, $s1, 0x38
    ctx->pc = 0x186ef8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_186efc:
    // 0x186efc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x186efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_186f00:
    // 0x186f00: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x186f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_186f04:
    // 0x186f04: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x186f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_186f08:
    // 0x186f08: 0x40f809  jalr        $v0
label_186f0c:
    if (ctx->pc == 0x186F0Cu) {
        ctx->pc = 0x186F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F08u;
        // 0x186f0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F10u;
        goto label_186f10;
    }
    ctx->pc = 0x186F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x186F10u);
        ctx->pc = 0x186F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F08u;
        // 0x186f0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186F08u, 0x186F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x186F10u;
label_186f10:
    // 0x186f10: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x186f10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_186f14:
    // 0x186f14: 0x26240188  addiu       $a0, $s1, 0x188
    ctx->pc = 0x186f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 392));
label_186f18:
    // 0x186f18: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x186f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_186f1c:
    // 0x186f1c: 0xc04c6ba  jal         func_131AE8
label_186f20:
    if (ctx->pc == 0x186F20u) {
        ctx->pc = 0x186F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F1Cu;
        // 0x186f20: 0xa6220004  sh          $v0, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F24u;
        goto label_186f24;
    }
    ctx->pc = 0x186F1Cu;
    SET_GPR_U32(ctx, 31, 0x186F24u);
    ctx->pc = 0x186F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186F1Cu;
    // 0x186f20: 0xa6220004  sh          $v0, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131AE8u, 0x186F1Cu, 0x186F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F24u;
label_186f24:
    // 0x186f24: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x186f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_186f28:
    // 0x186f28: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x186f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_186f2c:
    // 0x186f2c: 0x1052000f  beq         $v0, $s2, . + 4 + (0xF << 2)
label_186f30:
    if (ctx->pc == 0x186F30u) {
        ctx->pc = 0x186F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F2Cu;
        // 0x186f30: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F34u;
        goto label_186f34;
    }
    ctx->pc = 0x186F2Cu;
    {
        const bool branch_taken_0x186f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x186F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F2Cu;
        // 0x186f30: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f2c) {
            ctx->pc = 0x186F6Cu;
            goto label_186f6c;
        }
    }
    ctx->pc = 0x186F34u;
label_186f34:
    // 0x186f34: 0x0  nop
    ctx->pc = 0x186f34u;
    // NOP
label_186f38:
    // 0x186f38: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x186f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_186f3c:
    // 0x186f3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_186f40:
    // 0x186f40: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x186f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_186f44:
    // 0x186f44: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x186f44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_186f48:
    // 0x186f48: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_186f4c:
    if (ctx->pc == 0x186F4Cu) {
        ctx->pc = 0x186F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F48u;
        // 0x186f4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F50u;
        goto label_186f50;
    }
    ctx->pc = 0x186F48u;
    {
        const bool branch_taken_0x186f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x186F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F48u;
        // 0x186f4c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f48) {
            ctx->pc = 0x186F5Cu;
            goto label_186f5c;
        }
    }
    ctx->pc = 0x186F50u;
label_186f50:
    // 0x186f50: 0xc04d4d6  jal         func_135358
label_186f54:
    if (ctx->pc == 0x186F54u) {
        ctx->pc = 0x186F58u;
        goto label_186f58;
    }
    ctx->pc = 0x186F50u;
    SET_GPR_U32(ctx, 31, 0x186F58u);
    ctx->pc = 0x135358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135358u, 0x186F50u, 0x186F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F58u;
label_186f58:
    // 0x186f58: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x186f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_186f5c:
    // 0x186f5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x186f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_186f60:
    // 0x186f60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x186f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_186f64:
    // 0x186f64: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
label_186f68:
    if (ctx->pc == 0x186F68u) {
        ctx->pc = 0x186F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F64u;
        // 0x186f68: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F6Cu;
        goto label_186f6c;
    }
    ctx->pc = 0x186F64u;
    {
        const bool branch_taken_0x186f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x186F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F64u;
        // 0x186f68: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f64) {
            ctx->pc = 0x186F38u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_186f38;
        }
    }
    ctx->pc = 0x186F6Cu;
label_186f6c:
    // 0x186f6c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x186f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_186f70:
    // 0x186f70: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x186f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_186f74:
    // 0x186f74: 0x10520053  beq         $v0, $s2, . + 4 + (0x53 << 2)
label_186f78:
    if (ctx->pc == 0x186F78u) {
        ctx->pc = 0x186F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F74u;
        // 0x186f78: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F7Cu;
        goto label_186f7c;
    }
    ctx->pc = 0x186F74u;
    {
        const bool branch_taken_0x186f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x186F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F74u;
        // 0x186f78: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f74) {
            ctx->pc = 0x1870C4u;
            goto label_1870c4;
        }
    }
    ctx->pc = 0x186F7Cu;
label_186f7c:
    // 0x186f7c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x186f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_186f80:
    // 0x186f80: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x186f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_186f84:
    // 0x186f84: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x186f84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_186f88:
    // 0x186f88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x186f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_186f8c:
    // 0x186f8c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x186f8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_186f90:
    // 0x186f90: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
label_186f94:
    if (ctx->pc == 0x186F94u) {
        ctx->pc = 0x186F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F90u;
        // 0x186f94: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186F98u;
        goto label_186f98;
    }
    ctx->pc = 0x186F90u;
    {
        const bool branch_taken_0x186f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x186F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F90u;
        // 0x186f94: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f90) {
            ctx->pc = 0x187060u;
            goto label_187060;
        }
    }
    ctx->pc = 0x186F98u;
label_186f98:
    // 0x186f98: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x186f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
label_186f9c:
    // 0x186f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_186fa0:
    if (ctx->pc == 0x186FA0u) {
        ctx->pc = 0x186FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F9Cu;
        // 0x186fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FA4u;
        goto label_186fa4;
    }
    ctx->pc = 0x186F9Cu;
    {
        const bool branch_taken_0x186f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x186FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F9Cu;
        // 0x186fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f9c) {
            ctx->pc = 0x186FB4u;
            goto label_186fb4;
        }
    }
    ctx->pc = 0x186FA4u;
label_186fa4:
    // 0x186fa4: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_186fa8:
    if (ctx->pc == 0x186FA8u) {
        ctx->pc = 0x186FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FA4u;
        // 0x186fa8: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FACu;
        goto label_186fac;
    }
    ctx->pc = 0x186FA4u;
    {
        const bool branch_taken_0x186fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x186FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FA4u;
        // 0x186fa8: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fa4) {
            ctx->pc = 0x186FC8u;
            goto label_186fc8;
        }
    }
    ctx->pc = 0x186FACu;
label_186fac:
    // 0x186fac: 0x10000043  b           . + 4 + (0x43 << 2)
label_186fb0:
    if (ctx->pc == 0x186FB0u) {
        ctx->pc = 0x186FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FACu;
        // 0x186fb0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FB4u;
        goto label_186fb4;
    }
    ctx->pc = 0x186FACu;
    {
        const bool branch_taken_0x186fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FACu;
        // 0x186fb0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fac) {
            ctx->pc = 0x1870BCu;
            goto label_1870bc;
        }
    }
    ctx->pc = 0x186FB4u;
label_186fb4:
    // 0x186fb4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x186fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_186fb8:
    // 0x186fb8: 0x10820034  beq         $a0, $v0, . + 4 + (0x34 << 2)
label_186fbc:
    if (ctx->pc == 0x186FBCu) {
        ctx->pc = 0x186FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FB8u;
        // 0x186fbc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FC0u;
        goto label_186fc0;
    }
    ctx->pc = 0x186FB8u;
    {
        const bool branch_taken_0x186fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x186FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FB8u;
        // 0x186fbc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fb8) {
            ctx->pc = 0x18708Cu;
            goto label_18708c;
        }
    }
    ctx->pc = 0x186FC0u;
label_186fc0:
    // 0x186fc0: 0x1000003e  b           . + 4 + (0x3E << 2)
label_186fc4:
    if (ctx->pc == 0x186FC4u) {
        ctx->pc = 0x186FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FC0u;
        // 0x186fc4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FC8u;
        goto label_186fc8;
    }
    ctx->pc = 0x186FC0u;
    {
        const bool branch_taken_0x186fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FC0u;
        // 0x186fc4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fc0) {
            ctx->pc = 0x1870BCu;
            goto label_1870bc;
        }
    }
    ctx->pc = 0x186FC8u;
label_186fc8:
    // 0x186fc8: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x186fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_186fcc:
    // 0x186fcc: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x186fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_186fd0:
    // 0x186fd0: 0x10b20008  beq         $a1, $s2, . + 4 + (0x8 << 2)
label_186fd4:
    if (ctx->pc == 0x186FD4u) {
        ctx->pc = 0x186FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FD0u;
        // 0x186fd4: 0xae2201a0  sw          $v0, 0x1A0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FD8u;
        goto label_186fd8;
    }
    ctx->pc = 0x186FD0u;
    {
        const bool branch_taken_0x186fd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x186FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FD0u;
        // 0x186fd4: 0xae2201a0  sw          $v0, 0x1A0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fd0) {
            ctx->pc = 0x186FF4u;
            goto label_186ff4;
        }
    }
    ctx->pc = 0x186FD8u;
label_186fd8:
    // 0x186fd8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x186fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_186fdc:
    // 0x186fdc: 0x0  nop
    ctx->pc = 0x186fdcu;
    // NOP
label_186fe0:
    // 0x186fe0: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
label_186fe4:
    if (ctx->pc == 0x186FE4u) {
        ctx->pc = 0x186FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FE0u;
        // 0x186fe4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FE8u;
        goto label_186fe8;
    }
    ctx->pc = 0x186FE0u;
    {
        const bool branch_taken_0x186fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x186FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FE0u;
        // 0x186fe4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186fe0) {
            ctx->pc = 0x186FF8u;
            goto label_186ff8;
        }
    }
    ctx->pc = 0x186FE8u;
label_186fe8:
    // 0x186fe8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x186fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_186fec:
    // 0x186fec: 0x54b2fffc  bnel        $a1, $s2, . + 4 + (-0x4 << 2)
label_186ff0:
    if (ctx->pc == 0x186FF0u) {
        ctx->pc = 0x186FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186FECu;
        // 0x186ff0: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x186FF4u;
        goto label_186ff4;
    }
    ctx->pc = 0x186FECu;
    {
        const bool branch_taken_0x186fec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 18));
        if (branch_taken_0x186fec) {
            ctx->pc = 0x186FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186FECu;
            // 0x186ff0: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186FE0u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_186fe0;
        }
    }
    ctx->pc = 0x186FF4u;
label_186ff4:
    // 0x186ff4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x186ff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_186ff8:
    // 0x186ff8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x186ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_186ffc:
    // 0x186ffc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x186ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_187000:
    // 0x187000: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x187000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_187004:
    // 0x187004: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x187004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_187008:
    // 0x187008: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x187008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_18700c:
    // 0x18700c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x18700cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_187010:
    // 0x187010: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x187010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_187014:
    // 0x187014: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x187014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_187018:
    // 0x187018: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x187018u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_18701c:
    // 0x18701c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x18701cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_187020:
    // 0x187020: 0xc04f6c6  jal         func_13DB18
label_187024:
    if (ctx->pc == 0x187024u) {
        ctx->pc = 0x187024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187020u;
        // 0x187024: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187028u;
        goto label_187028;
    }
    ctx->pc = 0x187020u;
    SET_GPR_U32(ctx, 31, 0x187028u);
    ctx->pc = 0x187024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187020u;
    // 0x187024: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x187020u, 0x187028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187028u;
label_187028:
    // 0x187028: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x187028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_18702c:
    // 0x18702c: 0x2663e848  addiu       $v1, $s3, -0x17B8
    ctx->pc = 0x18702cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_187030:
    // 0x187030: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x187030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_187034:
    // 0x187034: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x187034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_187038:
    // 0x187038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x187038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18703c:
    // 0x18703c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18703cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_187040:
    // 0x187040: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x187040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_187044:
    // 0x187044: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x187044u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_187048:
    // 0x187048: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x187048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_18704c:
    // 0x18704c: 0x40f809  jalr        $v0
label_187050:
    if (ctx->pc == 0x187050u) {
        ctx->pc = 0x187050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18704Cu;
        // 0x187050: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187054u;
        goto label_187054;
    }
    ctx->pc = 0x18704Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x187054u);
        ctx->pc = 0x187050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18704Cu;
        // 0x187050: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18704Cu, 0x187054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x187054u;
label_187054:
    // 0x187054: 0x10000018  b           . + 4 + (0x18 << 2)
label_187058:
    if (ctx->pc == 0x187058u) {
        ctx->pc = 0x187058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187054u;
        // 0x187058: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18705Cu;
        goto label_18705c;
    }
    ctx->pc = 0x187054u;
    {
        const bool branch_taken_0x187054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187054u;
        // 0x187058: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187054) {
            ctx->pc = 0x1870B8u;
            goto label_1870b8;
        }
    }
    ctx->pc = 0x18705Cu;
label_18705c:
    // 0x18705c: 0x0  nop
    ctx->pc = 0x18705cu;
    // NOP
label_187060:
    // 0x187060: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x187060u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_187064:
    // 0x187064: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_187068:
    if (ctx->pc == 0x187068u) {
        ctx->pc = 0x187068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187064u;
        // 0x187068: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18706Cu;
        goto label_18706c;
    }
    ctx->pc = 0x187064u;
    {
        const bool branch_taken_0x187064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x187068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187064u;
        // 0x187068: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187064) {
            ctx->pc = 0x1870B8u;
            goto label_1870b8;
        }
    }
    ctx->pc = 0x18706Cu;
label_18706c:
    // 0x18706c: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x18706cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_187070:
    // 0x187070: 0xc0545bc  jal         func_1516F0
label_187074:
    if (ctx->pc == 0x187074u) {
        ctx->pc = 0x187074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187070u;
        // 0x187074: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187078u;
        goto label_187078;
    }
    ctx->pc = 0x187070u;
    SET_GPR_U32(ctx, 31, 0x187078u);
    ctx->pc = 0x187074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187070u;
    // 0x187074: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1516F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1516F0u, 0x187070u, 0x187078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187078u;
label_187078:
    // 0x187078: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x187078u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18707c:
    // 0x18707c: 0x5600fffc  bnel        $s0, $zero, . + 4 + (-0x4 << 2)
label_187080:
    if (ctx->pc == 0x187080u) {
        ctx->pc = 0x187080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18707Cu;
        // 0x187080: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187084u;
        goto label_187084;
    }
    ctx->pc = 0x18707Cu;
    {
        const bool branch_taken_0x18707c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18707c) {
            ctx->pc = 0x187080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18707Cu;
            // 0x187080: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187070u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_187070;
        }
    }
    ctx->pc = 0x187084u;
label_187084:
    // 0x187084: 0x1000000c  b           . + 4 + (0xC << 2)
label_187088:
    if (ctx->pc == 0x187088u) {
        ctx->pc = 0x187088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187084u;
        // 0x187088: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18708Cu;
        goto label_18708c;
    }
    ctx->pc = 0x187084u;
    {
        const bool branch_taken_0x187084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187084u;
        // 0x187088: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187084) {
            ctx->pc = 0x1870B8u;
            goto label_1870b8;
        }
    }
    ctx->pc = 0x18708Cu;
label_18708c:
    // 0x18708c: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x18708cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_187090:
    // 0x187090: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_187094:
    if (ctx->pc == 0x187094u) {
        ctx->pc = 0x187094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187090u;
        // 0x187094: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187098u;
        goto label_187098;
    }
    ctx->pc = 0x187090u;
    {
        const bool branch_taken_0x187090 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x187094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187090u;
        // 0x187094: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187090) {
            ctx->pc = 0x1870BCu;
            goto label_1870bc;
        }
    }
    ctx->pc = 0x187098u;
label_187098:
    // 0x187098: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x187098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_18709c:
    // 0x18709c: 0x0  nop
    ctx->pc = 0x18709cu;
    // NOP
label_1870a0:
    // 0x1870a0: 0xc054f2c  jal         func_153CB0
label_1870a4:
    if (ctx->pc == 0x1870A4u) {
        ctx->pc = 0x1870A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870A0u;
        // 0x1870a4: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1870A8u;
        goto label_1870a8;
    }
    ctx->pc = 0x1870A0u;
    SET_GPR_U32(ctx, 31, 0x1870A8u);
    ctx->pc = 0x1870A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1870A0u;
    // 0x1870a4: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153CB0u, 0x1870A0u, 0x1870A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1870A8u;
label_1870a8:
    // 0x1870a8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1870a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1870ac:
    // 0x1870ac: 0x5600fffc  bnel        $s0, $zero, . + 4 + (-0x4 << 2)
label_1870b0:
    if (ctx->pc == 0x1870B0u) {
        ctx->pc = 0x1870B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870ACu;
        // 0x1870b0: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1870B4u;
        goto label_1870b4;
    }
    ctx->pc = 0x1870ACu;
    {
        const bool branch_taken_0x1870ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1870ac) {
            ctx->pc = 0x1870B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1870ACu;
            // 0x1870b0: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1870A0u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_1870a0;
        }
    }
    ctx->pc = 0x1870B4u;
label_1870b4:
    // 0x1870b4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1870b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1870b8:
    // 0x1870b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1870b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1870bc:
    // 0x1870bc: 0x1462ffb0  bne         $v1, $v0, . + 4 + (-0x50 << 2)
label_1870c0:
    if (ctx->pc == 0x1870C0u) {
        ctx->pc = 0x1870C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870BCu;
        // 0x1870c0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1870C4u;
        goto label_1870c4;
    }
    ctx->pc = 0x1870BCu;
    {
        const bool branch_taken_0x1870bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1870C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870BCu;
        // 0x1870c0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1870bc) {
            ctx->pc = 0x186F80u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_186f80;
        }
    }
    ctx->pc = 0x1870C4u;
label_1870c4:
    // 0x1870c4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1870c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1870c8:
    // 0x1870c8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1870c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1870cc:
    // 0x1870cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1870ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1870d0:
    // 0x1870d0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1870d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1870d4:
    // 0x1870d4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1870d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1870d8:
    // 0x1870d8: 0x40f809  jalr        $v0
label_1870dc:
    if (ctx->pc == 0x1870DCu) {
        ctx->pc = 0x1870DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870D8u;
        // 0x1870dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1870E0u;
        goto label_1870e0;
    }
    ctx->pc = 0x1870D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1870E0u);
        ctx->pc = 0x1870DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1870D8u;
        // 0x1870dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1870D8u, 0x1870E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1870E0u;
label_1870e0:
    // 0x1870e0: 0x8e24019c  lw          $a0, 0x19C($s1)
    ctx->pc = 0x1870e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 412)));
label_1870e4:
    // 0x1870e4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_1870e8:
    if (ctx->pc == 0x1870E8u) {
        ctx->pc = 0x1870ECu;
        goto label_1870ec;
    }
    ctx->pc = 0x1870E4u;
    {
        const bool branch_taken_0x1870e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1870e4) {
            ctx->pc = 0x187110u;
            goto label_187110;
        }
    }
    ctx->pc = 0x1870ECu;
label_1870ec:
    // 0x1870ec: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x1870ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_1870f0:
    // 0x1870f0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1870f4:
    if (ctx->pc == 0x1870F4u) {
        ctx->pc = 0x1870F8u;
        goto label_1870f8;
    }
    ctx->pc = 0x1870F0u;
    {
        const bool branch_taken_0x1870f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1870f0) {
            ctx->pc = 0x187110u;
            goto label_187110;
        }
    }
    ctx->pc = 0x1870F8u;
label_1870f8:
    // 0x1870f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1870f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1870fc:
    // 0x1870fc: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x1870fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_187100:
    // 0x187100: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x187100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_187104:
    // 0x187104: 0x40f809  jalr        $v0
label_187108:
    if (ctx->pc == 0x187108u) {
        ctx->pc = 0x187108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187104u;
        // 0x187108: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18710Cu;
        goto label_18710c;
    }
    ctx->pc = 0x187104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18710Cu);
        ctx->pc = 0x187108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187104u;
        // 0x187108: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187104u, 0x18710Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18710Cu;
label_18710c:
    // 0x18710c: 0x0  nop
    ctx->pc = 0x18710cu;
    // NOP
label_187110:
    // 0x187110: 0xc04f59a  jal         func_13D668
label_187114:
    if (ctx->pc == 0x187114u) {
        ctx->pc = 0x187114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187110u;
        // 0x187114: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187118u;
        goto label_187118;
    }
    ctx->pc = 0x187110u;
    SET_GPR_U32(ctx, 31, 0x187118u);
    ctx->pc = 0x187114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187110u;
    // 0x187114: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x187110u, 0x187118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187118u;
label_187118:
    // 0x187118: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x187118u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_18711c:
    // 0x18711c: 0xc061cfa  jal         func_1873E8
label_187120:
    if (ctx->pc == 0x187120u) {
        ctx->pc = 0x187120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18711Cu;
        // 0x187120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187124u;
        goto label_187124;
    }
    ctx->pc = 0x18711Cu;
    SET_GPR_U32(ctx, 31, 0x187124u);
    ctx->pc = 0x187120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18711Cu;
    // 0x187120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1873E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1873E8u, 0x18711Cu, 0x187124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187124u;
label_187124:
    // 0x187124: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x187124u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_187128:
    // 0x187128: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x187128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_18712c:
    // 0x18712c: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x18712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
label_187130:
    // 0x187130: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x187130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_187134:
    // 0x187134: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x187134u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_187138:
    // 0x187138: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x187138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18713c:
    // 0x18713c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18713cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_187140:
    // 0x187140: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x187140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_187144:
    // 0x187144: 0x3e00008  jr          $ra
label_187148:
    if (ctx->pc == 0x187148u) {
        ctx->pc = 0x187148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187144u;
        // 0x187148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18714Cu;
        goto label_18714c;
    }
    ctx->pc = 0x187144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187144u;
        // 0x187148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18714Cu;
label_18714c:
    // 0x18714c: 0x0  nop
    ctx->pc = 0x18714cu;
    // NOP
    ctx->pc = 0x187150u;
}
