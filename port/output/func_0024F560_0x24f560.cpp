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

// Function: func_0024F560
// Address: 0x24f560 - 0x24f5e8
void func_0024F560_0x24f560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F560_0x24f560");
#endif

    switch (ctx->pc) {
        case 0x24f5d8u: goto label_24f5d8;
        default: break;
    }

    ctx->pc = 0x24f560u;

    // 0x24f560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f564: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f568: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x24f568u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24f56c: 0x814c2  srl         $v0, $t0, 19
    ctx->pc = 0x24f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24f570: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x24f574: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F574u;
    {
        const bool branch_taken_0x24f574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f574) {
            ctx->pc = 0x24F578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F574u;
            // 0x24f578: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F588u;
            goto label_24f588;
        }
    }
    ctx->pc = 0x24F57Cu;
    // 0x24f57c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x24f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x24f580: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24F580u;
    {
        const bool branch_taken_0x24f580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F580u;
        // 0x24f584: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f580) {
            ctx->pc = 0x24F5D8u;
            goto label_24f5d8;
        }
    }
    ctx->pc = 0x24F588u;
label_24f588:
    // 0x24f588: 0x2406ff00  addiu       $a2, $zero, -0x100
    ctx->pc = 0x24f588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x24f58c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24f58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f590: 0x83dc2  srl         $a3, $t0, 23
    ctx->pc = 0x24f590u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 23));
    // 0x24f594: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x24f594u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f598: 0x82b82  srl         $a1, $t0, 14
    ctx->pc = 0x24f598u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), 14));
    // 0x24f59c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x24f59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x24f5a0: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24f5a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x24f5a4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x24f5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x24f5a8: 0x834c2  srl         $a2, $t0, 19
    ctx->pc = 0x24f5a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 19));
    // 0x24f5ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24f5b0: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24f5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x24f5b4: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24f5b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x24f5b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24f5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x24f5bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24f5c0: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x24f5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x24f5c4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x24f5c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24f5c8: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x24f5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x24f5cc: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x24f5ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x24f5d0: 0xc05f69e  jal         func_17DA78
    ctx->pc = 0x24F5D0u;
    SET_GPR_U32(ctx, 31, 0x24F5D8u);
    ctx->pc = 0x24F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F5D0u;
    // 0x24f5d4: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24F5D0u, 0x24F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F5D8u;
label_24f5d8:
    // 0x24f5d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F5DCu;
        // 0x24f5e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F5E4u;
    // 0x24f5e4: 0x0  nop
    ctx->pc = 0x24f5e4u;
    // NOP
    ctx->pc = 0x24f5e8u;
}
