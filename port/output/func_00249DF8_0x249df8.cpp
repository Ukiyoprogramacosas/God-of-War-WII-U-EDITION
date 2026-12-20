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

// Function: func_00249DF8
// Address: 0x249df8 - 0x249f30
void func_00249DF8_0x249df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249DF8_0x249df8");
#endif

    switch (ctx->pc) {
        case 0x249e3cu: goto label_249e3c;
        case 0x249e48u: goto label_249e48;
        case 0x249e50u: goto label_249e50;
        case 0x249e6cu: goto label_249e6c;
        case 0x249eb0u: goto label_249eb0;
        case 0x249eccu: goto label_249ecc;
        case 0x249ed8u: goto label_249ed8;
        case 0x249efcu: goto label_249efc;
        case 0x249f08u: goto label_249f08;
        default: break;
    }

    ctx->pc = 0x249df8u;

    // 0x249df8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x249dfc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x249dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249e00: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x249e04: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x249e08: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x249e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e0c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x249e10: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x249e14: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249e14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e18: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x249e1c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x249e1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e20: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249e24: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x249e24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e2c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x249e2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x249e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x249e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x249e34: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x249E34u;
    SET_GPR_U32(ctx, 31, 0x249E3Cu);
    ctx->pc = 0x249E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E34u;
    // 0x249e38: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x249E34u, 0x249E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E3Cu;
label_249e3c:
    // 0x249e3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x249e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e40: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x249E40u;
    SET_GPR_U32(ctx, 31, 0x249E48u);
    ctx->pc = 0x249E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E40u;
    // 0x249e44: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x249E40u, 0x249E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E48u;
label_249e48:
    // 0x249e48: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x249E48u;
    SET_GPR_U32(ctx, 31, 0x249E50u);
    ctx->pc = 0x249E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E48u;
    // 0x249e4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x249E48u, 0x249E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E50u;
label_249e50:
    // 0x249e50: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x249e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x249e54: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x249e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x249e58: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x249e58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x249e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x249e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x249e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249e64: 0xc060284  jal         func_180A10
    ctx->pc = 0x249E64u;
    SET_GPR_U32(ctx, 31, 0x249E6Cu);
    ctx->pc = 0x249E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249E64u;
    // 0x249e68: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x249E64u, 0x249E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249E6Cu;
label_249e6c:
    // 0x249e6c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x249e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249e70: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249e74: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249e74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249e78: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x249e7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x249e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249e80: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249e84: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249e84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249e88: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x249e8c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x249e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249e90: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249e90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249e94: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249e98: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249e98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x249e9c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x249e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249ea0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249EA0u;
    {
        const bool branch_taken_0x249ea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249EA0u;
        // 0x249ea4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249ea0) {
            ctx->pc = 0x249EB0u;
            goto label_249eb0;
        }
    }
    ctx->pc = 0x249EA8u;
    // 0x249ea8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249EA8u;
    SET_GPR_U32(ctx, 31, 0x249EB0u);
    ctx->pc = 0x249EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249EA8u;
    // 0x249eac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249EA8u, 0x249EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249EB0u;
label_249eb0:
    // 0x249eb0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249eb4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249eb8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x249ebc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x249ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ec0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249ec4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249EC4u;
    SET_GPR_U32(ctx, 31, 0x249ECCu);
    ctx->pc = 0x249EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249EC4u;
    // 0x249ec8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249EC4u, 0x249ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249ECCu;
label_249ecc:
    // 0x249ecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x249eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ed0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249ED0u;
    SET_GPR_U32(ctx, 31, 0x249ED8u);
    ctx->pc = 0x249ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249ED0u;
    // 0x249ed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249ED0u, 0x249ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249ED8u;
label_249ed8:
    // 0x249ed8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249edc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x249edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249ee0: 0x24421468  addiu       $v0, $v0, 0x1468
    ctx->pc = 0x249ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5224));
    // 0x249ee4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x249ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ee8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249eec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ef0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249ef4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x249EF4u;
    SET_GPR_U32(ctx, 31, 0x249EFCu);
    ctx->pc = 0x249EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249EF4u;
    // 0x249ef8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x249EF4u, 0x249EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249EFCu;
label_249efc:
    // 0x249efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x249efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249f00: 0xc0892e6  jal         func_224B98
    ctx->pc = 0x249F00u;
    SET_GPR_U32(ctx, 31, 0x249F08u);
    ctx->pc = 0x249F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249F00u;
    // 0x249f04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224B98u, 0x249F00u, 0x249F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249F08u;
label_249f08:
    // 0x249f08: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x249f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x249f0c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x249f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x249f10: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x249f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x249f14: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x249f14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249f18: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x249f18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x249f1c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x249f1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249f20: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x249f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249f24: 0x3e00008  jr          $ra
    ctx->pc = 0x249F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249F24u;
        // 0x249f28: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249F2Cu;
    // 0x249f2c: 0x0  nop
    ctx->pc = 0x249f2cu;
    // NOP
    ctx->pc = 0x249f30u;
}
