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

// Function: func_00138E78
// Address: 0x138e78 - 0x138f78
void func_00138E78_0x138e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138E78_0x138e78");
#endif

    switch (ctx->pc) {
        case 0x138e78u: goto label_138e78;
        case 0x138e7cu: goto label_138e7c;
        case 0x138e80u: goto label_138e80;
        case 0x138e84u: goto label_138e84;
        case 0x138e88u: goto label_138e88;
        case 0x138e8cu: goto label_138e8c;
        case 0x138e90u: goto label_138e90;
        case 0x138e94u: goto label_138e94;
        case 0x138e98u: goto label_138e98;
        case 0x138e9cu: goto label_138e9c;
        case 0x138ea0u: goto label_138ea0;
        case 0x138ea4u: goto label_138ea4;
        case 0x138ea8u: goto label_138ea8;
        case 0x138eacu: goto label_138eac;
        case 0x138eb0u: goto label_138eb0;
        case 0x138eb4u: goto label_138eb4;
        case 0x138eb8u: goto label_138eb8;
        case 0x138ebcu: goto label_138ebc;
        case 0x138ec0u: goto label_138ec0;
        case 0x138ec4u: goto label_138ec4;
        case 0x138ec8u: goto label_138ec8;
        case 0x138eccu: goto label_138ecc;
        case 0x138ed0u: goto label_138ed0;
        case 0x138ed4u: goto label_138ed4;
        case 0x138ed8u: goto label_138ed8;
        case 0x138edcu: goto label_138edc;
        case 0x138ee0u: goto label_138ee0;
        case 0x138ee4u: goto label_138ee4;
        case 0x138ee8u: goto label_138ee8;
        case 0x138eecu: goto label_138eec;
        case 0x138ef0u: goto label_138ef0;
        case 0x138ef4u: goto label_138ef4;
        case 0x138ef8u: goto label_138ef8;
        case 0x138efcu: goto label_138efc;
        case 0x138f00u: goto label_138f00;
        case 0x138f04u: goto label_138f04;
        case 0x138f08u: goto label_138f08;
        case 0x138f0cu: goto label_138f0c;
        case 0x138f10u: goto label_138f10;
        case 0x138f14u: goto label_138f14;
        case 0x138f18u: goto label_138f18;
        case 0x138f1cu: goto label_138f1c;
        case 0x138f20u: goto label_138f20;
        case 0x138f24u: goto label_138f24;
        case 0x138f28u: goto label_138f28;
        case 0x138f2cu: goto label_138f2c;
        case 0x138f30u: goto label_138f30;
        case 0x138f34u: goto label_138f34;
        case 0x138f38u: goto label_138f38;
        case 0x138f3cu: goto label_138f3c;
        case 0x138f40u: goto label_138f40;
        case 0x138f44u: goto label_138f44;
        case 0x138f48u: goto label_138f48;
        case 0x138f4cu: goto label_138f4c;
        case 0x138f50u: goto label_138f50;
        case 0x138f54u: goto label_138f54;
        case 0x138f58u: goto label_138f58;
        case 0x138f5cu: goto label_138f5c;
        case 0x138f60u: goto label_138f60;
        case 0x138f64u: goto label_138f64;
        case 0x138f68u: goto label_138f68;
        case 0x138f6cu: goto label_138f6c;
        case 0x138f70u: goto label_138f70;
        case 0x138f74u: goto label_138f74;
        default: break;
    }

    ctx->pc = 0x138e78u;

label_138e78:
    // 0x138e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_138e7c:
    // 0x138e7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x138e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_138e80:
    // 0x138e80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x138e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_138e84:
    // 0x138e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_138e88:
    // 0x138e88: 0xc04f824  jal         func_13E090
label_138e8c:
    if (ctx->pc == 0x138E8Cu) {
        ctx->pc = 0x138E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E88u;
        // 0x138e8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138E90u;
        goto label_138e90;
    }
    ctx->pc = 0x138E88u;
    SET_GPR_U32(ctx, 31, 0x138E90u);
    ctx->pc = 0x138E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E88u;
    // 0x138e8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138E88u, 0x138E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E90u;
label_138e90:
    // 0x138e90: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x138e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_138e94:
    // 0x138e94: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x138e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_138e98:
    // 0x138e98: 0xc04f71e  jal         func_13DC78
label_138e9c:
    if (ctx->pc == 0x138E9Cu) {
        ctx->pc = 0x138E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E98u;
        // 0x138e9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138EA0u;
        goto label_138ea0;
    }
    ctx->pc = 0x138E98u;
    SET_GPR_U32(ctx, 31, 0x138EA0u);
    ctx->pc = 0x138E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E98u;
    // 0x138e9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x138E98u, 0x138EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EA0u;
label_138ea0:
    // 0x138ea0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x138ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_138ea4:
    // 0x138ea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138ea8:
    // 0x138ea8: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x138ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_138eac:
    // 0x138eac: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x138eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_138eb0:
    // 0x138eb0: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x138eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
label_138eb4:
    // 0x138eb4: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x138eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_138eb8:
    // 0x138eb8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x138eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_138ebc:
    // 0x138ebc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x138ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_138ec0:
    // 0x138ec0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x138ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_138ec4:
    // 0x138ec4: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x138ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_138ec8:
    // 0x138ec8: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x138ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
label_138ecc:
    // 0x138ecc: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x138eccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_138ed0:
    // 0x138ed0: 0xa6060000  sh          $a2, 0x0($s0)
    ctx->pc = 0x138ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 6));
label_138ed4:
    // 0x138ed4: 0xc08e43e  jal         func_2390F8
label_138ed8:
    if (ctx->pc == 0x138ED8u) {
        ctx->pc = 0x138ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138ED4u;
        // 0x138ed8: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138EDCu;
        goto label_138edc;
    }
    ctx->pc = 0x138ED4u;
    SET_GPR_U32(ctx, 31, 0x138EDCu);
    ctx->pc = 0x138ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138ED4u;
    // 0x138ed8: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390F8u, 0x138ED4u, 0x138EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138EDCu;
label_138edc:
    // 0x138edc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x138edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_138ee0:
    // 0x138ee0: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x138ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_138ee4:
    // 0x138ee4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x138ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_138ee8:
    // 0x138ee8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x138ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_138eec:
    // 0x138eec: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x138eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_138ef0:
    // 0x138ef0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x138ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_138ef4:
    // 0x138ef4: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x138ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_138ef8:
    // 0x138ef8: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x138ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_138efc:
    // 0x138efc: 0x40f809  jalr        $v0
label_138f00:
    if (ctx->pc == 0x138F00u) {
        ctx->pc = 0x138F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EFCu;
        // 0x138f00: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F04u;
        goto label_138f04;
    }
    ctx->pc = 0x138EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138F04u);
        ctx->pc = 0x138F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138EFCu;
        // 0x138f00: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138EFCu, 0x138F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138F04u;
label_138f04:
    // 0x138f04: 0x26030020  addiu       $v1, $s0, 0x20
    ctx->pc = 0x138f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_138f08:
    // 0x138f08: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x138f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_138f0c:
    // 0x138f0c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x138f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_138f10:
    // 0x138f10: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x138f10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
label_138f14:
    // 0x138f14: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x138f14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_138f18:
    // 0x138f18: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x138f18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_138f1c:
    // 0x138f1c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x138f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_138f20:
    // 0x138f20: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x138f20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_138f24:
    // 0x138f24: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x138f24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_138f28:
    // 0x138f28: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x138f28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_138f2c:
    // 0x138f2c: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x138f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
label_138f30:
    // 0x138f30: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x138f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
label_138f34:
    // 0x138f34: 0xc04f824  jal         func_13E090
label_138f38:
    if (ctx->pc == 0x138F38u) {
        ctx->pc = 0x138F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F34u;
        // 0x138f38: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F3Cu;
        goto label_138f3c;
    }
    ctx->pc = 0x138F34u;
    SET_GPR_U32(ctx, 31, 0x138F3Cu);
    ctx->pc = 0x138F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F34u;
    // 0x138f38: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138F34u, 0x138F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F3Cu;
label_138f3c:
    // 0x138f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138f40:
    // 0x138f40: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x138f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_138f44:
    // 0x138f44: 0xc04f71e  jal         func_13DC78
label_138f48:
    if (ctx->pc == 0x138F48u) {
        ctx->pc = 0x138F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F44u;
        // 0x138f48: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F4Cu;
        goto label_138f4c;
    }
    ctx->pc = 0x138F44u;
    SET_GPR_U32(ctx, 31, 0x138F4Cu);
    ctx->pc = 0x138F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F44u;
    // 0x138f48: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x138F44u, 0x138F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F4Cu;
label_138f4c:
    // 0x138f4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138f50:
    // 0x138f50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x138f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138f54:
    // 0x138f54: 0xc04e3f6  jal         func_138FD8
label_138f58:
    if (ctx->pc == 0x138F58u) {
        ctx->pc = 0x138F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F54u;
        // 0x138f58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F5Cu;
        goto label_138f5c;
    }
    ctx->pc = 0x138F54u;
    SET_GPR_U32(ctx, 31, 0x138F5Cu);
    ctx->pc = 0x138F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138F54u;
    // 0x138f58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138FD8u, 0x138F54u, 0x138F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138F5Cu;
label_138f5c:
    // 0x138f5c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x138f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_138f60:
    // 0x138f60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x138f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_138f64:
    // 0x138f64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_138f68:
    // 0x138f68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x138f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_138f6c:
    // 0x138f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_138f70:
    // 0x138f70: 0x3e00008  jr          $ra
label_138f74:
    if (ctx->pc == 0x138F74u) {
        ctx->pc = 0x138F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F70u;
        // 0x138f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138F78u;
        goto label_fallthrough_0x138f70;
    }
    ctx->pc = 0x138F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138F70u;
        // 0x138f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138f70:
    ctx->pc = 0x138F78u;
}
