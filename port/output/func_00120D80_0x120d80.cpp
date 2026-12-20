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

// Function: func_00120D80
// Address: 0x120d80 - 0x121118
void func_00120D80_0x120d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00120D80_0x120d80");
#endif

    switch (ctx->pc) {
        case 0x120da8u: goto label_120da8;
        case 0x120ddcu: goto label_120ddc;
        case 0x120e68u: goto label_120e68;
        case 0x120f28u: goto label_120f28;
        case 0x120fe8u: goto label_120fe8;
        case 0x121060u: goto label_121060;
        default: break;
    }

    ctx->pc = 0x120d80u;

    // 0x120d80: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x120d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x120d84: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x120d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x120d88: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x120d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x120d8c: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x120d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x120d90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x120d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d94: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x120d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x120d98: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x120d98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120d9c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x120d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x120da0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x120da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x120da4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x120da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_120da8:
    // 0x120da8: 0x0  nop
    ctx->pc = 0x120da8u;
    // NOP
    // 0x120dac: 0x0  nop
    ctx->pc = 0x120dacu;
    // NOP
    // 0x120db0: 0x0  nop
    ctx->pc = 0x120db0u;
    // NOP
    // 0x120db4: 0x0  nop
    ctx->pc = 0x120db4u;
    // NOP
    // 0x120db8: 0x0  nop
    ctx->pc = 0x120db8u;
    // NOP
    // 0x120dbc: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x120DBCu;
    {
        const bool branch_taken_0x120dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x120DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120DBCu;
        // 0x120dc0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120dbc) {
            ctx->pc = 0x120DA8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_120da8;
        }
    }
    ctx->pc = 0x120DC4u;
    // 0x120dc4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x120dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120dc8: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x120dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x120dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x120dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120dd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x120dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120dd4: 0xc048232  jal         func_1208C8
    ctx->pc = 0x120DD4u;
    SET_GPR_U32(ctx, 31, 0x120DDCu);
    ctx->pc = 0x120DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120DD4u;
    // 0x120dd8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208C8u, 0x120DD4u, 0x120DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120DDCu;
label_120ddc:
    // 0x120ddc: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x120ddcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120de0: 0xc6000370  lwc1        $f0, 0x370($s0)
    ctx->pc = 0x120de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x120de4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x120de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x120de8: 0xc6030368  lwc1        $f3, 0x368($s0)
    ctx->pc = 0x120de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x120dec: 0x2443dd58  addiu       $v1, $v0, -0x22A8
    ctx->pc = 0x120decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
    // 0x120df0: 0xc6040374  lwc1        $f4, 0x374($s0)
    ctx->pc = 0x120df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x120df4: 0x8c42dd58  lw          $v0, -0x22A8($v0)
    ctx->pc = 0x120df4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2FDD58u));
    // 0x120df8: 0x2589ffff  addiu       $t1, $t4, -0x1
    ctx->pc = 0x120df8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x120dfc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x120dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2FDD5Cu));
    // 0x120e00: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x120e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x120e04: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x120e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x120e08: 0xc605036c  lwc1        $f5, 0x36C($s0)
    ctx->pc = 0x120e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x120e0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x120e0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x120e10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x120e10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x120e14: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x120e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x120e18: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x120e18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x120e1c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x120e1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x120e20: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x120e20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x120e24: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x120e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x120e28: 0x2587fffe  addiu       $a3, $t4, -0x2
    ctx->pc = 0x120e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967294));
    // 0x120e2c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x120e2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x120e30: 0x460310c2  mul.s       $f3, $f2, $f3
    ctx->pc = 0x120e30u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x120e34: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x120e34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x120e38: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x120e38u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x120e3c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120e3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x120e40: 0x44082000  mfc1        $t0, $f4
    ctx->pc = 0x120e40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x120e44: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120e44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120e48: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x120e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x120e4c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120e4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120e50: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x120e50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x120e54: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120e54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120e58: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x120e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x120e5c: 0x18e00016  blez        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x120E5Cu;
    {
        const bool branch_taken_0x120e5c = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x120E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120E5Cu;
        // 0x120e60: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120e5c) {
            ctx->pc = 0x120EB8u;
            goto label_120eb8;
        }
    }
    ctx->pc = 0x120E64u;
    // 0x120e64: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x120e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_120e68:
    // 0x120e68: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x120e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x120e6c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x120e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x120e70: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x120e70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x120e74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x120e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x120e78: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x120e78u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x120e7c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x120e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x120e80: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x120e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x120e84: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x120e84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x120e88: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x120e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x120e8c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x120e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x120e90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x120e90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120e94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x120e94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x120e98: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x120e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x120e9c: 0xea102a  slt         $v0, $a3, $t2
    ctx->pc = 0x120e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x120ea0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x120ea0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x120ea4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x120ea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x120ea8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120ea8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x120eac: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x120eacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x120eb0: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x120EB0u;
    {
        const bool branch_taken_0x120eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x120EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120EB0u;
        // 0x120eb4: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120eb0) {
            ctx->pc = 0x120E68u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_120e68;
        }
    }
    ctx->pc = 0x120EB8u;
label_120eb8:
    // 0x120eb8: 0x2081023  subu        $v0, $s0, $t0
    ctx->pc = 0x120eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x120ebc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x120ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x120ec0: 0x244401ff  addiu       $a0, $v0, 0x1FF
    ctx->pc = 0x120ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 511));
    // 0x120ec4: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x120ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x120ec8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x120ec8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x120ecc: 0x244203fe  addiu       $v0, $v0, 0x3FE
    ctx->pc = 0x120eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1022));
    // 0x120ed0: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x120ed0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x120ed4: 0x8cc5f168  lw          $a1, -0xE98($a2)
    ctx->pc = 0x120ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294963560)));
    // 0x120ed8: 0x23a43  sra         $a3, $v0, 9
    ctx->pc = 0x120ed8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 9));
    // 0x120edc: 0x24030551  addiu       $v1, $zero, 0x551
    ctx->pc = 0x120edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1361));
    // 0x120ee0: 0xec2018  mult        $a0, $a3, $t4
    ctx->pc = 0x120ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x120ee4: 0x3c023126  lui         $v0, 0x3126
    ctx->pc = 0x120ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12582 << 16));
    // 0x120ee8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x120ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x120eec: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x120eecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x120ef0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x120ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x120ef4: 0x100782d  daddu       $t7, $t0, $zero
    ctx->pc = 0x120ef4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120ef8: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x120ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x120efc: 0x25eb0200  addiu       $t3, $t7, 0x200
    ctx->pc = 0x120efcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 512));
    // 0x120f00: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x120f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x120f04: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x120f04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120f08: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x120f08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x120f0c: 0x8cc2f168  lw          $v0, -0xE98($a2)
    ctx->pc = 0x120f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294963560)));
    // 0x120f10: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x120f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x120f14: 0x19800030  blez        $t4, . + 4 + (0x30 << 2)
    ctx->pc = 0x120F14u;
    {
        const bool branch_taken_0x120f14 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x120F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120F14u;
        // 0x120f18: 0xacc2f168  sw          $v0, -0xE98($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120f14) {
            ctx->pc = 0x120FD8u;
            goto label_120fd8;
        }
    }
    ctx->pc = 0x120F1Cu;
    // 0x120f1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x120f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120f20: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x120f20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x120f24: 0x0  nop
    ctx->pc = 0x120f24u;
    // NOP
label_120f28:
    // 0x120f28: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x120f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x120f2c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x120f2cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x120f30: 0x4a220858  vmulx.w     $vf1, $vf1, $vf2x
    ctx->pc = 0x120f30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x120f34: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x120f34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x120f38: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x120f38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x120f3c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x120f3cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x120f40: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x120f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x120f44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120f44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120f48: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x120f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x120f4c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x120f4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x120f50: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120f50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120f54: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x120f54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x120f58: 0xac620090  sw          $v0, 0x90($v1)
    ctx->pc = 0x120f58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 144), GPR_U32(ctx, 2));
    // 0x120f5c: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x120f5cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x120f60: 0x4a420858  vmulx.z     $vf1, $vf1, $vf2x
    ctx->pc = 0x120f60u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x120f64: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x120f64u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x120f68: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x120f68u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
    // 0x120f6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120f70: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120f70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120f74: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x120f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x120f78: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x120f78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x120f7c: 0xac6200b0  sw          $v0, 0xB0($v1)
    ctx->pc = 0x120f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 176), GPR_U32(ctx, 2));
    // 0x120f80: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x120f80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x120f84: 0x4a820858  vmulx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x120f84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x120f88: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x120f88u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x120f8c: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x120f8cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
    // 0x120f90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x120f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120f94: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120f94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120f98: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x120f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x120f9c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x120f9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x120fa0: 0xac6200d0  sw          $v0, 0xD0($v1)
    ctx->pc = 0x120fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 208), GPR_U32(ctx, 2));
    // 0x120fa4: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x120fa4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x120fa8: 0x4b020858  vmulx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x120fa8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x120fac: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x120facu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x120fb0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x120fb0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x120fb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x120fb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x120fb8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x120fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x120fbc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x120fbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x120fc0: 0x3a41821  addu        $v1, $sp, $a0
    ctx->pc = 0x120fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x120fc4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x120fc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x120fc8: 0xac6200f0  sw          $v0, 0xF0($v1)
    ctx->pc = 0x120fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 2));
    // 0x120fcc: 0x14c102a  slt         $v0, $t2, $t4
    ctx->pc = 0x120fccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x120fd0: 0x5440ffd5  bnel        $v0, $zero, . + 4 + (-0x2B << 2)
    ctx->pc = 0x120FD0u;
    {
        const bool branch_taken_0x120fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120fd0) {
            ctx->pc = 0x120FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120FD0u;
            // 0x120fd4: 0xd8a10000  lqc2        $vf1, 0x0($a1) (Delay Slot)
            ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120F28u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_120f28;
        }
    }
    ctx->pc = 0x120FD8u;
label_120fd8:
    // 0x120fd8: 0x58e0004a  blezl       $a3, . + 4 + (0x4A << 2)
    ctx->pc = 0x120FD8u;
    {
        const bool branch_taken_0x120fd8 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x120fd8) {
            ctx->pc = 0x120FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x120FD8u;
            // 0x120fdc: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121104u;
            goto label_121104;
        }
    }
    ctx->pc = 0x120FE0u;
    // 0x120fe0: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x120fe0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120fe4: 0x0  nop
    ctx->pc = 0x120fe4u;
    // NOP
label_120fe8:
    // 0x120fe8: 0x3c0e0033  lui         $t6, 0x33
    ctx->pc = 0x120fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)51 << 16));
    // 0x120fec: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x120fecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x120ff0: 0x8dc2f168  lw          $v0, -0xE98($t6)
    ctx->pc = 0x120ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F168u));
    // 0x120ff4: 0x3407f000  ori         $a3, $zero, 0xF000
    ctx->pc = 0x120ff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x120ff8: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x120ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x120ffc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x120ffcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121000: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x121000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x121004: 0x14c402a  slt         $t0, $t2, $t4
    ctx->pc = 0x121004u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x121008: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x121008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x12100c: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x12100cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x121010: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x121010u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x121014: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x121014u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x121018: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x121018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x12101c: 0x8dc4f168  lw          $a0, -0xE98($t6)
    ctx->pc = 0x12101cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294963560)));
    // 0x121020: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x121020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x121024: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x121024u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x121028: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x121028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x12102c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x12102cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x121030: 0x24850030  addiu       $a1, $a0, 0x30
    ctx->pc = 0x121030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x121034: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x121034u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 7));
    // 0x121038: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x121038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x12103c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x12103cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x121040: 0xadc5f168  sw          $a1, -0xE98($t6)
    ctx->pc = 0x121040u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294963560), GPR_U32(ctx, 5));
    // 0x121044: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x121044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x121048: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x121048u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x12104c: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x12104cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
    // 0x121050: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x121050u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x121054: 0x11000024  beqz        $t0, . + 4 + (0x24 << 2)
    ctx->pc = 0x121054u;
    {
        const bool branch_taken_0x121054 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x121058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121054u;
        // 0x121058: 0xac720008  sw          $s2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121054) {
            ctx->pc = 0x1210E8u;
            goto label_1210e8;
        }
    }
    ctx->pc = 0x12105Cu;
    // 0x12105c: 0x0  nop
    ctx->pc = 0x12105cu;
    // NOP
label_121060:
    // 0x121060: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x121060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x121064: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x121064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x121068: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x121068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x12106c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x12106cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x121070: 0x8c890090  lw          $t1, 0x90($a0)
    ctx->pc = 0x121070u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x121074: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x121074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121078: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x121078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12107c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x12107cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121080: 0x8dc3f168  lw          $v1, -0xE98($t6)
    ctx->pc = 0x121080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294963560)));
    // 0x121084: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x121084u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x121088: 0x8ce400d0  lw          $a0, 0xD0($a3)
    ctx->pc = 0x121088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 208)));
    // 0x12108c: 0x8ca500b0  lw          $a1, 0xB0($a1)
    ctx->pc = 0x12108cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 176)));
    // 0x121090: 0x14c382a  slt         $a3, $t2, $t4
    ctx->pc = 0x121090u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x121094: 0x8d0200f0  lw          $v0, 0xF0($t0)
    ctx->pc = 0x121094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 240)));
    // 0x121098: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x121098u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x12109c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x12109cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1210a0: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x1210a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
    // 0x1210a4: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1210a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x1210a8: 0x8dc4f168  lw          $a0, -0xE98($t6)
    ctx->pc = 0x1210a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294963560)));
    // 0x1210ac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1210acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1210b0: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x1210b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x1210b4: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x1210b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1210b8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1210b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1210bc: 0x24850030  addiu       $a1, $a0, 0x30
    ctx->pc = 0x1210bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1210c0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1210c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1210c4: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x1210c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1210c8: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1210c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1210cc: 0xadc5f168  sw          $a1, -0xE98($t6)
    ctx->pc = 0x1210ccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294963560), GPR_U32(ctx, 5));
    // 0x1210d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1210d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1210d4: 0xac8b0020  sw          $t3, 0x20($a0)
    ctx->pc = 0x1210d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 11));
    // 0x1210d8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1210d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1210dc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1210dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1210e0: 0x14e0ffdf  bnez        $a3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1210E0u;
    {
        const bool branch_taken_0x1210e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1210E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210E0u;
        // 0x1210e4: 0xac720008  sw          $s2, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1210e0) {
            ctx->pc = 0x121060u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_121060;
        }
    }
    ctx->pc = 0x1210E8u;
label_1210e8:
    // 0x1210e8: 0x256b0200  addiu       $t3, $t3, 0x200
    ctx->pc = 0x1210e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 512));
    // 0x1210ec: 0x25ef0200  addiu       $t7, $t7, 0x200
    ctx->pc = 0x1210ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 512));
    // 0x1210f0: 0x20b102a  slt         $v0, $s0, $t3
    ctx->pc = 0x1210f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1210f4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1210f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1210f8: 0x15a0ffbb  bnez        $t5, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1210F8u;
    {
        const bool branch_taken_0x1210f8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1210FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1210F8u;
        // 0x1210fc: 0x202580b  movn        $t3, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1210f8) {
            ctx->pc = 0x120FE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_120fe8;
        }
    }
    ctx->pc = 0x121100u;
    // 0x121100: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x121100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_121104:
    // 0x121104: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x121104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x121108: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x121108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x12110c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x12110cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x121110: 0x3e00008  jr          $ra
    ctx->pc = 0x121110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121110u;
        // 0x121114: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121118u;
}
