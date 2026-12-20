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

// Function: func_001C1920
// Address: 0x1c1920 - 0x1c19c8
void func_001C1920_0x1c1920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C1920_0x1c1920");
#endif

    switch (ctx->pc) {
        case 0x1c19b0u: goto label_1c19b0;
        default: break;
    }

    ctx->pc = 0x1c1920u;

    // 0x1c1920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c1924: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c1924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c1928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c192c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c192cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1930: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1c1930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1c1934: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c1934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1c1938: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C1938u;
    {
        const bool branch_taken_0x1c1938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1938u;
        // 0x1c193c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1938) {
            ctx->pc = 0x1C1970u;
            goto label_1c1970;
        }
    }
    ctx->pc = 0x1C1940u;
    // 0x1c1940: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c1940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c1944: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c1944u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x1c1948: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c1948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c194c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c194cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c1950: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c1950u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1c1954: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c1954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c1958: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c195c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c195cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c1960: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C1960u;
    {
        const bool branch_taken_0x1c1960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c1960) {
            ctx->pc = 0x1C1964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1960u;
            // 0x1c1964: 0x8e020064  lw          $v0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1978u;
            goto label_1c1978;
        }
    }
    ctx->pc = 0x1C1968u;
    // 0x1c1968: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1c1968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c196c: 0x0  nop
    ctx->pc = 0x1c196cu;
    // NOP
label_1c1970:
    // 0x1c1970: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x1c1970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1c1974: 0x0  nop
    ctx->pc = 0x1c1974u;
    // NOP
label_1c1978:
    // 0x1c1978: 0x3c030780  lui         $v1, 0x780
    ctx->pc = 0x1c1978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1920 << 16));
    // 0x1c197c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c197cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1980: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1c1980u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1c1984: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x1c1984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x1c1988: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1c1988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1c198c: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x1c198cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x1c1990: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1c1990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c1994: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c1994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c1998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c199c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1c199cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1c19a0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c19a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c19a4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1c19a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1c19a8: 0xc070220  jal         func_1C0880
    ctx->pc = 0x1C19A8u;
    SET_GPR_U32(ctx, 31, 0x1C19B0u);
    ctx->pc = 0x1C0880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0880u, 0x1C19A8u, 0x1C19B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C19B0u;
label_1c19b0:
    // 0x1c19b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c19b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c19b4: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x1c19b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c19b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c19b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c19bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c19bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c19c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C19C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C19C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19C0u;
        // 0x1c19c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C19C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C19C8u;
}
