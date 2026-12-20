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

// Function: func_00249C90
// Address: 0x249c90 - 0x249df8
void func_00249C90_0x249c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249C90_0x249c90");
#endif

    switch (ctx->pc) {
        case 0x249cccu: goto label_249ccc;
        case 0x249cd4u: goto label_249cd4;
        case 0x249cdcu: goto label_249cdc;
        case 0x249cecu: goto label_249cec;
        case 0x249cf8u: goto label_249cf8;
        case 0x249d00u: goto label_249d00;
        case 0x249d1cu: goto label_249d1c;
        case 0x249d60u: goto label_249d60;
        case 0x249d7cu: goto label_249d7c;
        case 0x249d88u: goto label_249d88;
        case 0x249dacu: goto label_249dac;
        case 0x249db8u: goto label_249db8;
        case 0x249dc0u: goto label_249dc0;
        default: break;
    }

    ctx->pc = 0x249c90u;

    // 0x249c90: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x249c94: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x249c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249c98: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x249c9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x249c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ca0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x249ca4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249ca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ca8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x249cac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x249cacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249cb0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x249cb4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x249cb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249cb8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x249cbc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249cc0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x249cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x249cc4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x249CC4u;
    SET_GPR_U32(ctx, 31, 0x249CCCu);
    ctx->pc = 0x249CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CC4u;
    // 0x249cc8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x249CC4u, 0x249CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CCCu;
label_249ccc:
    // 0x249ccc: 0xc08921e  jal         func_224878
    ctx->pc = 0x249CCCu;
    SET_GPR_U32(ctx, 31, 0x249CD4u);
    ctx->pc = 0x249CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CCCu;
    // 0x249cd0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224878u, 0x249CCCu, 0x249CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CD4u;
label_249cd4:
    // 0x249cd4: 0xc090f2a  jal         func_243CA8
    ctx->pc = 0x249CD4u;
    SET_GPR_U32(ctx, 31, 0x249CDCu);
    ctx->pc = 0x249CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CD4u;
    // 0x249cd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243CA8u, 0x249CD4u, 0x249CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CDCu;
label_249cdc:
    // 0x249cdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x249cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ce0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ce4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x249CE4u;
    SET_GPR_U32(ctx, 31, 0x249CECu);
    ctx->pc = 0x249CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CE4u;
    // 0x249ce8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x249CE4u, 0x249CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CECu;
label_249cec:
    // 0x249cec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x249cecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249cf0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x249CF0u;
    SET_GPR_U32(ctx, 31, 0x249CF8u);
    ctx->pc = 0x249CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CF0u;
    // 0x249cf4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x249CF0u, 0x249CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249CF8u;
label_249cf8:
    // 0x249cf8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x249CF8u;
    SET_GPR_U32(ctx, 31, 0x249D00u);
    ctx->pc = 0x249CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249CF8u;
    // 0x249cfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x249CF8u, 0x249D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D00u;
label_249d00:
    // 0x249d00: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x249d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x249d04: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x249d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x249d08: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x249d08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x249d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d14: 0xc060284  jal         func_180A10
    ctx->pc = 0x249D14u;
    SET_GPR_U32(ctx, 31, 0x249D1Cu);
    ctx->pc = 0x249D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D14u;
    // 0x249d18: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x249D14u, 0x249D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D1Cu;
label_249d1c:
    // 0x249d1c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x249d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249d20: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249d24: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249d24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249d28: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x249d2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x249d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249d30: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249d34: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249d34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249d38: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x249d3c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x249d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249d40: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249d40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249d44: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249d48: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249d48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x249d4c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x249d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249d50: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249D50u;
    {
        const bool branch_taken_0x249d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249D50u;
        // 0x249d54: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249d50) {
            ctx->pc = 0x249D60u;
            goto label_249d60;
        }
    }
    ctx->pc = 0x249D58u;
    // 0x249d58: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249D58u;
    SET_GPR_U32(ctx, 31, 0x249D60u);
    ctx->pc = 0x249D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D58u;
    // 0x249d5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249D58u, 0x249D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D60u;
label_249d60:
    // 0x249d60: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249d64: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249d64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249d68: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x249d6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249d74: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249D74u;
    SET_GPR_U32(ctx, 31, 0x249D7Cu);
    ctx->pc = 0x249D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D74u;
    // 0x249d78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249D74u, 0x249D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D7Cu;
label_249d7c:
    // 0x249d7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x249d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d80: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249D80u;
    SET_GPR_U32(ctx, 31, 0x249D88u);
    ctx->pc = 0x249D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249D80u;
    // 0x249d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249D80u, 0x249D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249D88u;
label_249d88:
    // 0x249d88: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249d8c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x249d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249d90: 0x24421468  addiu       $v0, $v0, 0x1468
    ctx->pc = 0x249d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5224));
    // 0x249d94: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x249d94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d98: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249da0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249da4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x249DA4u;
    SET_GPR_U32(ctx, 31, 0x249DACu);
    ctx->pc = 0x249DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249DA4u;
    // 0x249da8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x249DA4u, 0x249DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249DACu;
label_249dac:
    // 0x249dac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x249dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249db0: 0xc0892e6  jal         func_224B98
    ctx->pc = 0x249DB0u;
    SET_GPR_U32(ctx, 31, 0x249DB8u);
    ctx->pc = 0x249DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249DB0u;
    // 0x249db4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224B98u, 0x249DB0u, 0x249DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249DB8u;
label_249db8:
    // 0x249db8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x249DB8u;
    SET_GPR_U32(ctx, 31, 0x249DC0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x249DB8u, 0x249DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249DC0u;
label_249dc0:
    // 0x249dc0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x249dc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249dc4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x249dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249dc8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x249dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x249dcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x249dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x249dd0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x249dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x249dd4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x249dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x249dd8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x249dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x249ddc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x249ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249de0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x249de0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x249de4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x249de4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249de8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x249de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249dec: 0x3e00008  jr          $ra
    ctx->pc = 0x249DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249DECu;
        // 0x249df0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249DF4u;
    // 0x249df4: 0x0  nop
    ctx->pc = 0x249df4u;
    // NOP
    ctx->pc = 0x249df8u;
}
