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

// Function: func_00251A18
// Address: 0x251a18 - 0x251b88
void func_00251A18_0x251a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251A18_0x251a18");
#endif

    switch (ctx->pc) {
        case 0x251a54u: goto label_251a54;
        case 0x251a5cu: goto label_251a5c;
        case 0x251a64u: goto label_251a64;
        case 0x251a6cu: goto label_251a6c;
        case 0x251a7cu: goto label_251a7c;
        case 0x251a88u: goto label_251a88;
        case 0x251a90u: goto label_251a90;
        case 0x251aacu: goto label_251aac;
        case 0x251af0u: goto label_251af0;
        case 0x251b0cu: goto label_251b0c;
        case 0x251b18u: goto label_251b18;
        case 0x251b3cu: goto label_251b3c;
        case 0x251b48u: goto label_251b48;
        case 0x251b50u: goto label_251b50;
        default: break;
    }

    ctx->pc = 0x251a18u;

    // 0x251a18: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x251a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x251a1c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x251a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x251a20: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x251a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x251a24: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x251a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a28: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x251a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x251a2c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x251a2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a30: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x251a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x251a34: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x251a34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a38: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x251a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x251a3c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x251a3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a40: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x251a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x251a44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x251a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x251a48: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x251a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x251a4c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x251A4Cu;
    SET_GPR_U32(ctx, 31, 0x251A54u);
    ctx->pc = 0x251A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A4Cu;
    // 0x251a50: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x251A4Cu, 0x251A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A54u;
label_251a54:
    // 0x251a54: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x251A54u;
    SET_GPR_U32(ctx, 31, 0x251A5Cu);
    ctx->pc = 0x251A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A54u;
    // 0x251a58: 0x24040168  addiu       $a0, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x251A54u, 0x251A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A5Cu;
label_251a5c:
    // 0x251a5c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x251A5Cu;
    SET_GPR_U32(ctx, 31, 0x251A64u);
    ctx->pc = 0x251A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A5Cu;
    // 0x251a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x251A5Cu, 0x251A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A64u;
label_251a64:
    // 0x251a64: 0xc08f20a  jal         func_23C828
    ctx->pc = 0x251A64u;
    SET_GPR_U32(ctx, 31, 0x251A6Cu);
    ctx->pc = 0x251A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A64u;
    // 0x251a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C828u, 0x251A64u, 0x251A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A6Cu;
label_251a6c:
    // 0x251a6c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x251a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x251a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a74: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x251A74u;
    SET_GPR_U32(ctx, 31, 0x251A7Cu);
    ctx->pc = 0x251A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A74u;
    // 0x251a78: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x251A74u, 0x251A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A7Cu;
label_251a7c:
    // 0x251a7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x251a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a80: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x251A80u;
    SET_GPR_U32(ctx, 31, 0x251A88u);
    ctx->pc = 0x251A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A80u;
    // 0x251a84: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x251A80u, 0x251A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A88u;
label_251a88:
    // 0x251a88: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x251A88u;
    SET_GPR_U32(ctx, 31, 0x251A90u);
    ctx->pc = 0x251A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A88u;
    // 0x251a8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x251A88u, 0x251A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A90u;
label_251a90:
    // 0x251a90: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x251a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x251a94: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x251a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x251a98: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x251a98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x251a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x251a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251aa0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x251aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251aa4: 0xc060284  jal         func_180A10
    ctx->pc = 0x251AA4u;
    SET_GPR_U32(ctx, 31, 0x251AACu);
    ctx->pc = 0x251AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251AA4u;
    // 0x251aa8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x251AA4u, 0x251AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251AACu;
label_251aac:
    // 0x251aac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x251aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x251ab0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x251ab4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x251ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x251ab8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x251ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x251abc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x251abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x251ac0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x251ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x251ac4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x251ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x251ac8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x251ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x251acc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x251accu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x251ad0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x251ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x251ad4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x251ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x251ad8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x251ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x251adc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x251adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x251ae0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x251AE0u;
    {
        const bool branch_taken_0x251ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x251AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AE0u;
        // 0x251ae4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ae0) {
            ctx->pc = 0x251AF0u;
            goto label_251af0;
        }
    }
    ctx->pc = 0x251AE8u;
    // 0x251ae8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x251AE8u;
    SET_GPR_U32(ctx, 31, 0x251AF0u);
    ctx->pc = 0x251AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251AE8u;
    // 0x251aec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x251AE8u, 0x251AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251AF0u;
label_251af0:
    // 0x251af0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x251af4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x251af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x251af8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x251af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x251afc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x251afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b00: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x251b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x251b04: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x251B04u;
    SET_GPR_U32(ctx, 31, 0x251B0Cu);
    ctx->pc = 0x251B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B04u;
    // 0x251b08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x251B04u, 0x251B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B0Cu;
label_251b0c:
    // 0x251b0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x251b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b10: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x251B10u;
    SET_GPR_U32(ctx, 31, 0x251B18u);
    ctx->pc = 0x251B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B10u;
    // 0x251b14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x251B10u, 0x251B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B18u;
label_251b18:
    // 0x251b18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x251b1c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x251b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x251b20: 0x24420b78  addiu       $v0, $v0, 0xB78
    ctx->pc = 0x251b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    // 0x251b24: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x251b24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x251b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b30: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x251b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x251b34: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x251B34u;
    SET_GPR_U32(ctx, 31, 0x251B3Cu);
    ctx->pc = 0x251B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B34u;
    // 0x251b38: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x251B34u, 0x251B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B3Cu;
label_251b3c:
    // 0x251b3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x251b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b40: 0xc040776  jal         func_101DD8
    ctx->pc = 0x251B40u;
    SET_GPR_U32(ctx, 31, 0x251B48u);
    ctx->pc = 0x251B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B40u;
    // 0x251b44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101DD8u, 0x251B40u, 0x251B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B48u;
label_251b48:
    // 0x251b48: 0xc04f860  jal         func_13E180
    ctx->pc = 0x251B48u;
    SET_GPR_U32(ctx, 31, 0x251B50u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x251B48u, 0x251B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B50u;
label_251b50:
    // 0x251b50: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x251b50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x251b54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b58: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x251b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x251b5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251b60: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x251b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x251b64: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x251b64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x251b68: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x251b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x251b6c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x251b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x251b70: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x251b70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x251b74: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x251b74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x251b78: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x251b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x251b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x251B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B7Cu;
        // 0x251b80: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251B84u;
    // 0x251b84: 0x0  nop
    ctx->pc = 0x251b84u;
    // NOP
    ctx->pc = 0x251b88u;
}
