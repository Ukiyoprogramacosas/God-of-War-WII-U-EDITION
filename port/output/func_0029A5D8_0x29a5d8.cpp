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

// Function: func_0029A5D8
// Address: 0x29a5d8 - 0x29a6c8
void func_0029A5D8_0x29a5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029A5D8_0x29a5d8");
#endif

    switch (ctx->pc) {
        case 0x29a648u: goto label_29a648;
        case 0x29a68cu: goto label_29a68c;
        case 0x29a694u: goto label_29a694;
        default: break;
    }

    ctx->pc = 0x29a5d8u;

    // 0x29a5d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x29a5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x29a5dc: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x29a5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x29a5e0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x29a5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x29a5e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x29a5e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a5e8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x29a5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x29a5ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x29a5ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a5f0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x29a5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x29a5f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x29a5f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a5f8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x29a5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x29a5fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x29a5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x29a600: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A600u;
    {
        const bool branch_taken_0x29a600 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A600u;
        // 0x29a604: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a600) {
            ctx->pc = 0x29A614u;
            goto label_29a614;
        }
    }
    ctx->pc = 0x29A608u;
    // 0x29a608: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29a608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x29a60c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x29A60Cu;
    {
        const bool branch_taken_0x29a60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A60Cu;
        // 0x29a610: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a60c) {
            ctx->pc = 0x29A6A4u;
            goto label_29a6a4;
        }
    }
    ctx->pc = 0x29A614u;
label_29a614:
    // 0x29a614: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x29a614u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    // 0x29a618: 0x8e50d3c0  lw          $s0, -0x2C40($s2)
    ctx->pc = 0x29a618u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x32D3C0u));
    // 0x29a61c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29A61Cu;
    {
        const bool branch_taken_0x29a61c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a61c) {
            ctx->pc = 0x29A62Cu;
            goto label_29a62c;
        }
    }
    ctx->pc = 0x29A624u;
    // 0x29a624: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x29a624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x29a628: 0xae42d3c0  sw          $v0, -0x2C40($s2)
    ctx->pc = 0x29a628u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294955968), GPR_U32(ctx, 2));
label_29a62c:
    // 0x29a62c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A62Cu;
    {
        const bool branch_taken_0x29a62c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a62c) {
            ctx->pc = 0x29A640u;
            goto label_29a640;
        }
    }
    ctx->pc = 0x29A634u;
    // 0x29a634: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29a634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x29a638: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x29A638u;
    {
        const bool branch_taken_0x29a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A638u;
        // 0x29a63c: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a638) {
            ctx->pc = 0x29A6A4u;
            goto label_29a6a4;
        }
    }
    ctx->pc = 0x29A640u;
label_29a640:
    // 0x29a640: 0xc0a6802  jal         func_29A008
    ctx->pc = 0x29A640u;
    SET_GPR_U32(ctx, 31, 0x29A648u);
    ctx->pc = 0x29A008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A008u, 0x29A640u, 0x29A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A648u;
label_29a648:
    // 0x29a648: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x29a648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a64c: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x29A64Cu;
    {
        const bool branch_taken_0x29a64c = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x29a64c) {
            ctx->pc = 0x29A650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A64Cu;
            // 0x29a650: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A66Cu;
            goto label_29a66c;
        }
    }
    ctx->pc = 0x29A654u;
    // 0x29a654: 0x8e43d3c0  lw          $v1, -0x2C40($s2)
    ctx->pc = 0x29a654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294955968)));
    // 0x29a658: 0xae50d3c0  sw          $s0, -0x2C40($s2)
    ctx->pc = 0x29a658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294955968), GPR_U32(ctx, 16));
    // 0x29a65c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x29a65cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x29a660: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x29a660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x29a664: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29A664u;
    {
        const bool branch_taken_0x29a664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A664u;
        // 0x29a668: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a664) {
            ctx->pc = 0x29A6A8u;
            goto label_29a6a8;
        }
    }
    ctx->pc = 0x29A66Cu;
label_29a66c:
    // 0x29a66c: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x29a66cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x29a670: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x29a670u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
    // 0x29a674: 0x24c6a448  addiu       $a2, $a2, -0x5BB8
    ctx->pc = 0x29a674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943816));
    // 0x29a678: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x29a678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x29a67c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x29a67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29a680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a684: 0xc0a6880  jal         func_29A200
    ctx->pc = 0x29A684u;
    SET_GPR_U32(ctx, 31, 0x29A68Cu);
    ctx->pc = 0x29A688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A684u;
    // 0x29a688: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A200u, 0x29A684u, 0x29A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A68Cu;
label_29a68c:
    // 0x29a68c: 0xc0a6834  jal         func_29A0D0
    ctx->pc = 0x29A68Cu;
    SET_GPR_U32(ctx, 31, 0x29A694u);
    ctx->pc = 0x29A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A68Cu;
    // 0x29a690: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A0D0u, 0x29A68Cu, 0x29A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A694u;
label_29a694:
    // 0x29a694: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x29a694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x29a698: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x29a698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x29a69c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x29a69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x29a6a0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x29a6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_29a6a4:
    // 0x29a6a4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x29a6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_29a6a8:
    // 0x29a6a8: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x29a6a8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29a6ac: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x29a6acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29a6b0: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x29a6b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a6b4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x29a6b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a6b8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x29a6b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29a6bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x29a6bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29a6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x29A6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A6C0u;
        // 0x29a6c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A6C8u;
}
