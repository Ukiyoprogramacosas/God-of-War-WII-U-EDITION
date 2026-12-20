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

// Function: func_0024ADE0
// Address: 0x24ade0 - 0x24af18
void func_0024ADE0_0x24ade0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024ADE0_0x24ade0");
#endif

    switch (ctx->pc) {
        case 0x24ae24u: goto label_24ae24;
        case 0x24ae30u: goto label_24ae30;
        case 0x24ae38u: goto label_24ae38;
        case 0x24ae54u: goto label_24ae54;
        case 0x24ae98u: goto label_24ae98;
        case 0x24aeb4u: goto label_24aeb4;
        case 0x24aec0u: goto label_24aec0;
        case 0x24aee4u: goto label_24aee4;
        case 0x24aef0u: goto label_24aef0;
        default: break;
    }

    ctx->pc = 0x24ade0u;

    // 0x24ade0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24ade0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24ade4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24ade4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24ade8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24ade8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24adec: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24adecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24adf0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24adf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24adf4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24adf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24adf8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24adf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24adfc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24adfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae00: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24ae00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24ae04: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24ae04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae08: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24ae08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24ae0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24ae0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24ae10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae14: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24ae14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24ae18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24ae1c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24AE1Cu;
    SET_GPR_U32(ctx, 31, 0x24AE24u);
    ctx->pc = 0x24AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE1Cu;
    // 0x24ae20: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24AE1Cu, 0x24AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE24u;
label_24ae24:
    // 0x24ae24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24ae24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae28: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24AE28u;
    SET_GPR_U32(ctx, 31, 0x24AE30u);
    ctx->pc = 0x24AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE28u;
    // 0x24ae2c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24AE28u, 0x24AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE30u;
label_24ae30:
    // 0x24ae30: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24AE30u;
    SET_GPR_U32(ctx, 31, 0x24AE38u);
    ctx->pc = 0x24AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE30u;
    // 0x24ae34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24AE30u, 0x24AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE38u;
label_24ae38:
    // 0x24ae38: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24ae38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24ae3c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24ae40: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24ae40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24ae44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ae44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24ae48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ae4c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24AE4Cu;
    SET_GPR_U32(ctx, 31, 0x24AE54u);
    ctx->pc = 0x24AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE4Cu;
    // 0x24ae50: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24AE4Cu, 0x24AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE54u;
label_24ae54:
    // 0x24ae54: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24ae54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24ae58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ae5c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24ae60: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24ae64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ae64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ae68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ae68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ae6c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24ae6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ae70: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24ae70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24ae74: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24ae74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ae78: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24ae78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ae7c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24ae80: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24ae80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ae84: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24ae84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24ae88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24AE88u;
    {
        const bool branch_taken_0x24ae88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AE88u;
        // 0x24ae8c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ae88) {
            ctx->pc = 0x24AE98u;
            goto label_24ae98;
        }
    }
    ctx->pc = 0x24AE90u;
    // 0x24ae90: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24AE90u;
    SET_GPR_U32(ctx, 31, 0x24AE98u);
    ctx->pc = 0x24AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AE90u;
    // 0x24ae94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24AE90u, 0x24AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AE98u;
label_24ae98:
    // 0x24ae98: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ae98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ae9c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24ae9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24aea0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24aea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24aea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aea8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24aea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24aeac: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24AEACu;
    SET_GPR_U32(ctx, 31, 0x24AEB4u);
    ctx->pc = 0x24AEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEACu;
    // 0x24aeb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24AEACu, 0x24AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEB4u;
label_24aeb4:
    // 0x24aeb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24aeb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aeb8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24AEB8u;
    SET_GPR_U32(ctx, 31, 0x24AEC0u);
    ctx->pc = 0x24AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEB8u;
    // 0x24aebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24AEB8u, 0x24AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEC0u;
label_24aec0:
    // 0x24aec0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24aec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24aec4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24aec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24aec8: 0x24421260  addiu       $v0, $v0, 0x1260
    ctx->pc = 0x24aec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4704));
    // 0x24aecc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24aeccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aed0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24aed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aed4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24aed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aed8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24aed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24aedc: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24AEDCu;
    SET_GPR_U32(ctx, 31, 0x24AEE4u);
    ctx->pc = 0x24AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEDCu;
    // 0x24aee0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24AEDCu, 0x24AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEE4u;
label_24aee4:
    // 0x24aee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24aee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aee8: 0xc067b1e  jal         func_19EC78
    ctx->pc = 0x24AEE8u;
    SET_GPR_U32(ctx, 31, 0x24AEF0u);
    ctx->pc = 0x24AEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEE8u;
    // 0x24aeec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC78u, 0x24AEE8u, 0x24AEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AEF0u;
label_24aef0:
    // 0x24aef0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24aef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24aef4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24aef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24aef8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24aef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24aefc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24aefcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24af00: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24af00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24af04: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24af04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24af08: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24af08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24af0c: 0x3e00008  jr          $ra
    ctx->pc = 0x24AF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF0Cu;
        // 0x24af10: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AF14u;
    // 0x24af14: 0x0  nop
    ctx->pc = 0x24af14u;
    // NOP
    ctx->pc = 0x24af18u;
}
