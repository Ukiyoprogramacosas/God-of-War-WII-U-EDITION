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

// Function: func_0024AC78
// Address: 0x24ac78 - 0x24ade0
void func_0024AC78_0x24ac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024AC78_0x24ac78");
#endif

    switch (ctx->pc) {
        case 0x24acb4u: goto label_24acb4;
        case 0x24acbcu: goto label_24acbc;
        case 0x24acc4u: goto label_24acc4;
        case 0x24acd4u: goto label_24acd4;
        case 0x24ace0u: goto label_24ace0;
        case 0x24ace8u: goto label_24ace8;
        case 0x24ad04u: goto label_24ad04;
        case 0x24ad48u: goto label_24ad48;
        case 0x24ad64u: goto label_24ad64;
        case 0x24ad70u: goto label_24ad70;
        case 0x24ad94u: goto label_24ad94;
        case 0x24ada0u: goto label_24ada0;
        case 0x24ada8u: goto label_24ada8;
        default: break;
    }

    ctx->pc = 0x24ac78u;

    // 0x24ac78: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24ac78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24ac7c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24ac7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24ac80: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24ac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24ac84: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24ac84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac88: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24ac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24ac8c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24ac8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac90: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24ac90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24ac94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24ac94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ac98: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24ac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24ac9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24ac9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aca0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24aca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24aca4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24aca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24aca8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24acac: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24ACACu;
    SET_GPR_U32(ctx, 31, 0x24ACB4u);
    ctx->pc = 0x24ACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACACu;
    // 0x24acb0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24ACACu, 0x24ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACB4u;
label_24acb4:
    // 0x24acb4: 0xc067ac2  jal         func_19EB08
    ctx->pc = 0x24ACB4u;
    SET_GPR_U32(ctx, 31, 0x24ACBCu);
    ctx->pc = 0x24ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACB4u;
    // 0x24acb8: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EB08u, 0x24ACB4u, 0x24ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACBCu;
label_24acbc:
    // 0x24acbc: 0xc090e5e  jal         func_243978
    ctx->pc = 0x24ACBCu;
    SET_GPR_U32(ctx, 31, 0x24ACC4u);
    ctx->pc = 0x24ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACBCu;
    // 0x24acc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243978u, 0x24ACBCu, 0x24ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACC4u;
label_24acc4:
    // 0x24acc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24acc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24acc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24accc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24ACCCu;
    SET_GPR_U32(ctx, 31, 0x24ACD4u);
    ctx->pc = 0x24ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACCCu;
    // 0x24acd0: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24ACCCu, 0x24ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACD4u;
label_24acd4:
    // 0x24acd4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24acd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acd8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24ACD8u;
    SET_GPR_U32(ctx, 31, 0x24ACE0u);
    ctx->pc = 0x24ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACD8u;
    // 0x24acdc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24ACD8u, 0x24ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACE0u;
label_24ace0:
    // 0x24ace0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24ACE0u;
    SET_GPR_U32(ctx, 31, 0x24ACE8u);
    ctx->pc = 0x24ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACE0u;
    // 0x24ace4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24ACE0u, 0x24ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ACE8u;
label_24ace8:
    // 0x24ace8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24ace8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24acec: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24acecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24acf0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24acf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24acf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24acf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acf8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24acf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24acfc: 0xc060284  jal         func_180A10
    ctx->pc = 0x24ACFCu;
    SET_GPR_U32(ctx, 31, 0x24AD04u);
    ctx->pc = 0x24AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ACFCu;
    // 0x24ad00: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24ACFCu, 0x24AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD04u;
label_24ad04:
    // 0x24ad04: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24ad08: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ad0c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24ad0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24ad10: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24ad14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ad14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ad18: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ad1c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24ad1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ad20: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24ad20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24ad24: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24ad24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ad28: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24ad28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ad2c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24ad2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24ad30: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24ad30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ad34: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24ad34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24ad38: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24AD38u;
    {
        const bool branch_taken_0x24ad38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AD38u;
        // 0x24ad3c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ad38) {
            ctx->pc = 0x24AD48u;
            goto label_24ad48;
        }
    }
    ctx->pc = 0x24AD40u;
    // 0x24ad40: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24AD40u;
    SET_GPR_U32(ctx, 31, 0x24AD48u);
    ctx->pc = 0x24AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD40u;
    // 0x24ad44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24AD40u, 0x24AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD48u;
label_24ad48:
    // 0x24ad48: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ad4c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24ad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24ad50: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24ad54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24ad54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ad58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ad5c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24AD5Cu;
    SET_GPR_U32(ctx, 31, 0x24AD64u);
    ctx->pc = 0x24AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD5Cu;
    // 0x24ad60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24AD5Cu, 0x24AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD64u;
label_24ad64:
    // 0x24ad64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ad64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad68: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24AD68u;
    SET_GPR_U32(ctx, 31, 0x24AD70u);
    ctx->pc = 0x24AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD68u;
    // 0x24ad6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24AD68u, 0x24AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD70u;
label_24ad70:
    // 0x24ad70: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ad74: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24ad74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24ad78: 0x24421260  addiu       $v0, $v0, 0x1260
    ctx->pc = 0x24ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4704));
    // 0x24ad7c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24ad7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24ad80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ad84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ad88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ad8c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24AD8Cu;
    SET_GPR_U32(ctx, 31, 0x24AD94u);
    ctx->pc = 0x24AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD8Cu;
    // 0x24ad90: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24AD8Cu, 0x24AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AD94u;
label_24ad94:
    // 0x24ad94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ad94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ad98: 0xc067b1e  jal         func_19EC78
    ctx->pc = 0x24AD98u;
    SET_GPR_U32(ctx, 31, 0x24ADA0u);
    ctx->pc = 0x24AD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AD98u;
    // 0x24ad9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC78u, 0x24AD98u, 0x24ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADA0u;
label_24ada0:
    // 0x24ada0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24ADA0u;
    SET_GPR_U32(ctx, 31, 0x24ADA8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24ADA0u, 0x24ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ADA8u;
label_24ada8:
    // 0x24ada8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24ada8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24adac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24adacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24adb0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24adb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24adb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24adb8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24adb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24adbc: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24adbcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24adc0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24adc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24adc4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24adc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24adc8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24adc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24adcc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24adccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24add0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24add0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24add4: 0x3e00008  jr          $ra
    ctx->pc = 0x24ADD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ADD4u;
        // 0x24add8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ADD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24ADDCu;
    // 0x24addc: 0x0  nop
    ctx->pc = 0x24addcu;
    // NOP
    ctx->pc = 0x24ade0u;
}
