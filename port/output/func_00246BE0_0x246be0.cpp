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

// Function: func_00246BE0
// Address: 0x246be0 - 0x246d38
void func_00246BE0_0x246be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246BE0_0x246be0");
#endif

    switch (ctx->pc) {
        case 0x246c1cu: goto label_246c1c;
        case 0x246c24u: goto label_246c24;
        case 0x246c2cu: goto label_246c2c;
        case 0x246c3cu: goto label_246c3c;
        case 0x246c48u: goto label_246c48;
        case 0x246c50u: goto label_246c50;
        case 0x246c6cu: goto label_246c6c;
        case 0x246cb0u: goto label_246cb0;
        case 0x246cccu: goto label_246ccc;
        case 0x246cd8u: goto label_246cd8;
        case 0x246cfcu: goto label_246cfc;
        case 0x246d04u: goto label_246d04;
        default: break;
    }

    ctx->pc = 0x246be0u;

    // 0x246be0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x246be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x246be4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x246be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x246be8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x246be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x246bec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x246becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246bf0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x246bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x246bf4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x246bf4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246bf8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x246bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x246bfc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x246bfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c00: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x246c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x246c04: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x246c04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c08: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x246c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x246c0c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x246c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246c10: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x246c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x246c14: 0xc04f856  jal         func_13E158
    ctx->pc = 0x246C14u;
    SET_GPR_U32(ctx, 31, 0x246C1Cu);
    ctx->pc = 0x246C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C14u;
    // 0x246c18: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x246C14u, 0x246C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C1Cu;
label_246c1c:
    // 0x246c1c: 0xc07cf5a  jal         func_1F3D68
    ctx->pc = 0x246C1Cu;
    SET_GPR_U32(ctx, 31, 0x246C24u);
    ctx->pc = 0x246C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C1Cu;
    // 0x246c20: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3D68u, 0x246C1Cu, 0x246C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C24u;
label_246c24:
    // 0x246c24: 0xc07d068  jal         func_1F41A0
    ctx->pc = 0x246C24u;
    SET_GPR_U32(ctx, 31, 0x246C2Cu);
    ctx->pc = 0x246C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C24u;
    // 0x246c28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F41A0u, 0x246C24u, 0x246C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C2Cu;
label_246c2c:
    // 0x246c2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x246c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c34: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246C34u;
    SET_GPR_U32(ctx, 31, 0x246C3Cu);
    ctx->pc = 0x246C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C34u;
    // 0x246c38: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246C34u, 0x246C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C3Cu;
label_246c3c:
    // 0x246c3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x246c3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c40: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246C40u;
    SET_GPR_U32(ctx, 31, 0x246C48u);
    ctx->pc = 0x246C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C40u;
    // 0x246c44: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246C40u, 0x246C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C48u;
label_246c48:
    // 0x246c48: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246C48u;
    SET_GPR_U32(ctx, 31, 0x246C50u);
    ctx->pc = 0x246C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C48u;
    // 0x246c4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246C48u, 0x246C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C50u;
label_246c50:
    // 0x246c50: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246c54: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246c58: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246c58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x246c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c64: 0xc060284  jal         func_180A10
    ctx->pc = 0x246C64u;
    SET_GPR_U32(ctx, 31, 0x246C6Cu);
    ctx->pc = 0x246C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246C64u;
    // 0x246c68: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x246C64u, 0x246C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C6Cu;
label_246c6c:
    // 0x246c6c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x246c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x246c70: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246c74: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x246c74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x246c78: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x246c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x246c7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x246c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246c80: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246c84: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x246c84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x246c88: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x246c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x246c8c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x246c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x246c90: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x246c90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x246c94: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x246c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x246c98: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x246c98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x246c9c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x246c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x246ca0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246CA0u;
    {
        const bool branch_taken_0x246ca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x246CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246CA0u;
        // 0x246ca4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ca0) {
            ctx->pc = 0x246CB0u;
            goto label_246cb0;
        }
    }
    ctx->pc = 0x246CA8u;
    // 0x246ca8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x246CA8u;
    SET_GPR_U32(ctx, 31, 0x246CB0u);
    ctx->pc = 0x246CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CA8u;
    // 0x246cac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x246CA8u, 0x246CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CB0u;
label_246cb0:
    // 0x246cb0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246cb4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x246cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x246cb8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x246cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x246cbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246cc0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246cc4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x246CC4u;
    SET_GPR_U32(ctx, 31, 0x246CCCu);
    ctx->pc = 0x246CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CC4u;
    // 0x246cc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x246CC4u, 0x246CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CCCu;
label_246ccc:
    // 0x246ccc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x246cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246cd0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x246CD0u;
    SET_GPR_U32(ctx, 31, 0x246CD8u);
    ctx->pc = 0x246CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CD0u;
    // 0x246cd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x246CD0u, 0x246CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CD8u;
label_246cd8:
    // 0x246cd8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246cdc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x246cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x246ce0: 0x24421ae8  addiu       $v0, $v0, 0x1AE8
    ctx->pc = 0x246ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6888));
    // 0x246ce4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x246ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ce8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x246ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246cec: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x246cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x246cf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x246cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246cf4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x246CF4u;
    SET_GPR_U32(ctx, 31, 0x246CFCu);
    ctx->pc = 0x246CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246CF4u;
    // 0x246cf8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x246CF4u, 0x246CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CFCu;
label_246cfc:
    // 0x246cfc: 0xc04f860  jal         func_13E180
    ctx->pc = 0x246CFCu;
    SET_GPR_U32(ctx, 31, 0x246D04u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x246CFCu, 0x246D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D04u;
label_246d04:
    // 0x246d04: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x246d04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246d08: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x246d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d0c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x246d10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x246d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x246d14: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246d18: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x246d18u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x246d1c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x246d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x246d20: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x246d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246d24: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246d24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x246d28: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x246d28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246d2c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x246d30: 0x3e00008  jr          $ra
    ctx->pc = 0x246D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246D30u;
        // 0x246d34: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246D38u;
}
