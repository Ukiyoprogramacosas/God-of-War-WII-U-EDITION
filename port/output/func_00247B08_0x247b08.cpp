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

// Function: func_00247B08
// Address: 0x247b08 - 0x247c60
void func_00247B08_0x247b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247B08_0x247b08");
#endif

    switch (ctx->pc) {
        case 0x247b44u: goto label_247b44;
        case 0x247b4cu: goto label_247b4c;
        case 0x247b54u: goto label_247b54;
        case 0x247b64u: goto label_247b64;
        case 0x247b70u: goto label_247b70;
        case 0x247b78u: goto label_247b78;
        case 0x247b94u: goto label_247b94;
        case 0x247bd8u: goto label_247bd8;
        case 0x247bf4u: goto label_247bf4;
        case 0x247c00u: goto label_247c00;
        case 0x247c24u: goto label_247c24;
        case 0x247c2cu: goto label_247c2c;
        default: break;
    }

    ctx->pc = 0x247b08u;

    // 0x247b08: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x247b0c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x247b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247b10: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x247b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247b14: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x247b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b18: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247b1c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b20: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x247b24: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x247b24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b28: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247b2c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247b2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b30: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247b34: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247b38: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x247b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x247b3c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x247B3Cu;
    SET_GPR_U32(ctx, 31, 0x247B44u);
    ctx->pc = 0x247B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B3Cu;
    // 0x247b40: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x247B3Cu, 0x247B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B44u;
label_247b44:
    // 0x247b44: 0xc08a438  jal         func_2290E0
    ctx->pc = 0x247B44u;
    SET_GPR_U32(ctx, 31, 0x247B4Cu);
    ctx->pc = 0x247B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B44u;
    // 0x247b48: 0x24040220  addiu       $a0, $zero, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2290E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2290E0u, 0x247B44u, 0x247B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B4Cu;
label_247b4c:
    // 0x247b4c: 0xc08a452  jal         func_229148
    ctx->pc = 0x247B4Cu;
    SET_GPR_U32(ctx, 31, 0x247B54u);
    ctx->pc = 0x247B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B4Cu;
    // 0x247b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229148u, 0x247B4Cu, 0x247B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B54u;
label_247b54:
    // 0x247b54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x247b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b5c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247B5Cu;
    SET_GPR_U32(ctx, 31, 0x247B64u);
    ctx->pc = 0x247B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B5Cu;
    // 0x247b60: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247B5Cu, 0x247B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B64u;
label_247b64:
    // 0x247b64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x247b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b68: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247B68u;
    SET_GPR_U32(ctx, 31, 0x247B70u);
    ctx->pc = 0x247B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B68u;
    // 0x247b6c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247B68u, 0x247B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B70u;
label_247b70:
    // 0x247b70: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247B70u;
    SET_GPR_U32(ctx, 31, 0x247B78u);
    ctx->pc = 0x247B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B70u;
    // 0x247b74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247B70u, 0x247B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B78u;
label_247b78:
    // 0x247b78: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247b7c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247b80: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247b80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x247b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247b8c: 0xc060284  jal         func_180A10
    ctx->pc = 0x247B8Cu;
    SET_GPR_U32(ctx, 31, 0x247B94u);
    ctx->pc = 0x247B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B8Cu;
    // 0x247b90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247B8Cu, 0x247B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B94u;
label_247b94:
    // 0x247b94: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x247b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247b98: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247b9c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x247b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247ba0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x247ba4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247ba8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247bac: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x247bacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x247bb0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x247bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x247bb4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x247bb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247bb8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x247bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247bbc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x247bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247bc0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x247bc4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x247bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247bc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247BC8u;
    {
        const bool branch_taken_0x247bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BC8u;
        // 0x247bcc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247bc8) {
            ctx->pc = 0x247BD8u;
            goto label_247bd8;
        }
    }
    ctx->pc = 0x247BD0u;
    // 0x247bd0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x247BD0u;
    SET_GPR_U32(ctx, 31, 0x247BD8u);
    ctx->pc = 0x247BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247BD0u;
    // 0x247bd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x247BD0u, 0x247BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BD8u;
label_247bd8:
    // 0x247bd8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247bdc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x247bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x247be0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x247be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x247be4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x247be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247be8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247bec: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x247BECu;
    SET_GPR_U32(ctx, 31, 0x247BF4u);
    ctx->pc = 0x247BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247BECu;
    // 0x247bf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x247BECu, 0x247BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BF4u;
label_247bf4:
    // 0x247bf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x247bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247bf8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247BF8u;
    SET_GPR_U32(ctx, 31, 0x247C00u);
    ctx->pc = 0x247BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247BF8u;
    // 0x247bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247BF8u, 0x247C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C00u;
label_247c00:
    // 0x247c00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247c04: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x247c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247c08: 0x244218e0  addiu       $v0, $v0, 0x18E0
    ctx->pc = 0x247c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6368));
    // 0x247c0c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247c0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c14: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x247c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x247c18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x247c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c1c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247C1Cu;
    SET_GPR_U32(ctx, 31, 0x247C24u);
    ctx->pc = 0x247C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247C1Cu;
    // 0x247c20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247C1Cu, 0x247C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C24u;
label_247c24:
    // 0x247c24: 0xc04f860  jal         func_13E180
    ctx->pc = 0x247C24u;
    SET_GPR_U32(ctx, 31, 0x247C2Cu);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x247C24u, 0x247C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C2Cu;
label_247c2c:
    // 0x247c2c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x247c2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247c30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x247c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c34: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247c38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247c3c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247c3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247c40: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x247c40u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x247c44: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247c48: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247c48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247c4c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247c4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247c50: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247c50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247c54: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247c58: 0x3e00008  jr          $ra
    ctx->pc = 0x247C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C58u;
        // 0x247c5c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247C60u;
}
