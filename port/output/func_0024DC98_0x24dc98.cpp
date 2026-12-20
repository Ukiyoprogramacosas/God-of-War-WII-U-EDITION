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

// Function: func_0024DC98
// Address: 0x24dc98 - 0x24de70
void func_0024DC98_0x24dc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024DC98_0x24dc98");
#endif

    switch (ctx->pc) {
        case 0x24dcd4u: goto label_24dcd4;
        case 0x24dcdcu: goto label_24dcdc;
        case 0x24dce4u: goto label_24dce4;
        case 0x24dcf4u: goto label_24dcf4;
        case 0x24dd00u: goto label_24dd00;
        case 0x24dd08u: goto label_24dd08;
        case 0x24dd24u: goto label_24dd24;
        case 0x24dd68u: goto label_24dd68;
        case 0x24dd84u: goto label_24dd84;
        case 0x24dd90u: goto label_24dd90;
        case 0x24ddb4u: goto label_24ddb4;
        case 0x24ddc4u: goto label_24ddc4;
        case 0x24ddd4u: goto label_24ddd4;
        case 0x24dde4u: goto label_24dde4;
        case 0x24ddf4u: goto label_24ddf4;
        case 0x24de04u: goto label_24de04;
        case 0x24de14u: goto label_24de14;
        case 0x24de24u: goto label_24de24;
        case 0x24de34u: goto label_24de34;
        case 0x24de3cu: goto label_24de3c;
        default: break;
    }

    ctx->pc = 0x24dc98u;

    // 0x24dc98: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24dc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24dc9c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24dc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24dca0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24dca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24dca4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24dca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dca8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24dca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24dcac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24dcacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcb0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24dcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24dcb4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24dcb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcb8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24dcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24dcbc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24dcbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcc0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24dcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24dcc4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24dcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24dcc8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24dccc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24DCCCu;
    SET_GPR_U32(ctx, 31, 0x24DCD4u);
    ctx->pc = 0x24DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCCCu;
    // 0x24dcd0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24DCCCu, 0x24DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCD4u;
label_24dcd4:
    // 0x24dcd4: 0xc066de4  jal         func_19B790
    ctx->pc = 0x24DCD4u;
    SET_GPR_U32(ctx, 31, 0x24DCDCu);
    ctx->pc = 0x24DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCD4u;
    // 0x24dcd8: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B790u, 0x24DCD4u, 0x24DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCDCu;
label_24dcdc:
    // 0x24dcdc: 0xc090c7a  jal         func_2431E8
    ctx->pc = 0x24DCDCu;
    SET_GPR_U32(ctx, 31, 0x24DCE4u);
    ctx->pc = 0x24DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCDCu;
    // 0x24dce0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2431E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2431E8u, 0x24DCDCu, 0x24DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCE4u;
label_24dce4:
    // 0x24dce4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24dce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dce8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24dce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcec: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24DCECu;
    SET_GPR_U32(ctx, 31, 0x24DCF4u);
    ctx->pc = 0x24DCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCECu;
    // 0x24dcf0: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24DCECu, 0x24DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCF4u;
label_24dcf4:
    // 0x24dcf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24dcf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcf8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24DCF8u;
    SET_GPR_U32(ctx, 31, 0x24DD00u);
    ctx->pc = 0x24DCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCF8u;
    // 0x24dcfc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24DCF8u, 0x24DD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD00u;
label_24dd00:
    // 0x24dd00: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24DD00u;
    SET_GPR_U32(ctx, 31, 0x24DD08u);
    ctx->pc = 0x24DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD00u;
    // 0x24dd04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24DD00u, 0x24DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD08u;
label_24dd08:
    // 0x24dd08: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24dd08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24dd0c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24dd10: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24dd10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24dd14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24dd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd1c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24DD1Cu;
    SET_GPR_U32(ctx, 31, 0x24DD24u);
    ctx->pc = 0x24DD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD1Cu;
    // 0x24dd20: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24DD1Cu, 0x24DD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD24u;
label_24dd24:
    // 0x24dd24: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24dd28: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24dd2c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24dd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24dd30: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24dd34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24dd38: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24dd38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24dd3c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24dd3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dd40: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24dd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24dd44: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24dd44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24dd48: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24dd48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24dd4c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24dd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24dd50: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24dd50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24dd54: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24dd54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24dd58: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DD58u;
    {
        const bool branch_taken_0x24dd58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD58u;
        // 0x24dd5c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dd58) {
            ctx->pc = 0x24DD68u;
            goto label_24dd68;
        }
    }
    ctx->pc = 0x24DD60u;
    // 0x24dd60: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24DD60u;
    SET_GPR_U32(ctx, 31, 0x24DD68u);
    ctx->pc = 0x24DD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD60u;
    // 0x24dd64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24DD60u, 0x24DD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD68u;
label_24dd68:
    // 0x24dd68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24dd6c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24dd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24dd70: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24dd74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24dd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd78: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24dd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24dd7c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24DD7Cu;
    SET_GPR_U32(ctx, 31, 0x24DD84u);
    ctx->pc = 0x24DD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD7Cu;
    // 0x24dd80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24DD7Cu, 0x24DD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD84u;
label_24dd84:
    // 0x24dd84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24dd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd88: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24DD88u;
    SET_GPR_U32(ctx, 31, 0x24DD90u);
    ctx->pc = 0x24DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD88u;
    // 0x24dd8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24DD88u, 0x24DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD90u;
label_24dd90:
    // 0x24dd90: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24dd94: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24dd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24dd98: 0x24420cb0  addiu       $v0, $v0, 0xCB0
    ctx->pc = 0x24dd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
    // 0x24dd9c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24dd9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dda0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24dda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dda4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24dda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dda8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24dda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ddac: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24DDACu;
    SET_GPR_U32(ctx, 31, 0x24DDB4u);
    ctx->pc = 0x24DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDACu;
    // 0x24ddb0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24DDACu, 0x24DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDB4u;
label_24ddb4:
    // 0x24ddb4: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x24ddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x24ddb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ddb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ddbc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DDBCu;
    SET_GPR_U32(ctx, 31, 0x24DDC4u);
    ctx->pc = 0x24DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDBCu;
    // 0x24ddc0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DDBCu, 0x24DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDC4u;
label_24ddc4:
    // 0x24ddc4: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x24ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x24ddc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ddc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ddcc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DDCCu;
    SET_GPR_U32(ctx, 31, 0x24DDD4u);
    ctx->pc = 0x24DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDCCu;
    // 0x24ddd0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DDCCu, 0x24DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDD4u;
label_24ddd4:
    // 0x24ddd4: 0x26240060  addiu       $a0, $s1, 0x60
    ctx->pc = 0x24ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x24ddd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ddd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dddc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DDDCu;
    SET_GPR_U32(ctx, 31, 0x24DDE4u);
    ctx->pc = 0x24DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDDCu;
    // 0x24dde0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DDDCu, 0x24DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDE4u;
label_24dde4:
    // 0x24dde4: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x24dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x24dde8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24dde8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ddec: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DDECu;
    SET_GPR_U32(ctx, 31, 0x24DDF4u);
    ctx->pc = 0x24DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDECu;
    // 0x24ddf0: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DDECu, 0x24DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DDF4u;
label_24ddf4:
    // 0x24ddf4: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x24ddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x24ddf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24ddf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ddfc: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DDFCu;
    SET_GPR_U32(ctx, 31, 0x24DE04u);
    ctx->pc = 0x24DE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DDFCu;
    // 0x24de00: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DDFCu, 0x24DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE04u;
label_24de04:
    // 0x24de04: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x24de04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
    // 0x24de08: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x24de08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24de0c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DE0Cu;
    SET_GPR_U32(ctx, 31, 0x24DE14u);
    ctx->pc = 0x24DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE0Cu;
    // 0x24de10: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DE0Cu, 0x24DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE14u;
label_24de14:
    // 0x24de14: 0x2624006a  addiu       $a0, $s1, 0x6A
    ctx->pc = 0x24de14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 106));
    // 0x24de18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24de18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de1c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DE1Cu;
    SET_GPR_U32(ctx, 31, 0x24DE24u);
    ctx->pc = 0x24DE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE1Cu;
    // 0x24de20: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DE1Cu, 0x24DE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE24u;
label_24de24:
    // 0x24de24: 0x26240076  addiu       $a0, $s1, 0x76
    ctx->pc = 0x24de24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 118));
    // 0x24de28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24de28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de2c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x24DE2Cu;
    SET_GPR_U32(ctx, 31, 0x24DE34u);
    ctx->pc = 0x24DE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DE2Cu;
    // 0x24de30: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x24DE2Cu, 0x24DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE34u;
label_24de34:
    // 0x24de34: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24DE34u;
    SET_GPR_U32(ctx, 31, 0x24DE3Cu);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24DE34u, 0x24DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DE3Cu;
label_24de3c:
    // 0x24de3c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24de3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24de40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24de40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24de44: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24de44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24de48: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24de48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24de4c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24de4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24de50: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24de50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24de54: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24de54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24de58: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24de58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24de5c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24de5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24de60: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24de60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24de64: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24de64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24de68: 0x3e00008  jr          $ra
    ctx->pc = 0x24DE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DE68u;
        // 0x24de6c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DE70u;
}
