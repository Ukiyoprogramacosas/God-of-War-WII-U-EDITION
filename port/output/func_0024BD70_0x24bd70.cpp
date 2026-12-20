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

// Function: func_0024BD70
// Address: 0x24bd70 - 0x24bee0
void func_0024BD70_0x24bd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024BD70_0x24bd70");
#endif

    switch (ctx->pc) {
        case 0x24bdacu: goto label_24bdac;
        case 0x24bdb4u: goto label_24bdb4;
        case 0x24bdbcu: goto label_24bdbc;
        case 0x24bdccu: goto label_24bdcc;
        case 0x24bdd8u: goto label_24bdd8;
        case 0x24bde0u: goto label_24bde0;
        case 0x24bdfcu: goto label_24bdfc;
        case 0x24be40u: goto label_24be40;
        case 0x24be5cu: goto label_24be5c;
        case 0x24be68u: goto label_24be68;
        case 0x24be8cu: goto label_24be8c;
        case 0x24bea8u: goto label_24bea8;
        default: break;
    }

    ctx->pc = 0x24bd70u;

    // 0x24bd70: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24bd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24bd74: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24bd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24bd78: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24bd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24bd7c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24bd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd80: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24bd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24bd84: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24bd84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd88: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24bd8c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24bd8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd90: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24bd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24bd94: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24bd94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bd98: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24bd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24bd9c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24bd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24bda0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24bda4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24BDA4u;
    SET_GPR_U32(ctx, 31, 0x24BDACu);
    ctx->pc = 0x24BDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDA4u;
    // 0x24bda8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24BDA4u, 0x24BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDACu;
label_24bdac:
    // 0x24bdac: 0xc0645da  jal         func_191768
    ctx->pc = 0x24BDACu;
    SET_GPR_U32(ctx, 31, 0x24BDB4u);
    ctx->pc = 0x24BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDACu;
    // 0x24bdb0: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191768u, 0x24BDACu, 0x24BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDB4u;
label_24bdb4:
    // 0x24bdb4: 0xc090dc4  jal         func_243710
    ctx->pc = 0x24BDB4u;
    SET_GPR_U32(ctx, 31, 0x24BDBCu);
    ctx->pc = 0x24BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDB4u;
    // 0x24bdb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243710u, 0x24BDB4u, 0x24BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDBCu;
label_24bdbc:
    // 0x24bdbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24bdbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bdc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24bdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bdc4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24BDC4u;
    SET_GPR_U32(ctx, 31, 0x24BDCCu);
    ctx->pc = 0x24BDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDC4u;
    // 0x24bdc8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24BDC4u, 0x24BDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDCCu;
label_24bdcc:
    // 0x24bdcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24bdccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bdd0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24BDD0u;
    SET_GPR_U32(ctx, 31, 0x24BDD8u);
    ctx->pc = 0x24BDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDD0u;
    // 0x24bdd4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24BDD0u, 0x24BDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDD8u;
label_24bdd8:
    // 0x24bdd8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24BDD8u;
    SET_GPR_U32(ctx, 31, 0x24BDE0u);
    ctx->pc = 0x24BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDD8u;
    // 0x24bddc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24BDD8u, 0x24BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDE0u;
label_24bde0:
    // 0x24bde0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24bde0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24bde4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24bde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24bde8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24bdec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24bdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bdf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24bdf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bdf4: 0xc060284  jal         func_180A10
    ctx->pc = 0x24BDF4u;
    SET_GPR_U32(ctx, 31, 0x24BDFCu);
    ctx->pc = 0x24BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BDF4u;
    // 0x24bdf8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24BDF4u, 0x24BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BDFCu;
label_24bdfc:
    // 0x24bdfc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24bdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24be00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24be00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24be04: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24be04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24be08: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24be08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24be0c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24be0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24be10: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24be10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24be14: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24be14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24be18: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24be18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24be1c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24be1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24be20: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24be20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24be24: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24be24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24be28: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24be28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24be2c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24be30: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24BE30u;
    {
        const bool branch_taken_0x24be30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE30u;
        // 0x24be34: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be30) {
            ctx->pc = 0x24BE40u;
            goto label_24be40;
        }
    }
    ctx->pc = 0x24BE38u;
    // 0x24be38: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24BE38u;
    SET_GPR_U32(ctx, 31, 0x24BE40u);
    ctx->pc = 0x24BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE38u;
    // 0x24be3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24BE38u, 0x24BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE40u;
label_24be40:
    // 0x24be40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24be40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24be44: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24be44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24be48: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24be48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24be4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24be4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be50: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24be50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24be54: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24BE54u;
    SET_GPR_U32(ctx, 31, 0x24BE5Cu);
    ctx->pc = 0x24BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE54u;
    // 0x24be58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24BE54u, 0x24BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE5Cu;
label_24be5c:
    // 0x24be5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24be5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be60: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24BE60u;
    SET_GPR_U32(ctx, 31, 0x24BE68u);
    ctx->pc = 0x24BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE60u;
    // 0x24be64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24BE60u, 0x24BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE68u;
label_24be68:
    // 0x24be68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24be68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24be6c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24be6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24be70: 0x24421058  addiu       $v0, $v0, 0x1058
    ctx->pc = 0x24be70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4184));
    // 0x24be74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24be74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be78: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24be78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be7c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24be7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24be80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24be80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24be84: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24BE84u;
    SET_GPR_U32(ctx, 31, 0x24BE8Cu);
    ctx->pc = 0x24BE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BE84u;
    // 0x24be88: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24BE84u, 0x24BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BE8Cu;
label_24be8c:
    // 0x24be8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24be90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x24be90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24be94: 0xa220001b  sb          $zero, 0x1B($s1)
    ctx->pc = 0x24be94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be98: 0xa2200033  sb          $zero, 0x33($s1)
    ctx->pc = 0x24be98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x24be9c: 0xa223001a  sb          $v1, 0x1A($s1)
    ctx->pc = 0x24be9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x24bea0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24BEA0u;
    SET_GPR_U32(ctx, 31, 0x24BEA8u);
    ctx->pc = 0x24BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BEA0u;
    // 0x24bea4: 0xa6220018  sh          $v0, 0x18($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24BEA0u, 0x24BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BEA8u;
label_24bea8:
    // 0x24bea8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24bea8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24beac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24beacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24beb0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24beb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24beb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24beb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24beb8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24beb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24bebc: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24bebcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24bec0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24bec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24bec4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24bec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24bec8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24bec8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24becc: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24beccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24bed0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24bed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24bed4: 0x3e00008  jr          $ra
    ctx->pc = 0x24BED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BED4u;
        // 0x24bed8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BEDCu;
    // 0x24bedc: 0x0  nop
    ctx->pc = 0x24bedcu;
    // NOP
    ctx->pc = 0x24bee0u;
}
