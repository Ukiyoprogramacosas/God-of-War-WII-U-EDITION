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

// Function: func_0024AAA0
// Address: 0x24aaa0 - 0x24ac08
void func_0024AAA0_0x24aaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024AAA0_0x24aaa0");
#endif

    switch (ctx->pc) {
        case 0x24aae4u: goto label_24aae4;
        case 0x24aaf0u: goto label_24aaf0;
        case 0x24aaf8u: goto label_24aaf8;
        case 0x24ab14u: goto label_24ab14;
        case 0x24ab58u: goto label_24ab58;
        case 0x24ab74u: goto label_24ab74;
        case 0x24ab80u: goto label_24ab80;
        case 0x24aba4u: goto label_24aba4;
        default: break;
    }

    ctx->pc = 0x24aaa0u;

    // 0x24aaa0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24aaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24aaa4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24aaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24aaa8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24aaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24aaac: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24aaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24aab0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24aab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aab4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24aab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24aab8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24aab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24aabc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24aabcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aac0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24aac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24aac4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24aac4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aac8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24aac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24aacc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24aaccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aad0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24aad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aad4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24aad4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24aad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24aadc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24AADCu;
    SET_GPR_U32(ctx, 31, 0x24AAE4u);
    ctx->pc = 0x24AAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AADCu;
    // 0x24aae0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24AADCu, 0x24AAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAE4u;
label_24aae4:
    // 0x24aae4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24aae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aae8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24AAE8u;
    SET_GPR_U32(ctx, 31, 0x24AAF0u);
    ctx->pc = 0x24AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AAE8u;
    // 0x24aaec: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24AAE8u, 0x24AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAF0u;
label_24aaf0:
    // 0x24aaf0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24AAF0u;
    SET_GPR_U32(ctx, 31, 0x24AAF8u);
    ctx->pc = 0x24AAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AAF0u;
    // 0x24aaf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24AAF0u, 0x24AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AAF8u;
label_24aaf8:
    // 0x24aaf8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24aaf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24aafc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24ab00: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24ab04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24ab04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24ab08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab0c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24AB0Cu;
    SET_GPR_U32(ctx, 31, 0x24AB14u);
    ctx->pc = 0x24AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB0Cu;
    // 0x24ab10: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24AB0Cu, 0x24AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB14u;
label_24ab14:
    // 0x24ab14: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24ab18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ab1c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24ab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24ab20: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24ab24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ab24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ab28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ab2c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24ab2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ab30: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24ab30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24ab34: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24ab34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ab38: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24ab38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ab3c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24ab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24ab40: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24ab40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ab44: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24ab44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24ab48: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24AB48u;
    {
        const bool branch_taken_0x24ab48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AB48u;
        // 0x24ab4c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ab48) {
            ctx->pc = 0x24AB58u;
            goto label_24ab58;
        }
    }
    ctx->pc = 0x24AB50u;
    // 0x24ab50: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24AB50u;
    SET_GPR_U32(ctx, 31, 0x24AB58u);
    ctx->pc = 0x24AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB50u;
    // 0x24ab54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24AB50u, 0x24AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB58u;
label_24ab58:
    // 0x24ab58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ab5c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24ab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24ab60: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24ab64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24ab64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ab68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ab6c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24AB6Cu;
    SET_GPR_U32(ctx, 31, 0x24AB74u);
    ctx->pc = 0x24AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB6Cu;
    // 0x24ab70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24AB6Cu, 0x24AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB74u;
label_24ab74:
    // 0x24ab74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ab74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab78: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24AB78u;
    SET_GPR_U32(ctx, 31, 0x24AB80u);
    ctx->pc = 0x24AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB78u;
    // 0x24ab7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24AB78u, 0x24AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AB80u;
label_24ab80:
    // 0x24ab80: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ab84: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24ab84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24ab88: 0x244212c8  addiu       $v0, $v0, 0x12C8
    ctx->pc = 0x24ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4808));
    // 0x24ab8c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24ab8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab90: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24ab90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ab94: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24ab94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24ab98: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ab98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ab9c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24AB9Cu;
    SET_GPR_U32(ctx, 31, 0x24ABA4u);
    ctx->pc = 0x24ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AB9Cu;
    // 0x24aba0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24AB9Cu, 0x24ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ABA4u;
label_24aba4:
    // 0x24aba4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x24aba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x24aba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24aba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24abac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24abacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24abb0: 0xa6220040  sh          $v0, 0x40($s1)
    ctx->pc = 0x24abb0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x24abb4: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x24abb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x24abb8: 0xa220005a  sb          $zero, 0x5A($s1)
    ctx->pc = 0x24abb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x24abbc: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x24abbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24abc0: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x24abc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24abc4: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x24abc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24abc8: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x24abc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x24abcc: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x24abccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x24abd0: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x24abd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    // 0x24abd4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x24abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x24abd8: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x24abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x24abdc: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x24abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x24abe0: 0xa2200042  sb          $zero, 0x42($s1)
    ctx->pc = 0x24abe0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x24abe4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24abe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24abe8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24abe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24abec: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24abecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24abf0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24abf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24abf4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24abf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24abf8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24abf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24abfc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24abfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24ac00: 0x3e00008  jr          $ra
    ctx->pc = 0x24AC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC00u;
        // 0x24ac04: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AC08u;
}
