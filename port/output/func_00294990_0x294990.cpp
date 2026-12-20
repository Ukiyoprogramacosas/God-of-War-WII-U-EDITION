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

// Function: func_00294990
// Address: 0x294990 - 0x294a30
void func_00294990_0x294990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294990_0x294990");
#endif

    switch (ctx->pc) {
        case 0x2949a4u: goto label_2949a4;
        case 0x2949b8u: goto label_2949b8;
        case 0x294a10u: goto label_294a10;
        default: break;
    }

    ctx->pc = 0x294990u;

    // 0x294990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x294990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x294994: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x294994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x294998: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x294998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x29499c: 0x2403ffd1  addiu       $v1, $zero, -0x2F
    ctx->pc = 0x29499cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x2949a0: 0xc  syscall     0
    ctx->pc = 0x2949a0u;
    ctx->pc = 0x2949A4u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_2949a4:
    // 0x2949a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2949a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2949a8: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2949A8u;
    {
        const bool branch_taken_0x2949a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x2949ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2949A8u;
        // 0x2949ac: 0x2e020100  sltiu       $v0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2949a8) {
            ctx->pc = 0x2949C0u;
            goto label_2949c0;
        }
    }
    ctx->pc = 0x2949B0u;
    // 0x2949b0: 0xc0a4ed8  jal         func_293B60
    ctx->pc = 0x2949B0u;
    SET_GPR_U32(ctx, 31, 0x2949B8u);
    ctx->pc = 0x293B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293B60u, 0x2949B0u, 0x2949B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2949B8u;
label_2949b8:
    // 0x2949b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2949B8u;
    {
        const bool branch_taken_0x2949b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2949BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2949B8u;
        // 0x2949bc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2949b8) {
            ctx->pc = 0x294A18u;
            goto label_294a18;
        }
    }
    ctx->pc = 0x2949C0u;
label_2949c0:
    // 0x2949c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2949C0u;
    {
        const bool branch_taken_0x2949c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2949C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2949C0u;
        // 0x2949c4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2949c0) {
            ctx->pc = 0x2949D4u;
            goto label_2949d4;
        }
    }
    ctx->pc = 0x2949C8u;
    // 0x2949c8: 0x8c434ab0  lw          $v1, 0x4AB0($v0)
    ctx->pc = 0x2949c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19120)));
    // 0x2949cc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2949CCu;
    {
        const bool branch_taken_0x2949cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2949D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2949CCu;
        // 0x2949d0: 0x3c030032  lui         $v1, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2949cc) {
            ctx->pc = 0x2949DCu;
            goto label_2949dc;
        }
    }
    ctx->pc = 0x2949D4u;
label_2949d4:
    // 0x2949d4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2949D4u;
    {
        const bool branch_taken_0x2949d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2949D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2949D4u;
        // 0x2949d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2949d4) {
            ctx->pc = 0x294A14u;
            goto label_294a14;
        }
    }
    ctx->pc = 0x2949DCu;
label_2949dc:
    // 0x2949dc: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x2949dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x2949e0: 0x24636f48  addiu       $v1, $v1, 0x6F48
    ctx->pc = 0x2949e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28488));
    // 0x2949e4: 0x8ca46f40  lw          $a0, 0x6F40($a1)
    ctx->pc = 0x2949e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x326F40u));
    // 0x2949e8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2949e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2949ec: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x2949ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x2949f0: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x2949f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2949f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2949f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2949f8: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x2949f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2949fc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2949fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x294a00: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x294a00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294a04: 0xa0a00008  sb          $zero, 0x8($a1)
    ctx->pc = 0x294a04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x294a08: 0xc0a4f14  jal         func_293C50
    ctx->pc = 0x294A08u;
    SET_GPR_U32(ctx, 31, 0x294A10u);
    ctx->pc = 0x294A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294A08u;
    // 0x294a0c: 0xa0700009  sb          $s0, 0x9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C50u, 0x294A08u, 0x294A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294A10u;
label_294a10:
    // 0x294a10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x294a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_294a14:
    // 0x294a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x294a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_294a18:
    // 0x294a18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x294a18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x294a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x294A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294A1Cu;
        // 0x294a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294A24u;
    // 0x294a24: 0x0  nop
    ctx->pc = 0x294a24u;
    // NOP
    // 0x294a28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x294a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x294a2c: 0x0  nop
    ctx->pc = 0x294a2cu;
    // NOP
    ctx->pc = 0x294a30u;
}
