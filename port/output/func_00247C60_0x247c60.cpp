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

// Function: func_00247C60
// Address: 0x247c60 - 0x247d88
void func_00247C60_0x247c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247C60_0x247c60");
#endif

    switch (ctx->pc) {
        case 0x247ca4u: goto label_247ca4;
        case 0x247cb0u: goto label_247cb0;
        case 0x247cb8u: goto label_247cb8;
        case 0x247cd4u: goto label_247cd4;
        case 0x247d18u: goto label_247d18;
        case 0x247d34u: goto label_247d34;
        case 0x247d40u: goto label_247d40;
        case 0x247d64u: goto label_247d64;
        default: break;
    }

    ctx->pc = 0x247c60u;

    // 0x247c60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x247c64: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x247c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247c68: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247c6c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247c70: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247c70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c74: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x247c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247c78: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247c7c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247c7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c80: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x247c84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x247c84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c88: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247c8c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247c8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247c94: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x247c94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247c98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247c9c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247C9Cu;
    SET_GPR_U32(ctx, 31, 0x247CA4u);
    ctx->pc = 0x247CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247C9Cu;
    // 0x247ca0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247C9Cu, 0x247CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CA4u;
label_247ca4:
    // 0x247ca4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x247ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ca8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247CA8u;
    SET_GPR_U32(ctx, 31, 0x247CB0u);
    ctx->pc = 0x247CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CA8u;
    // 0x247cac: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247CA8u, 0x247CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CB0u;
label_247cb0:
    // 0x247cb0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247CB0u;
    SET_GPR_U32(ctx, 31, 0x247CB8u);
    ctx->pc = 0x247CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CB0u;
    // 0x247cb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247CB0u, 0x247CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CB8u;
label_247cb8:
    // 0x247cb8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247cbc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247cc0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x247cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247cc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247ccc: 0xc060284  jal         func_180A10
    ctx->pc = 0x247CCCu;
    SET_GPR_U32(ctx, 31, 0x247CD4u);
    ctx->pc = 0x247CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CCCu;
    // 0x247cd0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247CCCu, 0x247CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CD4u;
label_247cd4:
    // 0x247cd4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x247cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247cd8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247cdc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x247cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247ce0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x247ce4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247ce8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247cec: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x247cecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x247cf0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x247cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x247cf4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x247cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247cf8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x247cf8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247cfc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x247cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247d00: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247d00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x247d04: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x247d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247d08: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247D08u;
    {
        const bool branch_taken_0x247d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D08u;
        // 0x247d0c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d08) {
            ctx->pc = 0x247D18u;
            goto label_247d18;
        }
    }
    ctx->pc = 0x247D10u;
    // 0x247d10: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x247D10u;
    SET_GPR_U32(ctx, 31, 0x247D18u);
    ctx->pc = 0x247D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D10u;
    // 0x247d14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x247D10u, 0x247D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D18u;
label_247d18:
    // 0x247d18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247d1c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x247d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x247d20: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x247d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x247d24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x247d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247d28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247d2c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x247D2Cu;
    SET_GPR_U32(ctx, 31, 0x247D34u);
    ctx->pc = 0x247D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D2Cu;
    // 0x247d30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x247D2Cu, 0x247D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D34u;
label_247d34:
    // 0x247d34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x247d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247d38: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247D38u;
    SET_GPR_U32(ctx, 31, 0x247D40u);
    ctx->pc = 0x247D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D38u;
    // 0x247d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247D38u, 0x247D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D40u;
label_247d40:
    // 0x247d40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247d44: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x247d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247d48: 0x244218e0  addiu       $v0, $v0, 0x18E0
    ctx->pc = 0x247d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6368));
    // 0x247d4c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247d50: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247d54: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x247d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x247d58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247d5c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247D5Cu;
    SET_GPR_U32(ctx, 31, 0x247D64u);
    ctx->pc = 0x247D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D5Cu;
    // 0x247d60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247D5Cu, 0x247D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D64u;
label_247d64:
    // 0x247d64: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247d68: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247d6c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247d70: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247d74: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247d74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247d78: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247d78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247d7c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247d80: 0x3e00008  jr          $ra
    ctx->pc = 0x247D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D80u;
        // 0x247d84: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247D88u;
}
