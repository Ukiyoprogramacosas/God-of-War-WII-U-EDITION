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

// Function: func_0024BA60
// Address: 0x24ba60 - 0x24bbc8
void func_0024BA60_0x24ba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024BA60_0x24ba60");
#endif

    switch (ctx->pc) {
        case 0x24ba9cu: goto label_24ba9c;
        case 0x24baa4u: goto label_24baa4;
        case 0x24baacu: goto label_24baac;
        case 0x24babcu: goto label_24babc;
        case 0x24bac8u: goto label_24bac8;
        case 0x24bad0u: goto label_24bad0;
        case 0x24baecu: goto label_24baec;
        case 0x24bb30u: goto label_24bb30;
        case 0x24bb4cu: goto label_24bb4c;
        case 0x24bb58u: goto label_24bb58;
        case 0x24bb7cu: goto label_24bb7c;
        case 0x24bb88u: goto label_24bb88;
        case 0x24bb90u: goto label_24bb90;
        default: break;
    }

    ctx->pc = 0x24ba60u;

    // 0x24ba60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24ba60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24ba64: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24ba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24ba68: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24ba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24ba6c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24ba6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba70: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24ba74: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24ba74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba78: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24ba78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24ba7c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24ba7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba80: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24ba84: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24ba84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba88: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24ba8c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24ba8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24ba90: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24ba94: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24BA94u;
    SET_GPR_U32(ctx, 31, 0x24BA9Cu);
    ctx->pc = 0x24BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BA94u;
    // 0x24ba98: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24BA94u, 0x24BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BA9Cu;
label_24ba9c:
    // 0x24ba9c: 0xc064ae4  jal         func_192B90
    ctx->pc = 0x24BA9Cu;
    SET_GPR_U32(ctx, 31, 0x24BAA4u);
    ctx->pc = 0x24BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BA9Cu;
    // 0x24baa0: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192B90u, 0x24BA9Cu, 0x24BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAA4u;
label_24baa4:
    // 0x24baa4: 0xc090de6  jal         func_243798
    ctx->pc = 0x24BAA4u;
    SET_GPR_U32(ctx, 31, 0x24BAACu);
    ctx->pc = 0x24BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BAA4u;
    // 0x24baa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243798u, 0x24BAA4u, 0x24BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAACu;
label_24baac:
    // 0x24baac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24baacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bab0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24bab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bab4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24BAB4u;
    SET_GPR_U32(ctx, 31, 0x24BABCu);
    ctx->pc = 0x24BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BAB4u;
    // 0x24bab8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24BAB4u, 0x24BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BABCu;
label_24babc:
    // 0x24babc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24babcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bac0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24BAC0u;
    SET_GPR_U32(ctx, 31, 0x24BAC8u);
    ctx->pc = 0x24BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BAC0u;
    // 0x24bac4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24BAC0u, 0x24BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAC8u;
label_24bac8:
    // 0x24bac8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24BAC8u;
    SET_GPR_U32(ctx, 31, 0x24BAD0u);
    ctx->pc = 0x24BACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BAC8u;
    // 0x24bacc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24BAC8u, 0x24BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAD0u;
label_24bad0:
    // 0x24bad0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24bad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24bad4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24bad8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24badc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24badcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bae0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24bae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bae4: 0xc060284  jal         func_180A10
    ctx->pc = 0x24BAE4u;
    SET_GPR_U32(ctx, 31, 0x24BAECu);
    ctx->pc = 0x24BAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BAE4u;
    // 0x24bae8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24BAE4u, 0x24BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BAECu;
label_24baec:
    // 0x24baec: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24baecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24baf0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24baf4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24baf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24baf8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24bafc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24bb00: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bb04: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24bb04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bb08: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24bb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24bb0c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24bb0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bb10: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24bb10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bb14: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24bb18: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24bb18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bb1c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24bb20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24BB20u;
    {
        const bool branch_taken_0x24bb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB20u;
        // 0x24bb24: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bb20) {
            ctx->pc = 0x24BB30u;
            goto label_24bb30;
        }
    }
    ctx->pc = 0x24BB28u;
    // 0x24bb28: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24BB28u;
    SET_GPR_U32(ctx, 31, 0x24BB30u);
    ctx->pc = 0x24BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB28u;
    // 0x24bb2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24BB28u, 0x24BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB30u;
label_24bb30:
    // 0x24bb30: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bb34: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24bb38: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24bb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24bb3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24bb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb40: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bb44: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24BB44u;
    SET_GPR_U32(ctx, 31, 0x24BB4Cu);
    ctx->pc = 0x24BB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB44u;
    // 0x24bb48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24BB44u, 0x24BB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB4Cu;
label_24bb4c:
    // 0x24bb4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24bb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb50: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24BB50u;
    SET_GPR_U32(ctx, 31, 0x24BB58u);
    ctx->pc = 0x24BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB50u;
    // 0x24bb54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24BB50u, 0x24BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB58u;
label_24bb58:
    // 0x24bb58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bb5c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24bb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24bb60: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x24bb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x24bb64: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24bb64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb68: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24bb68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24bb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bb74: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24BB74u;
    SET_GPR_U32(ctx, 31, 0x24BB7Cu);
    ctx->pc = 0x24BB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB74u;
    // 0x24bb78: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24BB74u, 0x24BB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB7Cu;
label_24bb7c:
    // 0x24bb7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24bb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb80: 0xc064b48  jal         func_192D20
    ctx->pc = 0x24BB80u;
    SET_GPR_U32(ctx, 31, 0x24BB88u);
    ctx->pc = 0x24BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB80u;
    // 0x24bb84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192D20u, 0x24BB80u, 0x24BB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB88u;
label_24bb88:
    // 0x24bb88: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24BB88u;
    SET_GPR_U32(ctx, 31, 0x24BB90u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24BB88u, 0x24BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB90u;
label_24bb90:
    // 0x24bb90: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24bb90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24bb94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24bb94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bb98: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24bb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24bb9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24bba0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24bba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24bba4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24bba4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bba8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24bba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24bbac: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24bbacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24bbb0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24bbb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24bbb4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24bbb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24bbb8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24bbb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24bbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x24BBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBBCu;
        // 0x24bbc0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BBC4u;
    // 0x24bbc4: 0x0  nop
    ctx->pc = 0x24bbc4u;
    // NOP
    ctx->pc = 0x24bbc8u;
}
