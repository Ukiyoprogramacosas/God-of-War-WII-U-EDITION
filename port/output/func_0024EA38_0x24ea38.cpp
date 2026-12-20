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

// Function: func_0024EA38
// Address: 0x24ea38 - 0x24eac8
void func_0024EA38_0x24ea38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EA38_0x24ea38");
#endif

    switch (ctx->pc) {
        case 0x24eabcu: goto label_24eabc;
        default: break;
    }

    ctx->pc = 0x24ea38u;

    // 0x24ea38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ea3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ea3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ea40: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x24ea40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24ea44: 0x814c2  srl         $v0, $t0, 19
    ctx->pc = 0x24ea44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24ea48: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24ea48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24ea4c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EA4Cu;
    {
        const bool branch_taken_0x24ea4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ea4c) {
            ctx->pc = 0x24EA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24EA4Cu;
            // 0x24ea50: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24EA6Cu;
            goto label_24ea6c;
        }
    }
    ctx->pc = 0x24EA54u;
    // 0x24ea54: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24ea58: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x24ea58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x24ea5c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24ea5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x24ea60: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x24ea60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x24ea64: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x24EA64u;
    {
        const bool branch_taken_0x24ea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA64u;
        // 0x24ea68: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea64) {
            ctx->pc = 0x24EAC0u;
            goto label_24eac0;
        }
    }
    ctx->pc = 0x24EA6Cu;
label_24ea6c:
    // 0x24ea6c: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x24ea6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x24ea70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ea74: 0x83dc2  srl         $a3, $t0, 23
    ctx->pc = 0x24ea74u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 23));
    // 0x24ea78: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x24ea78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ea7c: 0x82b82  srl         $a1, $t0, 14
    ctx->pc = 0x24ea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 14));
    // 0x24ea80: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x24ea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x24ea84: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24ea84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x24ea88: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24ea88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24ea8c: 0x834c2  srl         $a2, $t0, 19
    ctx->pc = 0x24ea8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24ea90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24ea90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24ea94: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24ea94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x24ea98: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24ea98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24ea9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ea9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eaa0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x24eaa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24eaa4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x24eaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x24eaa8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x24eaa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24eaac: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x24eaacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x24eab0: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x24eab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x24eab4: 0xc05f69e  jal         func_17DA78
    ctx->pc = 0x24EAB4u;
    SET_GPR_U32(ctx, 31, 0x24EABCu);
    ctx->pc = 0x24EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAB4u;
    // 0x24eab8: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24EAB4u, 0x24EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EABCu;
label_24eabc:
    // 0x24eabc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24eabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24eac0:
    // 0x24eac0: 0x3e00008  jr          $ra
    ctx->pc = 0x24EAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EAC0u;
        // 0x24eac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EAC8u;
}
