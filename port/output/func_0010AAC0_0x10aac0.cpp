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

// Function: func_0010AAC0
// Address: 0x10aac0 - 0x10acc8
void func_0010AAC0_0x10aac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010AAC0_0x10aac0");
#endif

    switch (ctx->pc) {
        case 0x10ab58u: goto label_10ab58;
        case 0x10ab70u: goto label_10ab70;
        case 0x10ac18u: goto label_10ac18;
        case 0x10ac48u: goto label_10ac48;
        default: break;
    }

    ctx->pc = 0x10aac0u;

    // 0x10aac0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x10aac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x10aac4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x10aac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x10aac8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x10aac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x10aacc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x10aaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x10aad0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x10aad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aad4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x10aad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x10aad8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x10aad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x10aadc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x10aadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x10aae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10aae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10aae4: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x10aae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x10aae8: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x10aae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x10aaec: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10AAECu;
    {
        const bool branch_taken_0x10aaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAECu;
        // 0x10aaf0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aaec) {
            ctx->pc = 0x10AB3Cu;
            goto label_10ab3c;
        }
    }
    ctx->pc = 0x10AAF4u;
    // 0x10aaf4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x10aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x10aaf8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x10aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x10aafc: 0xc443c658  lwc1        $f3, -0x39A8($v0)
    ctx->pc = 0x10aafcu;
    { uint32_t bits = FAST_READ32(0x29C658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10ab00: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x10ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x10ab04: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x10ab04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10ab08: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x10ab08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ab0c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x10ab0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10ab10: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x10ab10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x10ab14: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x10ab14u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x10ab18: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x10ab18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10ab1c: 0x0  nop
    ctx->pc = 0x10ab1cu;
    // NOP
    // 0x10ab20: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x10AB20u;
    {
        const bool branch_taken_0x10ab20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB20u;
        // 0x10ab24: 0xe6410018  swc1        $f1, 0x18($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab20) {
            ctx->pc = 0x10AB3Cu;
            goto label_10ab3c;
        }
    }
    ctx->pc = 0x10AB28u;
    // 0x10ab28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10ab2c: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x10ab2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
    // 0x10ab30: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x10ab30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x10ab34: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x10ab34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x10ab38: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x10ab38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_10ab3c:
    // 0x10ab3c: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x10ab3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x10ab40: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x10ab40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ab44: 0x26550008  addiu       $s5, $s2, 0x8
    ctx->pc = 0x10ab44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x10ab48: 0x12150054  beq         $s0, $s5, . + 4 + (0x54 << 2)
    ctx->pc = 0x10AB48u;
    {
        const bool branch_taken_0x10ab48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x10AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB48u;
        // 0x10ab4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab48) {
            ctx->pc = 0x10AC9Cu;
            goto label_10ac9c;
        }
    }
    ctx->pc = 0x10AB50u;
    // 0x10ab50: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x10ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x10ab54: 0x0  nop
    ctx->pc = 0x10ab54u;
    // NOP
label_10ab58:
    // 0x10ab58: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x10ab58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x10ab5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10AB5Cu;
    {
        const bool branch_taken_0x10ab5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AB5Cu;
        // 0x10ab60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ab5c) {
            ctx->pc = 0x10AB78u;
            goto label_10ab78;
        }
    }
    ctx->pc = 0x10AB64u;
    // 0x10ab64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10ab64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ab68: 0xc045e74  jal         func_1179D0
    ctx->pc = 0x10AB68u;
    SET_GPR_U32(ctx, 31, 0x10AB70u);
    ctx->pc = 0x10AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AB68u;
    // 0x10ab6c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1179D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1179D0u, 0x10AB68u, 0x10AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AB70u;
label_10ab70:
    // 0x10ab70: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x10AB70u;
    {
        const bool branch_taken_0x10ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ab70) {
            ctx->pc = 0x10AC94u;
            goto label_10ac94;
        }
    }
    ctx->pc = 0x10AB78u;
label_10ab78:
    // 0x10ab78: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x10ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x10ab7c: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x10ab7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10ab80: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x10ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x10ab84: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x10ab84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10ab88: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x10ab88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x10ab8c: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x10ab8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x10ab90: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x10ab90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10ab94: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x10ab94u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x10ab98: 0x832026  xor         $a0, $a0, $v1
    ctx->pc = 0x10ab98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x10ab9c: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x10ab9cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x10aba0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x10aba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x10aba4: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x10aba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x10aba8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x10aba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x10abac: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x10abacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10abb0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x10abb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x10abb4: 0x8e29019c  lw          $t1, 0x19C($s1)
    ctx->pc = 0x10abb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 412)));
    // 0x10abb8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x10abb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x10abbc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x10abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x10abc0: 0x2d270064  sltiu       $a3, $t1, 0x64
    ctx->pc = 0x10abc0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x10abc4: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x10abc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x10abc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x10abc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x10abcc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x10abccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x10abd0: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x10abd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10abd4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x10abd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x10abd8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x10abd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x10abdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x10abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10abe0: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x10abe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
    // 0x10abe4: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x10abe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x10abe8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x10abe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x10abec: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x10ABECu;
    {
        const bool branch_taken_0x10abec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ABECu;
        // 0x10abf0: 0xa6260000  sh          $a2, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10abec) {
            ctx->pc = 0x10AC0Cu;
            goto label_10ac0c;
        }
    }
    ctx->pc = 0x10ABF4u;
    // 0x10abf4: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x10abf4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10abf8: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x10abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x10abfc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x10abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x10ac00: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x10ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x10ac04: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x10ac04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x10ac08: 0xae23019c  sw          $v1, 0x19C($s1)
    ctx->pc = 0x10ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 412), GPR_U32(ctx, 3));
label_10ac0c:
    // 0x10ac0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10ac0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ac10: 0xc045bbc  jal         func_116EF0
    ctx->pc = 0x10AC10u;
    SET_GPR_U32(ctx, 31, 0x10AC18u);
    ctx->pc = 0x10AC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AC10u;
    // 0x10ac14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF0u, 0x10AC10u, 0x10AC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AC18u;
label_10ac18:
    // 0x10ac18: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x10ac18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ac1c: 0x1140001b  beqz        $t2, . + 4 + (0x1B << 2)
    ctx->pc = 0x10AC1Cu;
    {
        const bool branch_taken_0x10ac1c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC1Cu;
        // 0x10ac20: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ac1c) {
            ctx->pc = 0x10AC8Cu;
            goto label_10ac8c;
        }
    }
    ctx->pc = 0x10AC24u;
    // 0x10ac24: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x10ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x10ac28: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10ac28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10ac2c: 0x8e490028  lw          $t1, 0x28($s2)
    ctx->pc = 0x10ac2cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x10ac30: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x10ac30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x10ac34: 0x11200015  beqz        $t1, . + 4 + (0x15 << 2)
    ctx->pc = 0x10AC34u;
    {
        const bool branch_taken_0x10ac34 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC34u;
        // 0x10ac38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ac34) {
            ctx->pc = 0x10AC8Cu;
            goto label_10ac8c;
        }
    }
    ctx->pc = 0x10AC3Cu;
    // 0x10ac3c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x10ac3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ac40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10ac40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ac44: 0x0  nop
    ctx->pc = 0x10ac44u;
    // NOP
label_10ac48:
    // 0x10ac48: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x10ac48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10ac4c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x10ac4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x10ac50: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x10ac50u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10ac54: 0x109282b  sltu        $a1, $t0, $t1
    ctx->pc = 0x10ac54u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10ac58: 0x94c30080  lhu         $v1, 0x80($a2)
    ctx->pc = 0x10ac58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 128)));
    // 0x10ac5c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x10ac5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x10ac60: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x10ac60u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x10ac64: 0x94c40100  lhu         $a0, 0x100($a2)
    ctx->pc = 0x10ac64u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 256)));
    // 0x10ac68: 0x94e20080  lhu         $v0, 0x80($a3)
    ctx->pc = 0x10ac68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 128)));
    // 0x10ac6c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x10ac6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10ac70: 0xa4c30080  sh          $v1, 0x80($a2)
    ctx->pc = 0x10ac70u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x10ac74: 0x94e20100  lhu         $v0, 0x100($a3)
    ctx->pc = 0x10ac74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 256)));
    // 0x10ac78: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x10ac78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x10ac7c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x10ac7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x10ac80: 0xa4c40100  sh          $a0, 0x100($a2)
    ctx->pc = 0x10ac80u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 256), (uint16_t)GPR_U32(ctx, 4));
    // 0x10ac84: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x10AC84u;
    {
        const bool branch_taken_0x10ac84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x10AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AC84u;
        // 0x10ac88: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ac84) {
            ctx->pc = 0x10AC48u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_10ac48;
        }
    }
    ctx->pc = 0x10AC8Cu;
label_10ac8c:
    // 0x10ac8c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x10ac8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10ac90: 0x28aa025  or          $s4, $s4, $t2
    ctx->pc = 0x10ac90u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 10));
label_10ac94:
    // 0x10ac94: 0x5615ffb0  bnel        $s0, $s5, . + 4 + (-0x50 << 2)
    ctx->pc = 0x10AC94u;
    {
        const bool branch_taken_0x10ac94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x10ac94) {
            ctx->pc = 0x10AC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10AC94u;
            // 0x10ac98: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10AB58u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10ab58;
        }
    }
    ctx->pc = 0x10AC9Cu;
label_10ac9c:
    // 0x10ac9c: 0xae53002c  sw          $s3, 0x2C($s2)
    ctx->pc = 0x10ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 19));
    // 0x10aca0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x10aca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aca4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x10aca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10aca8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x10aca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10acac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x10acacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10acb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x10acb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10acb4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x10acb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10acb8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x10acb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10acbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10acbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10acc0: 0x3e00008  jr          $ra
    ctx->pc = 0x10ACC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10ACC0u;
        // 0x10acc4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10ACC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10ACC8u;
}
