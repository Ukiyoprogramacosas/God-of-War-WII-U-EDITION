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

// Function: func_0024BEE0
// Address: 0x24bee0 - 0x24c020
void func_0024BEE0_0x24bee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024BEE0_0x24bee0");
#endif

    switch (ctx->pc) {
        case 0x24bf24u: goto label_24bf24;
        case 0x24bf30u: goto label_24bf30;
        case 0x24bf38u: goto label_24bf38;
        case 0x24bf54u: goto label_24bf54;
        case 0x24bf98u: goto label_24bf98;
        case 0x24bfb4u: goto label_24bfb4;
        case 0x24bfc0u: goto label_24bfc0;
        case 0x24bfe4u: goto label_24bfe4;
        default: break;
    }

    ctx->pc = 0x24bee0u;

    // 0x24bee0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24bee4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24bee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24bee8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24beec: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24beecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24bef0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24bef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bef4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24bef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24bef8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24befc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24befcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf00: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24bf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24bf04: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24bf04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf08: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24bf08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24bf0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24bf0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24bf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf14: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24bf14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24bf18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24bf1c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24BF1Cu;
    SET_GPR_U32(ctx, 31, 0x24BF24u);
    ctx->pc = 0x24BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF1Cu;
    // 0x24bf20: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24BF1Cu, 0x24BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF24u;
label_24bf24:
    // 0x24bf24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24bf24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf28: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24BF28u;
    SET_GPR_U32(ctx, 31, 0x24BF30u);
    ctx->pc = 0x24BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF28u;
    // 0x24bf2c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24BF28u, 0x24BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF30u;
label_24bf30:
    // 0x24bf30: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24BF30u;
    SET_GPR_U32(ctx, 31, 0x24BF38u);
    ctx->pc = 0x24BF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF30u;
    // 0x24bf34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24BF30u, 0x24BF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF38u;
label_24bf38:
    // 0x24bf38: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24bf38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24bf3c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24bf40: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24bf40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24bf44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24bf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24bf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bf4c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24BF4Cu;
    SET_GPR_U32(ctx, 31, 0x24BF54u);
    ctx->pc = 0x24BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF4Cu;
    // 0x24bf50: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24BF4Cu, 0x24BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF54u;
label_24bf54:
    // 0x24bf54: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24bf54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24bf58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bf58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bf5c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24bf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24bf60: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24bf64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24bf68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bf6c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24bf6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bf70: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24bf70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24bf74: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24bf74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bf78: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24bf78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bf7c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24bf80: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24bf80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bf84: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24bf84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24bf88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24BF88u;
    {
        const bool branch_taken_0x24bf88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BF88u;
        // 0x24bf8c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bf88) {
            ctx->pc = 0x24BF98u;
            goto label_24bf98;
        }
    }
    ctx->pc = 0x24BF90u;
    // 0x24bf90: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24BF90u;
    SET_GPR_U32(ctx, 31, 0x24BF98u);
    ctx->pc = 0x24BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BF90u;
    // 0x24bf94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24BF90u, 0x24BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BF98u;
label_24bf98:
    // 0x24bf98: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bf9c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24bf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24bfa0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24bfa4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24bfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfa8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bfac: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24BFACu;
    SET_GPR_U32(ctx, 31, 0x24BFB4u);
    ctx->pc = 0x24BFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFACu;
    // 0x24bfb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24BFACu, 0x24BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFB4u;
label_24bfb4:
    // 0x24bfb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24bfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfb8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24BFB8u;
    SET_GPR_U32(ctx, 31, 0x24BFC0u);
    ctx->pc = 0x24BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFB8u;
    // 0x24bfbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24BFB8u, 0x24BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFC0u;
label_24bfc0:
    // 0x24bfc0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bfc4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24bfc8: 0x24421058  addiu       $v0, $v0, 0x1058
    ctx->pc = 0x24bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4184));
    // 0x24bfcc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24bfccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfd0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24bfd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bfd4: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24bfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24bfd8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bfdc: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24BFDCu;
    SET_GPR_U32(ctx, 31, 0x24BFE4u);
    ctx->pc = 0x24BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BFDCu;
    // 0x24bfe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24BFDCu, 0x24BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BFE4u;
label_24bfe4:
    // 0x24bfe4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x24bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24bfe8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24bfec: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x24bfecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x24bff0: 0xa223001a  sb          $v1, 0x1A($s1)
    ctx->pc = 0x24bff0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x24bff4: 0xa2200033  sb          $zero, 0x33($s1)
    ctx->pc = 0x24bff4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x24bff8: 0xa220001b  sb          $zero, 0x1B($s1)
    ctx->pc = 0x24bff8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x24bffc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24bffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24c000: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24c000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24c004: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24c004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c008: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24c008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24c00c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24c00cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c010: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24c010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c014: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24c014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c018: 0x3e00008  jr          $ra
    ctx->pc = 0x24C018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C018u;
        // 0x24c01c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C020u;
}
