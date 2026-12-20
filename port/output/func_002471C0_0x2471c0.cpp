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

// Function: func_002471C0
// Address: 0x2471c0 - 0x247328
void func_002471C0_0x2471c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002471C0_0x2471c0");
#endif

    switch (ctx->pc) {
        case 0x2471fcu: goto label_2471fc;
        case 0x247204u: goto label_247204;
        case 0x24720cu: goto label_24720c;
        case 0x24721cu: goto label_24721c;
        case 0x247228u: goto label_247228;
        case 0x247230u: goto label_247230;
        case 0x24724cu: goto label_24724c;
        case 0x247290u: goto label_247290;
        case 0x2472acu: goto label_2472ac;
        case 0x2472b8u: goto label_2472b8;
        case 0x2472dcu: goto label_2472dc;
        case 0x2472e8u: goto label_2472e8;
        case 0x2472f0u: goto label_2472f0;
        default: break;
    }

    ctx->pc = 0x2471c0u;

    // 0x2471c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2471c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2471c4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2471c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2471c8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2471c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2471cc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2471ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2471d0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2471d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2471d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2471d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2471d8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2471d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2471dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2471dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2471e0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2471e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2471e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2471e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2471e8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2471e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2471ec: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2471ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2471f0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2471f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x2471f4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x2471F4u;
    SET_GPR_U32(ctx, 31, 0x2471FCu);
    ctx->pc = 0x2471F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2471F4u;
    // 0x2471f8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x2471F4u, 0x2471FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2471FCu;
label_2471fc:
    // 0x2471fc: 0xc07cf22  jal         func_1F3C88
    ctx->pc = 0x2471FCu;
    SET_GPR_U32(ctx, 31, 0x247204u);
    ctx->pc = 0x247200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2471FCu;
    // 0x247200: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3C88u, 0x2471FCu, 0x247204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247204u;
label_247204:
    // 0x247204: 0xc0912d8  jal         func_244B60
    ctx->pc = 0x247204u;
    SET_GPR_U32(ctx, 31, 0x24720Cu);
    ctx->pc = 0x247208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247204u;
    // 0x247208: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244B60u, 0x247204u, 0x24720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24720Cu;
label_24720c:
    // 0x24720c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24720cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247210: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247214: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247214u;
    SET_GPR_U32(ctx, 31, 0x24721Cu);
    ctx->pc = 0x247218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247214u;
    // 0x247218: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247214u, 0x24721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24721Cu;
label_24721c:
    // 0x24721c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24721cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247220: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247220u;
    SET_GPR_U32(ctx, 31, 0x247228u);
    ctx->pc = 0x247224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247220u;
    // 0x247224: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247220u, 0x247228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247228u;
label_247228:
    // 0x247228: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247228u;
    SET_GPR_U32(ctx, 31, 0x247230u);
    ctx->pc = 0x24722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247228u;
    // 0x24722c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247228u, 0x247230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247230u;
label_247230:
    // 0x247230: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247234: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247238: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24723c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24723cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247240: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247244: 0xc060284  jal         func_180A10
    ctx->pc = 0x247244u;
    SET_GPR_U32(ctx, 31, 0x24724Cu);
    ctx->pc = 0x247248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247244u;
    // 0x247248: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247244u, 0x24724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24724Cu;
label_24724c:
    // 0x24724c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24724cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x247250: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247254: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x247254u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x247258: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x247258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24725c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24725cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247260: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247264: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x247264u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x247268: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x247268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24726c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24726cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x247270: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x247270u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x247274: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x247274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247278: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247278u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24727c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24727cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247280: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247280u;
    {
        const bool branch_taken_0x247280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247280u;
        // 0x247284: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247280) {
            ctx->pc = 0x247290u;
            goto label_247290;
        }
    }
    ctx->pc = 0x247288u;
    // 0x247288: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x247288u;
    SET_GPR_U32(ctx, 31, 0x247290u);
    ctx->pc = 0x24728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247288u;
    // 0x24728c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x247288u, 0x247290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247290u;
label_247290:
    // 0x247290: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247294: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x247294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x247298: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x247298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24729c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472a0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2472a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2472a4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2472A4u;
    SET_GPR_U32(ctx, 31, 0x2472ACu);
    ctx->pc = 0x2472A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472A4u;
    // 0x2472a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2472A4u, 0x2472ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472ACu;
label_2472ac:
    // 0x2472ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2472acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472b0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2472B0u;
    SET_GPR_U32(ctx, 31, 0x2472B8u);
    ctx->pc = 0x2472B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472B0u;
    // 0x2472b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2472B0u, 0x2472B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472B8u;
label_2472b8:
    // 0x2472b8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2472b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2472bc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2472bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2472c0: 0x24421a18  addiu       $v0, $v0, 0x1A18
    ctx->pc = 0x2472c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6680));
    // 0x2472c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2472c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2472c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2472ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2472d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2472d4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2472D4u;
    SET_GPR_U32(ctx, 31, 0x2472DCu);
    ctx->pc = 0x2472D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472D4u;
    // 0x2472d8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2472D4u, 0x2472DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472DCu;
label_2472dc:
    // 0x2472dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2472dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472e0: 0xc07cfd0  jal         func_1F3F40
    ctx->pc = 0x2472E0u;
    SET_GPR_U32(ctx, 31, 0x2472E8u);
    ctx->pc = 0x2472E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2472E0u;
    // 0x2472e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3F40u, 0x2472E0u, 0x2472E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472E8u;
label_2472e8:
    // 0x2472e8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x2472E8u;
    SET_GPR_U32(ctx, 31, 0x2472F0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x2472E8u, 0x2472F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2472F0u;
label_2472f0:
    // 0x2472f0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x2472f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2472f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2472f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2472f8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2472f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2472fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2472fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247300: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247304: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x247304u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x247308: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24730c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24730cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247310: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247314: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247318: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24731c: 0x3e00008  jr          $ra
    ctx->pc = 0x24731Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24731Cu;
        // 0x247320: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24731Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247324u;
    // 0x247324: 0x0  nop
    ctx->pc = 0x247324u;
    // NOP
    ctx->pc = 0x247328u;
}
