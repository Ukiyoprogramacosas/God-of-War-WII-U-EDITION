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

// Function: func_00127FF0
// Address: 0x127ff0 - 0x1281c8
void func_00127FF0_0x127ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00127FF0_0x127ff0");
#endif

    switch (ctx->pc) {
        case 0x128028u: goto label_128028;
        case 0x128040u: goto label_128040;
        case 0x128198u: goto label_128198;
        case 0x1281a0u: goto label_1281a0;
        case 0x1281a8u: goto label_1281a8;
        default: break;
    }

    ctx->pc = 0x127ff0u;

    // 0x127ff0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x127ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x127ff4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x127ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x127ff8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x127ff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127ffc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x127ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x128000: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x128000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x128004: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x128004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128008: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x128008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x12800c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12800cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128010: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x128010u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128014: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x128014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x128018: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x128018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12801c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12801cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x128020: 0xc04fd50  jal         func_13F540
    ctx->pc = 0x128020u;
    SET_GPR_U32(ctx, 31, 0x128028u);
    ctx->pc = 0x128024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128020u;
    // 0x128024: 0x3c120033  lui         $s2, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x128020u, 0x128028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128028u;
label_128028:
    // 0x128028: 0x8e42f168  lw          $v0, -0xE98($s2)
    ctx->pc = 0x128028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294963560)));
    // 0x12802c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12802cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x128030: 0x8e42f168  lw          $v0, -0xE98($s2)
    ctx->pc = 0x128030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294963560)));
    // 0x128034: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x128034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x128038: 0xc04fe88  jal         func_13FA20
    ctx->pc = 0x128038u;
    SET_GPR_U32(ctx, 31, 0x128040u);
    ctx->pc = 0x12803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128038u;
    // 0x12803c: 0xae42f168  sw          $v0, -0xE98($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x128038u, 0x128040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128040u;
label_128040:
    // 0x128040: 0x8e42f168  lw          $v0, -0xE98($s2)
    ctx->pc = 0x128040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294963560)));
    // 0x128044: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x128044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x128048: 0x34038005  ori         $v1, $zero, 0x8005
    ctx->pc = 0x128048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32773);
    // 0x12804c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x12804cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x128050: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x128050u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x128054: 0x3c060030  lui         $a2, 0x30
    ctx->pc = 0x128054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)48 << 16));
    // 0x128058: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x128058u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x12805c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x12805cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x128060: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x128060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x128064: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x128064u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x128068: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x128068u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x12806c: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x12806cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x128070: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x128070u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x128074: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x128074u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x128078: 0xb5a3a  dsrl        $t3, $t3, 8
    ctx->pc = 0x128078u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> 8);
    // 0x12807c: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x12807cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x128080: 0x8cc4dd58  lw          $a0, -0x22A8($a2)
    ctx->pc = 0x128080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294958424)));
    // 0x128084: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x128084u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x128088: 0x9c63f1a8  lwu         $v1, -0xE58($v1)
    ctx->pc = 0x128088u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 4294963624)));
    // 0x12808c: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x12808cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
    // 0x128090: 0x41182  srl         $v0, $a0, 6
    ctx->pc = 0x128090u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x128094: 0x8e49f168  lw          $t1, -0xE98($s2)
    ctx->pc = 0x128094u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294963560)));
    // 0x128098: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x128098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12809c: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x12809cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x1280a0: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x1280a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x1280a4: 0xfd250018  sd          $a1, 0x18($t1)
    ctx->pc = 0x1280a4u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 5));
    // 0x1280a8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1280a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1280ac: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x1280acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1280b0: 0x73c78  dsll        $a3, $a3, 17
    ctx->pc = 0x1280b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 17);
    // 0x1280b4: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x1280b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x1280b8: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x1280b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1280bc: 0x20b8025  or          $s0, $s0, $t3
    ctx->pc = 0x1280bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 11));
    // 0x1280c0: 0xfd300010  sd          $s0, 0x10($t1)
    ctx->pc = 0x1280c0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 16));
    // 0x1280c4: 0x9d43f19c  lwu         $v1, -0xE64($t2)
    ctx->pc = 0x1280c4u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 10), 4294963612)));
    // 0x1280c8: 0x9d02f1a0  lwu         $v0, -0xE60($t0)
    ctx->pc = 0x1280c8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 8), 4294963616)));
    // 0x1280cc: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x1280ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x1280d0: 0xfd250028  sd          $a1, 0x28($t1)
    ctx->pc = 0x1280d0u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 40), GPR_U64(ctx, 5));
    // 0x1280d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1280d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1280d8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1280d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1280dc: 0xfd220020  sd          $v0, 0x20($t1)
    ctx->pc = 0x1280dcu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 32), GPR_U64(ctx, 2));
    // 0x1280e0: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1280e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1280e4: 0x24c6dd58  addiu       $a2, $a2, -0x22A8
    ctx->pc = 0x1280e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958424));
    // 0x1280e8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1280e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1280ec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1280ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1280f0: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x1280f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1280f4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1280f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1280f8: 0xc6600374  lwc1        $f0, 0x374($s3)
    ctx->pc = 0x1280f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1280fc: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x1280fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x128100: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x128100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x128104: 0xc663036c  lwc1        $f3, 0x36C($s3)
    ctx->pc = 0x128104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x128108: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12810c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x12810cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x128110: 0xc6620370  lwc1        $f2, 0x370($s3)
    ctx->pc = 0x128110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x128114: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x128114u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x128118: 0xc6650368  lwc1        $f5, 0x368($s3)
    ctx->pc = 0x128118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12811c: 0x3402fe00  ori         $v0, $zero, 0xFE00
    ctx->pc = 0x12811cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
    // 0x128120: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x128120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
    // 0x128124: 0x118a3a  dsrl        $s1, $s1, 8
    ctx->pc = 0x128124u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> 8);
    // 0x128128: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x128128u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x12812c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x12812cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x128130: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x128130u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x128134: 0x25280060  addiu       $t0, $t1, 0x60
    ctx->pc = 0x128134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x128138: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x128138u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x12813c: 0x3c0b0005  lui         $t3, 0x5
    ctx->pc = 0x12813cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)5 << 16));
    // 0x128140: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x128140u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x128144: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x128144u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x128148: 0x240a0048  addiu       $t2, $zero, 0x48
    ctx->pc = 0x128148u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x12814c: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12814cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x128150: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x128150u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x128154: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x128154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x128158: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x128158u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x12815c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x12815cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x128160: 0xae48f168  sw          $t0, -0xE98($s2)
    ctx->pc = 0x128160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294963560), GPR_U32(ctx, 8));
    // 0x128164: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x128164u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x128168: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x128168u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x12816c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x12816cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128170: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x128170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x128174: 0xfd310050  sd          $s1, 0x50($t1)
    ctx->pc = 0x128174u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 80), GPR_U64(ctx, 17));
    // 0x128178: 0x24c6fff8  addiu       $a2, $a2, -0x8
    ctx->pc = 0x128178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x12817c: 0x24e7fff8  addiu       $a3, $a3, -0x8
    ctx->pc = 0x12817cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967288));
    // 0x128180: 0xfd2b0030  sd          $t3, 0x30($t1)
    ctx->pc = 0x128180u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 48), GPR_U64(ctx, 11));
    // 0x128184: 0xfd2a0038  sd          $t2, 0x38($t1)
    ctx->pc = 0x128184u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 56), GPR_U64(ctx, 10));
    // 0x128188: 0xfd220040  sd          $v0, 0x40($t1)
    ctx->pc = 0x128188u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 64), GPR_U64(ctx, 2));
    // 0x12818c: 0xfd230048  sd          $v1, 0x48($t1)
    ctx->pc = 0x12818cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 72), GPR_U64(ctx, 3));
    // 0x128190: 0xc0481d0  jal         func_120740
    ctx->pc = 0x128190u;
    SET_GPR_U32(ctx, 31, 0x128198u);
    ctx->pc = 0x128194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128190u;
    // 0x128194: 0xfd2c0058  sd          $t4, 0x58($t1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 9), 88), GPR_U64(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120740u, 0x128190u, 0x128198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128198u;
label_128198:
    // 0x128198: 0xc04fe92  jal         func_13FA48
    ctx->pc = 0x128198u;
    SET_GPR_U32(ctx, 31, 0x1281A0u);
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x128198u, 0x1281A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281A0u;
label_1281a0:
    // 0x1281a0: 0xc04fd78  jal         func_13F5E0
    ctx->pc = 0x1281A0u;
    SET_GPR_U32(ctx, 31, 0x1281A8u);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x1281A0u, 0x1281A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1281A8u;
label_1281a8:
    // 0x1281a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1281a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1281ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1281acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1281b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1281b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1281b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1281b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1281b8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1281b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1281bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1281bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1281c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1281C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1281C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1281C0u;
        // 0x1281c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1281C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1281C8u;
}
