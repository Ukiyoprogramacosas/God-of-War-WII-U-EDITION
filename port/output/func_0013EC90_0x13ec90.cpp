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

// Function: func_0013EC90
// Address: 0x13ec90 - 0x13edf0
void func_0013EC90_0x13ec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EC90_0x13ec90");
#endif

    switch (ctx->pc) {
        case 0x13ec90u: goto label_13ec90;
        case 0x13ec94u: goto label_13ec94;
        case 0x13ec98u: goto label_13ec98;
        case 0x13ec9cu: goto label_13ec9c;
        case 0x13eca0u: goto label_13eca0;
        case 0x13eca4u: goto label_13eca4;
        case 0x13eca8u: goto label_13eca8;
        case 0x13ecacu: goto label_13ecac;
        case 0x13ecb0u: goto label_13ecb0;
        case 0x13ecb4u: goto label_13ecb4;
        case 0x13ecb8u: goto label_13ecb8;
        case 0x13ecbcu: goto label_13ecbc;
        case 0x13ecc0u: goto label_13ecc0;
        case 0x13ecc4u: goto label_13ecc4;
        case 0x13ecc8u: goto label_13ecc8;
        case 0x13ecccu: goto label_13eccc;
        case 0x13ecd0u: goto label_13ecd0;
        case 0x13ecd4u: goto label_13ecd4;
        case 0x13ecd8u: goto label_13ecd8;
        case 0x13ecdcu: goto label_13ecdc;
        case 0x13ece0u: goto label_13ece0;
        case 0x13ece4u: goto label_13ece4;
        case 0x13ece8u: goto label_13ece8;
        case 0x13ececu: goto label_13ecec;
        case 0x13ecf0u: goto label_13ecf0;
        case 0x13ecf4u: goto label_13ecf4;
        case 0x13ecf8u: goto label_13ecf8;
        case 0x13ecfcu: goto label_13ecfc;
        case 0x13ed00u: goto label_13ed00;
        case 0x13ed04u: goto label_13ed04;
        case 0x13ed08u: goto label_13ed08;
        case 0x13ed0cu: goto label_13ed0c;
        case 0x13ed10u: goto label_13ed10;
        case 0x13ed14u: goto label_13ed14;
        case 0x13ed18u: goto label_13ed18;
        case 0x13ed1cu: goto label_13ed1c;
        case 0x13ed20u: goto label_13ed20;
        case 0x13ed24u: goto label_13ed24;
        case 0x13ed28u: goto label_13ed28;
        case 0x13ed2cu: goto label_13ed2c;
        case 0x13ed30u: goto label_13ed30;
        case 0x13ed34u: goto label_13ed34;
        case 0x13ed38u: goto label_13ed38;
        case 0x13ed3cu: goto label_13ed3c;
        case 0x13ed40u: goto label_13ed40;
        case 0x13ed44u: goto label_13ed44;
        case 0x13ed48u: goto label_13ed48;
        case 0x13ed4cu: goto label_13ed4c;
        case 0x13ed50u: goto label_13ed50;
        case 0x13ed54u: goto label_13ed54;
        case 0x13ed58u: goto label_13ed58;
        case 0x13ed5cu: goto label_13ed5c;
        case 0x13ed60u: goto label_13ed60;
        case 0x13ed64u: goto label_13ed64;
        case 0x13ed68u: goto label_13ed68;
        case 0x13ed6cu: goto label_13ed6c;
        case 0x13ed70u: goto label_13ed70;
        case 0x13ed74u: goto label_13ed74;
        case 0x13ed78u: goto label_13ed78;
        case 0x13ed7cu: goto label_13ed7c;
        case 0x13ed80u: goto label_13ed80;
        case 0x13ed84u: goto label_13ed84;
        case 0x13ed88u: goto label_13ed88;
        case 0x13ed8cu: goto label_13ed8c;
        case 0x13ed90u: goto label_13ed90;
        case 0x13ed94u: goto label_13ed94;
        case 0x13ed98u: goto label_13ed98;
        case 0x13ed9cu: goto label_13ed9c;
        case 0x13eda0u: goto label_13eda0;
        case 0x13eda4u: goto label_13eda4;
        case 0x13eda8u: goto label_13eda8;
        case 0x13edacu: goto label_13edac;
        case 0x13edb0u: goto label_13edb0;
        case 0x13edb4u: goto label_13edb4;
        case 0x13edb8u: goto label_13edb8;
        case 0x13edbcu: goto label_13edbc;
        case 0x13edc0u: goto label_13edc0;
        case 0x13edc4u: goto label_13edc4;
        case 0x13edc8u: goto label_13edc8;
        case 0x13edccu: goto label_13edcc;
        case 0x13edd0u: goto label_13edd0;
        case 0x13edd4u: goto label_13edd4;
        case 0x13edd8u: goto label_13edd8;
        case 0x13eddcu: goto label_13eddc;
        case 0x13ede0u: goto label_13ede0;
        case 0x13ede4u: goto label_13ede4;
        case 0x13ede8u: goto label_13ede8;
        case 0x13edecu: goto label_13edec;
        default: break;
    }

    ctx->pc = 0x13ec90u;

label_13ec90:
    // 0x13ec90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13ec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_13ec94:
    // 0x13ec94: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x13ec94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
label_13ec98:
    // 0x13ec98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x13ec98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_13ec9c:
    // 0x13ec9c: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x13ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_13eca0:
    // 0x13eca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13eca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_13eca4:
    // 0x13eca4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13eca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13eca8:
    // 0x13eca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13eca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13ecac:
    // 0x13ecac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13ecacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13ecb0:
    // 0x13ecb0: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x13ecb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
label_13ecb4:
    // 0x13ecb4: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x13ecb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_13ecb8:
    // 0x13ecb8: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x13ecb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ecbc:
    // 0x13ecbc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x13ecbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_13ecc0:
    // 0x13ecc0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x13ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_13ecc4:
    // 0x13ecc4: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x13ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
label_13ecc8:
    // 0x13ecc8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x13ecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_13eccc:
    // 0x13eccc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x13ecccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_13ecd0:
    // 0x13ecd0: 0xa6270004  sh          $a3, 0x4($s1)
    ctx->pc = 0x13ecd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 7));
label_13ecd4:
    // 0x13ecd4: 0xa6280000  sh          $t0, 0x0($s1)
    ctx->pc = 0x13ecd4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 8));
label_13ecd8:
    // 0x13ecd8: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x13ecd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_13ecdc:
    // 0x13ecdc: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x13ecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
label_13ece0:
    // 0x13ece0: 0xc08e222  jal         func_238888
label_13ece4:
    if (ctx->pc == 0x13ECE4u) {
        ctx->pc = 0x13ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECE0u;
        // 0x13ece4: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ECE8u;
        goto label_13ece8;
    }
    ctx->pc = 0x13ECE0u;
    SET_GPR_U32(ctx, 31, 0x13ECE8u);
    ctx->pc = 0x13ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ECE0u;
    // 0x13ece4: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x13ECE0u, 0x13ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECE8u;
label_13ece8:
    // 0x13ece8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x13ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_13ecec:
    // 0x13ecec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13ececu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13ecf0:
    // 0x13ecf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13ecf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13ecf4:
    // 0x13ecf4: 0xc08e222  jal         func_238888
label_13ecf8:
    if (ctx->pc == 0x13ECF8u) {
        ctx->pc = 0x13ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ECF4u;
        // 0x13ecf8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ECFCu;
        goto label_13ecfc;
    }
    ctx->pc = 0x13ECF4u;
    SET_GPR_U32(ctx, 31, 0x13ECFCu);
    ctx->pc = 0x13ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ECF4u;
    // 0x13ecf8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x13ECF4u, 0x13ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ECFCu;
label_13ecfc:
    // 0x13ecfc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x13ecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_13ed00:
    // 0x13ed00: 0x2624003c  addiu       $a0, $s1, 0x3C
    ctx->pc = 0x13ed00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_13ed04:
    // 0x13ed04: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x13ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_13ed08:
    // 0x13ed08: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x13ed08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_13ed0c:
    // 0x13ed0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x13ed0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_13ed10:
    // 0x13ed10: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x13ed10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_13ed14:
    // 0x13ed14: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x13ed14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_13ed18:
    // 0x13ed18: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x13ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_13ed1c:
    // 0x13ed1c: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x13ed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
label_13ed20:
    // 0x13ed20: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x13ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_13ed24:
    // 0x13ed24: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x13ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_13ed28:
    // 0x13ed28: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x13ed28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_13ed2c:
    // 0x13ed2c: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x13ed2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
label_13ed30:
    // 0x13ed30: 0xc08e43a  jal         func_2390E8
label_13ed34:
    if (ctx->pc == 0x13ED34u) {
        ctx->pc = 0x13ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED30u;
        // 0x13ed34: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ED38u;
        goto label_13ed38;
    }
    ctx->pc = 0x13ED30u;
    SET_GPR_U32(ctx, 31, 0x13ED38u);
    ctx->pc = 0x13ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ED30u;
    // 0x13ed34: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x13ED30u, 0x13ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ED38u;
label_13ed38:
    // 0x13ed38: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x13ed38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_13ed3c:
    // 0x13ed3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x13ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_13ed40:
    // 0x13ed40: 0x2442bb08  addiu       $v0, $v0, -0x44F8
    ctx->pc = 0x13ed40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949640));
label_13ed44:
    // 0x13ed44: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13ed44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_13ed48:
    // 0x13ed48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13ed48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13ed4c:
    // 0x13ed4c: 0xa6250002  sh          $a1, 0x2($s1)
    ctx->pc = 0x13ed4cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 5));
label_13ed50:
    // 0x13ed50: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x13ed50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
label_13ed54:
    // 0x13ed54: 0xae240030  sw          $a0, 0x30($s1)
    ctx->pc = 0x13ed54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 4));
label_13ed58:
    // 0x13ed58: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x13ed58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_13ed5c:
    // 0x13ed5c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x13ed5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_13ed60:
    // 0x13ed60: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_13ed64:
    // 0x13ed64: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x13ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_13ed68:
    // 0x13ed68: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_13ed6c:
    // 0x13ed6c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x13ed6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_13ed70:
    // 0x13ed70: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x13ed70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_13ed74:
    // 0x13ed74: 0x40f809  jalr        $v0
label_13ed78:
    if (ctx->pc == 0x13ED78u) {
        ctx->pc = 0x13ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED74u;
        // 0x13ed78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ED7Cu;
        goto label_13ed7c;
    }
    ctx->pc = 0x13ED74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13ED7Cu);
        ctx->pc = 0x13ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED74u;
        // 0x13ed78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ED74u, 0x13ED7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13ED7Cu;
label_13ed7c:
    // 0x13ed7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13ed7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ed80:
    // 0x13ed80: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x13ed80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13ed84:
    // 0x13ed84: 0x0  nop
    ctx->pc = 0x13ed84u;
    // NOP
label_13ed88:
    // 0x13ed88: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x13ed88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_13ed8c:
    // 0x13ed8c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_13ed90:
    if (ctx->pc == 0x13ED90u) {
        ctx->pc = 0x13ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED8Cu;
        // 0x13ed90: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ED94u;
        goto label_13ed94;
    }
    ctx->pc = 0x13ED8Cu;
    {
        const bool branch_taken_0x13ed8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ed8c) {
            ctx->pc = 0x13ED90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13ED8Cu;
            // 0x13ed90: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13ED9Cu;
            goto label_13ed9c;
        }
    }
    ctx->pc = 0x13ED94u;
label_13ed94:
    // 0x13ed94: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_13ed98:
    if (ctx->pc == 0x13ED98u) {
        ctx->pc = 0x13ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED94u;
        // 0x13ed98: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ED9Cu;
        goto label_13ed9c;
    }
    ctx->pc = 0x13ED94u;
    {
        const bool branch_taken_0x13ed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ED94u;
        // 0x13ed98: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ed94) {
            ctx->pc = 0x13ED88u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_13ed88;
        }
    }
    ctx->pc = 0x13ED9Cu;
label_13ed9c:
    // 0x13ed9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13ed9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_13eda0:
    // 0x13eda0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x13eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13eda4:
    // 0x13eda4: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x13eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_13eda8:
    // 0x13eda8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_13edac:
    if (ctx->pc == 0x13EDACu) {
        ctx->pc = 0x13EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDA8u;
        // 0x13edac: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EDB0u;
        goto label_13edb0;
    }
    ctx->pc = 0x13EDA8u;
    {
        const bool branch_taken_0x13eda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13eda8) {
            ctx->pc = 0x13EDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EDA8u;
            // 0x13edac: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EDD0u;
            goto label_13edd0;
        }
    }
    ctx->pc = 0x13EDB0u;
label_13edb0:
    // 0x13edb0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x13edb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_13edb4:
    // 0x13edb4: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x13edb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
label_13edb8:
    // 0x13edb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13edb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13edbc:
    // 0x13edbc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x13edbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_13edc0:
    // 0x13edc0: 0xc061e1a  jal         func_187868
label_13edc4:
    if (ctx->pc == 0x13EDC4u) {
        ctx->pc = 0x13EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDC0u;
        // 0x13edc4: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EDC8u;
        goto label_13edc8;
    }
    ctx->pc = 0x13EDC0u;
    SET_GPR_U32(ctx, 31, 0x13EDC8u);
    ctx->pc = 0x13EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EDC0u;
    // 0x13edc4: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x13EDC0u, 0x13EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EDC8u;
label_13edc8:
    // 0x13edc8: 0x10000003  b           . + 4 + (0x3 << 2)
label_13edcc:
    if (ctx->pc == 0x13EDCCu) {
        ctx->pc = 0x13EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDC8u;
        // 0x13edcc: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EDD0u;
        goto label_13edd0;
    }
    ctx->pc = 0x13EDC8u;
    {
        const bool branch_taken_0x13edc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDC8u;
        // 0x13edcc: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13edc8) {
            ctx->pc = 0x13EDD8u;
            goto label_13edd8;
        }
    }
    ctx->pc = 0x13EDD0u;
label_13edd0:
    // 0x13edd0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x13edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_13edd4:
    // 0x13edd4: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x13edd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
label_13edd8:
    // 0x13edd8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x13edd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13eddc:
    // 0x13eddc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13eddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13ede0:
    // 0x13ede0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ede0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13ede4:
    // 0x13ede4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13ede4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13ede8:
    // 0x13ede8: 0x3e00008  jr          $ra
label_13edec:
    if (ctx->pc == 0x13EDECu) {
        ctx->pc = 0x13EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDE8u;
        // 0x13edec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13EDF0u;
        goto label_fallthrough_0x13ede8;
    }
    ctx->pc = 0x13EDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EDE8u;
        // 0x13edec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13ede8:
    ctx->pc = 0x13EDF0u;
}
