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

// Function: func_00249AE8
// Address: 0x249ae8 - 0x249c20
void func_00249AE8_0x249ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249AE8_0x249ae8");
#endif

    switch (ctx->pc) {
        case 0x249b2cu: goto label_249b2c;
        case 0x249b38u: goto label_249b38;
        case 0x249b40u: goto label_249b40;
        case 0x249b5cu: goto label_249b5c;
        case 0x249ba0u: goto label_249ba0;
        case 0x249bbcu: goto label_249bbc;
        case 0x249bc8u: goto label_249bc8;
        case 0x249becu: goto label_249bec;
        case 0x249bf8u: goto label_249bf8;
        default: break;
    }

    ctx->pc = 0x249ae8u;

    // 0x249ae8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x249aec: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x249aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249af0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x249af4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x249af8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x249af8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249afc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x249b00: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x249b04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b08: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x249b0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x249b0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b10: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249b14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x249b14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b1c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x249b1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249b20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x249b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x249b24: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x249B24u;
    SET_GPR_U32(ctx, 31, 0x249B2Cu);
    ctx->pc = 0x249B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B24u;
    // 0x249b28: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x249B24u, 0x249B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249B2Cu;
label_249b2c:
    // 0x249b2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x249b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b30: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x249B30u;
    SET_GPR_U32(ctx, 31, 0x249B38u);
    ctx->pc = 0x249B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B30u;
    // 0x249b34: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x249B30u, 0x249B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249B38u;
label_249b38:
    // 0x249b38: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x249B38u;
    SET_GPR_U32(ctx, 31, 0x249B40u);
    ctx->pc = 0x249B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B38u;
    // 0x249b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x249B38u, 0x249B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249B40u;
label_249b40:
    // 0x249b40: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x249b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x249b44: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x249b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x249b48: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x249b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x249b4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249b54: 0xc060284  jal         func_180A10
    ctx->pc = 0x249B54u;
    SET_GPR_U32(ctx, 31, 0x249B5Cu);
    ctx->pc = 0x249B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B54u;
    // 0x249b58: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x249B54u, 0x249B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249B5Cu;
label_249b5c:
    // 0x249b5c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x249b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249b60: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249b64: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249b64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249b68: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x249b6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x249b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249b70: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249b74: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249b74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b78: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x249b7c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x249b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249b80: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249b80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249b84: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249b88: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249b88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x249b8c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x249b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249b90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249B90u;
    {
        const bool branch_taken_0x249b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249B90u;
        // 0x249b94: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249b90) {
            ctx->pc = 0x249BA0u;
            goto label_249ba0;
        }
    }
    ctx->pc = 0x249B98u;
    // 0x249b98: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249B98u;
    SET_GPR_U32(ctx, 31, 0x249BA0u);
    ctx->pc = 0x249B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249B98u;
    // 0x249b9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249B98u, 0x249BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BA0u;
label_249ba0:
    // 0x249ba0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249ba4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249ba8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x249bac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bb0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249bb4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249BB4u;
    SET_GPR_U32(ctx, 31, 0x249BBCu);
    ctx->pc = 0x249BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249BB4u;
    // 0x249bb8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249BB4u, 0x249BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BBCu;
label_249bbc:
    // 0x249bbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x249bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bc0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249BC0u;
    SET_GPR_U32(ctx, 31, 0x249BC8u);
    ctx->pc = 0x249BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249BC0u;
    // 0x249bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249BC0u, 0x249BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BC8u;
label_249bc8:
    // 0x249bc8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249bcc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x249bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249bd0: 0x244214d0  addiu       $v0, $v0, 0x14D0
    ctx->pc = 0x249bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x249bd4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x249bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bd8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249be0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249be4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x249BE4u;
    SET_GPR_U32(ctx, 31, 0x249BECu);
    ctx->pc = 0x249BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249BE4u;
    // 0x249be8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x249BE4u, 0x249BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BECu;
label_249bec:
    // 0x249bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x249becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249bf0: 0xc089562  jal         func_225588
    ctx->pc = 0x249BF0u;
    SET_GPR_U32(ctx, 31, 0x249BF8u);
    ctx->pc = 0x249BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249BF0u;
    // 0x249bf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225588u, 0x249BF0u, 0x249BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249BF8u;
label_249bf8:
    // 0x249bf8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x249bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x249bfc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x249bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x249c00: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x249c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x249c04: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x249c04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249c08: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x249c08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x249c0c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x249c0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249c10: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x249c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249c14: 0x3e00008  jr          $ra
    ctx->pc = 0x249C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249C14u;
        // 0x249c18: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249C1Cu;
    // 0x249c1c: 0x0  nop
    ctx->pc = 0x249c1cu;
    // NOP
    ctx->pc = 0x249c20u;
}
