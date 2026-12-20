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

// Function: func_00248A18
// Address: 0x248a18 - 0x248b80
void func_00248A18_0x248a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248A18_0x248a18");
#endif

    switch (ctx->pc) {
        case 0x248a54u: goto label_248a54;
        case 0x248a5cu: goto label_248a5c;
        case 0x248a64u: goto label_248a64;
        case 0x248a74u: goto label_248a74;
        case 0x248a80u: goto label_248a80;
        case 0x248a88u: goto label_248a88;
        case 0x248aa4u: goto label_248aa4;
        case 0x248ae8u: goto label_248ae8;
        case 0x248b04u: goto label_248b04;
        case 0x248b10u: goto label_248b10;
        case 0x248b34u: goto label_248b34;
        case 0x248b40u: goto label_248b40;
        case 0x248b48u: goto label_248b48;
        default: break;
    }

    ctx->pc = 0x248a18u;

    // 0x248a18: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248a1c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248a20: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248a24: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x248a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a28: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x248a2c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x248a2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a30: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248a34: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248a34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a38: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x248a3c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x248a3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a40: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248a44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248a48: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x248a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x248a4c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x248A4Cu;
    SET_GPR_U32(ctx, 31, 0x248A54u);
    ctx->pc = 0x248A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A4Cu;
    // 0x248a50: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x248A4Cu, 0x248A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A54u;
label_248a54:
    // 0x248a54: 0xc08001a  jal         func_200068
    ctx->pc = 0x248A54u;
    SET_GPR_U32(ctx, 31, 0x248A5Cu);
    ctx->pc = 0x248A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A54u;
    // 0x248a58: 0x24040140  addiu       $a0, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200068u, 0x248A54u, 0x248A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A5Cu;
label_248a5c:
    // 0x248a5c: 0xc09104c  jal         func_244130
    ctx->pc = 0x248A5Cu;
    SET_GPR_U32(ctx, 31, 0x248A64u);
    ctx->pc = 0x248A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A5Cu;
    // 0x248a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244130u, 0x248A5Cu, 0x248A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A64u;
label_248a64:
    // 0x248a64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a6c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x248A6Cu;
    SET_GPR_U32(ctx, 31, 0x248A74u);
    ctx->pc = 0x248A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A6Cu;
    // 0x248a70: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x248A6Cu, 0x248A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A74u;
label_248a74:
    // 0x248a74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a78: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248A78u;
    SET_GPR_U32(ctx, 31, 0x248A80u);
    ctx->pc = 0x248A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A78u;
    // 0x248a7c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248A78u, 0x248A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A80u;
label_248a80:
    // 0x248a80: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248A80u;
    SET_GPR_U32(ctx, 31, 0x248A88u);
    ctx->pc = 0x248A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A80u;
    // 0x248a84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248A80u, 0x248A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248A88u;
label_248a88:
    // 0x248a88: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x248a8c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x248a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248a90: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248a90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248a94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a9c: 0xc060284  jal         func_180A10
    ctx->pc = 0x248A9Cu;
    SET_GPR_U32(ctx, 31, 0x248AA4u);
    ctx->pc = 0x248AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248A9Cu;
    // 0x248aa0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x248A9Cu, 0x248AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248AA4u;
label_248aa4:
    // 0x248aa4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248aa8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248aac: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x248aacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x248ab0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x248ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x248ab4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248ab8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248abc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x248abcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248ac0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x248ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x248ac4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x248ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x248ac8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x248ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x248acc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x248accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x248ad0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x248ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x248ad4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x248ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x248ad8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248AD8u;
    {
        const bool branch_taken_0x248ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248AD8u;
        // 0x248adc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248ad8) {
            ctx->pc = 0x248AE8u;
            goto label_248ae8;
        }
    }
    ctx->pc = 0x248AE0u;
    // 0x248ae0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248AE0u;
    SET_GPR_U32(ctx, 31, 0x248AE8u);
    ctx->pc = 0x248AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248AE0u;
    // 0x248ae4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248AE0u, 0x248AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248AE8u;
label_248ae8:
    // 0x248ae8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248aec: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x248aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248af0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248af4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248af8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248afc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x248AFCu;
    SET_GPR_U32(ctx, 31, 0x248B04u);
    ctx->pc = 0x248B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248AFCu;
    // 0x248b00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x248AFCu, 0x248B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248B04u;
label_248b04:
    // 0x248b04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b08: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248B08u;
    SET_GPR_U32(ctx, 31, 0x248B10u);
    ctx->pc = 0x248B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248B08u;
    // 0x248b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248B08u, 0x248B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248B10u;
label_248b10:
    // 0x248b10: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248b14: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248b18: 0x244216d8  addiu       $v0, $v0, 0x16D8
    ctx->pc = 0x248b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5848));
    // 0x248b1c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x248b1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b20: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248b2c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x248B2Cu;
    SET_GPR_U32(ctx, 31, 0x248B34u);
    ctx->pc = 0x248B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248B2Cu;
    // 0x248b30: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x248B2Cu, 0x248B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248B34u;
label_248b34:
    // 0x248b34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b38: 0xc0800c4  jal         func_200310
    ctx->pc = 0x248B38u;
    SET_GPR_U32(ctx, 31, 0x248B40u);
    ctx->pc = 0x248B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248B38u;
    // 0x248b3c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200310u, 0x248B38u, 0x248B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248B40u;
label_248b40:
    // 0x248b40: 0xc04f860  jal         func_13E180
    ctx->pc = 0x248B40u;
    SET_GPR_U32(ctx, 31, 0x248B48u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x248B40u, 0x248B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248B48u;
label_248b48:
    // 0x248b48: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x248b48u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x248b4c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x248b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b50: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248b54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248b58: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x248b5c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x248b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x248b60: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248b64: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248b68: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248b6c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248b6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248b70: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248b74: 0x3e00008  jr          $ra
    ctx->pc = 0x248B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248B74u;
        // 0x248b78: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248B7Cu;
    // 0x248b7c: 0x0  nop
    ctx->pc = 0x248b7cu;
    // NOP
    ctx->pc = 0x248b80u;
}
