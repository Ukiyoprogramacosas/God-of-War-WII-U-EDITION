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

// Function: func_00251B88
// Address: 0x251b88 - 0x251cc0
void func_00251B88_0x251b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251B88_0x251b88");
#endif

    switch (ctx->pc) {
        case 0x251bccu: goto label_251bcc;
        case 0x251bd8u: goto label_251bd8;
        case 0x251be0u: goto label_251be0;
        case 0x251bfcu: goto label_251bfc;
        case 0x251c40u: goto label_251c40;
        case 0x251c5cu: goto label_251c5c;
        case 0x251c68u: goto label_251c68;
        case 0x251c8cu: goto label_251c8c;
        case 0x251c98u: goto label_251c98;
        default: break;
    }

    ctx->pc = 0x251b88u;

    // 0x251b88: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x251b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x251b8c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x251b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x251b90: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x251b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x251b94: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x251b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x251b98: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x251b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b9c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x251b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x251ba0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x251ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x251ba4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x251ba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ba8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x251ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x251bac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x251bacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bb0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x251bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x251bb4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x251bb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x251bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bbc: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x251bbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x251bc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x251bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x251bc4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x251BC4u;
    SET_GPR_U32(ctx, 31, 0x251BCCu);
    ctx->pc = 0x251BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251BC4u;
    // 0x251bc8: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x251BC4u, 0x251BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BCCu;
label_251bcc:
    // 0x251bcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x251bccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bd0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x251BD0u;
    SET_GPR_U32(ctx, 31, 0x251BD8u);
    ctx->pc = 0x251BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251BD0u;
    // 0x251bd4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x251BD0u, 0x251BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BD8u;
label_251bd8:
    // 0x251bd8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x251BD8u;
    SET_GPR_U32(ctx, 31, 0x251BE0u);
    ctx->pc = 0x251BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251BD8u;
    // 0x251bdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x251BD8u, 0x251BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BE0u;
label_251be0:
    // 0x251be0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x251be0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x251be4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x251be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x251be8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x251be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x251bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x251becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x251bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251bf4: 0xc060284  jal         func_180A10
    ctx->pc = 0x251BF4u;
    SET_GPR_U32(ctx, 31, 0x251BFCu);
    ctx->pc = 0x251BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251BF4u;
    // 0x251bf8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x251BF4u, 0x251BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BFCu;
label_251bfc:
    // 0x251bfc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x251bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x251c00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x251c04: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x251c04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x251c08: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x251c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x251c0c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x251c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x251c10: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x251c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x251c14: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x251c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x251c18: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x251c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x251c1c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x251c1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x251c20: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x251c20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x251c24: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x251c24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x251c28: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x251c28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x251c2c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x251c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x251c30: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x251C30u;
    {
        const bool branch_taken_0x251c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x251C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C30u;
        // 0x251c34: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c30) {
            ctx->pc = 0x251C40u;
            goto label_251c40;
        }
    }
    ctx->pc = 0x251C38u;
    // 0x251c38: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x251C38u;
    SET_GPR_U32(ctx, 31, 0x251C40u);
    ctx->pc = 0x251C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C38u;
    // 0x251c3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x251C38u, 0x251C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C40u;
label_251c40:
    // 0x251c40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x251c44: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x251c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x251c48: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x251c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x251c4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x251c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c50: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x251c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x251c54: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x251C54u;
    SET_GPR_U32(ctx, 31, 0x251C5Cu);
    ctx->pc = 0x251C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C54u;
    // 0x251c58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x251C54u, 0x251C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C5Cu;
label_251c5c:
    // 0x251c5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x251c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c60: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x251C60u;
    SET_GPR_U32(ctx, 31, 0x251C68u);
    ctx->pc = 0x251C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C60u;
    // 0x251c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x251C60u, 0x251C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C68u;
label_251c68:
    // 0x251c68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x251c6c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x251c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x251c70: 0x24420b78  addiu       $v0, $v0, 0xB78
    ctx->pc = 0x251c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    // 0x251c74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x251c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c78: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x251c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c80: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x251c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x251c84: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x251C84u;
    SET_GPR_U32(ctx, 31, 0x251C8Cu);
    ctx->pc = 0x251C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C84u;
    // 0x251c88: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x251C84u, 0x251C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C8Cu;
label_251c8c:
    // 0x251c8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x251c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c90: 0xc040776  jal         func_101DD8
    ctx->pc = 0x251C90u;
    SET_GPR_U32(ctx, 31, 0x251C98u);
    ctx->pc = 0x251C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251C90u;
    // 0x251c94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101DD8u, 0x251C90u, 0x251C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251C98u;
label_251c98:
    // 0x251c98: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x251c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x251c9c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x251c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x251ca0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x251ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x251ca4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x251ca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x251ca8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x251ca8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x251cac: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x251cacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x251cb0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x251cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x251cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x251CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CB4u;
        // 0x251cb8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251CBCu;
    // 0x251cbc: 0x0  nop
    ctx->pc = 0x251cbcu;
    // NOP
    ctx->pc = 0x251cc0u;
}
