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

// Function: func_00178E60
// Address: 0x178e60 - 0x179ef0
void func_00178E60_0x178e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178E60_0x178e60");
#endif

    switch (ctx->pc) {
        case 0x178eb8u: goto label_178eb8;
        case 0x178ec4u: goto label_178ec4;
        case 0x178ed4u: goto label_178ed4;
        case 0x178f28u: goto label_178f28;
        case 0x178f3cu: goto label_178f3c;
        case 0x178f64u: goto label_178f64;
        case 0x178f80u: goto label_178f80;
        case 0x178f9cu: goto label_178f9c;
        case 0x178fb0u: goto label_178fb0;
        case 0x178fe8u: goto label_178fe8;
        case 0x179000u: goto label_179000;
        case 0x179020u: goto label_179020;
        case 0x179050u: goto label_179050;
        case 0x1790b8u: goto label_1790b8;
        case 0x17910cu: goto label_17910c;
        case 0x179120u: goto label_179120;
        case 0x179148u: goto label_179148;
        case 0x179164u: goto label_179164;
        case 0x179180u: goto label_179180;
        case 0x179190u: goto label_179190;
        case 0x1791c8u: goto label_1791c8;
        case 0x1791e0u: goto label_1791e0;
        case 0x179200u: goto label_179200;
        case 0x179230u: goto label_179230;
        case 0x179298u: goto label_179298;
        case 0x1792ecu: goto label_1792ec;
        case 0x179300u: goto label_179300;
        case 0x179328u: goto label_179328;
        case 0x179344u: goto label_179344;
        case 0x179360u: goto label_179360;
        case 0x179370u: goto label_179370;
        case 0x1793a8u: goto label_1793a8;
        case 0x1793c0u: goto label_1793c0;
        case 0x1793e0u: goto label_1793e0;
        case 0x179410u: goto label_179410;
        case 0x179470u: goto label_179470;
        case 0x1794c4u: goto label_1794c4;
        case 0x1794d8u: goto label_1794d8;
        case 0x179500u: goto label_179500;
        case 0x17951cu: goto label_17951c;
        case 0x179538u: goto label_179538;
        case 0x179548u: goto label_179548;
        case 0x179580u: goto label_179580;
        case 0x179598u: goto label_179598;
        case 0x1795b8u: goto label_1795b8;
        case 0x1795e8u: goto label_1795e8;
        case 0x17965cu: goto label_17965c;
        case 0x17966cu: goto label_17966c;
        case 0x1796c0u: goto label_1796c0;
        case 0x1796d4u: goto label_1796d4;
        case 0x1796fcu: goto label_1796fc;
        case 0x179718u: goto label_179718;
        case 0x179734u: goto label_179734;
        case 0x179748u: goto label_179748;
        case 0x179780u: goto label_179780;
        case 0x179798u: goto label_179798;
        case 0x1797b8u: goto label_1797b8;
        case 0x1797e8u: goto label_1797e8;
        case 0x179864u: goto label_179864;
        case 0x179870u: goto label_179870;
        case 0x179880u: goto label_179880;
        case 0x1798ccu: goto label_1798cc;
        case 0x1798e0u: goto label_1798e0;
        case 0x17992cu: goto label_17992c;
        case 0x179978u: goto label_179978;
        case 0x17998cu: goto label_17998c;
        case 0x1799d4u: goto label_1799d4;
        case 0x179a20u: goto label_179a20;
        case 0x179a34u: goto label_179a34;
        case 0x179a70u: goto label_179a70;
        case 0x179a7cu: goto label_179a7c;
        case 0x179a8cu: goto label_179a8c;
        case 0x179a98u: goto label_179a98;
        case 0x179aa8u: goto label_179aa8;
        case 0x179af4u: goto label_179af4;
        case 0x179b08u: goto label_179b08;
        case 0x179b44u: goto label_179b44;
        case 0x179b5cu: goto label_179b5c;
        case 0x179b68u: goto label_179b68;
        case 0x179b80u: goto label_179b80;
        case 0x179b90u: goto label_179b90;
        case 0x179ba0u: goto label_179ba0;
        case 0x179bacu: goto label_179bac;
        case 0x179bbcu: goto label_179bbc;
        case 0x179bc8u: goto label_179bc8;
        case 0x179bd8u: goto label_179bd8;
        case 0x179be4u: goto label_179be4;
        case 0x179bf4u: goto label_179bf4;
        case 0x179c00u: goto label_179c00;
        case 0x179c10u: goto label_179c10;
        case 0x179c1cu: goto label_179c1c;
        case 0x179c2cu: goto label_179c2c;
        case 0x179c38u: goto label_179c38;
        case 0x179c48u: goto label_179c48;
        case 0x179c9cu: goto label_179c9c;
        case 0x179cb0u: goto label_179cb0;
        case 0x179cd8u: goto label_179cd8;
        case 0x179cf4u: goto label_179cf4;
        case 0x179d10u: goto label_179d10;
        case 0x179d20u: goto label_179d20;
        case 0x179d58u: goto label_179d58;
        case 0x179d70u: goto label_179d70;
        case 0x179d90u: goto label_179d90;
        case 0x179dc0u: goto label_179dc0;
        case 0x179e30u: goto label_179e30;
        case 0x179e48u: goto label_179e48;
        case 0x179e60u: goto label_179e60;
        case 0x179e6cu: goto label_179e6c;
        case 0x179e7cu: goto label_179e7c;
        case 0x179e88u: goto label_179e88;
        case 0x179e98u: goto label_179e98;
        case 0x179ea4u: goto label_179ea4;
        case 0x179eb4u: goto label_179eb4;
        case 0x179ec0u: goto label_179ec0;
        default: break;
    }

    ctx->pc = 0x178e60u;

    // 0x178e60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x178e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x178e64: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x178e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x178e68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x178e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x178e6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x178e6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178e70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x178e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x178e74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x178e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x178e78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x178e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x178e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x178e80: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x178e80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x178e84: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x178e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x178e88: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x178e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x178e8c: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x178e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x178e90: 0x1040040d  beqz        $v0, . + 4 + (0x40D << 2)
    ctx->pc = 0x178E90u;
    {
        const bool branch_taken_0x178e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E90u;
        // 0x178e94: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e90) {
            ctx->pc = 0x179EC8u;
            goto label_179ec8;
        }
    }
    ctx->pc = 0x178E98u;
    // 0x178e98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178e98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x178e9c: 0x244228c0  addiu       $v0, $v0, 0x28C0
    ctx->pc = 0x178e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10432));
    // 0x178ea0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x178ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x178ea4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x178ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x178ea8: 0x400008  jr          $v0
    ctx->pc = 0x178EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x178EB0u: goto label_178eb0;
            case 0x178ECCu: goto label_178ecc;
            case 0x1790B0u: goto label_1790b0;
            case 0x179290u: goto label_179290;
            case 0x179468u: goto label_179468;
            case 0x179664u: goto label_179664;
            case 0x17985Cu: goto label_17985c;
            case 0x179878u: goto label_179878;
            case 0x179924u: goto label_179924;
            case 0x1799CCu: goto label_1799cc;
            case 0x179A68u: goto label_179a68;
            case 0x179A84u: goto label_179a84;
            case 0x179AA0u: goto label_179aa0;
            case 0x179B98u: goto label_179b98;
            case 0x179BB4u: goto label_179bb4;
            case 0x179BD0u: goto label_179bd0;
            case 0x179BECu: goto label_179bec;
            case 0x179C08u: goto label_179c08;
            case 0x179C24u: goto label_179c24;
            case 0x179C40u: goto label_179c40;
            case 0x179E58u: goto label_179e58;
            case 0x179E74u: goto label_179e74;
            case 0x179E90u: goto label_179e90;
            case 0x179EACu: goto label_179eac;
            case 0x179EC8u: goto label_179ec8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178EA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x178EB0u;
label_178eb0:
    // 0x178eb0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x178EB0u;
    SET_GPR_U32(ctx, 31, 0x178EB8u);
    ctx->pc = 0x178EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178EB0u;
    // 0x178eb4: 0x240400dc  addiu       $a0, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x178EB0u, 0x178EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178EB8u;
label_178eb8:
    // 0x178eb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178ebc: 0xc04d746  jal         func_135D18
    ctx->pc = 0x178EBCu;
    SET_GPR_U32(ctx, 31, 0x178EC4u);
    ctx->pc = 0x178EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178EBCu;
    // 0x178ec0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135D18u, 0x178EBCu, 0x178EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178EC4u;
label_178ec4:
    // 0x178ec4: 0x10000403  b           . + 4 + (0x403 << 2)
    ctx->pc = 0x178EC4u;
    {
        const bool branch_taken_0x178ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178EC4u;
        // 0x178ec8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178ec4) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x178ECCu;
label_178ecc:
    // 0x178ecc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x178ECCu;
    SET_GPR_U32(ctx, 31, 0x178ED4u);
    ctx->pc = 0x178ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178ECCu;
    // 0x178ed0: 0x240404dc  addiu       $a0, $zero, 0x4DC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x178ECCu, 0x178ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178ED4u;
label_178ed4:
    // 0x178ed4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x178ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x178ed8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x178ed8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178edc: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x178edcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x178ee0: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x178ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x178ee4: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x178ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x178ee8: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x178ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x178eec: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x178eecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x178ef0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x178ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x178ef4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x178ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x178ef8: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x178ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x178efc: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x178efcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x178f00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x178f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f04: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x178f04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x178f08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x178f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f0c: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x178f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x178f10: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x178f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x178f14: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x178f14u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x178f18: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x178f18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x178f1c: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x178f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x178f20: 0xc08e222  jal         func_238888
    ctx->pc = 0x178F20u;
    SET_GPR_U32(ctx, 31, 0x178F28u);
    ctx->pc = 0x178F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178F20u;
    // 0x178f24: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x178F20u, 0x178F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F28u;
label_178f28:
    // 0x178f28: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x178f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x178f2c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x178f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x178f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f34: 0xc08e222  jal         func_238888
    ctx->pc = 0x178F34u;
    SET_GPR_U32(ctx, 31, 0x178F3Cu);
    ctx->pc = 0x178F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178F34u;
    // 0x178f38: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x178F34u, 0x178F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F3Cu;
label_178f3c:
    // 0x178f3c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x178f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x178f40: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x178f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x178f44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x178f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x178f48: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x178f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x178f4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x178f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x178f50: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x178f50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x178f54: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x178f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x178f58: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x178f58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x178f5c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x178F5Cu;
    SET_GPR_U32(ctx, 31, 0x178F64u);
    ctx->pc = 0x178F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178F5Cu;
    // 0x178f60: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x178F5Cu, 0x178F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F64u;
label_178f64:
    // 0x178f64: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x178f64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x178f68: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x178f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x178f6c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x178f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x178f70: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x178f70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x178f74: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x178f74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x178f78: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x178F78u;
    SET_GPR_U32(ctx, 31, 0x178F80u);
    ctx->pc = 0x178F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178F78u;
    // 0x178f7c: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x178F78u, 0x178F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F80u;
label_178f80:
    // 0x178f80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x178f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178f84: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x178f84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x178f88: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x178f88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x178f8c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x178f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x178f90: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x178f90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x178f94: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x178F94u;
    SET_GPR_U32(ctx, 31, 0x178F9Cu);
    ctx->pc = 0x178F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178F94u;
    // 0x178f98: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x178F94u, 0x178F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178F9Cu;
label_178f9c:
    // 0x178f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178fa0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x178fa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178fa4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x178fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x178fa8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x178fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178fac: 0x0  nop
    ctx->pc = 0x178facu;
    // NOP
label_178fb0:
    // 0x178fb0: 0x0  nop
    ctx->pc = 0x178fb0u;
    // NOP
    // 0x178fb4: 0x0  nop
    ctx->pc = 0x178fb4u;
    // NOP
    // 0x178fb8: 0x0  nop
    ctx->pc = 0x178fb8u;
    // NOP
    // 0x178fbc: 0x0  nop
    ctx->pc = 0x178fbcu;
    // NOP
    // 0x178fc0: 0x0  nop
    ctx->pc = 0x178fc0u;
    // NOP
    // 0x178fc4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178FC4u;
    {
        const bool branch_taken_0x178fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x178FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178FC4u;
        // 0x178fc8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178fc4) {
            ctx->pc = 0x178FB0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_178fb0;
        }
    }
    ctx->pc = 0x178FCCu;
    // 0x178fcc: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x178fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x178fd0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x178fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178fd4: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x178fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x178fd8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x178FD8u;
    {
        const bool branch_taken_0x178fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178FD8u;
        // 0x178fdc: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178fd8) {
            ctx->pc = 0x17908Cu;
            goto label_17908c;
        }
    }
    ctx->pc = 0x178FE0u;
    // 0x178fe0: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x178fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x178fe4: 0x0  nop
    ctx->pc = 0x178fe4u;
    // NOP
label_178fe8:
    // 0x178fe8: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x178fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x178fec: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x178fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x178ff0: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x178ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x178ff4: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x178ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x178ff8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x178FF8u;
    SET_GPR_U32(ctx, 31, 0x179000u);
    ctx->pc = 0x178FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178FF8u;
    // 0x178ffc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x178FF8u, 0x179000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179000u;
label_179000:
    // 0x179000: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x179000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x179004: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x179004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179008: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x179008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17900c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x17900Cu;
    {
        const bool branch_taken_0x17900c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x179010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17900Cu;
        // 0x179010: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17900c) {
            ctx->pc = 0x17903Cu;
            goto label_17903c;
        }
    }
    ctx->pc = 0x179014u;
    // 0x179014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179018: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x179018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17901c: 0x0  nop
    ctx->pc = 0x17901cu;
    // NOP
label_179020:
    // 0x179020: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x179020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x179024: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x179024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x179028: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x179028u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x17902c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x17902cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x179030: 0x0  nop
    ctx->pc = 0x179030u;
    // NOP
    // 0x179034: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179034u;
    {
        const bool branch_taken_0x179034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179034u;
        // 0x179038: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179034) {
            ctx->pc = 0x179020u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179020;
        }
    }
    ctx->pc = 0x17903Cu;
label_17903c:
    // 0x17903c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x17903cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179040: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x179040u;
    {
        const bool branch_taken_0x179040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179040u;
        // 0x179044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179040) {
            ctx->pc = 0x179078u;
            goto label_179078;
        }
    }
    ctx->pc = 0x179048u;
    // 0x179048: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x179048u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x17904c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17904cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_179050:
    // 0x179050: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x179050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179054: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x179054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x179058: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x179058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x17905c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x17905cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x179060: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x179060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x179064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x179064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179068: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x179068u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x17906c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x17906cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179070: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x179070u;
    {
        const bool branch_taken_0x179070 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x179074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179070u;
        // 0x179074: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179070) {
            ctx->pc = 0x179050u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_179050;
        }
    }
    ctx->pc = 0x179078u;
label_179078:
    // 0x179078: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x17907c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x17907cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179080: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x179080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x179084: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x179084u;
    {
        const bool branch_taken_0x179084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179084u;
        // 0x179088: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179084) {
            ctx->pc = 0x178FE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_178fe8;
        }
    }
    ctx->pc = 0x17908Cu;
label_17908c:
    // 0x17908c: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x17908cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179090: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179094: 0x8e860018  lw          $a2, 0x18($s4)
    ctx->pc = 0x179094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x179098: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17909c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x17909cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1790a0: 0x2463fa70  addiu       $v1, $v1, -0x590
    ctx->pc = 0x1790a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965872));
    // 0x1790a4: 0xae6200c8  sw          $v0, 0xC8($s3)
    ctx->pc = 0x1790a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 2));
    // 0x1790a8: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x1790A8u;
    {
        const bool branch_taken_0x1790a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1790ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1790A8u;
        // 0x1790ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1790a8) {
            ctx->pc = 0x179644u;
            goto label_179644;
        }
    }
    ctx->pc = 0x1790B0u;
label_1790b0:
    // 0x1790b0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x1790B0u;
    SET_GPR_U32(ctx, 31, 0x1790B8u);
    ctx->pc = 0x1790B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1790B0u;
    // 0x1790b4: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1790B0u, 0x1790B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1790B8u;
label_1790b8:
    // 0x1790b8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1790b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1790bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1790bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1790c0: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x1790c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x1790c4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x1790c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x1790c8: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x1790c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1790cc: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x1790ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x1790d0: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x1790d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x1790d4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1790d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1790d8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1790d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1790dc: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x1790dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1790e0: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x1790e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x1790e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1790e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1790e8: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x1790e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x1790ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1790ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1790f0: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x1790f0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1790f4: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x1790f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x1790f8: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x1790f8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1790fc: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x1790fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x179100: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x179100u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x179104: 0xc08e222  jal         func_238888
    ctx->pc = 0x179104u;
    SET_GPR_U32(ctx, 31, 0x17910Cu);
    ctx->pc = 0x179108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179104u;
    // 0x179108: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179104u, 0x17910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17910Cu;
label_17910c:
    // 0x17910c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x17910cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x179110: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179114: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x179114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179118: 0xc08e222  jal         func_238888
    ctx->pc = 0x179118u;
    SET_GPR_U32(ctx, 31, 0x179120u);
    ctx->pc = 0x17911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179118u;
    // 0x17911c: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179118u, 0x179120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179120u;
label_179120:
    // 0x179120: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x179120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179124: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179128: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x179128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x17912c: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x17912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x179130: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x179130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x179134: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x179134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x179138: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x179138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17913c: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x17913cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x179140: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179140u;
    SET_GPR_U32(ctx, 31, 0x179148u);
    ctx->pc = 0x179144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179140u;
    // 0x179144: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179140u, 0x179148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179148u;
label_179148:
    // 0x179148: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x179148u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x17914c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x17914cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179150: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x179150u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x179154: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179154u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x179158: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x179158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x17915c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x17915Cu;
    SET_GPR_U32(ctx, 31, 0x179164u);
    ctx->pc = 0x179160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17915Cu;
    // 0x179160: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x17915Cu, 0x179164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179164u;
label_179164:
    // 0x179164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179168: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x179168u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x17916c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x17916cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x179170: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179174: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x179174u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x179178: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179178u;
    SET_GPR_U32(ctx, 31, 0x179180u);
    ctx->pc = 0x17917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179178u;
    // 0x17917c: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179178u, 0x179180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179180u;
label_179180:
    // 0x179180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179184: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x179184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179188: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x179188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17918c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17918cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_179190:
    // 0x179190: 0x0  nop
    ctx->pc = 0x179190u;
    // NOP
    // 0x179194: 0x0  nop
    ctx->pc = 0x179194u;
    // NOP
    // 0x179198: 0x0  nop
    ctx->pc = 0x179198u;
    // NOP
    // 0x17919c: 0x0  nop
    ctx->pc = 0x17919cu;
    // NOP
    // 0x1791a0: 0x0  nop
    ctx->pc = 0x1791a0u;
    // NOP
    // 0x1791a4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1791A4u;
    {
        const bool branch_taken_0x1791a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1791A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791A4u;
        // 0x1791a8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791a4) {
            ctx->pc = 0x179190u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179190;
        }
    }
    ctx->pc = 0x1791ACu;
    // 0x1791ac: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x1791acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1791b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1791b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1791b4: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x1791b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x1791b8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1791B8u;
    {
        const bool branch_taken_0x1791b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791B8u;
        // 0x1791bc: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791b8) {
            ctx->pc = 0x17926Cu;
            goto label_17926c;
        }
    }
    ctx->pc = 0x1791C0u;
    // 0x1791c0: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1791c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1791c4: 0x0  nop
    ctx->pc = 0x1791c4u;
    // NOP
label_1791c8:
    // 0x1791c8: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x1791c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1791cc: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x1791ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1791d0: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1791d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1791d4: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1791d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1791d8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1791D8u;
    SET_GPR_U32(ctx, 31, 0x1791E0u);
    ctx->pc = 0x1791DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1791D8u;
    // 0x1791dc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1791D8u, 0x1791E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1791E0u;
label_1791e0:
    // 0x1791e0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1791e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1791e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1791e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1791e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1791e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1791ec: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1791ECu;
    {
        const bool branch_taken_0x1791ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1791F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1791ECu;
        // 0x1791f0: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1791ec) {
            ctx->pc = 0x17921Cu;
            goto label_17921c;
        }
    }
    ctx->pc = 0x1791F4u;
    // 0x1791f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1791f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1791f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1791f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1791fc: 0x0  nop
    ctx->pc = 0x1791fcu;
    // NOP
label_179200:
    // 0x179200: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x179200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x179204: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x179204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x179208: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x179208u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x17920c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x17920cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x179210: 0x0  nop
    ctx->pc = 0x179210u;
    // NOP
    // 0x179214: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179214u;
    {
        const bool branch_taken_0x179214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179214u;
        // 0x179218: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179214) {
            ctx->pc = 0x179200u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179200;
        }
    }
    ctx->pc = 0x17921Cu;
label_17921c:
    // 0x17921c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x17921cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179220: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x179220u;
    {
        const bool branch_taken_0x179220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179220u;
        // 0x179224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179220) {
            ctx->pc = 0x179258u;
            goto label_179258;
        }
    }
    ctx->pc = 0x179228u;
    // 0x179228: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x179228u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x17922c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17922cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_179230:
    // 0x179230: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x179230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179234: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x179234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x179238: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x179238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x17923c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x17923cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x179240: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x179240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x179244: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x179244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179248: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x179248u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x17924c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x17924cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179250: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x179250u;
    {
        const bool branch_taken_0x179250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x179254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179250u;
        // 0x179254: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179250) {
            ctx->pc = 0x179230u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_179230;
        }
    }
    ctx->pc = 0x179258u;
label_179258:
    // 0x179258: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x17925c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x17925cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179260: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x179260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x179264: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x179264u;
    {
        const bool branch_taken_0x179264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179264u;
        // 0x179268: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179264) {
            ctx->pc = 0x1791C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1791c8;
        }
    }
    ctx->pc = 0x17926Cu;
label_17926c:
    // 0x17926c: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x17926cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179270: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179274: 0x8e860018  lw          $a2, 0x18($s4)
    ctx->pc = 0x179274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x179278: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17927c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x17927cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x179280: 0x2463d910  addiu       $v1, $v1, -0x26F0
    ctx->pc = 0x179280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957328));
    // 0x179284: 0xae6200c8  sw          $v0, 0xC8($s3)
    ctx->pc = 0x179284u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 2));
    // 0x179288: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x179288u;
    {
        const bool branch_taken_0x179288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179288u;
        // 0x17928c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179288) {
            ctx->pc = 0x179644u;
            goto label_179644;
        }
    }
    ctx->pc = 0x179290u;
label_179290:
    // 0x179290: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179290u;
    SET_GPR_U32(ctx, 31, 0x179298u);
    ctx->pc = 0x179294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179290u;
    // 0x179294: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179290u, 0x179298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179298u;
label_179298:
    // 0x179298: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x179298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x17929c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x17929cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1792a0: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x1792a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x1792a4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x1792a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x1792a8: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x1792a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1792ac: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x1792acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x1792b0: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x1792b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x1792b4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1792b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1792b8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1792b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1792bc: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x1792bcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1792c0: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x1792c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x1792c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1792c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1792c8: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x1792c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x1792cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1792ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1792d0: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x1792d0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1792d4: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x1792d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x1792d8: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x1792d8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1792dc: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x1792dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x1792e0: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x1792e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x1792e4: 0xc08e222  jal         func_238888
    ctx->pc = 0x1792E4u;
    SET_GPR_U32(ctx, 31, 0x1792ECu);
    ctx->pc = 0x1792E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1792E4u;
    // 0x1792e8: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1792E4u, 0x1792ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1792ECu;
label_1792ec:
    // 0x1792ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1792ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1792f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1792f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1792f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1792f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1792f8: 0xc08e222  jal         func_238888
    ctx->pc = 0x1792F8u;
    SET_GPR_U32(ctx, 31, 0x179300u);
    ctx->pc = 0x1792FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1792F8u;
    // 0x1792fc: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1792F8u, 0x179300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179300u;
label_179300:
    // 0x179300: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x179300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179304: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179308: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x179308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x17930c: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x17930cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x179310: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x179310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x179314: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x179314u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x179318: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x179318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17931c: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x17931cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x179320: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179320u;
    SET_GPR_U32(ctx, 31, 0x179328u);
    ctx->pc = 0x179324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179320u;
    // 0x179324: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179320u, 0x179328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179328u;
label_179328:
    // 0x179328: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x179328u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x17932c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x17932cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179330: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x179330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x179334: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179334u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x179338: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x179338u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x17933c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x17933Cu;
    SET_GPR_U32(ctx, 31, 0x179344u);
    ctx->pc = 0x179340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17933Cu;
    // 0x179340: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x17933Cu, 0x179344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179344u;
label_179344:
    // 0x179344: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179348: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x179348u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x17934c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x17934cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x179350: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179354: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x179354u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x179358: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179358u;
    SET_GPR_U32(ctx, 31, 0x179360u);
    ctx->pc = 0x17935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179358u;
    // 0x17935c: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179358u, 0x179360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179360u;
label_179360:
    // 0x179360: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179364: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x179364u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179368: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x179368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17936c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_179370:
    // 0x179370: 0x0  nop
    ctx->pc = 0x179370u;
    // NOP
    // 0x179374: 0x0  nop
    ctx->pc = 0x179374u;
    // NOP
    // 0x179378: 0x0  nop
    ctx->pc = 0x179378u;
    // NOP
    // 0x17937c: 0x0  nop
    ctx->pc = 0x17937cu;
    // NOP
    // 0x179380: 0x0  nop
    ctx->pc = 0x179380u;
    // NOP
    // 0x179384: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179384u;
    {
        const bool branch_taken_0x179384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x179384) {
            ctx->pc = 0x179388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179384u;
            // 0x179388: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179370u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179370;
        }
    }
    ctx->pc = 0x17938Cu;
    // 0x17938c: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x17938cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179390: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x179390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179394: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x179394u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x179398: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x179398u;
    {
        const bool branch_taken_0x179398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179398u;
        // 0x17939c: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179398) {
            ctx->pc = 0x17944Cu;
            goto label_17944c;
        }
    }
    ctx->pc = 0x1793A0u;
    // 0x1793a0: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1793a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1793a4: 0x0  nop
    ctx->pc = 0x1793a4u;
    // NOP
label_1793a8:
    // 0x1793a8: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x1793a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1793ac: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x1793acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1793b0: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1793b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1793b4: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1793b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1793b8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1793B8u;
    SET_GPR_U32(ctx, 31, 0x1793C0u);
    ctx->pc = 0x1793BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1793B8u;
    // 0x1793bc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1793B8u, 0x1793C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1793C0u;
label_1793c0:
    // 0x1793c0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1793c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1793c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1793c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1793c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1793c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1793cc: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1793CCu;
    {
        const bool branch_taken_0x1793cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1793D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793CCu;
        // 0x1793d0: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793cc) {
            ctx->pc = 0x1793FCu;
            goto label_1793fc;
        }
    }
    ctx->pc = 0x1793D4u;
    // 0x1793d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1793d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1793d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1793d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1793dc: 0x0  nop
    ctx->pc = 0x1793dcu;
    // NOP
label_1793e0:
    // 0x1793e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1793e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1793e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1793e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1793e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1793e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1793ec: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x1793ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1793f0: 0x0  nop
    ctx->pc = 0x1793f0u;
    // NOP
    // 0x1793f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1793F4u;
    {
        const bool branch_taken_0x1793f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1793F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1793F4u;
        // 0x1793f8: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1793f4) {
            ctx->pc = 0x1793E0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1793e0;
        }
    }
    ctx->pc = 0x1793FCu;
label_1793fc:
    // 0x1793fc: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1793fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179400: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x179400u;
    {
        const bool branch_taken_0x179400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179400u;
        // 0x179404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179400) {
            ctx->pc = 0x179438u;
            goto label_179438;
        }
    }
    ctx->pc = 0x179408u;
    // 0x179408: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x179408u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x17940c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17940cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_179410:
    // 0x179410: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x179410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179414: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x179414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x179418: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x179418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x17941c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x17941cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x179420: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x179420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x179424: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x179424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179428: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x179428u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x17942c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x17942cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179430: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x179430u;
    {
        const bool branch_taken_0x179430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x179434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179430u;
        // 0x179434: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179430) {
            ctx->pc = 0x179410u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_179410;
        }
    }
    ctx->pc = 0x179438u;
label_179438:
    // 0x179438: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x17943c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x17943cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179440: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x179440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x179444: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x179444u;
    {
        const bool branch_taken_0x179444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179444u;
        // 0x179448: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179444) {
            ctx->pc = 0x1793A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1793a8;
        }
    }
    ctx->pc = 0x17944Cu;
label_17944c:
    // 0x17944c: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x17944cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179450: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179454: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x179454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x179458: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x17945c: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x17945cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x179460: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x179460u;
    {
        const bool branch_taken_0x179460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179460u;
        // 0x179464: 0x2463bbe8  addiu       $v1, $v1, -0x4418 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179460) {
            ctx->pc = 0x17983Cu;
            goto label_17983c;
        }
    }
    ctx->pc = 0x179468u;
label_179468:
    // 0x179468: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179468u;
    SET_GPR_U32(ctx, 31, 0x179470u);
    ctx->pc = 0x17946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179468u;
    // 0x17946c: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179468u, 0x179470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179470u;
label_179470:
    // 0x179470: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x179470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x179474: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x179474u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179478: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x179478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x17947c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x17947cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x179480: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x179480u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x179484: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x179484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x179488: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x179488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x17948c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x17948cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x179490: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x179490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x179494: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x179494u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x179498: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x179498u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x17949c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17949cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794a0: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x1794a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x1794a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1794a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794a8: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x1794a8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1794ac: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x1794acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x1794b0: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x1794b0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1794b4: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x1794b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x1794b8: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x1794b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x1794bc: 0xc08e222  jal         func_238888
    ctx->pc = 0x1794BCu;
    SET_GPR_U32(ctx, 31, 0x1794C4u);
    ctx->pc = 0x1794C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1794BCu;
    // 0x1794c0: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1794BCu, 0x1794C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794C4u;
label_1794c4:
    // 0x1794c4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1794c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1794c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1794c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1794ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1794d0: 0xc08e222  jal         func_238888
    ctx->pc = 0x1794D0u;
    SET_GPR_U32(ctx, 31, 0x1794D8u);
    ctx->pc = 0x1794D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1794D0u;
    // 0x1794d4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1794D0u, 0x1794D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1794D8u;
label_1794d8:
    // 0x1794d8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1794d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1794dc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1794dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1794e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1794e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1794e4: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x1794e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x1794e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1794e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1794ec: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x1794ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x1794f0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1794f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1794f4: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x1794f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x1794f8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1794F8u;
    SET_GPR_U32(ctx, 31, 0x179500u);
    ctx->pc = 0x1794FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1794F8u;
    // 0x1794fc: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1794F8u, 0x179500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179500u;
label_179500:
    // 0x179500: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x179500u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x179504: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x179504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179508: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x179508u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x17950c: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x17950cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x179510: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x179510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x179514: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179514u;
    SET_GPR_U32(ctx, 31, 0x17951Cu);
    ctx->pc = 0x179518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179514u;
    // 0x179518: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179514u, 0x17951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17951Cu;
label_17951c:
    // 0x17951c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17951cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179520: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x179520u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x179524: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x179524u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x179528: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17952c: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x17952cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x179530: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179530u;
    SET_GPR_U32(ctx, 31, 0x179538u);
    ctx->pc = 0x179534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179530u;
    // 0x179534: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179530u, 0x179538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179538u;
label_179538:
    // 0x179538: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17953c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x17953cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179540: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x179540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179544: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_179548:
    // 0x179548: 0x0  nop
    ctx->pc = 0x179548u;
    // NOP
    // 0x17954c: 0x0  nop
    ctx->pc = 0x17954cu;
    // NOP
    // 0x179550: 0x0  nop
    ctx->pc = 0x179550u;
    // NOP
    // 0x179554: 0x0  nop
    ctx->pc = 0x179554u;
    // NOP
    // 0x179558: 0x0  nop
    ctx->pc = 0x179558u;
    // NOP
    // 0x17955c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17955Cu;
    {
        const bool branch_taken_0x17955c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x179560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17955Cu;
        // 0x179560: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17955c) {
            ctx->pc = 0x179548u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179548;
        }
    }
    ctx->pc = 0x179564u;
    // 0x179564: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179568: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x179568u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17956c: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x17956cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x179570: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x179570u;
    {
        const bool branch_taken_0x179570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179570u;
        // 0x179574: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179570) {
            ctx->pc = 0x179624u;
            goto label_179624;
        }
    }
    ctx->pc = 0x179578u;
    // 0x179578: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x179578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17957c: 0x0  nop
    ctx->pc = 0x17957cu;
    // NOP
label_179580:
    // 0x179580: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x179580u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179584: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x179584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x179588: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x179588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x17958c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x17958cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x179590: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179590u;
    SET_GPR_U32(ctx, 31, 0x179598u);
    ctx->pc = 0x179594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179590u;
    // 0x179594: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179590u, 0x179598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179598u;
label_179598:
    // 0x179598: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x179598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x17959c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x17959cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1795a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1795a4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1795A4u;
    {
        const bool branch_taken_0x1795a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1795A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1795A4u;
        // 0x1795a8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1795a4) {
            ctx->pc = 0x1795D4u;
            goto label_1795d4;
        }
    }
    ctx->pc = 0x1795ACu;
    // 0x1795ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1795acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1795b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1795b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1795b4: 0x0  nop
    ctx->pc = 0x1795b4u;
    // NOP
label_1795b8:
    // 0x1795b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1795b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1795bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1795bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1795c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1795c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1795c4: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x1795c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1795c8: 0x0  nop
    ctx->pc = 0x1795c8u;
    // NOP
    // 0x1795cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1795CCu;
    {
        const bool branch_taken_0x1795cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1795D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1795CCu;
        // 0x1795d0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1795cc) {
            ctx->pc = 0x1795B8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1795b8;
        }
    }
    ctx->pc = 0x1795D4u;
label_1795d4:
    // 0x1795d4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1795d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1795d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1795D8u;
    {
        const bool branch_taken_0x1795d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1795DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1795D8u;
        // 0x1795dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1795d8) {
            ctx->pc = 0x179610u;
            goto label_179610;
        }
    }
    ctx->pc = 0x1795E0u;
    // 0x1795e0: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x1795e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1795e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1795e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1795e8:
    // 0x1795e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1795e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1795ec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1795ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1795f0: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x1795f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1795f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1795f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1795f8: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1795f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1795fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1795fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179600: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x179600u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x179604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x179604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179608: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x179608u;
    {
        const bool branch_taken_0x179608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x17960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179608u;
        // 0x17960c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179608) {
            ctx->pc = 0x1795E8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1795e8;
        }
    }
    ctx->pc = 0x179610u;
label_179610:
    // 0x179610: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179614: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x179614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179618: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x179618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x17961c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x17961Cu;
    {
        const bool branch_taken_0x17961c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17961Cu;
        // 0x179620: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17961c) {
            ctx->pc = 0x179580u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_179580;
        }
    }
    ctx->pc = 0x179624u;
label_179624:
    // 0x179624: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x179624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179628: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x17962c: 0x8e860018  lw          $a2, 0x18($s4)
    ctx->pc = 0x17962cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x179630: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179634: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x179634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x179638: 0x2463b968  addiu       $v1, $v1, -0x4698
    ctx->pc = 0x179638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949224));
    // 0x17963c: 0xae6200c8  sw          $v0, 0xC8($s3)
    ctx->pc = 0x17963cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 2));
    // 0x179640: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x179640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_179644:
    // 0x179644: 0xae6600d0  sw          $a2, 0xD0($s3)
    ctx->pc = 0x179644u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 6));
    // 0x179648: 0xae6500cc  sw          $a1, 0xCC($s3)
    ctx->pc = 0x179648u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 5));
    // 0x17964c: 0xae670010  sw          $a3, 0x10($s3)
    ctx->pc = 0x17964cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 7));
    // 0x179650: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x179650u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x179654: 0xc04d7f0  jal         func_135FC0
    ctx->pc = 0x179654u;
    SET_GPR_U32(ctx, 31, 0x17965Cu);
    ctx->pc = 0x179658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179654u;
    // 0x179658: 0xae6000d4  sw          $zero, 0xD4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135FC0u, 0x179654u, 0x17965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17965Cu;
label_17965c:
    // 0x17965c: 0x1000021c  b           . + 4 + (0x21C << 2)
    ctx->pc = 0x17965Cu;
    {
        const bool branch_taken_0x17965c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17965Cu;
        // 0x179660: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17965c) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x179664u;
label_179664:
    // 0x179664: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179664u;
    SET_GPR_U32(ctx, 31, 0x17966Cu);
    ctx->pc = 0x179668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179664u;
    // 0x179668: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179664u, 0x17966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17966Cu;
label_17966c:
    // 0x17966c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x17966cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x179670: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x179670u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179674: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x179674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x179678: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x179678u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x17967c: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x17967cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x179680: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x179680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x179684: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x179684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x179688: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x179688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17968c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17968cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x179690: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x179690u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x179694: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x179694u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x179698: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x179698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17969c: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x17969cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x1796a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1796a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1796a4: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x1796a4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1796a8: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x1796a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x1796ac: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x1796acu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1796b0: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x1796b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x1796b4: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x1796b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x1796b8: 0xc08e222  jal         func_238888
    ctx->pc = 0x1796B8u;
    SET_GPR_U32(ctx, 31, 0x1796C0u);
    ctx->pc = 0x1796BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1796B8u;
    // 0x1796bc: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1796B8u, 0x1796C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1796C0u;
label_1796c0:
    // 0x1796c0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1796c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1796c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1796c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1796c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1796c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1796cc: 0xc08e222  jal         func_238888
    ctx->pc = 0x1796CCu;
    SET_GPR_U32(ctx, 31, 0x1796D4u);
    ctx->pc = 0x1796D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1796CCu;
    // 0x1796d0: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1796CCu, 0x1796D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1796D4u;
label_1796d4:
    // 0x1796d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1796d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1796d8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1796d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1796dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1796dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1796e0: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x1796e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x1796e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1796e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1796e8: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x1796e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x1796ec: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1796ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1796f0: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x1796f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x1796f4: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1796F4u;
    SET_GPR_U32(ctx, 31, 0x1796FCu);
    ctx->pc = 0x1796F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1796F4u;
    // 0x1796f8: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1796F4u, 0x1796FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1796FCu;
label_1796fc:
    // 0x1796fc: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x1796fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x179700: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x179700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179704: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x179704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x179708: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179708u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17970c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x17970cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x179710: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179710u;
    SET_GPR_U32(ctx, 31, 0x179718u);
    ctx->pc = 0x179714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179710u;
    // 0x179714: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179710u, 0x179718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179718u;
label_179718:
    // 0x179718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17971c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x17971cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x179720: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x179720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x179724: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179728: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x179728u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x17972c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x17972Cu;
    SET_GPR_U32(ctx, 31, 0x179734u);
    ctx->pc = 0x179730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17972Cu;
    // 0x179730: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x17972Cu, 0x179734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179734u;
label_179734:
    // 0x179734: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179738: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x179738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17973c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17973cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179740: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179744: 0x0  nop
    ctx->pc = 0x179744u;
    // NOP
label_179748:
    // 0x179748: 0x0  nop
    ctx->pc = 0x179748u;
    // NOP
    // 0x17974c: 0x0  nop
    ctx->pc = 0x17974cu;
    // NOP
    // 0x179750: 0x0  nop
    ctx->pc = 0x179750u;
    // NOP
    // 0x179754: 0x0  nop
    ctx->pc = 0x179754u;
    // NOP
    // 0x179758: 0x0  nop
    ctx->pc = 0x179758u;
    // NOP
    // 0x17975c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17975Cu;
    {
        const bool branch_taken_0x17975c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x179760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17975Cu;
        // 0x179760: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17975c) {
            ctx->pc = 0x179748u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179748;
        }
    }
    ctx->pc = 0x179764u;
    // 0x179764: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179768: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x179768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17976c: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x17976cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x179770: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x179770u;
    {
        const bool branch_taken_0x179770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179770u;
        // 0x179774: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179770) {
            ctx->pc = 0x179824u;
            goto label_179824;
        }
    }
    ctx->pc = 0x179778u;
    // 0x179778: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x179778u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x17977c: 0x0  nop
    ctx->pc = 0x17977cu;
    // NOP
label_179780:
    // 0x179780: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x179780u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179784: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x179784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x179788: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x179788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x17978c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x17978cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x179790: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179790u;
    SET_GPR_U32(ctx, 31, 0x179798u);
    ctx->pc = 0x179794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179790u;
    // 0x179794: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179790u, 0x179798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179798u;
label_179798:
    // 0x179798: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x179798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x17979c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x17979cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1797a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1797a4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1797A4u;
    {
        const bool branch_taken_0x1797a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1797A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797A4u;
        // 0x1797a8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797a4) {
            ctx->pc = 0x1797D4u;
            goto label_1797d4;
        }
    }
    ctx->pc = 0x1797ACu;
    // 0x1797ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1797acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1797b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1797b4: 0x0  nop
    ctx->pc = 0x1797b4u;
    // NOP
label_1797b8:
    // 0x1797b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1797b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1797bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1797bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1797c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1797c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1797c4: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x1797c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1797c8: 0x0  nop
    ctx->pc = 0x1797c8u;
    // NOP
    // 0x1797cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1797CCu;
    {
        const bool branch_taken_0x1797cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1797D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797CCu;
        // 0x1797d0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797cc) {
            ctx->pc = 0x1797B8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1797b8;
        }
    }
    ctx->pc = 0x1797D4u;
label_1797d4:
    // 0x1797d4: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1797d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1797d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1797D8u;
    {
        const bool branch_taken_0x1797d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1797DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797D8u;
        // 0x1797dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797d8) {
            ctx->pc = 0x179810u;
            goto label_179810;
        }
    }
    ctx->pc = 0x1797E0u;
    // 0x1797e0: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x1797e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1797e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1797e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1797e8:
    // 0x1797e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1797e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1797ec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1797ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1797f0: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x1797f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1797f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1797f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1797f8: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1797f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1797fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1797fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179800: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x179800u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x179804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x179804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179808: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x179808u;
    {
        const bool branch_taken_0x179808 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x17980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179808u;
        // 0x17980c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179808) {
            ctx->pc = 0x1797E8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1797e8;
        }
    }
    ctx->pc = 0x179810u;
label_179810:
    // 0x179810: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179814: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x179814u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179818: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x179818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x17981c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x17981Cu;
    {
        const bool branch_taken_0x17981c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17981Cu;
        // 0x179820: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17981c) {
            ctx->pc = 0x179780u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_179780;
        }
    }
    ctx->pc = 0x179824u;
label_179824:
    // 0x179824: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x179824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179828: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17982c: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x17982cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x179830: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179834: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x179834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x179838: 0x2463be68  addiu       $v1, $v1, -0x4198
    ctx->pc = 0x179838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950504));
label_17983c:
    // 0x17983c: 0xae6200c8  sw          $v0, 0xC8($s3)
    ctx->pc = 0x17983cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 2));
    // 0x179840: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x179840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179844: 0xae6500d0  sw          $a1, 0xD0($s3)
    ctx->pc = 0x179844u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 5));
    // 0x179848: 0xae6400cc  sw          $a0, 0xCC($s3)
    ctx->pc = 0x179848u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 4));
    // 0x17984c: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x17984cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x179850: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x179850u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x179854: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x179854u;
    {
        const bool branch_taken_0x179854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179854u;
        // 0x179858: 0xae6000d4  sw          $zero, 0xD4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179854) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x17985Cu;
label_17985c:
    // 0x17985c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x17985Cu;
    SET_GPR_U32(ctx, 31, 0x179864u);
    ctx->pc = 0x179860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17985Cu;
    // 0x179860: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x17985Cu, 0x179864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179864u;
label_179864:
    // 0x179864: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179868: 0xc0553de  jal         func_154F78
    ctx->pc = 0x179868u;
    SET_GPR_U32(ctx, 31, 0x179870u);
    ctx->pc = 0x17986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179868u;
    // 0x17986c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154F78u, 0x179868u, 0x179870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179870u;
label_179870:
    // 0x179870: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x179870u;
    {
        const bool branch_taken_0x179870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179870u;
        // 0x179874: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179870) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179878u;
label_179878:
    // 0x179878: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179878u;
    SET_GPR_U32(ctx, 31, 0x179880u);
    ctx->pc = 0x17987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179878u;
    // 0x17987c: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179878u, 0x179880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179880u;
label_179880:
    // 0x179880: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x179880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x179884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179888: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x179888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x17988c: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x17988cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x179890: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x179890u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x179894: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x179894u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x179898: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x179898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17989c: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x17989cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x1798a0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1798a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1798a4: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x1798a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1798a8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x1798a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x1798ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1798acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798b0: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x1798b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x1798b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1798b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798b8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x1798b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x1798bc: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x1798bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1798c0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1798c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1798c4: 0xc08e222  jal         func_238888
    ctx->pc = 0x1798C4u;
    SET_GPR_U32(ctx, 31, 0x1798CCu);
    ctx->pc = 0x1798C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1798C4u;
    // 0x1798c8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1798C4u, 0x1798CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1798CCu;
label_1798cc:
    // 0x1798cc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1798ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1798d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1798d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1798d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1798d8: 0xc08e222  jal         func_238888
    ctx->pc = 0x1798D8u;
    SET_GPR_U32(ctx, 31, 0x1798E0u);
    ctx->pc = 0x1798DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1798D8u;
    // 0x1798dc: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1798D8u, 0x1798E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1798E0u;
label_1798e0:
    // 0x1798e0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1798e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1798e4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x1798e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1798e8: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x1798e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1798ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1798ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1798f0: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x1798f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x1798f4: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x1798f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x1798f8: 0x24a5d6e8  addiu       $a1, $a1, -0x2918
    ctx->pc = 0x1798f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956776));
    // 0x1798fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1798fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x179900: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x179900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x179904: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x179904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179908: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x179908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x17990c: 0xac840008  sw          $a0, 0x8($a0)
    ctx->pc = 0x17990cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 4));
    // 0x179910: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x179910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x179914: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x179914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x179918: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x179918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x17991c: 0x1000016c  b           . + 4 + (0x16C << 2)
    ctx->pc = 0x17991Cu;
    {
        const bool branch_taken_0x17991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17991Cu;
        // 0x179920: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17991c) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x179924u;
label_179924:
    // 0x179924: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179924u;
    SET_GPR_U32(ctx, 31, 0x17992Cu);
    ctx->pc = 0x179928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179924u;
    // 0x179928: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179924u, 0x17992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17992Cu;
label_17992c:
    // 0x17992c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x17992cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x179930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179934: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x179934u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x179938: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x179938u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x17993c: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x17993cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x179940: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x179940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x179944: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x179944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x179948: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x179948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x17994c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17994cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x179950: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x179950u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x179954: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x179954u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x179958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17995c: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x17995cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x179960: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179964: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x179964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x179968: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x179968u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x17996c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x17996cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x179970: 0xc08e222  jal         func_238888
    ctx->pc = 0x179970u;
    SET_GPR_U32(ctx, 31, 0x179978u);
    ctx->pc = 0x179974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179970u;
    // 0x179974: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179970u, 0x179978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179978u;
label_179978:
    // 0x179978: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x179978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x17997c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17997cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179980: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179984: 0xc08e222  jal         func_238888
    ctx->pc = 0x179984u;
    SET_GPR_U32(ctx, 31, 0x17998Cu);
    ctx->pc = 0x179988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179984u;
    // 0x179988: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179984u, 0x17998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17998Cu;
label_17998c:
    // 0x17998c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x17998cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179990: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x179990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x179994: 0x8e870010  lw          $a3, 0x10($s4)
    ctx->pc = 0x179994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x179998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17999c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x17999cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x1799a0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1799a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1799a4: 0xac62c7cc  sw          $v0, -0x3834($v1)
    ctx->pc = 0x1799a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C7CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C7CCu, _value); } while (0);
    // 0x1799a8: 0x24a5d7c8  addiu       $a1, $a1, -0x2838
    ctx->pc = 0x1799a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957000));
    // 0x1799ac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1799acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1799b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1799b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799b4: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x1799b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x1799b8: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x1799b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x1799bc: 0xae070010  sw          $a3, 0x10($s0)
    ctx->pc = 0x1799bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 7));
    // 0x1799c0: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x1799c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    // 0x1799c4: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x1799C4u;
    {
        const bool branch_taken_0x1799c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1799C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799C4u;
        // 0x1799c8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1799c4) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x1799CCu;
label_1799cc:
    // 0x1799cc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x1799CCu;
    SET_GPR_U32(ctx, 31, 0x1799D4u);
    ctx->pc = 0x1799D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1799CCu;
    // 0x1799d0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1799CCu, 0x1799D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1799D4u;
label_1799d4:
    // 0x1799d4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x1799d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1799d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1799d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799dc: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x1799dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x1799e0: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x1799e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x1799e4: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x1799e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1799e8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1799e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1799ec: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x1799ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x1799f0: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x1799f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x1799f4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1799f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1799f8: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x1799f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1799fc: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x1799fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x179a00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a08: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x179a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x179a0c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x179a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x179a10: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x179a10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x179a14: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x179a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x179a18: 0xc08e222  jal         func_238888
    ctx->pc = 0x179A18u;
    SET_GPR_U32(ctx, 31, 0x179A20u);
    ctx->pc = 0x179A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179A18u;
    // 0x179a1c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179A18u, 0x179A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A20u;
label_179a20:
    // 0x179a20: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x179a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x179a24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a2c: 0xc08e222  jal         func_238888
    ctx->pc = 0x179A2Cu;
    SET_GPR_U32(ctx, 31, 0x179A34u);
    ctx->pc = 0x179A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179A2Cu;
    // 0x179a30: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179A2Cu, 0x179A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A34u;
label_179a34:
    // 0x179a34: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x179a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179a38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x179a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x179a3c: 0x8e850010  lw          $a1, 0x10($s4)
    ctx->pc = 0x179a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179a40: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x179a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x179a44: 0x2484b348  addiu       $a0, $a0, -0x4CB8
    ctx->pc = 0x179a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947656));
    // 0x179a48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x179a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x179a4c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x179a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x179a50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x179a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a54: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x179a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x179a58: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x179a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x179a5c: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x179a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x179a60: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x179A60u;
    {
        const bool branch_taken_0x179a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A60u;
        // 0x179a64: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a60) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x179A68u;
label_179a68:
    // 0x179a68: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179A68u;
    SET_GPR_U32(ctx, 31, 0x179A70u);
    ctx->pc = 0x179A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179A68u;
    // 0x179a6c: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179A68u, 0x179A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A70u;
label_179a70:
    // 0x179a70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a74: 0xc053420  jal         func_14D080
    ctx->pc = 0x179A74u;
    SET_GPR_U32(ctx, 31, 0x179A7Cu);
    ctx->pc = 0x179A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179A74u;
    // 0x179a78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D080u, 0x179A74u, 0x179A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A7Cu;
label_179a7c:
    // 0x179a7c: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x179A7Cu;
    {
        const bool branch_taken_0x179a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A7Cu;
        // 0x179a80: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a7c) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179A84u;
label_179a84:
    // 0x179a84: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179A84u;
    SET_GPR_U32(ctx, 31, 0x179A8Cu);
    ctx->pc = 0x179A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179A84u;
    // 0x179a88: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179A84u, 0x179A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A8Cu;
label_179a8c:
    // 0x179a8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a90: 0xc054a72  jal         func_1529C8
    ctx->pc = 0x179A90u;
    SET_GPR_U32(ctx, 31, 0x179A98u);
    ctx->pc = 0x179A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179A90u;
    // 0x179a94: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1529C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1529C8u, 0x179A90u, 0x179A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179A98u;
label_179a98:
    // 0x179a98: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x179A98u;
    {
        const bool branch_taken_0x179a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A98u;
        // 0x179a9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a98) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179AA0u;
label_179aa0:
    // 0x179aa0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179AA0u;
    SET_GPR_U32(ctx, 31, 0x179AA8u);
    ctx->pc = 0x179AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179AA0u;
    // 0x179aa4: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179AA0u, 0x179AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AA8u;
label_179aa8:
    // 0x179aa8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x179aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x179aac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ab0: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x179ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x179ab4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x179ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x179ab8: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x179ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x179abc: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x179abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x179ac0: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x179ac0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x179ac4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x179ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x179ac8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x179ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x179acc: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x179accu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x179ad0: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x179ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x179ad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ad8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x179ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x179adc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ae0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x179ae0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x179ae4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x179ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x179ae8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x179ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x179aec: 0xc08e222  jal         func_238888
    ctx->pc = 0x179AECu;
    SET_GPR_U32(ctx, 31, 0x179AF4u);
    ctx->pc = 0x179AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179AECu;
    // 0x179af0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179AECu, 0x179AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AF4u;
label_179af4:
    // 0x179af4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x179af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x179af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179afc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b00: 0xc08e222  jal         func_238888
    ctx->pc = 0x179B00u;
    SET_GPR_U32(ctx, 31, 0x179B08u);
    ctx->pc = 0x179B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B00u;
    // 0x179b04: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179B00u, 0x179B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B08u;
label_179b08:
    // 0x179b08: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x179b08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179b0c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179b10: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x179b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179b14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x179b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x179b18: 0x2463b268  addiu       $v1, $v1, -0x4D98
    ctx->pc = 0x179b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947432));
    // 0x179b1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x179b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x179b20: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x179b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x179b24: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x179b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x179b28: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x179b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x179b2c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x179b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x179b30: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x179b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x179b34: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x179b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x179b38: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x179b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x179b3c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x179B3Cu;
    SET_GPR_U32(ctx, 31, 0x179B44u);
    ctx->pc = 0x179B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B3Cu;
    // 0x179b40: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x179B3Cu, 0x179B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B44u;
label_179b44:
    // 0x179b44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b48: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x179b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b4c: 0x240500a4  addiu       $a1, $zero, 0xA4
    ctx->pc = 0x179b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x179b50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x179b50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b54: 0xc04f644  jal         func_13D910
    ctx->pc = 0x179B54u;
    SET_GPR_U32(ctx, 31, 0x179B5Cu);
    ctx->pc = 0x179B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B54u;
    // 0x179b58: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x179B54u, 0x179B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B5Cu;
label_179b5c:
    // 0x179b5c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x179b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x179b60: 0xc04f824  jal         func_13E090
    ctx->pc = 0x179B60u;
    SET_GPR_U32(ctx, 31, 0x179B68u);
    ctx->pc = 0x179B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B60u;
    // 0x179b64: 0xac624f44  sw          $v0, 0x4F44($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20292), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x179B60u, 0x179B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B68u;
label_179b68:
    // 0x179b68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b6c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x179b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x179b70: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x179b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x179b74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x179b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b78: 0xc04f644  jal         func_13D910
    ctx->pc = 0x179B78u;
    SET_GPR_U32(ctx, 31, 0x179B80u);
    ctx->pc = 0x179B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B78u;
    // 0x179b7c: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x179B78u, 0x179B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B80u;
label_179b80:
    // 0x179b80: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x179b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x179b84: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x179b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179b88: 0xc04d7f0  jal         func_135FC0
    ctx->pc = 0x179B88u;
    SET_GPR_U32(ctx, 31, 0x179B90u);
    ctx->pc = 0x179B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B88u;
    // 0x179b8c: 0xac624f48  sw          $v0, 0x4F48($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20296), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135FC0u, 0x179B88u, 0x179B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B90u;
label_179b90:
    // 0x179b90: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x179B90u;
    {
        const bool branch_taken_0x179b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179B90u;
        // 0x179b94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179b90) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x179B98u;
label_179b98:
    // 0x179b98: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179B98u;
    SET_GPR_U32(ctx, 31, 0x179BA0u);
    ctx->pc = 0x179B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B98u;
    // 0x179b9c: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179B98u, 0x179BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BA0u;
label_179ba0:
    // 0x179ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ba4: 0xc04777a  jal         func_11DDE8
    ctx->pc = 0x179BA4u;
    SET_GPR_U32(ctx, 31, 0x179BACu);
    ctx->pc = 0x179BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BA4u;
    // 0x179ba8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DDE8u, 0x179BA4u, 0x179BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BACu;
label_179bac:
    // 0x179bac: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x179BACu;
    {
        const bool branch_taken_0x179bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179BACu;
        // 0x179bb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179bac) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179BB4u;
label_179bb4:
    // 0x179bb4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179BB4u;
    SET_GPR_U32(ctx, 31, 0x179BBCu);
    ctx->pc = 0x179BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BB4u;
    // 0x179bb8: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179BB4u, 0x179BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BBCu;
label_179bbc:
    // 0x179bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179bc0: 0xc061fe0  jal         func_187F80
    ctx->pc = 0x179BC0u;
    SET_GPR_U32(ctx, 31, 0x179BC8u);
    ctx->pc = 0x179BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BC0u;
    // 0x179bc4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187F80u, 0x179BC0u, 0x179BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BC8u;
label_179bc8:
    // 0x179bc8: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x179BC8u;
    {
        const bool branch_taken_0x179bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179BC8u;
        // 0x179bcc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179bc8) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179BD0u;
label_179bd0:
    // 0x179bd0: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179BD0u;
    SET_GPR_U32(ctx, 31, 0x179BD8u);
    ctx->pc = 0x179BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BD0u;
    // 0x179bd4: 0x24044638  addiu       $a0, $zero, 0x4638 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179BD0u, 0x179BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BD8u;
label_179bd8:
    // 0x179bd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179bdc: 0xc047c4a  jal         func_11F128
    ctx->pc = 0x179BDCu;
    SET_GPR_U32(ctx, 31, 0x179BE4u);
    ctx->pc = 0x179BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BDCu;
    // 0x179be0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F128u, 0x179BDCu, 0x179BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BE4u;
label_179be4:
    // 0x179be4: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x179BE4u;
    {
        const bool branch_taken_0x179be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179BE4u;
        // 0x179be8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179be4) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179BECu;
label_179bec:
    // 0x179bec: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179BECu;
    SET_GPR_U32(ctx, 31, 0x179BF4u);
    ctx->pc = 0x179BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BECu;
    // 0x179bf0: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179BECu, 0x179BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BF4u;
label_179bf4:
    // 0x179bf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179bf8: 0xc0473de  jal         func_11CF78
    ctx->pc = 0x179BF8u;
    SET_GPR_U32(ctx, 31, 0x179C00u);
    ctx->pc = 0x179BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BF8u;
    // 0x179bfc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF78u, 0x179BF8u, 0x179C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C00u;
label_179c00:
    // 0x179c00: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x179C00u;
    {
        const bool branch_taken_0x179c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C00u;
        // 0x179c04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179c00) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179C08u;
label_179c08:
    // 0x179c08: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179C08u;
    SET_GPR_U32(ctx, 31, 0x179C10u);
    ctx->pc = 0x179C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C08u;
    // 0x179c0c: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179C08u, 0x179C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C10u;
label_179c10:
    // 0x179c10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c14: 0xc05d20c  jal         func_174830
    ctx->pc = 0x179C14u;
    SET_GPR_U32(ctx, 31, 0x179C1Cu);
    ctx->pc = 0x179C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C14u;
    // 0x179c18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174830u, 0x179C14u, 0x179C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C1Cu;
label_179c1c:
    // 0x179c1c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x179C1Cu;
    {
        const bool branch_taken_0x179c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C1Cu;
        // 0x179c20: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179c1c) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179C24u;
label_179c24:
    // 0x179c24: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179C24u;
    SET_GPR_U32(ctx, 31, 0x179C2Cu);
    ctx->pc = 0x179C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C24u;
    // 0x179c28: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179C24u, 0x179C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C2Cu;
label_179c2c:
    // 0x179c2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c30: 0xc05c940  jal         func_172500
    ctx->pc = 0x179C30u;
    SET_GPR_U32(ctx, 31, 0x179C38u);
    ctx->pc = 0x179C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C30u;
    // 0x179c34: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172500u, 0x179C30u, 0x179C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C38u;
label_179c38:
    // 0x179c38: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x179C38u;
    {
        const bool branch_taken_0x179c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C38u;
        // 0x179c3c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179c38) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179C40u;
label_179c40:
    // 0x179c40: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179C40u;
    SET_GPR_U32(ctx, 31, 0x179C48u);
    ctx->pc = 0x179C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C40u;
    // 0x179c44: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179C40u, 0x179C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C48u;
label_179c48:
    // 0x179c48: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x179c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x179c4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x179c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c50: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x179c50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x179c54: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x179c54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x179c58: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x179c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x179c5c: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x179c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x179c60: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x179c60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x179c64: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x179c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x179c68: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x179c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x179c6c: 0xa6650000  sh          $a1, 0x0($s3)
    ctx->pc = 0x179c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x179c70: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x179c70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x179c74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x179c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c78: 0xae670020  sw          $a3, 0x20($s3)
    ctx->pc = 0x179c78u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 7));
    // 0x179c7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c80: 0xa6630004  sh          $v1, 0x4($s3)
    ctx->pc = 0x179c80u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x179c84: 0x26710028  addiu       $s1, $s3, 0x28
    ctx->pc = 0x179c84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x179c88: 0xa6620002  sh          $v0, 0x2($s3)
    ctx->pc = 0x179c88u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x179c8c: 0x26720034  addiu       $s2, $s3, 0x34
    ctx->pc = 0x179c8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x179c90: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x179c90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x179c94: 0xc08e222  jal         func_238888
    ctx->pc = 0x179C94u;
    SET_GPR_U32(ctx, 31, 0x179C9Cu);
    ctx->pc = 0x179C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C94u;
    // 0x179c98: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179C94u, 0x179C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C9Cu;
label_179c9c:
    // 0x179c9c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x179c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x179ca0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x179ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ca4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x179ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ca8: 0xc08e222  jal         func_238888
    ctx->pc = 0x179CA8u;
    SET_GPR_U32(ctx, 31, 0x179CB0u);
    ctx->pc = 0x179CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CA8u;
    // 0x179cac: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x179CA8u, 0x179CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CB0u;
label_179cb0:
    // 0x179cb0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x179cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x179cb4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179cb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x179cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x179cbc: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x179cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x179cc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x179cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x179cc4: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x179cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
    // 0x179cc8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x179cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x179ccc: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x179cccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x179cd0: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179CD0u;
    SET_GPR_U32(ctx, 31, 0x179CD8u);
    ctx->pc = 0x179CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CD0u;
    // 0x179cd4: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179CD0u, 0x179CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CD8u;
label_179cd8:
    // 0x179cd8: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x179cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x179cdc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x179cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179ce0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x179ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x179ce4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x179ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x179ce8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x179ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x179cec: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179CECu;
    SET_GPR_U32(ctx, 31, 0x179CF4u);
    ctx->pc = 0x179CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CECu;
    // 0x179cf0: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179CECu, 0x179CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CF4u;
label_179cf4:
    // 0x179cf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x179cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179cf8: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x179cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x179cfc: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x179cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x179d00: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x179d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179d04: 0xae630040  sw          $v1, 0x40($s3)
    ctx->pc = 0x179d04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 3));
    // 0x179d08: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179D08u;
    SET_GPR_U32(ctx, 31, 0x179D10u);
    ctx->pc = 0x179D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D08u;
    // 0x179d0c: 0xae620034  sw          $v0, 0x34($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179D08u, 0x179D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D10u;
label_179d10:
    // 0x179d10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d14: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x179d14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x179d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x179d1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_179d20:
    // 0x179d20: 0x0  nop
    ctx->pc = 0x179d20u;
    // NOP
    // 0x179d24: 0x0  nop
    ctx->pc = 0x179d24u;
    // NOP
    // 0x179d28: 0x0  nop
    ctx->pc = 0x179d28u;
    // NOP
    // 0x179d2c: 0x0  nop
    ctx->pc = 0x179d2cu;
    // NOP
    // 0x179d30: 0x0  nop
    ctx->pc = 0x179d30u;
    // NOP
    // 0x179d34: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179D34u;
    {
        const bool branch_taken_0x179d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x179D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D34u;
        // 0x179d38: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d34) {
            ctx->pc = 0x179D20u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179d20;
        }
    }
    ctx->pc = 0x179D3Cu;
    // 0x179d3c: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179d40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x179d40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d44: 0xae640024  sw          $a0, 0x24($s3)
    ctx->pc = 0x179d44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 4));
    // 0x179d48: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x179D48u;
    {
        const bool branch_taken_0x179d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D48u;
        // 0x179d4c: 0xae600044  sw          $zero, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d48) {
            ctx->pc = 0x179DFCu;
            goto label_179dfc;
        }
    }
    ctx->pc = 0x179D50u;
    // 0x179d50: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x179d50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179d54: 0x0  nop
    ctx->pc = 0x179d54u;
    // NOP
label_179d58:
    // 0x179d58: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x179d58u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179d5c: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x179d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x179d60: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x179d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x179d64: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x179d64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x179d68: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x179D68u;
    SET_GPR_U32(ctx, 31, 0x179D70u);
    ctx->pc = 0x179D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D68u;
    // 0x179d6c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x179D68u, 0x179D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D70u;
label_179d70:
    // 0x179d70: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x179d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x179d74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x179d74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x179d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x179d7c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x179D7Cu;
    {
        const bool branch_taken_0x179d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x179D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D7Cu;
        // 0x179d80: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d7c) {
            ctx->pc = 0x179DACu;
            goto label_179dac;
        }
    }
    ctx->pc = 0x179D84u;
    // 0x179d84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d88: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x179d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179d8c: 0x0  nop
    ctx->pc = 0x179d8cu;
    // NOP
label_179d90:
    // 0x179d90: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x179d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x179d94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x179d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x179d98: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x179d98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x179d9c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x179d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x179da0: 0x0  nop
    ctx->pc = 0x179da0u;
    // NOP
    // 0x179da4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179DA4u;
    {
        const bool branch_taken_0x179da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DA4u;
        // 0x179da8: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179da4) {
            ctx->pc = 0x179D90u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_179d90;
        }
    }
    ctx->pc = 0x179DACu;
label_179dac:
    // 0x179dac: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x179dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x179db0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x179DB0u;
    {
        const bool branch_taken_0x179db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x179DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DB0u;
        // 0x179db4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179db0) {
            ctx->pc = 0x179DE8u;
            goto label_179de8;
        }
    }
    ctx->pc = 0x179DB8u;
    // 0x179db8: 0x8e670024  lw          $a3, 0x24($s3)
    ctx->pc = 0x179db8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x179dbc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x179dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_179dc0:
    // 0x179dc0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x179dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x179dc4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x179dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x179dc8: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x179dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x179dcc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x179dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x179dd0: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x179dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x179dd4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x179dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179dd8: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x179dd8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x179ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x179ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x179de0: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x179DE0u;
    {
        const bool branch_taken_0x179de0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x179DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DE0u;
        // 0x179de4: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179de0) {
            ctx->pc = 0x179DC0u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_179dc0;
        }
    }
    ctx->pc = 0x179DE8u;
label_179de8:
    // 0x179de8: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x179de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x179dec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x179decu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x179df0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x179df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x179df4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x179DF4u;
    {
        const bool branch_taken_0x179df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x179DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DF4u;
        // 0x179df8: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179df4) {
            ctx->pc = 0x179D58u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_179d58;
        }
    }
    ctx->pc = 0x179DFCu;
label_179dfc:
    // 0x179dfc: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x179dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x179e00: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x179e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x179e04: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x179e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x179e08: 0x2463fd50  addiu       $v1, $v1, -0x2B0
    ctx->pc = 0x179e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966608));
    // 0x179e0c: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x179e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x179e10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x179e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x179e14: 0xae6500d0  sw          $a1, 0xD0($s3)
    ctx->pc = 0x179e14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 208), GPR_U32(ctx, 5));
    // 0x179e18: 0xae6400cc  sw          $a0, 0xCC($s3)
    ctx->pc = 0x179e18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 204), GPR_U32(ctx, 4));
    // 0x179e1c: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x179e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x179e20: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x179e20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x179e24: 0xae6200c8  sw          $v0, 0xC8($s3)
    ctx->pc = 0x179e24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 2));
    // 0x179e28: 0xc04f824  jal         func_13E090
    ctx->pc = 0x179E28u;
    SET_GPR_U32(ctx, 31, 0x179E30u);
    ctx->pc = 0x179E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E28u;
    // 0x179e2c: 0xae6000d4  sw          $zero, 0xD4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x179E28u, 0x179E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E30u;
label_179e30:
    // 0x179e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e34: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x179e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x179e38: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x179e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x179e3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x179e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e40: 0xc04f644  jal         func_13D910
    ctx->pc = 0x179E40u;
    SET_GPR_U32(ctx, 31, 0x179E48u);
    ctx->pc = 0x179E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E40u;
    // 0x179e44: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x179E40u, 0x179E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E48u;
label_179e48:
    // 0x179e48: 0xae6200d8  sw          $v0, 0xD8($s3)
    ctx->pc = 0x179e48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 216), GPR_U32(ctx, 2));
    // 0x179e4c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x179e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e50: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x179E50u;
    {
        const bool branch_taken_0x179e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E50u;
        // 0x179e54: 0xae6000dc  sw          $zero, 0xDC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e50) {
            ctx->pc = 0x179ED0u;
            goto label_179ed0;
        }
    }
    ctx->pc = 0x179E58u;
label_179e58:
    // 0x179e58: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179E58u;
    SET_GPR_U32(ctx, 31, 0x179E60u);
    ctx->pc = 0x179E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E58u;
    // 0x179e5c: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179E58u, 0x179E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E60u;
label_179e60:
    // 0x179e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e64: 0xc04af68  jal         func_12BDA0
    ctx->pc = 0x179E64u;
    SET_GPR_U32(ctx, 31, 0x179E6Cu);
    ctx->pc = 0x179E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E64u;
    // 0x179e68: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12BDA0u, 0x179E64u, 0x179E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E6Cu;
label_179e6c:
    // 0x179e6c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x179E6Cu;
    {
        const bool branch_taken_0x179e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E6Cu;
        // 0x179e70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e6c) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179E74u;
label_179e74:
    // 0x179e74: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179E74u;
    SET_GPR_U32(ctx, 31, 0x179E7Cu);
    ctx->pc = 0x179E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E74u;
    // 0x179e78: 0x2404036c  addiu       $a0, $zero, 0x36C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 876));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179E74u, 0x179E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E7Cu;
label_179e7c:
    // 0x179e7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e80: 0xc057708  jal         func_15DC20
    ctx->pc = 0x179E80u;
    SET_GPR_U32(ctx, 31, 0x179E88u);
    ctx->pc = 0x179E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E80u;
    // 0x179e84: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC20u, 0x179E80u, 0x179E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E88u;
label_179e88:
    // 0x179e88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x179E88u;
    {
        const bool branch_taken_0x179e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E88u;
        // 0x179e8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e88) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179E90u;
label_179e90:
    // 0x179e90: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179E90u;
    SET_GPR_U32(ctx, 31, 0x179E98u);
    ctx->pc = 0x179E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E90u;
    // 0x179e94: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179E90u, 0x179E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179E98u;
label_179e98:
    // 0x179e98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179e9c: 0xc052cb4  jal         func_14B2D0
    ctx->pc = 0x179E9Cu;
    SET_GPR_U32(ctx, 31, 0x179EA4u);
    ctx->pc = 0x179EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179E9Cu;
    // 0x179ea0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B2D0u, 0x179E9Cu, 0x179EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EA4u;
label_179ea4:
    // 0x179ea4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x179EA4u;
    {
        const bool branch_taken_0x179ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EA4u;
        // 0x179ea8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ea4) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179EACu;
label_179eac:
    // 0x179eac: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x179EACu;
    SET_GPR_U32(ctx, 31, 0x179EB4u);
    ctx->pc = 0x179EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179EACu;
    // 0x179eb0: 0x24040174  addiu       $a0, $zero, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x179EACu, 0x179EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EB4u;
label_179eb4:
    // 0x179eb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179eb8: 0xc057d66  jal         func_15F598
    ctx->pc = 0x179EB8u;
    SET_GPR_U32(ctx, 31, 0x179EC0u);
    ctx->pc = 0x179EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179EB8u;
    // 0x179ebc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F598u, 0x179EB8u, 0x179EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179EC0u;
label_179ec0:
    // 0x179ec0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x179EC0u;
    {
        const bool branch_taken_0x179ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EC0u;
        // 0x179ec4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ec0) {
            ctx->pc = 0x179ED4u;
            goto label_179ed4;
        }
    }
    ctx->pc = 0x179EC8u;
label_179ec8:
    // 0x179ec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x179ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ecc: 0x0  nop
    ctx->pc = 0x179eccu;
    // NOP
label_179ed0:
    // 0x179ed0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x179ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_179ed4:
    // 0x179ed4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x179ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x179ed8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x179ed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179edc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x179edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179ee0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x179ee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x179ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x179EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EE8u;
        // 0x179eec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179EF0u;
}
