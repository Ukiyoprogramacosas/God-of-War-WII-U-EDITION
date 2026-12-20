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

// Function: func_001529C8
// Address: 0x1529c8 - 0x152b20
void func_001529C8_0x1529c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001529C8_0x1529c8");
#endif

    switch (ctx->pc) {
        case 0x152a30u: goto label_152a30;
        case 0x152a44u: goto label_152a44;
        case 0x152aa4u: goto label_152aa4;
        case 0x152ab4u: goto label_152ab4;
        default: break;
    }

    ctx->pc = 0x1529c8u;

    // 0x1529c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1529c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1529cc: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x1529ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x1529d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1529d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1529d4: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x1529d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x1529d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1529d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1529dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1529dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1529e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1529e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1529e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1529e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1529e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1529e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1529ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1529ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1529f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1529f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1529f4: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x1529f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x1529f8: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x1529f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x1529fc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1529fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x152a00: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x152a00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x152a04: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x152a04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x152a08: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x152a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x152a0c: 0xa6470004  sh          $a3, 0x4($s2)
    ctx->pc = 0x152a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x152a10: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x152a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x152a14: 0xa6480000  sh          $t0, 0x0($s2)
    ctx->pc = 0x152a14u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x152a18: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x152a18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x152a1c: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x152a1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x152a20: 0xae460020  sw          $a2, 0x20($s2)
    ctx->pc = 0x152a20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 6));
    // 0x152a24: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x152a24u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    // 0x152a28: 0xc08e222  jal         func_238888
    ctx->pc = 0x152A28u;
    SET_GPR_U32(ctx, 31, 0x152A30u);
    ctx->pc = 0x152A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A28u;
    // 0x152a2c: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x152A28u, 0x152A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A30u;
label_152a30:
    // 0x152a30: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x152a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x152a34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x152a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152a38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x152a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152a3c: 0xc08e222  jal         func_238888
    ctx->pc = 0x152A3Cu;
    SET_GPR_U32(ctx, 31, 0x152A44u);
    ctx->pc = 0x152A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A3Cu;
    // 0x152a40: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x152A3Cu, 0x152A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152A44u;
label_152a44:
    // 0x152a44: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x152a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x152a48: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x152a48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x152a4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x152a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x152a50: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x152a50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x152a54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x152a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x152a58: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x152a58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    // 0x152a5c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x152a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x152a60: 0x26430024  addiu       $v1, $s2, 0x24
    ctx->pc = 0x152a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x152a64: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x152a64u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x152a68: 0x2484d608  addiu       $a0, $a0, -0x29F8
    ctx->pc = 0x152a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956552));
    // 0x152a6c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x152a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x152a70: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x152a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x152a74: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x152a74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x152a78: 0x30a5ffdf  andi        $a1, $a1, 0xFFDF
    ctx->pc = 0x152a78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65503);
    // 0x152a7c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x152a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x152a80: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x152a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x152a84: 0xac630008  sw          $v1, 0x8($v1)
    ctx->pc = 0x152a84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 3));
    // 0x152a88: 0xac630004  sw          $v1, 0x4($v1)
    ctx->pc = 0x152a88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 3));
    // 0x152a8c: 0xacc23980  sw          $v0, 0x3980($a2)
    ctx->pc = 0x152a8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x333980u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x333980u, _value); } while (0);
    // 0x152a90: 0xae440020  sw          $a0, 0x20($s2)
    ctx->pc = 0x152a90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 4));
    // 0x152a94: 0xa6450004  sh          $a1, 0x4($s2)
    ctx->pc = 0x152a94u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x152a98: 0xae203978  sw          $zero, 0x3978($s1)
    ctx->pc = 0x152a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 14712), GPR_U32(ctx, 0));
    // 0x152a9c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x152A9Cu;
    SET_GPR_U32(ctx, 31, 0x152AA4u);
    ctx->pc = 0x152AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152A9Cu;
    // 0x152aa0: 0xae60397c  sw          $zero, 0x397C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 14716), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x152A9Cu, 0x152AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152AA4u;
label_152aa4:
    // 0x152aa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x152aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152aa8: 0x3405a000  ori         $a1, $zero, 0xA000
    ctx->pc = 0x152aa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x152aac: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x152AACu;
    SET_GPR_U32(ctx, 31, 0x152AB4u);
    ctx->pc = 0x152AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152AACu;
    // 0x152ab0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x152AACu, 0x152AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152AB4u;
label_152ab4:
    // 0x152ab4: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x152ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x152ab8: 0x8e64397c  lw          $a0, 0x397C($s3)
    ctx->pc = 0x152ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 14716)));
    // 0x152abc: 0x8cc51060  lw          $a1, 0x1060($a2)
    ctx->pc = 0x152abcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x331060u));
    // 0x152ac0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x152ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x152ac4: 0xac62105c  sw          $v0, 0x105C($v1)
    ctx->pc = 0x152ac4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x33105Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x33105Cu, _value); } while (0);
    // 0x152ac8: 0x85202b  sltu        $a0, $a0, $a1
    ctx->pc = 0x152ac8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x152acc: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x152ACCu;
    {
        const bool branch_taken_0x152acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x152AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152ACCu;
        // 0x152ad0: 0xae253978  sw          $a1, 0x3978($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 14712), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152acc) {
            ctx->pc = 0x152AD8u;
            goto label_152ad8;
        }
    }
    ctx->pc = 0x152AD4u;
    // 0x152ad4: 0xae65397c  sw          $a1, 0x397C($s3)
    ctx->pc = 0x152ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 14716), GPR_U32(ctx, 5));
label_152ad8:
    // 0x152ad8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x152ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x152adc: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x152adcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x152ae0: 0xac40104c  sw          $zero, 0x104C($v0)
    ctx->pc = 0x152ae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x33104Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x33104Cu, _value); } while (0);
    // 0x152ae4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x152ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152ae8: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x152ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x152aec: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x152aecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
    // 0x152af0: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x152af0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x152af4: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x152af4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x152af8: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x152af8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x152afc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x152afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x152b00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x152b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x152b04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x152b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x152b08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x152b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x152b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152b10: 0xacc01060  sw          $zero, 0x1060($a2)
    ctx->pc = 0x152b10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4192), GPR_U32(ctx, 0));
    // 0x152b14: 0x3e00008  jr          $ra
    ctx->pc = 0x152B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152B14u;
        // 0x152b18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152B1Cu;
    // 0x152b1c: 0x0  nop
    ctx->pc = 0x152b1cu;
    // NOP
    ctx->pc = 0x152b20u;
}
