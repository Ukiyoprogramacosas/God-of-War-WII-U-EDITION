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

// Function: func_00249038
// Address: 0x249038 - 0x2491a0
void func_00249038_0x249038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249038_0x249038");
#endif

    switch (ctx->pc) {
        case 0x249074u: goto label_249074;
        case 0x24907cu: goto label_24907c;
        case 0x249084u: goto label_249084;
        case 0x249094u: goto label_249094;
        case 0x2490a0u: goto label_2490a0;
        case 0x2490a8u: goto label_2490a8;
        case 0x2490c4u: goto label_2490c4;
        case 0x249108u: goto label_249108;
        case 0x249124u: goto label_249124;
        case 0x249130u: goto label_249130;
        case 0x249154u: goto label_249154;
        case 0x249160u: goto label_249160;
        case 0x249168u: goto label_249168;
        default: break;
    }

    ctx->pc = 0x249038u;

    // 0x249038: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24903c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24903cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249040: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x249044: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x249044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249048: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24904c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24904cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249050: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x249054: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x249054u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249058: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24905c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24905cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249060: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x249064: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249068: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x249068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24906c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24906Cu;
    SET_GPR_U32(ctx, 31, 0x249074u);
    ctx->pc = 0x249070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24906Cu;
    // 0x249070: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24906Cu, 0x249074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249074u;
label_249074:
    // 0x249074: 0xc0830a8  jal         func_20C2A0
    ctx->pc = 0x249074u;
    SET_GPR_U32(ctx, 31, 0x24907Cu);
    ctx->pc = 0x249078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249074u;
    // 0x249078: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2A0u, 0x249074u, 0x24907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24907Cu;
label_24907c:
    // 0x24907c: 0xc091008  jal         func_244020
    ctx->pc = 0x24907Cu;
    SET_GPR_U32(ctx, 31, 0x249084u);
    ctx->pc = 0x249080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24907Cu;
    // 0x249080: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244020u, 0x24907Cu, 0x249084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249084u;
label_249084:
    // 0x249084: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x249084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249088: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24908c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24908Cu;
    SET_GPR_U32(ctx, 31, 0x249094u);
    ctx->pc = 0x249090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24908Cu;
    // 0x249090: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24908Cu, 0x249094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249094u;
label_249094:
    // 0x249094: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x249094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249098: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x249098u;
    SET_GPR_U32(ctx, 31, 0x2490A0u);
    ctx->pc = 0x24909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249098u;
    // 0x24909c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x249098u, 0x2490A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490A0u;
label_2490a0:
    // 0x2490a0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2490A0u;
    SET_GPR_U32(ctx, 31, 0x2490A8u);
    ctx->pc = 0x2490A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2490A0u;
    // 0x2490a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2490A0u, 0x2490A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490A8u;
label_2490a8:
    // 0x2490a8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2490a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2490ac: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2490acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2490b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2490b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2490b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2490b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2490b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2490bc: 0xc060284  jal         func_180A10
    ctx->pc = 0x2490BCu;
    SET_GPR_U32(ctx, 31, 0x2490C4u);
    ctx->pc = 0x2490C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2490BCu;
    // 0x2490c0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2490BCu, 0x2490C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490C4u;
label_2490c4:
    // 0x2490c4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2490c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2490c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2490c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2490cc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2490ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2490d0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2490d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2490d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2490d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2490d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2490d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2490dc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2490dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2490e0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2490e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2490e4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2490e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2490e8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2490e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2490ec: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2490ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2490f0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2490f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2490f4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2490f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2490f8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2490F8u;
    {
        const bool branch_taken_0x2490f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2490FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490F8u;
        // 0x2490fc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2490f8) {
            ctx->pc = 0x249108u;
            goto label_249108;
        }
    }
    ctx->pc = 0x249100u;
    // 0x249100: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249100u;
    SET_GPR_U32(ctx, 31, 0x249108u);
    ctx->pc = 0x249104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249100u;
    // 0x249104: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249100u, 0x249108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249108u;
label_249108:
    // 0x249108: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24910c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24910cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249110: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x249114: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249118: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24911c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24911Cu;
    SET_GPR_U32(ctx, 31, 0x249124u);
    ctx->pc = 0x249120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24911Cu;
    // 0x249120: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24911Cu, 0x249124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249124u;
label_249124:
    // 0x249124: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x249124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249128: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249128u;
    SET_GPR_U32(ctx, 31, 0x249130u);
    ctx->pc = 0x24912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249128u;
    // 0x24912c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249128u, 0x249130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249130u;
label_249130:
    // 0x249130: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249134: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x249134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249138: 0x24421608  addiu       $v0, $v0, 0x1608
    ctx->pc = 0x249138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5640));
    // 0x24913c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24913cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249140: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249144: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249148: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24914c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24914Cu;
    SET_GPR_U32(ctx, 31, 0x249154u);
    ctx->pc = 0x249150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24914Cu;
    // 0x249150: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24914Cu, 0x249154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249154u;
label_249154:
    // 0x249154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x249154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249158: 0xc083370  jal         func_20CDC0
    ctx->pc = 0x249158u;
    SET_GPR_U32(ctx, 31, 0x249160u);
    ctx->pc = 0x24915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249158u;
    // 0x24915c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CDC0u, 0x249158u, 0x249160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249160u;
label_249160:
    // 0x249160: 0xc04f860  jal         func_13E180
    ctx->pc = 0x249160u;
    SET_GPR_U32(ctx, 31, 0x249168u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x249160u, 0x249168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249168u;
label_249168:
    // 0x249168: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x249168u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24916c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24916cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249170: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x249170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x249174: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249178: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x249178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24917c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24917cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x249180: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x249180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x249184: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x249184u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249188: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x249188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24918c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24918cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249190: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x249190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249194: 0x3e00008  jr          $ra
    ctx->pc = 0x249194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249194u;
        // 0x249198: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24919Cu;
    // 0x24919c: 0x0  nop
    ctx->pc = 0x24919cu;
    // NOP
    ctx->pc = 0x2491a0u;
}
