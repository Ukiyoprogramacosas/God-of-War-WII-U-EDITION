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

// Function: func_0024CC20
// Address: 0x24cc20 - 0x24cd58
void func_0024CC20_0x24cc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024CC20_0x24cc20");
#endif

    switch (ctx->pc) {
        case 0x24cc64u: goto label_24cc64;
        case 0x24cc70u: goto label_24cc70;
        case 0x24cc78u: goto label_24cc78;
        case 0x24cc94u: goto label_24cc94;
        case 0x24ccd8u: goto label_24ccd8;
        case 0x24ccf4u: goto label_24ccf4;
        case 0x24cd00u: goto label_24cd00;
        case 0x24cd24u: goto label_24cd24;
        case 0x24cd30u: goto label_24cd30;
        default: break;
    }

    ctx->pc = 0x24cc20u;

    // 0x24cc20: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24cc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24cc24: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24cc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24cc28: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24cc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24cc2c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24cc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24cc30: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24cc30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc34: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24cc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24cc38: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24cc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24cc3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24cc3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc40: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24cc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24cc44: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24cc44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc48: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24cc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24cc4c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24cc4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24cc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc54: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24cc54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24cc58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24cc5c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24CC5Cu;
    SET_GPR_U32(ctx, 31, 0x24CC64u);
    ctx->pc = 0x24CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC5Cu;
    // 0x24cc60: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24CC5Cu, 0x24CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC64u;
label_24cc64:
    // 0x24cc64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24cc64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc68: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24CC68u;
    SET_GPR_U32(ctx, 31, 0x24CC70u);
    ctx->pc = 0x24CC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC68u;
    // 0x24cc6c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24CC68u, 0x24CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC70u;
label_24cc70:
    // 0x24cc70: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24CC70u;
    SET_GPR_U32(ctx, 31, 0x24CC78u);
    ctx->pc = 0x24CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC70u;
    // 0x24cc74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24CC70u, 0x24CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC78u;
label_24cc78:
    // 0x24cc78: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24cc78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24cc7c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24cc80: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24cc84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24cc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24cc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cc8c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24CC8Cu;
    SET_GPR_U32(ctx, 31, 0x24CC94u);
    ctx->pc = 0x24CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CC8Cu;
    // 0x24cc90: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24CC8Cu, 0x24CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CC94u;
label_24cc94:
    // 0x24cc94: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24cc98: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cc9c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24cca0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24cca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24cca4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24cca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24cca8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ccac: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24ccacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ccb0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24ccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24ccb4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24ccb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ccb8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24ccb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ccbc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24ccbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24ccc0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24ccc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ccc4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24ccc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24ccc8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24CCC8u;
    {
        const bool branch_taken_0x24ccc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCC8u;
        // 0x24cccc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ccc8) {
            ctx->pc = 0x24CCD8u;
            goto label_24ccd8;
        }
    }
    ctx->pc = 0x24CCD0u;
    // 0x24ccd0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24CCD0u;
    SET_GPR_U32(ctx, 31, 0x24CCD8u);
    ctx->pc = 0x24CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCD0u;
    // 0x24ccd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24CCD0u, 0x24CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCD8u;
label_24ccd8:
    // 0x24ccd8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ccdc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24ccdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24cce0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24cce4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24cce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cce8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ccec: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24CCECu;
    SET_GPR_U32(ctx, 31, 0x24CCF4u);
    ctx->pc = 0x24CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCECu;
    // 0x24ccf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24CCECu, 0x24CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CCF4u;
label_24ccf4:
    // 0x24ccf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ccf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ccf8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24CCF8u;
    SET_GPR_U32(ctx, 31, 0x24CD00u);
    ctx->pc = 0x24CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CCF8u;
    // 0x24ccfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24CCF8u, 0x24CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD00u;
label_24cd00:
    // 0x24cd00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24cd04: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24cd04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24cd08: 0x24420eb8  addiu       $v0, $v0, 0xEB8
    ctx->pc = 0x24cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3768));
    // 0x24cd0c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24cd0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24cd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24cd14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd18: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24cd1c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24CD1Cu;
    SET_GPR_U32(ctx, 31, 0x24CD24u);
    ctx->pc = 0x24CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD1Cu;
    // 0x24cd20: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24CD1Cu, 0x24CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD24u;
label_24cd24:
    // 0x24cd24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24cd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cd28: 0xc0806fa  jal         func_201BE8
    ctx->pc = 0x24CD28u;
    SET_GPR_U32(ctx, 31, 0x24CD30u);
    ctx->pc = 0x24CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD28u;
    // 0x24cd2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201BE8u, 0x24CD28u, 0x24CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CD30u;
label_24cd30:
    // 0x24cd30: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24cd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24cd34: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24cd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24cd38: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24cd38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24cd3c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24cd3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24cd40: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24cd40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24cd44: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24cd44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24cd48: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24cd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24cd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x24CD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD4Cu;
        // 0x24cd50: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CD54u;
    // 0x24cd54: 0x0  nop
    ctx->pc = 0x24cd54u;
    // NOP
    ctx->pc = 0x24cd58u;
}
