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

// Function: func_00248B80
// Address: 0x248b80 - 0x248cb8
void func_00248B80_0x248b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248B80_0x248b80");
#endif

    switch (ctx->pc) {
        case 0x248bc4u: goto label_248bc4;
        case 0x248bd0u: goto label_248bd0;
        case 0x248bd8u: goto label_248bd8;
        case 0x248bf4u: goto label_248bf4;
        case 0x248c38u: goto label_248c38;
        case 0x248c54u: goto label_248c54;
        case 0x248c60u: goto label_248c60;
        case 0x248c84u: goto label_248c84;
        case 0x248c90u: goto label_248c90;
        default: break;
    }

    ctx->pc = 0x248b80u;

    // 0x248b80: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248b84: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248b88: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x248b8c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248b90: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x248b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b94: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248b98: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x248b9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x248b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ba0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248ba4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248ba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ba8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248bac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x248bacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248bb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248bb4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x248bb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x248bb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x248bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x248bbc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x248BBCu;
    SET_GPR_U32(ctx, 31, 0x248BC4u);
    ctx->pc = 0x248BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248BBCu;
    // 0x248bc0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x248BBCu, 0x248BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248BC4u;
label_248bc4:
    // 0x248bc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248bc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248bc8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248BC8u;
    SET_GPR_U32(ctx, 31, 0x248BD0u);
    ctx->pc = 0x248BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248BC8u;
    // 0x248bcc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248BC8u, 0x248BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248BD0u;
label_248bd0:
    // 0x248bd0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248BD0u;
    SET_GPR_U32(ctx, 31, 0x248BD8u);
    ctx->pc = 0x248BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248BD0u;
    // 0x248bd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248BD0u, 0x248BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248BD8u;
label_248bd8:
    // 0x248bd8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x248bdc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x248bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248be0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248be0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248be8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248bec: 0xc060284  jal         func_180A10
    ctx->pc = 0x248BECu;
    SET_GPR_U32(ctx, 31, 0x248BF4u);
    ctx->pc = 0x248BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248BECu;
    // 0x248bf0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x248BECu, 0x248BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248BF4u;
label_248bf4:
    // 0x248bf4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248bf8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248bfc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x248bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x248c00: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x248c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x248c04: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248c08: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248c0c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x248c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248c10: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x248c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x248c14: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x248c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x248c18: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x248c18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x248c1c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x248c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x248c20: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x248c20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x248c24: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x248c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x248c28: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248C28u;
    {
        const bool branch_taken_0x248c28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248C28u;
        // 0x248c2c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248c28) {
            ctx->pc = 0x248C38u;
            goto label_248c38;
        }
    }
    ctx->pc = 0x248C30u;
    // 0x248c30: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248C30u;
    SET_GPR_U32(ctx, 31, 0x248C38u);
    ctx->pc = 0x248C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C30u;
    // 0x248c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248C30u, 0x248C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C38u;
label_248c38:
    // 0x248c38: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248c3c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x248c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248c40: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248c44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c48: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248c4c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x248C4Cu;
    SET_GPR_U32(ctx, 31, 0x248C54u);
    ctx->pc = 0x248C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C4Cu;
    // 0x248c50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x248C4Cu, 0x248C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C54u;
label_248c54:
    // 0x248c54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c58: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248C58u;
    SET_GPR_U32(ctx, 31, 0x248C60u);
    ctx->pc = 0x248C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C58u;
    // 0x248c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248C58u, 0x248C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C60u;
label_248c60:
    // 0x248c60: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248c64: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248c68: 0x244216d8  addiu       $v0, $v0, 0x16D8
    ctx->pc = 0x248c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5848));
    // 0x248c6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x248c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c78: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248c7c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x248C7Cu;
    SET_GPR_U32(ctx, 31, 0x248C84u);
    ctx->pc = 0x248C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C7Cu;
    // 0x248c80: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x248C7Cu, 0x248C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C84u;
label_248c84:
    // 0x248c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c88: 0xc0800c4  jal         func_200310
    ctx->pc = 0x248C88u;
    SET_GPR_U32(ctx, 31, 0x248C90u);
    ctx->pc = 0x248C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248C88u;
    // 0x248c8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200310u, 0x248C88u, 0x248C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248C90u;
label_248c90:
    // 0x248c90: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248c94: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248c98: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x248c9c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248c9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248ca0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248ca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248ca4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248ca4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248ca8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248cac: 0x3e00008  jr          $ra
    ctx->pc = 0x248CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CACu;
        // 0x248cb0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248CB4u;
    // 0x248cb4: 0x0  nop
    ctx->pc = 0x248cb4u;
    // NOP
    ctx->pc = 0x248cb8u;
}
