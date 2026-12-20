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

// Function: func_0020DDF0
// Address: 0x20ddf0 - 0x20ed98
void func_0020DDF0_0x20ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020DDF0_0x20ddf0");
#endif

    switch (ctx->pc) {
        case 0x20de28u: goto label_20de28;
        case 0x20de38u: goto label_20de38;
        case 0x20de7cu: goto label_20de7c;
        case 0x20e018u: goto label_20e018;
        case 0x20e034u: goto label_20e034;
        case 0x20e03cu: goto label_20e03c;
        case 0x20e044u: goto label_20e044;
        case 0x20e05cu: goto label_20e05c;
        case 0x20ed5cu: goto label_20ed5c;
        case 0x20ed64u: goto label_20ed64;
        default: break;
    }

    ctx->pc = 0x20ddf0u;

    // 0x20ddf0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x20ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x20ddf4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x20ddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x20ddf8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x20ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x20ddfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20ddfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de00: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x20de00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x20de04: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x20de04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x20de08: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x20de08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x20de0c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x20de0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x20de10: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x20de10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x20de14: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x20de14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x20de18: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x20de18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x20de1c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x20de1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x20de20: 0xc08376a  jal         func_20DDA8
    ctx->pc = 0x20DE20u;
    SET_GPR_U32(ctx, 31, 0x20DE28u);
    ctx->pc = 0x20DE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DE20u;
    // 0x20de24: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DDA8u, 0x20DE20u, 0x20DE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DE28u;
label_20de28:
    // 0x20de28: 0x70028ca9  por         $s1, $zero, $v0
    ctx->pc = 0x20de28u;
    SET_GPR_VEC(ctx, 17, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x20de2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20de2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de30: 0xc05a6f8  jal         func_169BE0
    ctx->pc = 0x20DE30u;
    SET_GPR_U32(ctx, 31, 0x20DE38u);
    ctx->pc = 0x20DE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DE30u;
    // 0x20de34: 0x70112ca9  por         $a1, $zero, $s1 (Delay Slot)
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169BE0u, 0x20DE30u, 0x20DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DE38u;
label_20de38:
    // 0x20de38: 0xc6000384  lwc1        $f0, 0x384($s0)
    ctx->pc = 0x20de38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 900)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20de3c: 0x70021789  pexew       $v0, $v0
    ctx->pc = 0x20de3cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x20de40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20de40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20de44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x20de44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20de48: 0x0  nop
    ctx->pc = 0x20de48u;
    // NOP
    // 0x20de4c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x20DE4Cu;
    {
        const bool branch_taken_0x20de4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x20DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE4Cu;
        // 0x20de50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de4c) {
            ctx->pc = 0x20DE64u;
            goto label_20de64;
        }
    }
    ctx->pc = 0x20DE54u;
    // 0x20de54: 0xc6000388  lwc1        $f0, 0x388($s0)
    ctx->pc = 0x20de54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20de58: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x20de58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20de5c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20DE5Cu;
    {
        const bool branch_taken_0x20de5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20de5c) {
            ctx->pc = 0x20DE68u;
            goto label_20de68;
        }
    }
    ctx->pc = 0x20DE64u;
label_20de64:
    // 0x20de64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20de68:
    // 0x20de68: 0x544003bf  bnel        $v0, $zero, . + 4 + (0x3BF << 2)
    ctx->pc = 0x20DE68u;
    {
        const bool branch_taken_0x20de68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20de68) {
            ctx->pc = 0x20DE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE68u;
            // 0x20de6c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20ED68u;
            goto label_20ed68;
        }
    }
    ctx->pc = 0x20DE70u;
    // 0x20de70: 0x70112ca9  por         $a1, $zero, $s1
    ctx->pc = 0x20de70u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 17)));
    // 0x20de74: 0xc05a71e  jal         func_169C78
    ctx->pc = 0x20DE74u;
    SET_GPR_U32(ctx, 31, 0x20DE7Cu);
    ctx->pc = 0x20DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DE74u;
    // 0x20de78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C78u, 0x20DE74u, 0x20DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DE7Cu;
label_20de7c:
    // 0x20de7c: 0x8e0303b0  lw          $v1, 0x3B0($s0)
    ctx->pc = 0x20de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 944)));
    // 0x20de80: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x20de80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x20de84: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x20de84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20de88: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x20de88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de8c: 0xdc630058  ld          $v1, 0x58($v1)
    ctx->pc = 0x20de8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x20de90: 0x24e7dd58  addiu       $a3, $a3, -0x22A8
    ctx->pc = 0x20de90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958424));
    // 0x20de94: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x20de94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x20de98: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x20de98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x20de9c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x20de9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20dea0: 0x3303f  dsra32      $a2, $v1, 0
    ctx->pc = 0x20dea0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x20dea4: 0x700227c9  prot3w      $a0, $v0
    ctx->pc = 0x20dea4u;
    SET_GPR_VEC(ctx, 4, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x20dea8: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x20dea8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x20deac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x20deacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x20deb0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x20deb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x20deb4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x20deb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x20deb8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x20deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x20debc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x20debcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x20dec0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x20dec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x20dec4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20dec4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20dec8: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x20dec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20decc: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x20deccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x20ded0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x20ded0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20ded4: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20ded4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x20ded8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x20ded8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x20dedc: 0x8ca4dd58  lw          $a0, -0x22A8($a1)
    ctx->pc = 0x20dedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294958424)));
    // 0x20dee0: 0x246dfff0  addiu       $t5, $v1, -0x10
    ctx->pc = 0x20dee0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x20dee4: 0x44101800  mfc1        $s0, $f3
    ctx->pc = 0x20dee4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x20dee8: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x20dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x20deec: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20deecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x20def0: 0x24cf0010  addiu       $t7, $a2, 0x10
    ctx->pc = 0x20def0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x20def4: 0x203a021  addu        $s4, $s0, $v1
    ctx->pc = 0x20def4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20def8: 0x440e1000  mfc1        $t6, $f2
    ctx->pc = 0x20def8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x20defc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x20defcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20df00: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x20df00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x20df04: 0x1c3b023  subu        $s6, $t6, $v1
    ctx->pc = 0x20df04u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x20df08: 0x1c3a821  addu        $s5, $t6, $v1
    ctx->pc = 0x20df08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x20df0c: 0x203b823  subu        $s7, $s0, $v1
    ctx->pc = 0x20df0cu;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20df10: 0x1b4482a  slt         $t1, $t5, $s4
    ctx->pc = 0x20df10u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x20df14: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x20df14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x20df18: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20df18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x20df1c: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x20df1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df20: 0x289300a  movz        $a2, $s4, $t1
    ctx->pc = 0x20df20u;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 20));
    // 0x20df24: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x20df24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x20df28: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x20df28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x20df2c: 0x248bfff0  addiu       $t3, $a0, -0x10
    ctx->pc = 0x20df2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x20df30: 0x36100  sll         $t4, $v1, 4
    ctx->pc = 0x20df30u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x20df34: 0x8fb40014  lw          $s4, 0x14($sp)
    ctx->pc = 0x20df34u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20df38: 0x176502a  slt         $t2, $t3, $s6
    ctx->pc = 0x20df38u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x20df3c: 0x1b7402a  slt         $t0, $t5, $s7
    ctx->pc = 0x20df3cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x20df40: 0x70021789  pexew       $v0, $v0
    ctx->pc = 0x20df40u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x20df44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20df44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20df48: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x20df48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df4c: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x20df4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df50: 0x26820010  addiu       $v0, $s4, 0x10
    ctx->pc = 0x20df50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x20df54: 0x2ca180a  movz        $v1, $s6, $t2
    ctx->pc = 0x20df54u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 22));
    // 0x20df58: 0x2e8280a  movz        $a1, $s7, $t0
    ctx->pc = 0x20df58u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
    // 0x20df5c: 0x62402a  slt         $t0, $v1, $v0
    ctx->pc = 0x20df5cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20df60: 0x175382a  slt         $a3, $t3, $s5
    ctx->pc = 0x20df60u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x20df64: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x20df64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df68: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x20df68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x20df6c: 0x2a7200a  movz        $a0, $s5, $a3
    ctx->pc = 0x20df6cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 21));
    // 0x20df70: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x20df70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x20df74: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x20df74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x20df78: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x20df78u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20df7c: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x20df7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x20df80: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x20df80u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df84: 0x82482a  slt         $t1, $a0, $v0
    ctx->pc = 0x20df84u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20df88: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x20df88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df8c: 0x1cc8821  addu        $s1, $t6, $t4
    ctx->pc = 0x20df8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x20df90: 0xaf402a  slt         $t0, $a1, $t7
    ctx->pc = 0x20df90u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x20df94: 0x1e0b82d  daddu       $s7, $t7, $zero
    ctx->pc = 0x20df94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df98: 0xcf382a  slt         $a3, $a2, $t7
    ctx->pc = 0x20df98u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x20df9c: 0x1e0a02d  daddu       $s4, $t7, $zero
    ctx->pc = 0x20df9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dfa0: 0x6ab00a  movz        $s6, $v1, $t2
    ctx->pc = 0x20dfa0u;
    if (GPR_U64(ctx, 10) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
    // 0x20dfa4: 0x89a80a  movz        $s5, $a0, $t1
    ctx->pc = 0x20dfa4u;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
    // 0x20dfa8: 0xa8b80a  movz        $s7, $a1, $t0
    ctx->pc = 0x20dfa8u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 5));
    // 0x20dfac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x20dfacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20dfb0: 0x1440036c  bnez        $v0, . + 4 + (0x36C << 2)
    ctx->pc = 0x20DFB0u;
    {
        const bool branch_taken_0x20dfb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFB0u;
        // 0x20dfb4: 0xc7a00a  movz        $s4, $a2, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfb0) {
            ctx->pc = 0x20ED64u;
            goto label_20ed64;
        }
    }
    ctx->pc = 0x20DFB8u;
    // 0x20dfb8: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x20dfb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x20dfbc: 0x16e102a  slt         $v0, $t3, $t6
    ctx->pc = 0x20dfbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x20dfc0: 0x14400368  bnez        $v0, . + 4 + (0x368 << 2)
    ctx->pc = 0x20DFC0u;
    {
        const bool branch_taken_0x20dfc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFC0u;
        // 0x20dfc4: 0xafae0024  sw          $t6, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfc0) {
            ctx->pc = 0x20ED64u;
            goto label_20ed64;
        }
    }
    ctx->pc = 0x20DFC8u;
    // 0x20dfc8: 0x20c1021  addu        $v0, $s0, $t4
    ctx->pc = 0x20dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x20dfcc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x20dfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x20dfd0: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x20dfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x20dfd4: 0x54400364  bnel        $v0, $zero, . + 4 + (0x364 << 2)
    ctx->pc = 0x20DFD4u;
    {
        const bool branch_taken_0x20dfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dfd4) {
            ctx->pc = 0x20DFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DFD4u;
            // 0x20dfd8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20ED68u;
            goto label_20ed68;
        }
    }
    ctx->pc = 0x20DFDCu;
    // 0x20dfdc: 0x20c8023  subu        $s0, $s0, $t4
    ctx->pc = 0x20dfdcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x20dfe0: 0x1b0102a  slt         $v0, $t5, $s0
    ctx->pc = 0x20dfe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x20dfe4: 0x1440035f  bnez        $v0, . + 4 + (0x35F << 2)
    ctx->pc = 0x20DFE4u;
    {
        const bool branch_taken_0x20dfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFE4u;
        // 0x20dfe8: 0xafb0002c  sw          $s0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfe4) {
            ctx->pc = 0x20ED64u;
            goto label_20ed64;
        }
    }
    ctx->pc = 0x20DFECu;
    // 0x20dfec: 0x3c03ffae  lui         $v1, 0xFFAE
    ctx->pc = 0x20dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65454 << 16));
    // 0x20dff0: 0x3463ff7f  ori         $v1, $v1, 0xFF7F
    ctx->pc = 0x20dff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65407);
    // 0x20dff4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20dff8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x20dff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x20dffc: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x20dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x20e000: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20e000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e004: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x20e004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x20e008: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20e008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e00c: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x20e00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x20e010: 0xc059d6c  jal         func_1675B0
    ctx->pc = 0x20E010u;
    SET_GPR_U32(ctx, 31, 0x20E018u);
    ctx->pc = 0x20E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E010u;
    // 0x20e014: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1675B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1675B0u, 0x20E010u, 0x20E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E018u;
label_20e018:
    // 0x20e018: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x20e018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20e01c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x20e01cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20e020: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x20e020u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e024: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x20e024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20e028: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x20e028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20e02c: 0xc055146  jal         func_154518
    ctx->pc = 0x20E02Cu;
    SET_GPR_U32(ctx, 31, 0x20E034u);
    ctx->pc = 0x20E030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E02Cu;
    // 0x20e030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154518u, 0x20E02Cu, 0x20E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E034u;
label_20e034:
    // 0x20e034: 0xc04fd38  jal         func_13F4E0
    ctx->pc = 0x20E034u;
    SET_GPR_U32(ctx, 31, 0x20E03Cu);
    ctx->pc = 0x20E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E034u;
    // 0x20e038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F4E0u, 0x20E034u, 0x20E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E03Cu;
label_20e03c:
    // 0x20e03c: 0xc04fd50  jal         func_13F540
    ctx->pc = 0x20E03Cu;
    SET_GPR_U32(ctx, 31, 0x20E044u);
    ctx->pc = 0x20E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E03Cu;
    // 0x20e040: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x20E03Cu, 0x20E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E044u;
label_20e044:
    // 0x20e044: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x20e044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
    // 0x20e048: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x20e048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x20e04c: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x20e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
    // 0x20e050: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x20e050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x20e054: 0xc04fe88  jal         func_13FA20
    ctx->pc = 0x20E054u;
    SET_GPR_U32(ctx, 31, 0x20E05Cu);
    ctx->pc = 0x20E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E054u;
    // 0x20e058: 0xae02f168  sw          $v0, -0xE98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x20E054u, 0x20E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E05Cu;
label_20e05c:
    // 0x20e05c: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x20e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x20e060: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x20e060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20e064: 0x8e03f168  lw          $v1, -0xE98($s0)
    ctx->pc = 0x20e064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
    // 0x20e068: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x20e068u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x20e06c: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x20e06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20e070: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x20e070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e074: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x20e074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x20e078: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x20e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20e07c: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x20e07cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x20e080: 0x34a50068  ori         $a1, $a1, 0x68
    ctx->pc = 0x20e080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)104);
    // 0x20e084: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x20e084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x20e088: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x20e088u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e08c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e08cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e090: 0x3c044040  lui         $a0, 0x4040
    ctx->pc = 0x20e090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16448 << 16));
    // 0x20e094: 0x34844040  ori         $a0, $a0, 0x4040
    ctx->pc = 0x20e094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16448);
    // 0x20e098: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x20e098u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x20e09c: 0x240a003f  addiu       $t2, $zero, 0x3F
    ctx->pc = 0x20e09cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e0a0: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x20e0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x20e0a4: 0x240d0042  addiu       $t5, $zero, 0x42
    ctx->pc = 0x20e0a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x20e0a8: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x20e0a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e0ac: 0x8e1ef168  lw          $fp, -0xE98($s0)
    ctx->pc = 0x20e0acu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
    // 0x20e0b0: 0x95020014  lhu         $v0, 0x14($t0)
    ctx->pc = 0x20e0b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x20e0b4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x20e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20e0b8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x20e0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x20e0bc: 0x95020016  lhu         $v0, 0x16($t0)
    ctx->pc = 0x20e0bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x20e0c0: 0xffc50020  sd          $a1, 0x20($fp)
    ctx->pc = 0x20e0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 32), GPR_U64(ctx, 5));
    // 0x20e0c4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x20e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20e0c8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x20e0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x20e0cc: 0xffc40030  sd          $a0, 0x30($fp)
    ctx->pc = 0x20e0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 48), GPR_U64(ctx, 4));
    // 0x20e0d0: 0xffc00010  sd          $zero, 0x10($fp)
    ctx->pc = 0x20e0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 0));
    // 0x20e0d4: 0xffca0018  sd          $t2, 0x18($fp)
    ctx->pc = 0x20e0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 24), GPR_U64(ctx, 10));
    // 0x20e0d8: 0xffcd0028  sd          $t5, 0x28($fp)
    ctx->pc = 0x20e0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 40), GPR_U64(ctx, 13));
    // 0x20e0dc: 0xffd80038  sd          $t8, 0x38($fp)
    ctx->pc = 0x20e0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 56), GPR_U64(ctx, 24));
    // 0x20e0e0: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x20e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x20e0e4: 0x34421001  ori         $v0, $v0, 0x1001
    ctx->pc = 0x20e0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
    // 0x20e0e8: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x20e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x20e0ec: 0xffc20040  sd          $v0, 0x40($fp)
    ctx->pc = 0x20e0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 64), GPR_U64(ctx, 2));
    // 0x20e0f0: 0xffc30048  sd          $v1, 0x48($fp)
    ctx->pc = 0x20e0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 72), GPR_U64(ctx, 3));
    // 0x20e0f4: 0x3c120030  lui         $s2, 0x30
    ctx->pc = 0x20e0f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)48 << 16));
    // 0x20e0f8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x20e0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x20e0fc: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x20e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x20e100: 0x9c65f1ac  lwu         $a1, -0xE54($v1)
    ctx->pc = 0x20e100u;
    SET_GPR_ZE32(ctx, 5, FAST_READ32(0x32F1ACu));
    // 0x20e104: 0x27d90060  addiu       $t9, $fp, 0x60
    ctx->pc = 0x20e104u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    // 0x20e108: 0x9c86f1a8  lwu         $a2, -0xE58($a0)
    ctx->pc = 0x20e108u;
    SET_GPR_ZE32(ctx, 6, FAST_READ32(0x32F1A8u));
    // 0x20e10c: 0x27c30070  addiu       $v1, $fp, 0x70
    ctx->pc = 0x20e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x20e110: 0x8e42dd58  lw          $v0, -0x22A8($s2)
    ctx->pc = 0x20e110u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2FDD58u));
    // 0x20e114: 0x27c40080  addiu       $a0, $fp, 0x80
    ctx->pc = 0x20e114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
    // 0x20e118: 0xaf200010  sw          $zero, 0x10($t9)
    ctx->pc = 0x20e118u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 0));
    // 0x20e11c: 0x34128001  ori         $s2, $zero, 0x8001
    ctx->pc = 0x20e11cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e120: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e120u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e124: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x20e124u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x20e128: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20e128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x20e12c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20e12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20e130: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x20e130u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x20e134: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x20e134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x20e138: 0x27c30090  addiu       $v1, $fp, 0x90
    ctx->pc = 0x20e138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 144));
    // 0x20e13c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x20e13cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x20e140: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x20e140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20e144: 0x63638  dsll        $a2, $a2, 24
    ctx->pc = 0x20e144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 24);
    // 0x20e148: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x20e148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x20e14c: 0x27c900b0  addiu       $t1, $fp, 0xB0
    ctx->pc = 0x20e14cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 176));
    // 0x20e150: 0xaf270020  sw          $a3, 0x20($t9)
    ctx->pc = 0x20e150u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 7));
    // 0x20e154: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x20e154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x20e158: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x20e158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x20e15c: 0x2973823  subu        $a3, $s4, $s7
    ctx->pc = 0x20e15cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x20e160: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x20e160u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x20e164: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x20e164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
    // 0x20e168: 0xafb1003c  sw          $s1, 0x3C($sp)
    ctx->pc = 0x20e168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 17));
    // 0x20e16c: 0x2b64023  subu        $t0, $s5, $s6
    ctx->pc = 0x20e16cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x20e170: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x20e170u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e174: 0xac8a0008  sw          $t2, 0x8($a0)
    ctx->pc = 0x20e174u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 10));
    // 0x20e178: 0x3c0440ab  lui         $a0, 0x40AB
    ctx->pc = 0x20e178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16555 << 16));
    // 0x20e17c: 0x8fad0034  lw          $t5, 0x34($sp)
    ctx->pc = 0x20e17cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x20e180: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x20e180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x20e184: 0xaf2d0030  sw          $t5, 0x30($t9)
    ctx->pc = 0x20e184u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 13));
    // 0x20e188: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e188u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e18c: 0x8fb10038  lw          $s1, 0x38($sp)
    ctx->pc = 0x20e18cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20e190: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x20e190u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x20e194: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x20e194u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x20e198: 0xafd20060  sw          $s2, 0x60($fp)
    ctx->pc = 0x20e198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 18));
    // 0x20e19c: 0x27c300a0  addiu       $v1, $fp, 0xA0
    ctx->pc = 0x20e19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 160));
    // 0x20e1a0: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x20e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x20e1a4: 0xaf240004  sw          $a0, 0x4($t9)
    ctx->pc = 0x20e1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 4));
    // 0x20e1a8: 0xaf220040  sw          $v0, 0x40($t9)
    ctx->pc = 0x20e1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 2));
    // 0x20e1ac: 0x24045353  addiu       $a0, $zero, 0x5353
    ctx->pc = 0x20e1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e1b0: 0xffc60058  sd          $a2, 0x58($fp)
    ctx->pc = 0x20e1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 88), GPR_U64(ctx, 6));
    // 0x20e1b4: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x20e1b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x20e1b8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e1bc: 0x102380a  movz        $a3, $t0, $v0
    ctx->pc = 0x20e1bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    // 0x20e1c0: 0xaf240008  sw          $a0, 0x8($t9)
    ctx->pc = 0x20e1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 4));
    // 0x20e1c4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x20e1c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e1c8: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e1cc: 0xffc50050  sd          $a1, 0x50($fp)
    ctx->pc = 0x20e1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 80), GPR_U64(ctx, 5));
    // 0x20e1d0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x20e1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20e1d4: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x20e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x20e1d8: 0xac6a0008  sw          $t2, 0x8($v1)
    ctx->pc = 0x20e1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 10));
    // 0x20e1dc: 0x184002dd  blez        $v0, . + 4 + (0x2DD << 2)
    ctx->pc = 0x20E1DCu;
    {
        const bool branch_taken_0x20e1dc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x20E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E1DCu;
        // 0x20e1e0: 0xae09f168  sw          $t1, -0xE98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e1dc) {
            ctx->pc = 0x20ED54u;
            goto label_20ed54;
        }
    }
    ctx->pc = 0x20E1E4u;
    // 0x20e1e4: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x20e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x20e1e8: 0x131940  sll         $v1, $s3, 5
    ctx->pc = 0x20e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x20e1ec: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x20e1ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20e1f0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20E1F0u;
    {
        const bool branch_taken_0x20e1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e1f0) {
            ctx->pc = 0x20E1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E1F0u;
            // 0x20e1f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E1F8u;
            goto label_20e1f8;
        }
    }
    ctx->pc = 0x20E1F8u;
label_20e1f8:
    // 0x20e1f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20e1fc: 0x26cbfff0  addiu       $t3, $s6, -0x10
    ctx->pc = 0x20e1fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967280));
    // 0x20e200: 0xaf220050  sw          $v0, 0x50($t9)
    ctx->pc = 0x20e200u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 2));
    // 0x20e204: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x20e204u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x20e208: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x20e208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x20e20c: 0x27d900e0  addiu       $t9, $fp, 0xE0
    ctx->pc = 0x20e20cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 224));
    // 0x20e210: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x20e210u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20e214: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x20e214u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x20e218: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x20e218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e21c: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x20e21cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x20e220: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x20e220u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x20e224: 0x27c200f0  addiu       $v0, $fp, 0xF0
    ctx->pc = 0x20e224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 240));
    // 0x20e228: 0xaf2b0010  sw          $t3, 0x10($t9)
    ctx->pc = 0x20e228u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 11));
    // 0x20e22c: 0x26ecfff0  addiu       $t4, $s7, -0x10
    ctx->pc = 0x20e22cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967280));
    // 0x20e230: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x20e230u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x20e234: 0x34068001  ori         $a2, $zero, 0x8001
    ctx->pc = 0x20e234u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e238: 0x3c052023  lui         $a1, 0x2023
    ctx->pc = 0x20e238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8227 << 16));
    // 0x20e23c: 0xafc600e0  sw          $a2, 0xE0($fp)
    ctx->pc = 0x20e23cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 224), GPR_U32(ctx, 6));
    // 0x20e240: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x20e240u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x20e244: 0x24120055  addiu       $s2, $zero, 0x55
    ctx->pc = 0x20e244u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x20e248: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20e248u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20e24c: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x20e24cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x20e250: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x20e250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
    // 0x20e254: 0x26ae0010  addiu       $t6, $s5, 0x10
    ctx->pc = 0x20e254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x20e258: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x20e258u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e25c: 0xaf320008  sw          $s2, 0x8($t9)
    ctx->pc = 0x20e25cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 18));
    // 0x20e260: 0xaf270030  sw          $a3, 0x30($t9)
    ctx->pc = 0x20e260u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 7));
    // 0x20e264: 0x27c30100  addiu       $v1, $fp, 0x100
    ctx->pc = 0x20e264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 256));
    // 0x20e268: 0xaf250004  sw          $a1, 0x4($t9)
    ctx->pc = 0x20e268u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 5));
    // 0x20e26c: 0x27c20110  addiu       $v0, $fp, 0x110
    ctx->pc = 0x20e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 272));
    // 0x20e270: 0xaf2e0020  sw          $t6, 0x20($t9)
    ctx->pc = 0x20e270u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 14));
    // 0x20e274: 0x268d0010  addiu       $t5, $s4, 0x10
    ctx->pc = 0x20e274u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x20e278: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e278u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e27c: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x20e27cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x20e280: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x20e280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e284: 0xac4a0004  sw          $t2, 0x4($v0)
    ctx->pc = 0x20e284u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 10));
    // 0x20e288: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x20e288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x20e28c: 0x27d90130  addiu       $t9, $fp, 0x130
    ctx->pc = 0x20e28cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 304));
    // 0x20e290: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20e290u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20e294: 0x34138001  ori         $s3, $zero, 0x8001
    ctx->pc = 0x20e294u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e298: 0xac6d0004  sw          $t5, 0x4($v1)
    ctx->pc = 0x20e298u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 13));
    // 0x20e29c: 0x27c70140  addiu       $a3, $fp, 0x140
    ctx->pc = 0x20e29cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 320));
    // 0x20e2a0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e2a4: 0x2409006a  addiu       $t1, $zero, 0x6A
    ctx->pc = 0x20e2a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x20e2a8: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x20e2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x20e2ac: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x20e2acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x20e2b0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x20e2b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x20e2b4: 0xafd30130  sw          $s3, 0x130($fp)
    ctx->pc = 0x20e2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 304), GPR_U32(ctx, 19));
    // 0x20e2b8: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x20e2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x20e2bc: 0xaf2b0010  sw          $t3, 0x10($t9)
    ctx->pc = 0x20e2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 11));
    // 0x20e2c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x20e2c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2c4: 0xacec0004  sw          $t4, 0x4($a3)
    ctx->pc = 0x20e2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 12));
    // 0x20e2c8: 0x27c20150  addiu       $v0, $fp, 0x150
    ctx->pc = 0x20e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 336));
    // 0x20e2cc: 0xffc900c0  sd          $t1, 0xC0($fp)
    ctx->pc = 0x20e2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 192), GPR_U64(ctx, 9));
    // 0x20e2d0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x20e2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20e2d4: 0xffc300c8  sd          $v1, 0xC8($fp)
    ctx->pc = 0x20e2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 200), GPR_U64(ctx, 3));
    // 0x20e2d8: 0x27c60160  addiu       $a2, $fp, 0x160
    ctx->pc = 0x20e2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 352));
    // 0x20e2dc: 0xffd80128  sd          $t8, 0x128($fp)
    ctx->pc = 0x20e2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 296), GPR_U64(ctx, 24));
    // 0x20e2e0: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x20e2e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    // 0x20e2e4: 0xaf320008  sw          $s2, 0x8($t9)
    ctx->pc = 0x20e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 18));
    // 0x20e2e8: 0x24110060  addiu       $s1, $zero, 0x60
    ctx->pc = 0x20e2e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x20e2ec: 0xffd800d8  sd          $t8, 0xD8($fp)
    ctx->pc = 0x20e2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 216), GPR_U64(ctx, 24));
    // 0x20e2f0: 0x24120015  addiu       $s2, $zero, 0x15
    ctx->pc = 0x20e2f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20e2f4: 0xffc000d0  sd          $zero, 0xD0($fp)
    ctx->pc = 0x20e2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 208), GPR_U64(ctx, 0));
    // 0x20e2f8: 0x240b004f  addiu       $t3, $zero, 0x4F
    ctx->pc = 0x20e2f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x20e2fc: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e300: 0x340ca000  ori         $t4, $zero, 0xA000
    ctx->pc = 0x20e300u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x20e304: 0xc64b8  dsll        $t4, $t4, 18
    ctx->pc = 0x20e304u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 18);
    // 0x20e308: 0xaf250004  sw          $a1, 0x4($t9)
    ctx->pc = 0x20e308u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 5));
    // 0x20e30c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x20e30cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20e310: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x20e310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e314: 0x24180009  addiu       $t8, $zero, 0x9
    ctx->pc = 0x20e314u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20e318: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x20e318u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x20e31c: 0x2012  mflo        $a0
    ctx->pc = 0x20e31cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x20e320: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x20e320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x20e324: 0x4223a  dsrl        $a0, $a0, 8
    ctx->pc = 0x20e324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 8);
    // 0x20e328: 0x902025  or          $a0, $a0, $s0
    ctx->pc = 0x20e328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 16));
    // 0x20e32c: 0x8a2025  or          $a0, $a0, $t2
    ctx->pc = 0x20e32cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 10));
    // 0x20e330: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x20e330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e334: 0xffc40120  sd          $a0, 0x120($fp)
    ctx->pc = 0x20e334u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 288), GPR_U64(ctx, 4));
    // 0x20e338: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x20e338u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x20e33c: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x20e33cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x20e340: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x20e340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x20e344: 0xaf2e0020  sw          $t6, 0x20($t9)
    ctx->pc = 0x20e344u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 14));
    // 0x20e348: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x20e348u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x20e34c: 0xac4d0004  sw          $t5, 0x4($v0)
    ctx->pc = 0x20e34cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 13));
    // 0x20e350: 0xaf2f0030  sw          $t7, 0x30($t9)
    ctx->pc = 0x20e350u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 15));
    // 0x20e354: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x20e354u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x20e358: 0xaccd0004  sw          $t5, 0x4($a2)
    ctx->pc = 0x20e358u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 13));
    // 0x20e35c: 0xacd00008  sw          $s0, 0x8($a2)
    ctx->pc = 0x20e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 16));
    // 0x20e360: 0x3c0d0033  lui         $t5, 0x33
    ctx->pc = 0x20e360u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)51 << 16));
    // 0x20e364: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x20e364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x20e368: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x20e368u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20e36c: 0x108478  dsll        $s0, $s0, 17
    ctx->pc = 0x20e36cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 17);
    // 0x20e370: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e370u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x20e374: 0x2405004d  addiu       $a1, $zero, 0x4D
    ctx->pc = 0x20e374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x20e378: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20e378u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20e37c: 0x3c060030  lui         $a2, 0x30
    ctx->pc = 0x20e37cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)48 << 16));
    // 0x20e380: 0x8e62f1a4  lw          $v0, -0xE5C($s3)
    ctx->pc = 0x20e380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963620)));
    // 0x20e384: 0x9c83f1a8  lwu         $v1, -0xE58($a0)
    ctx->pc = 0x20e384u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 4), 4294963624)));
    // 0x20e388: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x20e388u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20e38c: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x20e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x20e390: 0xffc50178  sd          $a1, 0x178($fp)
    ctx->pc = 0x20e390u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 376), GPR_U64(ctx, 5));
    // 0x20e394: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20e394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20e398: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x20e398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x20e39c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x20e39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x20e3a0: 0x8cc5dd58  lw          $a1, -0x22A8($a2)
    ctx->pc = 0x20e3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294958424)));
    // 0x20e3a4: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x20e3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x20e3a8: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x20e3a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20e3ac: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x20e3acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x20e3b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20e3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20e3b4: 0x52182  srl         $a0, $a1, 6
    ctx->pc = 0x20e3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
    // 0x20e3b8: 0xffc20170  sd          $v0, 0x170($fp)
    ctx->pc = 0x20e3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 368), GPR_U64(ctx, 2));
    // 0x20e3bc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x20e3bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x20e3c0: 0x424ba  dsrl        $a0, $a0, 18
    ctx->pc = 0x20e3c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 18);
    // 0x20e3c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20e3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e3c8: 0x9d42f19c  lwu         $v0, -0xE64($t2)
    ctx->pc = 0x20e3c8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 10), 4294963612)));
    // 0x20e3cc: 0x9da3f1a0  lwu         $v1, -0xE60($t5)
    ctx->pc = 0x20e3ccu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 13), 4294963616)));
    // 0x20e3d0: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x20e3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
    // 0x20e3d4: 0xffd10190  sd          $s1, 0x190($fp)
    ctx->pc = 0x20e3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 400), GPR_U64(ctx, 17));
    // 0x20e3d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x20e3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x20e3dc: 0xffd20198  sd          $s2, 0x198($fp)
    ctx->pc = 0x20e3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 408), GPR_U64(ctx, 18));
    // 0x20e3e0: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x20e3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x20e3e4: 0xffcb0188  sd          $t3, 0x188($fp)
    ctx->pc = 0x20e3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 392), GPR_U64(ctx, 11));
    // 0x20e3e8: 0xffc30180  sd          $v1, 0x180($fp)
    ctx->pc = 0x20e3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 384), GPR_U64(ctx, 3));
    // 0x20e3ec: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x20e3ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x20e3f0: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x20e3f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    // 0x20e3f4: 0x8e22f1ac  lw          $v0, -0xE54($s1)
    ctx->pc = 0x20e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F1ACu));
    // 0x20e3f8: 0x9e43f1a8  lwu         $v1, -0xE58($s2)
    ctx->pc = 0x20e3f8u;
    SET_GPR_ZE32(ctx, 3, FAST_READ32(0x32F1A8u));
    // 0x20e3fc: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x20e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x20e400: 0xffc901b0  sd          $t1, 0x1B0($fp)
    ctx->pc = 0x20e400u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 432), GPR_U64(ctx, 9));
    // 0x20e404: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20e404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20e408: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x20e408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x20e40c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x20e40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x20e410: 0xffd801b8  sd          $t8, 0x1B8($fp)
    ctx->pc = 0x20e410u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 440), GPR_U64(ctx, 24));
    // 0x20e414: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20e414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20e418: 0xffd301a8  sd          $s3, 0x1A8($fp)
    ctx->pc = 0x20e418u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 424), GPR_U64(ctx, 19));
    // 0x20e41c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20e41cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20e420: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x20e420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20e424: 0x424f8  dsll        $a0, $a0, 19
    ctx->pc = 0x20e424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 19);
    // 0x20e428: 0x3c032800  lui         $v1, 0x2800
    ctx->pc = 0x20e428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10240 << 16));
    // 0x20e42c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20e42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20e430: 0x4c1025  or          $v0, $v0, $t4
    ctx->pc = 0x20e430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x20e434: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20e434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20e438: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x20e438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x20e43c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x20e43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x20e440: 0xffc201a0  sd          $v0, 0x1A0($fp)
    ctx->pc = 0x20e440u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 416), GPR_U64(ctx, 2));
    // 0x20e444: 0x3c0c0003  lui         $t4, 0x3
    ctx->pc = 0x20e444u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)3 << 16));
    // 0x20e448: 0x8fad0014  lw          $t5, 0x14($sp)
    ctx->pc = 0x20e448u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20e44c: 0x3c0a0030  lui         $t2, 0x30
    ctx->pc = 0x20e44cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)48 << 16));
    // 0x20e450: 0x254add58  addiu       $t2, $t2, -0x22A8
    ctx->pc = 0x20e450u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294958424));
    // 0x20e454: 0x8fb00018  lw          $s0, 0x18($sp)
    ctx->pc = 0x20e454u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x20e458: 0x8d440004  lw          $a0, 0x4($t2)
    ctx->pc = 0x20e458u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2FDD5Cu));
    // 0x20e45c: 0x27d90200  addiu       $t9, $fp, 0x200
    ctx->pc = 0x20e45cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 512));
    // 0x20e460: 0x2cd1023  subu        $v0, $s6, $t5
    ctx->pc = 0x20e460u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 13)));
    // 0x20e464: 0x2f01823  subu        $v1, $s7, $s0
    ctx->pc = 0x20e464u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x20e468: 0xaf220010  sw          $v0, 0x10($t9)
    ctx->pc = 0x20e468u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 2));
    // 0x20e46c: 0x2ad3823  subu        $a3, $s5, $t5
    ctx->pc = 0x20e46cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 13)));
    // 0x20e470: 0x27c20210  addiu       $v0, $fp, 0x210
    ctx->pc = 0x20e470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 528));
    // 0x20e474: 0x2903023  subu        $a2, $s4, $s0
    ctx->pc = 0x20e474u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x20e478: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x20e478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x20e47c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x20e47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x20e480: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20e480u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20e484: 0x27c30220  addiu       $v1, $fp, 0x220
    ctx->pc = 0x20e484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 544));
    // 0x20e488: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x20e488u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x20e48c: 0x34118001  ori         $s1, $zero, 0x8001
    ctx->pc = 0x20e48cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e490: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e490u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e494: 0x27c20230  addiu       $v0, $fp, 0x230
    ctx->pc = 0x20e494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 560));
    // 0x20e498: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e498u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e49c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x20e49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x20e4a0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20e4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x20e4a4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x20e4a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x20e4a8: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x20e4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x20e4ac: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x20e4acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x20e4b0: 0xaf270030  sw          $a3, 0x30($t9)
    ctx->pc = 0x20e4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 7));
    // 0x20e4b4: 0x3c0b418b  lui         $t3, 0x418B
    ctx->pc = 0x20e4b4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16779 << 16));
    // 0x20e4b8: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x20e4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x20e4bc: 0x52c3a  dsrl        $a1, $a1, 16
    ctx->pc = 0x20e4bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 16);
    // 0x20e4c0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20e4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20e4c4: 0x356b4000  ori         $t3, $t3, 0x4000
    ctx->pc = 0x20e4c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)16384);
    // 0x20e4c8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x20e4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x20e4cc: 0x24090400  addiu       $t1, $zero, 0x400
    ctx->pc = 0x20e4ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x20e4d0: 0xafd10200  sw          $s1, 0x200($fp)
    ctx->pc = 0x20e4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 512), GPR_U32(ctx, 17));
    // 0x20e4d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20e4d8: 0xaf220050  sw          $v0, 0x50($t9)
    ctx->pc = 0x20e4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 2));
    // 0x20e4dc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x20e4dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x20e4e0: 0x24125353  addiu       $s2, $zero, 0x5353
    ctx->pc = 0x20e4e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e4e4: 0xaf290040  sw          $t1, 0x40($t9)
    ctx->pc = 0x20e4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 9));
    // 0x20e4e8: 0xaf320008  sw          $s2, 0x8($t9)
    ctx->pc = 0x20e4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 18));
    // 0x20e4ec: 0x27c40240  addiu       $a0, $fp, 0x240
    ctx->pc = 0x20e4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 576));
    // 0x20e4f0: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20e4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20e4f4: 0x27c60250  addiu       $a2, $fp, 0x250
    ctx->pc = 0x20e4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 592));
    // 0x20e4f8: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e4fc: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x20e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x20e500: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x20e500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x20e504: 0x24070041  addiu       $a3, $zero, 0x41
    ctx->pc = 0x20e504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x20e508: 0x2413003f  addiu       $s3, $zero, 0x3F
    ctx->pc = 0x20e508u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e50c: 0xac890004  sw          $t1, 0x4($a0)
    ctx->pc = 0x20e50cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 9));
    // 0x20e510: 0xffcc01c0  sd          $t4, 0x1C0($fp)
    ctx->pc = 0x20e510u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 448), GPR_U64(ctx, 12));
    // 0x20e514: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x20e514u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x20e518: 0xffc201c8  sd          $v0, 0x1C8($fp)
    ctx->pc = 0x20e518u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 456), GPR_U64(ctx, 2));
    // 0x20e51c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x20e51cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x20e520: 0xffc301d8  sd          $v1, 0x1D8($fp)
    ctx->pc = 0x20e520u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 472), GPR_U64(ctx, 3));
    // 0x20e524: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x20e524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e528: 0xffc501e0  sd          $a1, 0x1E0($fp)
    ctx->pc = 0x20e528u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 480), GPR_U64(ctx, 5));
    // 0x20e52c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x20e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x20e530: 0xffc701e8  sd          $a3, 0x1E8($fp)
    ctx->pc = 0x20e530u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 488), GPR_U64(ctx, 7));
    // 0x20e534: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x20e534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20e538: 0x10823c  dsll32      $s0, $s0, 8
    ctx->pc = 0x20e538u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 8));
    // 0x20e53c: 0x10823a  dsrl        $s0, $s0, 8
    ctx->pc = 0x20e53cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 8);
    // 0x20e540: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x20e540u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x20e544: 0x27d90290  addiu       $t9, $fp, 0x290
    ctx->pc = 0x20e544u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 656));
    // 0x20e548: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e548u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x20e54c: 0x24114000  addiu       $s1, $zero, 0x4000
    ctx->pc = 0x20e54cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x20e550: 0xffd301f8  sd          $s3, 0x1F8($fp)
    ctx->pc = 0x20e550u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 504), GPR_U64(ctx, 19));
    // 0x20e554: 0x27c502a0  addiu       $a1, $fp, 0x2A0
    ctx->pc = 0x20e554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 672));
    // 0x20e558: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x20e558u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x20e55c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20e55cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e560: 0xffc001d0  sd          $zero, 0x1D0($fp)
    ctx->pc = 0x20e560u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 464), GPR_U64(ctx, 0));
    // 0x20e564: 0x27c702b0  addiu       $a3, $fp, 0x2B0
    ctx->pc = 0x20e564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 688));
    // 0x20e568: 0xffc001f0  sd          $zero, 0x1F0($fp)
    ctx->pc = 0x20e568u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 496), GPR_U64(ctx, 0));
    // 0x20e56c: 0x24120600  addiu       $s2, $zero, 0x600
    ctx->pc = 0x20e56cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x20e570: 0xacd40004  sw          $s4, 0x4($a2)
    ctx->pc = 0x20e570u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 20));
    // 0x20e574: 0x240f0410  addiu       $t7, $zero, 0x410
    ctx->pc = 0x20e574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
    // 0x20e578: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x20e578u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x20e57c: 0x27d40350  addiu       $s4, $fp, 0x350
    ctx->pc = 0x20e57cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 848));
    // 0x20e580: 0x27c402c0  addiu       $a0, $fp, 0x2C0
    ctx->pc = 0x20e580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 704));
    // 0x20e584: 0x27c602d0  addiu       $a2, $fp, 0x2D0
    ctx->pc = 0x20e584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 720));
    // 0x20e588: 0x8c62f1a4  lw          $v0, -0xE5C($v1)
    ctx->pc = 0x20e588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963620)));
    // 0x20e58c: 0x27c902e0  addiu       $t1, $fp, 0x2E0
    ctx->pc = 0x20e58cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 736));
    // 0x20e590: 0x27c30380  addiu       $v1, $fp, 0x380
    ctx->pc = 0x20e590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 896));
    // 0x20e594: 0x27cc0310  addiu       $t4, $fp, 0x310
    ctx->pc = 0x20e594u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 784));
    // 0x20e598: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x20e598u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x20e59c: 0x27cd0320  addiu       $t5, $fp, 0x320
    ctx->pc = 0x20e59cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 800));
    // 0x20e5a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20e5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20e5a4: 0x27ce0330  addiu       $t6, $fp, 0x330
    ctx->pc = 0x20e5a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 816));
    // 0x20e5a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x20e5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x20e5ac: 0x27d80520  addiu       $t8, $fp, 0x520
    ctx->pc = 0x20e5acu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 30), 1312));
    // 0x20e5b0: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x20e5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x20e5b4: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x20e5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x20e5b8: 0x27ca0340  addiu       $t2, $fp, 0x340
    ctx->pc = 0x20e5b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 832));
    // 0x20e5bc: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x20e5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x20e5c0: 0x27d30390  addiu       $s3, $fp, 0x390
    ctx->pc = 0x20e5c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 912));
    // 0x20e5c4: 0xffc20260  sd          $v0, 0x260($fp)
    ctx->pc = 0x20e5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 608), GPR_U64(ctx, 2));
    // 0x20e5c8: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x20e5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    // 0x20e5cc: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x20e5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x20e5d0: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x20e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x20e5d4: 0xffc20268  sd          $v0, 0x268($fp)
    ctx->pc = 0x20e5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 616), GPR_U64(ctx, 2));
    // 0x20e5d8: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x20e5d8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    // 0x20e5dc: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x20e5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x20e5e0: 0x9e02f1a4  lwu         $v0, -0xE5C($s0)
    ctx->pc = 0x20e5e0u;
    SET_GPR_ZE32(ctx, 2, FAST_READ32(0x32F1A4u));
    // 0x20e5e4: 0x9e83f1a8  lwu         $v1, -0xE58($s4)
    ctx->pc = 0x20e5e4u;
    SET_GPR_ZE32(ctx, 3, FAST_READ32(0x32F1A8u));
    // 0x20e5e8: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x20e5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e5ec: 0xafb30048  sw          $s3, 0x48($sp)
    ctx->pc = 0x20e5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 19));
    // 0x20e5f0: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x20e5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x20e5f4: 0xaf300010  sw          $s0, 0x10($t9)
    ctx->pc = 0x20e5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 16));
    // 0x20e5f8: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x20e5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x20e5fc: 0xacb00004  sw          $s0, 0x4($a1)
    ctx->pc = 0x20e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 16));
    // 0x20e600: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20e600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20e604: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x20e604u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x20e608: 0x3c111800  lui         $s1, 0x1800
    ctx->pc = 0x20e608u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)6144 << 16));
    // 0x20e60c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x20e60cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x20e610: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x20e610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x20e614: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e614u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e618: 0x34139000  ori         $s3, $zero, 0x9000
    ctx->pc = 0x20e618u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x20e61c: 0x139cb8  dsll        $s3, $s3, 18
    ctx->pc = 0x20e61cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 18);
    // 0x20e620: 0xacf20004  sw          $s2, 0x4($a3)
    ctx->pc = 0x20e620u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 18));
    // 0x20e624: 0x531025  or          $v0, $v0, $s3
    ctx->pc = 0x20e624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x20e628: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x20e628u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x20e62c: 0x34148000  ori         $s4, $zero, 0x8000
    ctx->pc = 0x20e62cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20e630: 0x14a4f8  dsll        $s4, $s4, 19
    ctx->pc = 0x20e630u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 19);
    // 0x20e634: 0xace80008  sw          $t0, 0x8($a3)
    ctx->pc = 0x20e634u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
    // 0x20e638: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x20e638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x20e63c: 0xaf2f0030  sw          $t7, 0x30($t9)
    ctx->pc = 0x20e63cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 15));
    // 0x20e640: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x20e640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20e644: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x20e644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x20e648: 0x34078001  ori         $a3, $zero, 0x8001
    ctx->pc = 0x20e648u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e64c: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x20e64cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x20e650: 0xafc70290  sw          $a3, 0x290($fp)
    ctx->pc = 0x20e650u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 656), GPR_U32(ctx, 7));
    // 0x20e654: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20e654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20e658: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x20e658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x20e65c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20e65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e660: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x20e660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x20e664: 0x24100200  addiu       $s0, $zero, 0x200
    ctx->pc = 0x20e664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x20e668: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x20e668u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e66c: 0x24125353  addiu       $s2, $zero, 0x5353
    ctx->pc = 0x20e66cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e670: 0xaf300040  sw          $s0, 0x40($t9)
    ctx->pc = 0x20e670u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 16));
    // 0x20e674: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x20e674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x20e678: 0xaf310050  sw          $s1, 0x50($t9)
    ctx->pc = 0x20e678u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 17));
    // 0x20e67c: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x20e67cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20e680: 0xaf320008  sw          $s2, 0x8($t9)
    ctx->pc = 0x20e680u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 18));
    // 0x20e684: 0x24140800  addiu       $s4, $zero, 0x800
    ctx->pc = 0x20e684u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x20e688: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20e688u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20e68c: 0x2410003f  addiu       $s0, $zero, 0x3F
    ctx->pc = 0x20e68cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e690: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e690u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e694: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x20e694u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x20e698: 0xacd40004  sw          $s4, 0x4($a2)
    ctx->pc = 0x20e698u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 20));
    // 0x20e69c: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x20e69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e6a0: 0xffc20270  sd          $v0, 0x270($fp)
    ctx->pc = 0x20e6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 624), GPR_U64(ctx, 2));
    // 0x20e6a4: 0x34148001  ori         $s4, $zero, 0x8001
    ctx->pc = 0x20e6a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e6a8: 0xffd30278  sd          $s3, 0x278($fp)
    ctx->pc = 0x20e6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 632), GPR_U64(ctx, 19));
    // 0x20e6ac: 0x27d90300  addiu       $t9, $fp, 0x300
    ctx->pc = 0x20e6acu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 768));
    // 0x20e6b0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x20e6b4: 0x2413003f  addiu       $s3, $zero, 0x3F
    ctx->pc = 0x20e6b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e6b8: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x20e6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x20e6bc: 0x27c303a0  addiu       $v1, $fp, 0x3A0
    ctx->pc = 0x20e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 928));
    // 0x20e6c0: 0xffc00280  sd          $zero, 0x280($fp)
    ctx->pc = 0x20e6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 640), GPR_U64(ctx, 0));
    // 0x20e6c4: 0x27c403b0  addiu       $a0, $fp, 0x3B0
    ctx->pc = 0x20e6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 944));
    // 0x20e6c8: 0xffd00288  sd          $s0, 0x288($fp)
    ctx->pc = 0x20e6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 648), GPR_U64(ctx, 16));
    // 0x20e6cc: 0x27c503f0  addiu       $a1, $fp, 0x3F0
    ctx->pc = 0x20e6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1008));
    // 0x20e6d0: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x20e6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x20e6d4: 0x27c70400  addiu       $a3, $fp, 0x400
    ctx->pc = 0x20e6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 1024));
    // 0x20e6d8: 0xad310004  sw          $s1, 0x4($t1)
    ctx->pc = 0x20e6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 17));
    // 0x20e6dc: 0x27cf03c0  addiu       $t7, $fp, 0x3C0
    ctx->pc = 0x20e6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 960));
    // 0x20e6e0: 0xad320008  sw          $s2, 0x8($t1)
    ctx->pc = 0x20e6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 18));
    // 0x20e6e4: 0x27c20410  addiu       $v0, $fp, 0x410
    ctx->pc = 0x20e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1040));
    // 0x20e6e8: 0xffd302f8  sd          $s3, 0x2F8($fp)
    ctx->pc = 0x20e6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 760), GPR_U64(ctx, 19));
    // 0x20e6ec: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x20e6ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e6f0: 0xffc002f0  sd          $zero, 0x2F0($fp)
    ctx->pc = 0x20e6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 752), GPR_U64(ctx, 0));
    // 0x20e6f4: 0x24130610  addiu       $s3, $zero, 0x610
    ctx->pc = 0x20e6f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1552));
    // 0x20e6f8: 0xafd40300  sw          $s4, 0x300($fp)
    ctx->pc = 0x20e6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 768), GPR_U32(ctx, 20));
    // 0x20e6fc: 0x27d00420  addiu       $s0, $fp, 0x420
    ctx->pc = 0x20e6fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 1056));
    // 0x20e700: 0xaf320010  sw          $s2, 0x10($t9)
    ctx->pc = 0x20e700u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 18));
    // 0x20e704: 0x24140a00  addiu       $s4, $zero, 0xA00
    ctx->pc = 0x20e704u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x20e708: 0xad930004  sw          $s3, 0x4($t4)
    ctx->pc = 0x20e708u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 19));
    // 0x20e70c: 0x27c60460  addiu       $a2, $fp, 0x460
    ctx->pc = 0x20e70cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 1120));
    // 0x20e710: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x20e710u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
    // 0x20e714: 0x27d304a0  addiu       $s3, $fp, 0x4A0
    ctx->pc = 0x20e714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 1184));
    // 0x20e718: 0xad800008  sw          $zero, 0x8($t4)
    ctx->pc = 0x20e718u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 0));
    // 0x20e71c: 0x27d10430  addiu       $s1, $fp, 0x430
    ctx->pc = 0x20e71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 1072));
    // 0x20e720: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e720u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e724: 0x27c90470  addiu       $t1, $fp, 0x470
    ctx->pc = 0x20e724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 1136));
    // 0x20e728: 0xadb40004  sw          $s4, 0x4($t5)
    ctx->pc = 0x20e728u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 20));
    // 0x20e72c: 0x27d20480  addiu       $s2, $fp, 0x480
    ctx->pc = 0x20e72cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 1152));
    // 0x20e730: 0xafb3004c  sw          $s3, 0x4C($sp)
    ctx->pc = 0x20e730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 19));
    // 0x20e734: 0x24140210  addiu       $s4, $zero, 0x210
    ctx->pc = 0x20e734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    // 0x20e738: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x20e738u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x20e73c: 0x24130810  addiu       $s3, $zero, 0x810
    ctx->pc = 0x20e73cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2064));
    // 0x20e740: 0xada80008  sw          $t0, 0x8($t5)
    ctx->pc = 0x20e740u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 8));
    // 0x20e744: 0x27cc0490  addiu       $t4, $fp, 0x490
    ctx->pc = 0x20e744u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 1168));
    // 0x20e748: 0xaf340030  sw          $s4, 0x30($t9)
    ctx->pc = 0x20e748u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 20));
    // 0x20e74c: 0x27cd04d0  addiu       $t5, $fp, 0x4D0
    ctx->pc = 0x20e74cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 1232));
    // 0x20e750: 0xadd30004  sw          $s3, 0x4($t6)
    ctx->pc = 0x20e750u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 19));
    // 0x20e754: 0x24140100  addiu       $s4, $zero, 0x100
    ctx->pc = 0x20e754u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x20e758: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x20e758u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x20e75c: 0x27d304e0  addiu       $s3, $fp, 0x4E0
    ctx->pc = 0x20e75cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 1248));
    // 0x20e760: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x20e760u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x20e764: 0xaf340040  sw          $s4, 0x40($t9)
    ctx->pc = 0x20e764u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 20));
    // 0x20e768: 0x27ce04f0  addiu       $t6, $fp, 0x4F0
    ctx->pc = 0x20e768u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 1264));
    // 0x20e76c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x20e76cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e770: 0xaf340050  sw          $s4, 0x50($t9)
    ctx->pc = 0x20e770u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 20));
    // 0x20e774: 0x27d40500  addiu       $s4, $fp, 0x500
    ctx->pc = 0x20e774u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 1280));
    // 0x20e778: 0xafb40050  sw          $s4, 0x50($sp)
    ctx->pc = 0x20e778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 20));
    // 0x20e77c: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20e77cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20e780: 0x27d40510  addiu       $s4, $fp, 0x510
    ctx->pc = 0x20e780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 1296));
    // 0x20e784: 0xafb40054  sw          $s4, 0x54($sp)
    ctx->pc = 0x20e784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 20));
    // 0x20e788: 0x24145353  addiu       $s4, $zero, 0x5353
    ctx->pc = 0x20e788u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e78c: 0xaf340008  sw          $s4, 0x8($t9)
    ctx->pc = 0x20e78cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 20));
    // 0x20e790: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x20e790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x20e794: 0x24140b00  addiu       $s4, $zero, 0xB00
    ctx->pc = 0x20e794u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2816));
    // 0x20e798: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e798u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e79c: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x20e79cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x20e7a0: 0x27d90370  addiu       $t9, $fp, 0x370
    ctx->pc = 0x20e7a0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 880));
    // 0x20e7a4: 0xad540004  sw          $s4, 0x4($t2)
    ctx->pc = 0x20e7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 20));
    // 0x20e7a8: 0x8fb40040  lw          $s4, 0x40($sp)
    ctx->pc = 0x20e7a8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e7ac: 0xad480008  sw          $t0, 0x8($t2)
    ctx->pc = 0x20e7acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 8));
    // 0x20e7b0: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x20e7b0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x20e7b4: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x20e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x20e7b8: 0xae8a0004  sw          $t2, 0x4($s4)
    ctx->pc = 0x20e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 10));
    // 0x20e7bc: 0x240a000e  addiu       $t2, $zero, 0xE
    ctx->pc = 0x20e7bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e7c0: 0xae8a0008  sw          $t2, 0x8($s4)
    ctx->pc = 0x20e7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 10));
    // 0x20e7c4: 0x340a8001  ori         $t2, $zero, 0x8001
    ctx->pc = 0x20e7c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e7c8: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x20e7c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e7cc: 0xafca0370  sw          $t2, 0x370($fp)
    ctx->pc = 0x20e7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 880), GPR_U32(ctx, 10));
    // 0x20e7d0: 0xaf340010  sw          $s4, 0x10($t9)
    ctx->pc = 0x20e7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 20));
    // 0x20e7d4: 0x240a0a10  addiu       $t2, $zero, 0xA10
    ctx->pc = 0x20e7d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2576));
    // 0x20e7d8: 0x8fb40044  lw          $s4, 0x44($sp)
    ctx->pc = 0x20e7d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x20e7dc: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20e7e0: 0xae8a0004  sw          $t2, 0x4($s4)
    ctx->pc = 0x20e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 10));
    // 0x20e7e4: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x20e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x20e7e8: 0x240a003f  addiu       $t2, $zero, 0x3F
    ctx->pc = 0x20e7e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e7ec: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e7f0: 0x24145353  addiu       $s4, $zero, 0x5353
    ctx->pc = 0x20e7f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e7f4: 0xffc00360  sd          $zero, 0x360($fp)
    ctx->pc = 0x20e7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 864), GPR_U64(ctx, 0));
    // 0x20e7f8: 0xffca0368  sd          $t2, 0x368($fp)
    ctx->pc = 0x20e7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 872), GPR_U64(ctx, 10));
    // 0x20e7fc: 0xaf340008  sw          $s4, 0x8($t9)
    ctx->pc = 0x20e7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 20));
    // 0x20e800: 0x8fb40044  lw          $s4, 0x44($sp)
    ctx->pc = 0x20e800u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x20e804: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x20e804u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x20e808: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e808u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e80c: 0x24140c00  addiu       $s4, $zero, 0xC00
    ctx->pc = 0x20e80cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x20e810: 0x8faa0048  lw          $t2, 0x48($sp)
    ctx->pc = 0x20e810u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x20e814: 0xad540004  sw          $s4, 0x4($t2)
    ctx->pc = 0x20e814u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 20));
    // 0x20e818: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x20e818u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x20e81c: 0x24140b10  addiu       $s4, $zero, 0xB10
    ctx->pc = 0x20e81cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2832));
    // 0x20e820: 0xad480008  sw          $t0, 0x8($t2)
    ctx->pc = 0x20e820u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 8));
    // 0x20e824: 0x240a0110  addiu       $t2, $zero, 0x110
    ctx->pc = 0x20e824u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x20e828: 0xaf2a0030  sw          $t2, 0x30($t9)
    ctx->pc = 0x20e828u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 10));
    // 0x20e82c: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x20e82cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x20e830: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x20e830u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e834: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20e834u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20e838: 0x24140c80  addiu       $s4, $zero, 0xC80
    ctx->pc = 0x20e838u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x20e83c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x20e83cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x20e840: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x20e840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x20e844: 0xaf2a0050  sw          $t2, 0x50($t9)
    ctx->pc = 0x20e844u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 10));
    // 0x20e848: 0xaf230040  sw          $v1, 0x40($t9)
    ctx->pc = 0x20e848u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 3));
    // 0x20e84c: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x20e84cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x20e850: 0xac940004  sw          $s4, 0x4($a0)
    ctx->pc = 0x20e850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 20));
    // 0x20e854: 0x27d903e0  addiu       $t9, $fp, 0x3E0
    ctx->pc = 0x20e854u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 992));
    // 0x20e858: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x20e858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x20e85c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x20e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e860: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x20e860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x20e864: 0x2414000e  addiu       $s4, $zero, 0xE
    ctx->pc = 0x20e864u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e868: 0xaf230010  sw          $v1, 0x10($t9)
    ctx->pc = 0x20e868u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 3));
    // 0x20e86c: 0x24040c10  addiu       $a0, $zero, 0xC10
    ctx->pc = 0x20e86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x20e870: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x20e870u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x20e874: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x20e874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x20e878: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x20e878u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x20e87c: 0x34048001  ori         $a0, $zero, 0x8001
    ctx->pc = 0x20e87cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e880: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x20e880u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x20e884: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e884u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e888: 0x24050d00  addiu       $a1, $zero, 0xD00
    ctx->pc = 0x20e888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3328));
    // 0x20e88c: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x20e88cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
    // 0x20e890: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x20e890u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x20e894: 0x24050c90  addiu       $a1, $zero, 0xC90
    ctx->pc = 0x20e894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3216));
    // 0x20e898: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x20e898u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x20e89c: 0xace80008  sw          $t0, 0x8($a3)
    ctx->pc = 0x20e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 8));
    // 0x20e8a0: 0xadea0004  sw          $t2, 0x4($t7)
    ctx->pc = 0x20e8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 10));
    // 0x20e8a4: 0x24075353  addiu       $a3, $zero, 0x5353
    ctx->pc = 0x20e8a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e8a8: 0xadf40008  sw          $s4, 0x8($t7)
    ctx->pc = 0x20e8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 20));
    // 0x20e8ac: 0x240a003f  addiu       $t2, $zero, 0x3F
    ctx->pc = 0x20e8acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e8b0: 0xaf230030  sw          $v1, 0x30($t9)
    ctx->pc = 0x20e8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 3));
    // 0x20e8b4: 0x24140040  addiu       $s4, $zero, 0x40
    ctx->pc = 0x20e8b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20e8b8: 0xafc403e0  sw          $a0, 0x3E0($fp)
    ctx->pc = 0x20e8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 992), GPR_U32(ctx, 4));
    // 0x20e8bc: 0x24030d40  addiu       $v1, $zero, 0xD40
    ctx->pc = 0x20e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3392));
    // 0x20e8c0: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x20e8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x20e8c4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x20e8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e8c8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20e8cc: 0x24050d10  addiu       $a1, $zero, 0xD10
    ctx->pc = 0x20e8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3344));
    // 0x20e8d0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x20e8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x20e8d4: 0xaf270008  sw          $a3, 0x8($t9)
    ctx->pc = 0x20e8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 7));
    // 0x20e8d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e8dc: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20e8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20e8e0: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x20e8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x20e8e4: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e8e8: 0xffca03d8  sd          $t2, 0x3D8($fp)
    ctx->pc = 0x20e8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 984), GPR_U64(ctx, 10));
    // 0x20e8ec: 0xffc003d0  sd          $zero, 0x3D0($fp)
    ctx->pc = 0x20e8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 976), GPR_U64(ctx, 0));
    // 0x20e8f0: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x20e8f0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x20e8f4: 0xaf340040  sw          $s4, 0x40($t9)
    ctx->pc = 0x20e8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 20));
    // 0x20e8f8: 0xaf220050  sw          $v0, 0x50($t9)
    ctx->pc = 0x20e8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 2));
    // 0x20e8fc: 0x34148001  ori         $s4, $zero, 0x8001
    ctx->pc = 0x20e8fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20e900: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x20e900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x20e904: 0x27d90450  addiu       $t9, $fp, 0x450
    ctx->pc = 0x20e904u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 1104));
    // 0x20e908: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x20e908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x20e90c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x20e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x20e910: 0xae080008  sw          $t0, 0x8($s0)
    ctx->pc = 0x20e910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 8));
    // 0x20e914: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e918: 0xaf240010  sw          $a0, 0x10($t9)
    ctx->pc = 0x20e918u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 4));
    // 0x20e91c: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x20e91cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e920: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x20e920u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x20e924: 0x24045353  addiu       $a0, $zero, 0x5353
    ctx->pc = 0x20e924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20e928: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e928u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x20e92c: 0x24050e20  addiu       $a1, $zero, 0xE20
    ctx->pc = 0x20e92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3616));
    // 0x20e930: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x20e930u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x20e934: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e934u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e938: 0x24060e00  addiu       $a2, $zero, 0xE00
    ctx->pc = 0x20e938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3584));
    // 0x20e93c: 0xae2a0004  sw          $t2, 0x4($s1)
    ctx->pc = 0x20e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 10));
    // 0x20e940: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x20e940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x20e944: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x20e944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x20e948: 0xad260004  sw          $a2, 0x4($t1)
    ctx->pc = 0x20e948u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 6));
    // 0x20e94c: 0x24110d50  addiu       $s1, $zero, 0xD50
    ctx->pc = 0x20e94cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3408));
    // 0x20e950: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x20e950u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x20e954: 0xad280008  sw          $t0, 0x8($t1)
    ctx->pc = 0x20e954u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 8));
    // 0x20e958: 0xaf270030  sw          $a3, 0x30($t9)
    ctx->pc = 0x20e958u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 7));
    // 0x20e95c: 0xafd40450  sw          $s4, 0x450($fp)
    ctx->pc = 0x20e95cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1104), GPR_U32(ctx, 20));
    // 0x20e960: 0x2407003f  addiu       $a3, $zero, 0x3F
    ctx->pc = 0x20e960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20e964: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x20e964u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x20e968: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x20e968u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x20e96c: 0x24110e10  addiu       $s1, $zero, 0xE10
    ctx->pc = 0x20e96cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x20e970: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x20e970u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x20e974: 0xaf220040  sw          $v0, 0x40($t9)
    ctx->pc = 0x20e974u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 2));
    // 0x20e978: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x20e978u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20e97c: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x20e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
    // 0x20e980: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x20e980u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
    // 0x20e984: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x20e984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20e988: 0xaf230050  sw          $v1, 0x50($t9)
    ctx->pc = 0x20e988u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 3));
    // 0x20e98c: 0xaf240008  sw          $a0, 0x8($t9)
    ctx->pc = 0x20e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 4));
    // 0x20e990: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20e990u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20e994: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20e994u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20e998: 0x27d904c0  addiu       $t9, $fp, 0x4C0
    ctx->pc = 0x20e998u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 1216));
    // 0x20e99c: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x20e99cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x20e9a0: 0xad880008  sw          $t0, 0x8($t4)
    ctx->pc = 0x20e9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 8));
    // 0x20e9a4: 0xacd00008  sw          $s0, 0x8($a2)
    ctx->pc = 0x20e9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 16));
    // 0x20e9a8: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20e9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x20e9ac: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x20e9acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20e9b0: 0xacca0004  sw          $t2, 0x4($a2)
    ctx->pc = 0x20e9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 10));
    // 0x20e9b4: 0xffc70448  sd          $a3, 0x448($fp)
    ctx->pc = 0x20e9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 1096), GPR_U64(ctx, 7));
    // 0x20e9b8: 0xffc00440  sd          $zero, 0x440($fp)
    ctx->pc = 0x20e9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 1088), GPR_U64(ctx, 0));
    // 0x20e9bc: 0xffc004b0  sd          $zero, 0x4B0($fp)
    ctx->pc = 0x20e9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 1200), GPR_U64(ctx, 0));
    // 0x20e9c0: 0x8faa0030  lw          $t2, 0x30($sp)
    ctx->pc = 0x20e9c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e9c4: 0xaf300010  sw          $s0, 0x10($t9)
    ctx->pc = 0x20e9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 16));
    // 0x20e9c8: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x20e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x20e9cc: 0xadb10004  sw          $s1, 0x4($t5)
    ctx->pc = 0x20e9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 17));
    // 0x20e9d0: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x20e9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x20e9d4: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20e9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20e9d8: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x20e9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x20e9dc: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x20e9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x20e9e0: 0xae680008  sw          $t0, 0x8($s3)
    ctx->pc = 0x20e9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 8));
    // 0x20e9e4: 0xafd404c0  sw          $s4, 0x4C0($fp)
    ctx->pc = 0x20e9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1216), GPR_U32(ctx, 20));
    // 0x20e9e8: 0xaf300030  sw          $s0, 0x30($t9)
    ctx->pc = 0x20e9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 16));
    // 0x20e9ec: 0xadd10004  sw          $s1, 0x4($t6)
    ctx->pc = 0x20e9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 17));
    // 0x20e9f0: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x20e9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x20e9f4: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x20e9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x20e9f8: 0xaf240008  sw          $a0, 0x8($t9)
    ctx->pc = 0x20e9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 4));
    // 0x20e9fc: 0xaf320050  sw          $s2, 0x50($t9)
    ctx->pc = 0x20e9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 18));
    // 0x20ea00: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x20ea00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x20ea04: 0xaf2b0004  sw          $t3, 0x4($t9)
    ctx->pc = 0x20ea04u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 11));
    // 0x20ea08: 0x8d430044  lw          $v1, 0x44($t2)
    ctx->pc = 0x20ea08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 68)));
    // 0x20ea0c: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20ea0cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20ea10: 0x8fb30034  lw          $s3, 0x34($sp)
    ctx->pc = 0x20ea10u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x20ea14: 0xffc704b8  sd          $a3, 0x4B8($fp)
    ctx->pc = 0x20ea14u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 1208), GPR_U64(ctx, 7));
    // 0x20ea18: 0xaf330040  sw          $s3, 0x40($t9)
    ctx->pc = 0x20ea18u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 19));
    // 0x20ea1c: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x20ea1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
    // 0x20ea20: 0xacf8f168  sw          $t8, -0xE98($a3)
    ctx->pc = 0x20ea20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 24)); ps2TraceGuestWrite(rdram, 0x32F168u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32F168u, _value); } while (0);
    // 0x20ea24: 0x8fb40050  lw          $s4, 0x50($sp)
    ctx->pc = 0x20ea24u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ea28: 0xae880008  sw          $t0, 0x8($s4)
    ctx->pc = 0x20ea28u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 8));
    // 0x20ea2c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x20ea2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x20ea30: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x20ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20ea34: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x20ea34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x20ea38: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x20ea38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    // 0x20ea3c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x20ea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x20ea40: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x20ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20ea44: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20EA44u;
    {
        const bool branch_taken_0x20ea44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EA44u;
        // 0x20ea48: 0xae860004  sw          $a2, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ea44) {
            ctx->pc = 0x20EA60u;
            goto label_20ea60;
        }
    }
    ctx->pc = 0x20EA4Cu;
    // 0x20ea4c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x20ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20ea50: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x20ea50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ea54: 0x4a1026  xor         $v0, $v0, $t2
    ctx->pc = 0x20ea54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 10));
    // 0x20ea58: 0x2400b  movn        $t0, $zero, $v0
    ctx->pc = 0x20ea58u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x20ea5c: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x20ea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
label_20ea60:
    // 0x20ea60: 0x8faa0058  lw          $t2, 0x58($sp)
    ctx->pc = 0x20ea60u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20ea64: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x20EA64u;
    {
        const bool branch_taken_0x20ea64 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ea64) {
            ctx->pc = 0x20EA74u;
            goto label_20ea74;
        }
    }
    ctx->pc = 0x20EA6Cu;
    // 0x20ea6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20EA6Cu;
    {
        const bool branch_taken_0x20ea6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EA6Cu;
        // 0x20ea70: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ea6c) {
            ctx->pc = 0x20EA7Cu;
            goto label_20ea7c;
        }
    }
    ctx->pc = 0x20EA74u;
label_20ea74:
    // 0x20ea74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20ea74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20ea78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20ea78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_20ea7c:
    // 0x20ea7c: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x20ea7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ea80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20ea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20ea84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x20ea84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x20ea88: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x20ea88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20ea8c: 0x1084f8  dsll        $s0, $s0, 19
    ctx->pc = 0x20ea8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << 19);
    // 0x20ea90: 0x91a3002c  lbu         $v1, 0x2C($t5)
    ctx->pc = 0x20ea90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x20ea94: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x20ea94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x20ea98: 0x95a40020  lhu         $a0, 0x20($t5)
    ctx->pc = 0x20ea98u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x20ea9c: 0x27190040  addiu       $t9, $t8, 0x40
    ctx->pc = 0x20ea9cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 24), 64));
    // 0x20eaa0: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x20eaa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x20eaa4: 0x91a50028  lbu         $a1, 0x28($t5)
    ctx->pc = 0x20eaa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x20eaa8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20eaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20eaac: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x20eaacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x20eab0: 0x91a30029  lbu         $v1, 0x29($t5)
    ctx->pc = 0x20eab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 41)));
    // 0x20eab4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20eab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20eab8: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x20eab8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x20eabc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x20eabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20eac0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x20eac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x20eac4: 0x31fb8  dsll        $v1, $v1, 30
    ctx->pc = 0x20eac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 30);
    // 0x20eac8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20eac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20eacc: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x20eaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20ead0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x20ead0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20ead4: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x20ead4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x20ead8: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x20ead8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x20eadc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20eadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20eae0: 0xff040008  sd          $a0, 0x8($t8)
    ctx->pc = 0x20eae0u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 8), GPR_U64(ctx, 4));
    // 0x20eae4: 0xff050018  sd          $a1, 0x18($t8)
    ctx->pc = 0x20eae4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 24), GPR_U64(ctx, 5));
    // 0x20eae8: 0x27030050  addiu       $v1, $t8, 0x50
    ctx->pc = 0x20eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), 80));
    // 0x20eaec: 0xff020000  sd          $v0, 0x0($t8)
    ctx->pc = 0x20eaecu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 0), GPR_U64(ctx, 2));
    // 0x20eaf0: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x20eaf0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x20eaf4: 0xff000010  sd          $zero, 0x10($t8)
    ctx->pc = 0x20eaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 16), GPR_U64(ctx, 0));
    // 0x20eaf8: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x20eaf8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x20eafc: 0x27050060  addiu       $a1, $t8, 0x60
    ctx->pc = 0x20eafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), 96));
    // 0x20eb00: 0x27060070  addiu       $a2, $t8, 0x70
    ctx->pc = 0x20eb00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 24), 112));
    // 0x20eb04: 0x8e22f1a4  lw          $v0, -0xE5C($s1)
    ctx->pc = 0x20eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963620)));
    // 0x20eb08: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x20eb08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x20eb0c: 0xaf200010  sw          $zero, 0x10($t9)
    ctx->pc = 0x20eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 0));
    // 0x20eb10: 0x34148001  ori         $s4, $zero, 0x8001
    ctx->pc = 0x20eb10u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20eb14: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20eb18: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x20eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x20eb1c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x20eb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x20eb20: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x20eb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20eb24: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x20eb24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x20eb28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x20eb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x20eb2c: 0xaf200020  sw          $zero, 0x20($t9)
    ctx->pc = 0x20eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 0));
    // 0x20eb30: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20eb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20eb34: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x20eb34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x20eb38: 0x3404ff00  ori         $a0, $zero, 0xFF00
    ctx->pc = 0x20eb38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x20eb3c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x20eb3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x20eb40: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x20eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x20eb44: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20eb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20eb48: 0xacab0008  sw          $t3, 0x8($a1)
    ctx->pc = 0x20eb48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 11));
    // 0x20eb4c: 0x3c03418b  lui         $v1, 0x418B
    ctx->pc = 0x20eb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16779 << 16));
    // 0x20eb50: 0x27040080  addiu       $a0, $t8, 0x80
    ctx->pc = 0x20eb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), 128));
    // 0x20eb54: 0x240e004d  addiu       $t6, $zero, 0x4D
    ctx->pc = 0x20eb54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x20eb58: 0x8fb20034  lw          $s2, 0x34($sp)
    ctx->pc = 0x20eb58u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x20eb5c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x20eb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x20eb60: 0x24085353  addiu       $t0, $zero, 0x5353
    ctx->pc = 0x20eb60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20eb64: 0x2407003f  addiu       $a3, $zero, 0x3F
    ctx->pc = 0x20eb64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20eb68: 0xaf320030  sw          $s2, 0x30($t9)
    ctx->pc = 0x20eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 18));
    // 0x20eb6c: 0x270a0110  addiu       $t2, $t8, 0x110
    ctx->pc = 0x20eb6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 24), 272));
    // 0x20eb70: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20eb70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x20eb74: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x20eb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20eb78: 0x240d004c  addiu       $t5, $zero, 0x4C
    ctx->pc = 0x20eb78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x20eb7c: 0x270c00a0  addiu       $t4, $t8, 0xA0
    ctx->pc = 0x20eb7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 24), 160));
    // 0x20eb80: 0x8fb30038  lw          $s3, 0x38($sp)
    ctx->pc = 0x20eb80u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20eb84: 0x24104000  addiu       $s0, $zero, 0x4000
    ctx->pc = 0x20eb84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x20eb88: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x20eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x20eb8c: 0x3c0940ab  lui         $t1, 0x40AB
    ctx->pc = 0x20eb8cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16555 << 16));
    // 0x20eb90: 0xacd30004  sw          $s3, 0x4($a2)
    ctx->pc = 0x20eb90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 19));
    // 0x20eb94: 0x24110042  addiu       $s1, $zero, 0x42
    ctx->pc = 0x20eb94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x20eb98: 0xaf320040  sw          $s2, 0x40($t9)
    ctx->pc = 0x20eb98u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 18));
    // 0x20eb9c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x20eb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20eba0: 0xaf140040  sw          $s4, 0x40($t8)
    ctx->pc = 0x20eba0u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 64), GPR_U32(ctx, 20));
    // 0x20eba4: 0x24120048  addiu       $s2, $zero, 0x48
    ctx->pc = 0x20eba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x20eba8: 0xaf230004  sw          $v1, 0x4($t9)
    ctx->pc = 0x20eba8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 3));
    // 0x20ebac: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x20ebacu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    // 0x20ebb0: 0xaf280008  sw          $t0, 0x8($t9)
    ctx->pc = 0x20ebb0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 8));
    // 0x20ebb4: 0x27030090  addiu       $v1, $t8, 0x90
    ctx->pc = 0x20ebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), 144));
    // 0x20ebb8: 0xff020020  sd          $v0, 0x20($t8)
    ctx->pc = 0x20ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 32), GPR_U64(ctx, 2));
    // 0x20ebbc: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x20ebbcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20ebc0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x20ebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x20ebc4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x20ebc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x20ebc8: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20ebcc: 0x340f8080  ori         $t7, $zero, 0x8080
    ctx->pc = 0x20ebccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x20ebd0: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x20ebd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x20ebd4: 0x35ef8080  ori         $t7, $t7, 0x8080
    ctx->pc = 0x20ebd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32896);
    // 0x20ebd8: 0xff0e0028  sd          $t6, 0x28($t8)
    ctx->pc = 0x20ebd8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 40), GPR_U64(ctx, 14));
    // 0x20ebdc: 0x35294000  ori         $t1, $t1, 0x4000
    ctx->pc = 0x20ebdcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16384);
    // 0x20ebe0: 0xff000030  sd          $zero, 0x30($t8)
    ctx->pc = 0x20ebe0u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 48), GPR_U64(ctx, 0));
    // 0x20ebe4: 0x27080130  addiu       $t0, $t8, 0x130
    ctx->pc = 0x20ebe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 24), 304));
    // 0x20ebe8: 0xff070038  sd          $a3, 0x38($t8)
    ctx->pc = 0x20ebe8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 56), GPR_U64(ctx, 7));
    // 0x20ebec: 0xafaa005c  sw          $t2, 0x5C($sp)
    ctx->pc = 0x20ebecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 10));
    // 0x20ebf0: 0xac930004  sw          $s3, 0x4($a0)
    ctx->pc = 0x20ebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 19));
    // 0x20ebf4: 0x3c0a0033  lui         $t2, 0x33
    ctx->pc = 0x20ebf4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)51 << 16));
    // 0x20ebf8: 0xac8b0008  sw          $t3, 0x8($a0)
    ctx->pc = 0x20ebf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 11));
    // 0x20ebfc: 0x3c130030  lui         $s3, 0x30
    ctx->pc = 0x20ebfcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)48 << 16));
    // 0x20ec00: 0xaf250050  sw          $a1, 0x50($t9)
    ctx->pc = 0x20ec00u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 80), GPR_U32(ctx, 5));
    // 0x20ec04: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x20ec04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x20ec08: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x20ec08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x20ec0c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x20ec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x20ec10: 0x27190100  addiu       $t9, $t8, 0x100
    ctx->pc = 0x20ec10u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 24), 256));
    // 0x20ec14: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x20ec14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x20ec18: 0x27060140  addiu       $a2, $t8, 0x140
    ctx->pc = 0x20ec18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 24), 320));
    // 0x20ec1c: 0xff0700a8  sd          $a3, 0xA8($t8)
    ctx->pc = 0x20ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 168), GPR_U64(ctx, 7));
    // 0x20ec20: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x20ec20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x20ec24: 0x8e64dd58  lw          $a0, -0x22A8($s3)
    ctx->pc = 0x20ec24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2FDD58u));
    // 0x20ec28: 0x27070120  addiu       $a3, $t8, 0x120
    ctx->pc = 0x20ec28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 24), 288));
    // 0x20ec2c: 0xff0000a0  sd          $zero, 0xA0($t8)
    ctx->pc = 0x20ec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 160), GPR_U64(ctx, 0));
    // 0x20ec30: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x20ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x20ec34: 0xae8cf168  sw          $t4, -0xE98($s4)
    ctx->pc = 0x20ec34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294963560), GPR_U32(ctx, 12));
    // 0x20ec38: 0x9c62f1ac  lwu         $v0, -0xE54($v1)
    ctx->pc = 0x20ec38u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 3), 4294963628)));
    // 0x20ec3c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x20ec3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x20ec40: 0x9ca3f1a8  lwu         $v1, -0xE58($a1)
    ctx->pc = 0x20ec40u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 5), 4294963624)));
    // 0x20ec44: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x20ec44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x20ec48: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20ec48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20ec4c: 0xff0d00b8  sd          $t5, 0xB8($t8)
    ctx->pc = 0x20ec4cu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 184), GPR_U64(ctx, 13));
    // 0x20ec50: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x20ec50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x20ec54: 0x3c0d0033  lui         $t5, 0x33
    ctx->pc = 0x20ec54u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)51 << 16));
    // 0x20ec58: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20ec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20ec5c: 0x34148001  ori         $s4, $zero, 0x8001
    ctx->pc = 0x20ec5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x20ec60: 0xff0200b0  sd          $v0, 0xB0($t8)
    ctx->pc = 0x20ec60u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 176), GPR_U64(ctx, 2));
    // 0x20ec64: 0x270c0150  addiu       $t4, $t8, 0x150
    ctx->pc = 0x20ec64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 24), 336));
    // 0x20ec68: 0x9d42f1ac  lwu         $v0, -0xE54($t2)
    ctx->pc = 0x20ec68u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 10), 4294963628)));
    // 0x20ec6c: 0x9ca3f1a8  lwu         $v1, -0xE58($a1)
    ctx->pc = 0x20ec6cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 5), 4294963624)));
    // 0x20ec70: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20ec70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20ec74: 0xff0e00c8  sd          $t6, 0xC8($t8)
    ctx->pc = 0x20ec74u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 200), GPR_U64(ctx, 14));
    // 0x20ec78: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x20ec78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x20ec7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20ec7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20ec80: 0xff0200c0  sd          $v0, 0xC0($t8)
    ctx->pc = 0x20ec80u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 192), GPR_U64(ctx, 2));
    // 0x20ec84: 0x8fb30030  lw          $s3, 0x30($sp)
    ctx->pc = 0x20ec84u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ec88: 0x9da2f1a4  lwu         $v0, -0xE5C($t5)
    ctx->pc = 0x20ec88u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 13), 4294963620)));
    // 0x20ec8c: 0x9ca3f1a8  lwu         $v1, -0xE58($a1)
    ctx->pc = 0x20ec8cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 5), 4294963624)));
    // 0x20ec90: 0x92640028  lbu         $a0, 0x28($s3)
    ctx->pc = 0x20ec90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x20ec94: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x20ec94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x20ec98: 0x92650029  lbu         $a1, 0x29($s3)
    ctx->pc = 0x20ec98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
    // 0x20ec9c: 0x31d38  dsll        $v1, $v1, 20
    ctx->pc = 0x20ec9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 20);
    // 0x20eca0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20eca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20eca4: 0x426b8  dsll        $a0, $a0, 26
    ctx->pc = 0x20eca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x20eca8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x20eca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x20ecac: 0x52fb8  dsll        $a1, $a1, 30
    ctx->pc = 0x20ecacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 30);
    // 0x20ecb0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x20ecb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x20ecb4: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x20ecb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x20ecb8: 0x31cf8  dsll        $v1, $v1, 19
    ctx->pc = 0x20ecb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 19);
    // 0x20ecbc: 0xaf140100  sw          $s4, 0x100($t8)
    ctx->pc = 0x20ecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 256), GPR_U32(ctx, 20));
    // 0x20ecc0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x20ecc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20ecc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20ecc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ecc8: 0xaf200010  sw          $zero, 0x10($t9)
    ctx->pc = 0x20ecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 16), GPR_U32(ctx, 0));
    // 0x20eccc: 0xff0200d0  sd          $v0, 0xD0($t8)
    ctx->pc = 0x20ecccu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 208), GPR_U64(ctx, 2));
    // 0x20ecd0: 0x24055353  addiu       $a1, $zero, 0x5353
    ctx->pc = 0x20ecd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x20ecd4: 0xff1200e0  sd          $s2, 0xE0($t8)
    ctx->pc = 0x20ecd4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 224), GPR_U64(ctx, 18));
    // 0x20ecd8: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x20ecd8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    // 0x20ecdc: 0xff1100e8  sd          $s1, 0xE8($t8)
    ctx->pc = 0x20ecdcu;
    WRITE64(ADD32(GPR_U32(ctx, 24), 232), GPR_U64(ctx, 17));
    // 0x20ece0: 0xff1e00d8  sd          $fp, 0xD8($t8)
    ctx->pc = 0x20ece0u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 216), GPR_U64(ctx, 30));
    // 0x20ece4: 0xff0f00f0  sd          $t7, 0xF0($t8)
    ctx->pc = 0x20ece4u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 240), GPR_U64(ctx, 15));
    // 0x20ece8: 0xff0400f8  sd          $a0, 0xF8($t8)
    ctx->pc = 0x20ece8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 248), GPR_U64(ctx, 4));
    // 0x20ecec: 0xaf290004  sw          $t1, 0x4($t9)
    ctx->pc = 0x20ececu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 4), GPR_U32(ctx, 9));
    // 0x20ecf0: 0xaf250008  sw          $a1, 0x8($t9)
    ctx->pc = 0x20ecf0u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 8), GPR_U32(ctx, 5));
    // 0x20ecf4: 0x8faa005c  lw          $t2, 0x5C($sp)
    ctx->pc = 0x20ecf4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x20ecf8: 0xaf20000c  sw          $zero, 0xC($t9)
    ctx->pc = 0x20ecf8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 12), GPR_U32(ctx, 0));
    // 0x20ecfc: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x20ecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x20ed00: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x20ed00u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x20ed04: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x20ed04u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x20ed08: 0x8fad0024  lw          $t5, 0x24($sp)
    ctx->pc = 0x20ed08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20ed0c: 0xaf2d0020  sw          $t5, 0x20($t9)
    ctx->pc = 0x20ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 25), 32), GPR_U32(ctx, 13));
    // 0x20ed10: 0xae8cf168  sw          $t4, -0xE98($s4)
    ctx->pc = 0x20ed10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x32F168u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32F168u, _value); } while (0);
    // 0x20ed14: 0x8fb0002c  lw          $s0, 0x2C($sp)
    ctx->pc = 0x20ed14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x20ed18: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x20ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x20ed1c: 0xacf00004  sw          $s0, 0x4($a3)
    ctx->pc = 0x20ed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 16));
    // 0x20ed20: 0xaceb0008  sw          $t3, 0x8($a3)
    ctx->pc = 0x20ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 11));
    // 0x20ed24: 0x8fb10034  lw          $s1, 0x34($sp)
    ctx->pc = 0x20ed24u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x20ed28: 0xaf310030  sw          $s1, 0x30($t9)
    ctx->pc = 0x20ed28u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 48), GPR_U32(ctx, 17));
    // 0x20ed2c: 0x8fb20038  lw          $s2, 0x38($sp)
    ctx->pc = 0x20ed2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x20ed30: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x20ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x20ed34: 0xad120004  sw          $s2, 0x4($t0)
    ctx->pc = 0x20ed34u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 18));
    // 0x20ed38: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x20ed38u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x20ed3c: 0x8fb3003c  lw          $s3, 0x3C($sp)
    ctx->pc = 0x20ed3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x20ed40: 0xaf330040  sw          $s3, 0x40($t9)
    ctx->pc = 0x20ed40u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 64), GPR_U32(ctx, 19));
    // 0x20ed44: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x20ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20ed48: 0xaccb0008  sw          $t3, 0x8($a2)
    ctx->pc = 0x20ed48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 11));
    // 0x20ed4c: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x20ed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x20ed50: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x20ed50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_20ed54:
    // 0x20ed54: 0xc04fe92  jal         func_13FA48
    ctx->pc = 0x20ED54u;
    SET_GPR_U32(ctx, 31, 0x20ED5Cu);
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x20ED54u, 0x20ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED5Cu;
label_20ed5c:
    // 0x20ed5c: 0xc04fd78  jal         func_13F5E0
    ctx->pc = 0x20ED5Cu;
    SET_GPR_U32(ctx, 31, 0x20ED64u);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x20ED5Cu, 0x20ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED64u;
label_20ed64:
    // 0x20ed64: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x20ed64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_20ed68:
    // 0x20ed68: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x20ed68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x20ed6c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x20ed6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x20ed70: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x20ed70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x20ed74: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x20ed74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20ed78: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x20ed78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20ed7c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x20ed7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20ed80: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x20ed80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20ed84: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x20ed84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20ed88: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x20ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ed8c: 0x3e00008  jr          $ra
    ctx->pc = 0x20ED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED8Cu;
        // 0x20ed90: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ED94u;
    // 0x20ed94: 0x0  nop
    ctx->pc = 0x20ed94u;
    // NOP
    ctx->pc = 0x20ed98u;
}
