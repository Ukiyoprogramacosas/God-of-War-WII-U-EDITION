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

// Function: func_001AF898
// Address: 0x1af898 - 0x1afad0
void func_001AF898_0x1af898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AF898_0x1af898");
#endif

    switch (ctx->pc) {
        case 0x1af8ecu: goto label_1af8ec;
        case 0x1af9fcu: goto label_1af9fc;
        case 0x1afa14u: goto label_1afa14;
        case 0x1afa2cu: goto label_1afa2c;
        case 0x1afa4cu: goto label_1afa4c;
        case 0x1afa6cu: goto label_1afa6c;
        case 0x1afa80u: goto label_1afa80;
        default: break;
    }

    ctx->pc = 0x1af898u;

    // 0x1af898: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af89c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1af89cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1af8a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1af8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1af8a4: 0x24a3ffdf  addiu       $v1, $a1, -0x21
    ctx->pc = 0x1af8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967263));
    // 0x1af8a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1af8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1af8ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1af8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af8b0: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x1af8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1af8b4: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1AF8B4u;
    {
        const bool branch_taken_0x1af8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF8B4u;
        // 0x1af8b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af8b4) {
            ctx->pc = 0x1AFAB8u;
            goto label_1afab8;
        }
    }
    ctx->pc = 0x1AF8BCu;
    // 0x1af8bc: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1af8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1af8c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1af8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1af8c4: 0x24424530  addiu       $v0, $v0, 0x4530
    ctx->pc = 0x1af8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17712));
    // 0x1af8c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1af8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af8cc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1af8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1af8d0: 0x400008  jr          $v0
    ctx->pc = 0x1AF8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AF8D8u: goto label_1af8d8;
            case 0x1AF8F4u: goto label_1af8f4;
            case 0x1AF930u: goto label_1af930;
            case 0x1AF950u: goto label_1af950;
            case 0x1AF970u: goto label_1af970;
            case 0x1AF990u: goto label_1af990;
            case 0x1AF9B0u: goto label_1af9b0;
            case 0x1AF9D0u: goto label_1af9d0;
            case 0x1AFA04u: goto label_1afa04;
            case 0x1AFA1Cu: goto label_1afa1c;
            case 0x1AFA3Cu: goto label_1afa3c;
            case 0x1AFA5Cu: goto label_1afa5c;
            case 0x1AFA88u: goto label_1afa88;
            case 0x1AFAB8u: goto label_1afab8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF8D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AF8D8u;
label_1af8d8:
    // 0x1af8d8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1af8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1af8dc: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x1af8dcu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1af8e0: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1af8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x1af8e4: 0xc0782a0  jal         func_1E0A80
    ctx->pc = 0x1AF8E4u;
    SET_GPR_U32(ctx, 31, 0x1AF8ECu);
    ctx->pc = 0x1AF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF8E4u;
    // 0x1af8e8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x1AF8E4u, 0x1AF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF8ECu;
label_1af8ec:
    // 0x1af8ec: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x1AF8ECu;
    {
        const bool branch_taken_0x1af8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF8ECu;
        // 0x1af8f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af8ec) {
            ctx->pc = 0x1AFABCu;
            goto label_1afabc;
        }
    }
    ctx->pc = 0x1AF8F4u;
label_1af8f4:
    // 0x1af8f4: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1af8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1af8f8: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1af8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1af8fc: 0x24842cc0  addiu       $a0, $a0, 0x2CC0
    ctx->pc = 0x1af8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11456));
    // 0x1af900: 0x246328e0  addiu       $v1, $v1, 0x28E0
    ctx->pc = 0x1af900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10464));
    // 0x1af904: 0x90820077  lbu         $v0, 0x77($a0)
    ctx->pc = 0x1af904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x302D37u));
    // 0x1af908: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1af908u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1af90c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1af90cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1af910: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1af910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1af914: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1af914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af918: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x1af918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1af91c: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x1af91cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x1af920: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x1af920u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x1af924: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x1AF924u;
    {
        const bool branch_taken_0x1af924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF924u;
        // 0x1af928: 0xe480005c  swc1        $f0, 0x5C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af924) {
            ctx->pc = 0x1AFAB8u;
            goto label_1afab8;
        }
    }
    ctx->pc = 0x1AF92Cu;
    // 0x1af92c: 0x0  nop
    ctx->pc = 0x1af92cu;
    // NOP
label_1af930:
    // 0x1af930: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF930u;
    {
        const bool branch_taken_0x1af930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF930u;
        // 0x1af934: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af930) {
            ctx->pc = 0x1AF948u;
            goto label_1af948;
        }
    }
    ctx->pc = 0x1AF938u;
    // 0x1af938: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1af938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1af93c: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af940: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1AF940u;
    {
        const bool branch_taken_0x1af940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF940u;
        // 0x1af944: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af940) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF948u;
label_1af948:
    // 0x1af948: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1AF948u;
    {
        const bool branch_taken_0x1af948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF948u;
        // 0x1af94c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af948) {
            ctx->pc = 0x1AF9ECu;
            goto label_1af9ec;
        }
    }
    ctx->pc = 0x1AF950u;
label_1af950:
    // 0x1af950: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF950u;
    {
        const bool branch_taken_0x1af950 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF950u;
        // 0x1af954: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af950) {
            ctx->pc = 0x1AF968u;
            goto label_1af968;
        }
    }
    ctx->pc = 0x1AF958u;
    // 0x1af958: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1af958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af95c: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af960: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1AF960u;
    {
        const bool branch_taken_0x1af960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF960u;
        // 0x1af964: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af960) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF968u;
label_1af968:
    // 0x1af968: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1AF968u;
    {
        const bool branch_taken_0x1af968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF968u;
        // 0x1af96c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af968) {
            ctx->pc = 0x1AF9ECu;
            goto label_1af9ec;
        }
    }
    ctx->pc = 0x1AF970u;
label_1af970:
    // 0x1af970: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF970u;
    {
        const bool branch_taken_0x1af970 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF970u;
        // 0x1af974: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af970) {
            ctx->pc = 0x1AF988u;
            goto label_1af988;
        }
    }
    ctx->pc = 0x1AF978u;
    // 0x1af978: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1af978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1af97c: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af980: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1AF980u;
    {
        const bool branch_taken_0x1af980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF980u;
        // 0x1af984: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af980) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF988u;
label_1af988:
    // 0x1af988: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1AF988u;
    {
        const bool branch_taken_0x1af988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF988u;
        // 0x1af98c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af988) {
            ctx->pc = 0x1AF9ECu;
            goto label_1af9ec;
        }
    }
    ctx->pc = 0x1AF990u;
label_1af990:
    // 0x1af990: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF990u;
    {
        const bool branch_taken_0x1af990 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF990u;
        // 0x1af994: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af990) {
            ctx->pc = 0x1AF9A8u;
            goto label_1af9a8;
        }
    }
    ctx->pc = 0x1AF998u;
    // 0x1af998: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1af998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1af99c: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af9a0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1AF9A0u;
    {
        const bool branch_taken_0x1af9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9A0u;
        // 0x1af9a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9a0) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF9A8u;
label_1af9a8:
    // 0x1af9a8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1AF9A8u;
    {
        const bool branch_taken_0x1af9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9A8u;
        // 0x1af9ac: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9a8) {
            ctx->pc = 0x1AF9ECu;
            goto label_1af9ec;
        }
    }
    ctx->pc = 0x1AF9B0u;
label_1af9b0:
    // 0x1af9b0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF9B0u;
    {
        const bool branch_taken_0x1af9b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9B0u;
        // 0x1af9b4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9b0) {
            ctx->pc = 0x1AF9C8u;
            goto label_1af9c8;
        }
    }
    ctx->pc = 0x1AF9B8u;
    // 0x1af9b8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1af9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1af9bc: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af9c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1AF9C0u;
    {
        const bool branch_taken_0x1af9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9C0u;
        // 0x1af9c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9c0) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF9C8u;
label_1af9c8:
    // 0x1af9c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AF9C8u;
    {
        const bool branch_taken_0x1af9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9C8u;
        // 0x1af9cc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9c8) {
            ctx->pc = 0x1AF9ECu;
            goto label_1af9ec;
        }
    }
    ctx->pc = 0x1AF9D0u;
label_1af9d0:
    // 0x1af9d0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF9D0u;
    {
        const bool branch_taken_0x1af9d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9D0u;
        // 0x1af9d4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9d0) {
            ctx->pc = 0x1AF9E8u;
            goto label_1af9e8;
        }
    }
    ctx->pc = 0x1AF9D8u;
    // 0x1af9d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1af9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1af9dc: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af9e0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1AF9E0u;
    {
        const bool branch_taken_0x1af9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9E0u;
        // 0x1af9e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9e0) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AF9E8u;
label_1af9e8:
    // 0x1af9e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1af9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1af9ec:
    // 0x1af9ec: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1af9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1af9f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1af9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af9f4: 0xc07616a  jal         func_1D85A8
    ctx->pc = 0x1AF9F4u;
    SET_GPR_U32(ctx, 31, 0x1AF9FCu);
    ctx->pc = 0x1AF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9F4u;
    // 0x1af9f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D85A8u, 0x1AF9F4u, 0x1AF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9FCu;
label_1af9fc:
    // 0x1af9fc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1AF9FCu;
    {
        const bool branch_taken_0x1af9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF9FCu;
        // 0x1afa00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af9fc) {
            ctx->pc = 0x1AFABCu;
            goto label_1afabc;
        }
    }
    ctx->pc = 0x1AFA04u;
label_1afa04:
    // 0x1afa04: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1afa08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1afa08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa0c: 0xc076c94  jal         func_1DB250
    ctx->pc = 0x1AFA0Cu;
    SET_GPR_U32(ctx, 31, 0x1AFA14u);
    ctx->pc = 0x1AFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA0Cu;
    // 0x1afa10: 0x8c44cd58  lw          $a0, -0x32A8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB250u, 0x1AFA0Cu, 0x1AFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA14u;
label_1afa14:
    // 0x1afa14: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1AFA14u;
    {
        const bool branch_taken_0x1afa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA14u;
        // 0x1afa18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa14) {
            ctx->pc = 0x1AFABCu;
            goto label_1afabc;
        }
    }
    ctx->pc = 0x1AFA1Cu;
label_1afa1c:
    // 0x1afa1c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1afa1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1afa20: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1afa20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1afa24: 0xc0761ae  jal         func_1D86B8
    ctx->pc = 0x1AFA24u;
    SET_GPR_U32(ctx, 31, 0x1AFA2Cu);
    ctx->pc = 0x1AFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA24u;
    // 0x1afa28: 0x8e04cd58  lw          $a0, -0x32A8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B8u, 0x1AFA24u, 0x1AFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA2Cu;
label_1afa2c:
    // 0x1afa2c: 0x8e04cd58  lw          $a0, -0x32A8($s0)
    ctx->pc = 0x1afa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    // 0x1afa30: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x1afa30u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1afa34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1AFA34u;
    {
        const bool branch_taken_0x1afa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA34u;
        // 0x1afa38: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa34) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AFA3Cu;
label_1afa3c:
    // 0x1afa3c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1afa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1afa40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1afa40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1afa44: 0xc0761ae  jal         func_1D86B8
    ctx->pc = 0x1AFA44u;
    SET_GPR_U32(ctx, 31, 0x1AFA4Cu);
    ctx->pc = 0x1AFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA44u;
    // 0x1afa48: 0x8e04cd58  lw          $a0, -0x32A8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B8u, 0x1AFA44u, 0x1AFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA4Cu;
label_1afa4c:
    // 0x1afa4c: 0x8e04cd58  lw          $a0, -0x32A8($s0)
    ctx->pc = 0x1afa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    // 0x1afa50: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x1afa50u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1afa54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AFA54u;
    {
        const bool branch_taken_0x1afa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA54u;
        // 0x1afa58: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa54) {
            ctx->pc = 0x1AFA78u;
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AFA5Cu;
label_1afa5c:
    // 0x1afa5c: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1afa5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1afa60: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1afa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1afa64: 0xc0761ae  jal         func_1D86B8
    ctx->pc = 0x1AFA64u;
    SET_GPR_U32(ctx, 31, 0x1AFA6Cu);
    ctx->pc = 0x1AFA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA64u;
    // 0x1afa68: 0x8e04cd58  lw          $a0, -0x32A8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86B8u, 0x1AFA64u, 0x1AFA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA6Cu;
label_1afa6c:
    // 0x1afa6c: 0x8e04cd58  lw          $a0, -0x32A8($s0)
    ctx->pc = 0x1afa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294954328)));
    // 0x1afa70: 0x2223023  subu        $a2, $s1, $v0
    ctx->pc = 0x1afa70u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1afa74: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1afa74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1afa78:
    // 0x1afa78: 0xc07604c  jal         func_1D8130
    ctx->pc = 0x1AFA78u;
    SET_GPR_U32(ctx, 31, 0x1AFA80u);
    ctx->pc = 0x1AFA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA78u;
    // 0x1afa7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8130u, 0x1AFA78u, 0x1AFA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA80u;
label_1afa80:
    // 0x1afa80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1AFA80u;
    {
        const bool branch_taken_0x1afa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA80u;
        // 0x1afa84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa80) {
            ctx->pc = 0x1AFABCu;
            goto label_1afabc;
        }
    }
    ctx->pc = 0x1AFA88u;
label_1afa88:
    // 0x1afa88: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1afa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1afa8c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1afa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1afa90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1afa90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afa94: 0x8c84cb94  lw          $a0, -0x346C($a0)
    ctx->pc = 0x1afa94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CB94u));
    // 0x1afa98: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x1afa98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1afa9c: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1afa9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x1afaa0: 0x2471ffff  addiu       $s1, $v1, -0x1
    ctx->pc = 0x1afaa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1afaa4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1afaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1afaa8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFAA8u;
    {
        const bool branch_taken_0x1afaa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAA8u;
        // 0x1afaac: 0xa0512d3d  sb          $s1, 0x2D3D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 11581), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afaa8) {
            ctx->pc = 0x1AFAB8u;
            goto label_1afab8;
        }
    }
    ctx->pc = 0x1AFAB0u;
    // 0x1afab0: 0xac910200  sw          $s1, 0x200($a0)
    ctx->pc = 0x1afab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 512), GPR_U32(ctx, 17));
    // 0x1afab4: 0x0  nop
    ctx->pc = 0x1afab4u;
    // NOP
label_1afab8:
    // 0x1afab8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1afab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1afabc:
    // 0x1afabc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1afabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1afac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1afac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afac4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAC4u;
        // 0x1afac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFACCu;
    // 0x1afacc: 0x0  nop
    ctx->pc = 0x1afaccu;
    // NOP
    ctx->pc = 0x1afad0u;
}
