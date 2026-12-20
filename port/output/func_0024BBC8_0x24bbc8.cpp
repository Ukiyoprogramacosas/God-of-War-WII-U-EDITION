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

// Function: func_0024BBC8
// Address: 0x24bbc8 - 0x24bd00
void func_0024BBC8_0x24bbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024BBC8_0x24bbc8");
#endif

    switch (ctx->pc) {
        case 0x24bc0cu: goto label_24bc0c;
        case 0x24bc18u: goto label_24bc18;
        case 0x24bc20u: goto label_24bc20;
        case 0x24bc3cu: goto label_24bc3c;
        case 0x24bc80u: goto label_24bc80;
        case 0x24bc9cu: goto label_24bc9c;
        case 0x24bca8u: goto label_24bca8;
        case 0x24bcccu: goto label_24bccc;
        case 0x24bcd8u: goto label_24bcd8;
        default: break;
    }

    ctx->pc = 0x24bbc8u;

    // 0x24bbc8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24bbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24bbcc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24bbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24bbd0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24bbd4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24bbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24bbd8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24bbd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bbdc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24bbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24bbe0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24bbe4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24bbe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bbe8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24bbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24bbec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24bbecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bbf0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24bbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24bbf4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24bbf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bbf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24bbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bbfc: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24bbfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24bc00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24bc04: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24BC04u;
    SET_GPR_U32(ctx, 31, 0x24BC0Cu);
    ctx->pc = 0x24BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC04u;
    // 0x24bc08: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24BC04u, 0x24BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC0Cu;
label_24bc0c:
    // 0x24bc0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24bc0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc10: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24BC10u;
    SET_GPR_U32(ctx, 31, 0x24BC18u);
    ctx->pc = 0x24BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC10u;
    // 0x24bc14: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24BC10u, 0x24BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC18u;
label_24bc18:
    // 0x24bc18: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24BC18u;
    SET_GPR_U32(ctx, 31, 0x24BC20u);
    ctx->pc = 0x24BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC18u;
    // 0x24bc1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24BC18u, 0x24BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC20u;
label_24bc20:
    // 0x24bc20: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24bc20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24bc24: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24bc28: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24bc2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24bc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24bc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc34: 0xc060284  jal         func_180A10
    ctx->pc = 0x24BC34u;
    SET_GPR_U32(ctx, 31, 0x24BC3Cu);
    ctx->pc = 0x24BC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC34u;
    // 0x24bc38: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24BC34u, 0x24BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC3Cu;
label_24bc3c:
    // 0x24bc3c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24bc40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bc44: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24bc48: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24bc4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24bc50: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bc54: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24bc54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bc58: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24bc5c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24bc5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bc60: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24bc60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24bc64: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24bc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24bc68: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24bc68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bc6c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24bc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24bc70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24BC70u;
    {
        const bool branch_taken_0x24bc70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC70u;
        // 0x24bc74: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc70) {
            ctx->pc = 0x24BC80u;
            goto label_24bc80;
        }
    }
    ctx->pc = 0x24BC78u;
    // 0x24bc78: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24BC78u;
    SET_GPR_U32(ctx, 31, 0x24BC80u);
    ctx->pc = 0x24BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC78u;
    // 0x24bc7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24BC78u, 0x24BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC80u;
label_24bc80:
    // 0x24bc80: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bc84: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24bc88: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24bc8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24bc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bc90: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bc94: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24BC94u;
    SET_GPR_U32(ctx, 31, 0x24BC9Cu);
    ctx->pc = 0x24BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BC94u;
    // 0x24bc98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24BC94u, 0x24BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BC9Cu;
label_24bc9c:
    // 0x24bc9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24bc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bca0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24BCA0u;
    SET_GPR_U32(ctx, 31, 0x24BCA8u);
    ctx->pc = 0x24BCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCA0u;
    // 0x24bca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24BCA0u, 0x24BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCA8u;
label_24bca8:
    // 0x24bca8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24bcac: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24bcacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24bcb0: 0x244210c0  addiu       $v0, $v0, 0x10C0
    ctx->pc = 0x24bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4288));
    // 0x24bcb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24bcb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcb8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24bcb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24bcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcc0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24bcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24bcc4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24BCC4u;
    SET_GPR_U32(ctx, 31, 0x24BCCCu);
    ctx->pc = 0x24BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCC4u;
    // 0x24bcc8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24BCC4u, 0x24BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCCCu;
label_24bccc:
    // 0x24bccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24bcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bcd0: 0xc064b48  jal         func_192D20
    ctx->pc = 0x24BCD0u;
    SET_GPR_U32(ctx, 31, 0x24BCD8u);
    ctx->pc = 0x24BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BCD0u;
    // 0x24bcd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192D20u, 0x24BCD0u, 0x24BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BCD8u;
label_24bcd8:
    // 0x24bcd8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24bcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24bcdc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24bcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24bce0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24bce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24bce4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24bce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24bce8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24bce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24bcec: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24bcecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24bcf0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24bcf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24bcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x24BCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCF4u;
        // 0x24bcf8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BCFCu;
    // 0x24bcfc: 0x0  nop
    ctx->pc = 0x24bcfcu;
    // NOP
    ctx->pc = 0x24bd00u;
}
