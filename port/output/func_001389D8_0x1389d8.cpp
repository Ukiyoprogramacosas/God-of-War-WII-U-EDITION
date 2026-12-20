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

// Function: func_001389D8
// Address: 0x1389d8 - 0x138b10
void func_001389D8_0x1389d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001389D8_0x1389d8");
#endif

    switch (ctx->pc) {
        case 0x1389f8u: goto label_1389f8;
        case 0x138a0cu: goto label_138a0c;
        case 0x138a1cu: goto label_138a1c;
        case 0x138a34u: goto label_138a34;
        case 0x138a44u: goto label_138a44;
        case 0x138a4cu: goto label_138a4c;
        case 0x138accu: goto label_138acc;
        default: break;
    }

    ctx->pc = 0x1389d8u;

    // 0x1389d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1389d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1389dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1389dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1389e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1389e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1389e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1389e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1389e8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1389e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1389ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1389ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1389f0: 0xc09adb4  jal         func_26B6D0
    ctx->pc = 0x1389F0u;
    SET_GPR_U32(ctx, 31, 0x1389F8u);
    ctx->pc = 0x1389F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1389F0u;
    // 0x1389f4: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26B6D0u, 0x1389F0u, 0x1389F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389F8u;
label_1389f8:
    // 0x1389f8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1389f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1389fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1389FCu;
    {
        const bool branch_taken_0x1389fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1389fc) {
            ctx->pc = 0x138A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1389FCu;
            // 0x138a00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x138A04u;
            goto label_138a04;
        }
    }
    ctx->pc = 0x138A04u;
label_138a04:
    // 0x138a04: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138A04u;
    SET_GPR_U32(ctx, 31, 0x138A0Cu);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138A04u, 0x138A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A0Cu;
label_138a0c:
    // 0x138a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a10: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x138a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x138a14: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x138A14u;
    SET_GPR_U32(ctx, 31, 0x138A1Cu);
    ctx->pc = 0x138A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A14u;
    // 0x138a18: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x138A14u, 0x138A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A1Cu;
label_138a1c:
    // 0x138a1c: 0xae22be4c  sw          $v0, -0x41B4($s1)
    ctx->pc = 0x138a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294950476), GPR_U32(ctx, 2));
    // 0x138a20: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x138a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x138a24: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x138A24u;
    {
        const bool branch_taken_0x138a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138a24) {
            ctx->pc = 0x138A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x138A24u;
            // 0x138a28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x138A2Cu;
            goto label_138a2c;
        }
    }
    ctx->pc = 0x138A2Cu;
label_138a2c:
    // 0x138a2c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x138A2Cu;
    SET_GPR_U32(ctx, 31, 0x138A34u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x138A2Cu, 0x138A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A34u;
label_138a34:
    // 0x138a34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138a38: 0x24050280  addiu       $a1, $zero, 0x280
    ctx->pc = 0x138a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x138a3c: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x138A3Cu;
    SET_GPR_U32(ctx, 31, 0x138A44u);
    ctx->pc = 0x138A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A3Cu;
    // 0x138a40: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x138A3Cu, 0x138A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A44u;
label_138a44:
    // 0x138a44: 0xc05ea9e  jal         func_17AA78
    ctx->pc = 0x138A44u;
    SET_GPR_U32(ctx, 31, 0x138A4Cu);
    ctx->pc = 0x138A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138A44u;
    // 0x138a48: 0xae02be50  sw          $v0, -0x41B0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950480), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AA78u, 0x138A44u, 0x138A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138A4Cu;
label_138a4c:
    // 0x138a4c: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x138a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x138a50: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x138a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x138a54: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x138A54u;
    {
        const bool branch_taken_0x138a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A54u;
        // 0x138a58: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138a54) {
            ctx->pc = 0x138A8Cu;
            goto label_138a8c;
        }
    }
    ctx->pc = 0x138A5Cu;
    // 0x138a5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x138a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x138a60: 0x24421670  addiu       $v0, $v0, 0x1670
    ctx->pc = 0x138a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5744));
    // 0x138a64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x138a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x138a68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x138a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x138a6c: 0x400008  jr          $v0
    ctx->pc = 0x138A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x138A74u: goto label_138a74;
            case 0x138A80u: goto label_138a80;
            case 0x138A8Cu: goto label_138a8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138A6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x138A74u;
label_138a74:
    // 0x138a74: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x138a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x138a78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x138A78u;
    {
        const bool branch_taken_0x138a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138A78u;
        // 0x138a7c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138a78) {
            ctx->pc = 0x138A88u;
            goto label_138a88;
        }
    }
    ctx->pc = 0x138A80u;
label_138a80:
    // 0x138a80: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x138a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x138a84: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x138a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_138a88:
    // 0x138a88: 0xac6253d0  sw          $v0, 0x53D0($v1)
    ctx->pc = 0x138a88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21456), GPR_U32(ctx, 2));
label_138a8c:
    // 0x138a8c: 0x8e25be4c  lw          $a1, -0x41B4($s1)
    ctx->pc = 0x138a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950476)));
    // 0x138a90: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x138a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x138a94: 0x8e08be50  lw          $t0, -0x41B0($s0)
    ctx->pc = 0x138a94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950480)));
    // 0x138a98: 0x244253d0  addiu       $v0, $v0, 0x53D0
    ctx->pc = 0x138a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21456));
    // 0x138a9c: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x138a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x138aa0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x138aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x138aa4: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x138aa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3053D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053D4u, _value); } while (0);
    // 0x138aa8: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x138aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
    // 0x138aac: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x138aacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3053E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053E0u, _value); } while (0);
    // 0x138ab0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x138ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ab4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x138ab4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3053D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053D8u, _value); } while (0);
    // 0x138ab8: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x138ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
    // 0x138abc: 0xac48000c  sw          $t0, 0xC($v0)
    ctx->pc = 0x138abcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x3053DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053DCu, _value); } while (0);
    // 0x138ac0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138ac4: 0xc09b286  jal         func_26CA18
    ctx->pc = 0x138AC4u;
    SET_GPR_U32(ctx, 31, 0x138ACCu);
    ctx->pc = 0x138AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138AC4u;
    // 0x138ac8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CA18u, 0x138AC4u, 0x138ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138ACCu;
label_138acc:
    // 0x138acc: 0x8e24be4c  lw          $a0, -0x41B4($s1)
    ctx->pc = 0x138accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294950476)));
    // 0x138ad0: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x138ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x138ad4: 0x8e03be50  lw          $v1, -0x41B0($s0)
    ctx->pc = 0x138ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950480)));
    // 0x138ad8: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x138ad8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x138adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138ae0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x138ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x138ae4: 0xae24be4c  sw          $a0, -0x41B4($s1)
    ctx->pc = 0x138ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294950476), GPR_U32(ctx, 4));
    // 0x138ae8: 0xae03be50  sw          $v1, -0x41B0($s0)
    ctx->pc = 0x138ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950480), GPR_U32(ctx, 3));
    // 0x138aec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x138aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x138af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138af4: 0x3e00008  jr          $ra
    ctx->pc = 0x138AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138AF4u;
        // 0x138af8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138AFCu;
    // 0x138afc: 0x0  nop
    ctx->pc = 0x138afcu;
    // NOP
    // 0x138b00: 0x8c42e1d0  lw          $v0, -0x1E30($v0)
    ctx->pc = 0x138b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959568)));
    // 0x138b04: 0x0  nop
    ctx->pc = 0x138b04u;
    // NOP
    // 0x138b08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x138b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x138b0c: 0x0  nop
    ctx->pc = 0x138b0cu;
    // NOP
    ctx->pc = 0x138b10u;
}
