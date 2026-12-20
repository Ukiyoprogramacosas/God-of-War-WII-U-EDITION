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

// Function: func_002462D0
// Address: 0x2462d0 - 0x246438
void func_002462D0_0x2462d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002462D0_0x2462d0");
#endif

    switch (ctx->pc) {
        case 0x24630cu: goto label_24630c;
        case 0x246314u: goto label_246314;
        case 0x24631cu: goto label_24631c;
        case 0x24632cu: goto label_24632c;
        case 0x246338u: goto label_246338;
        case 0x246340u: goto label_246340;
        case 0x24635cu: goto label_24635c;
        case 0x2463a0u: goto label_2463a0;
        case 0x2463bcu: goto label_2463bc;
        case 0x2463c8u: goto label_2463c8;
        case 0x2463ecu: goto label_2463ec;
        case 0x2463f8u: goto label_2463f8;
        case 0x246400u: goto label_246400;
        default: break;
    }

    ctx->pc = 0x2462d0u;

    // 0x2462d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2462d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2462d4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2462d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2462d8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2462d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2462dc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2462dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462e0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2462e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2462e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2462e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462e8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2462e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x2462ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2462ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462f0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2462f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2462f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2462f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2462f8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2462f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2462fc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2462fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246300: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x246300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x246304: 0xc04f856  jal         func_13E158
    ctx->pc = 0x246304u;
    SET_GPR_U32(ctx, 31, 0x24630Cu);
    ctx->pc = 0x246308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246304u;
    // 0x246308: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x246304u, 0x24630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24630Cu;
label_24630c:
    // 0x24630c: 0xc089e7c  jal         func_2279F0
    ctx->pc = 0x24630Cu;
    SET_GPR_U32(ctx, 31, 0x246314u);
    ctx->pc = 0x246310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24630Cu;
    // 0x246310: 0x240400a8  addiu       $a0, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2279F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2279F0u, 0x24630Cu, 0x246314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246314u;
label_246314:
    // 0x246314: 0xc0913ac  jal         func_244EB0
    ctx->pc = 0x246314u;
    SET_GPR_U32(ctx, 31, 0x24631Cu);
    ctx->pc = 0x246318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246314u;
    // 0x246318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244EB0u, 0x246314u, 0x24631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24631Cu;
label_24631c:
    // 0x24631c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24631cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246320: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246324: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x246324u;
    SET_GPR_U32(ctx, 31, 0x24632Cu);
    ctx->pc = 0x246328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246324u;
    // 0x246328: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x246324u, 0x24632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24632Cu;
label_24632c:
    // 0x24632c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24632cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246330: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x246330u;
    SET_GPR_U32(ctx, 31, 0x246338u);
    ctx->pc = 0x246334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246330u;
    // 0x246334: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x246330u, 0x246338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246338u;
label_246338:
    // 0x246338: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x246338u;
    SET_GPR_U32(ctx, 31, 0x246340u);
    ctx->pc = 0x24633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246338u;
    // 0x24633c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x246338u, 0x246340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246340u;
label_246340:
    // 0x246340: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x246340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x246344: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x246344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x246348: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x246348u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24634c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24634cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246350: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x246350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246354: 0xc060284  jal         func_180A10
    ctx->pc = 0x246354u;
    SET_GPR_U32(ctx, 31, 0x24635Cu);
    ctx->pc = 0x246358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246354u;
    // 0x246358: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x246354u, 0x24635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24635Cu;
label_24635c:
    // 0x24635c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24635cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x246360: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x246360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x246364: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x246364u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x246368: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x246368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24636c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24636cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x246370: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x246370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x246374: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x246374u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x246378: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x246378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24637c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24637cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x246380: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x246380u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x246384: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x246384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x246388: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x246388u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24638c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24638cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x246390: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x246390u;
    {
        const bool branch_taken_0x246390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x246394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246390u;
        // 0x246394: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246390) {
            ctx->pc = 0x2463A0u;
            goto label_2463a0;
        }
    }
    ctx->pc = 0x246398u;
    // 0x246398: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x246398u;
    SET_GPR_U32(ctx, 31, 0x2463A0u);
    ctx->pc = 0x24639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246398u;
    // 0x24639c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x246398u, 0x2463A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463A0u;
label_2463a0:
    // 0x2463a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2463a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2463a4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2463a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2463a8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2463a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2463ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2463acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2463b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2463b4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2463B4u;
    SET_GPR_U32(ctx, 31, 0x2463BCu);
    ctx->pc = 0x2463B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463B4u;
    // 0x2463b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2463B4u, 0x2463BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463BCu;
label_2463bc:
    // 0x2463bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2463bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463c0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2463C0u;
    SET_GPR_U32(ctx, 31, 0x2463C8u);
    ctx->pc = 0x2463C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463C0u;
    // 0x2463c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2463C0u, 0x2463C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463C8u;
label_2463c8:
    // 0x2463c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2463c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2463cc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2463ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2463d0: 0x24421c20  addiu       $v0, $v0, 0x1C20
    ctx->pc = 0x2463d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
    // 0x2463d4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2463d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2463d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2463dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2463e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2463e4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2463E4u;
    SET_GPR_U32(ctx, 31, 0x2463ECu);
    ctx->pc = 0x2463E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463E4u;
    // 0x2463e8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2463E4u, 0x2463ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463ECu;
label_2463ec:
    // 0x2463ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2463ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463f0: 0xc089f5c  jal         func_227D70
    ctx->pc = 0x2463F0u;
    SET_GPR_U32(ctx, 31, 0x2463F8u);
    ctx->pc = 0x2463F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463F0u;
    // 0x2463f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D70u, 0x2463F0u, 0x2463F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463F8u;
label_2463f8:
    // 0x2463f8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x2463F8u;
    SET_GPR_U32(ctx, 31, 0x246400u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x2463F8u, 0x246400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246400u;
label_246400:
    // 0x246400: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x246400u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x246404: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x246404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246408: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x246408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24640c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24640cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x246410: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x246410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x246414: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x246414u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x246418: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x246418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24641c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24641cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x246420: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x246420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x246424: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x246424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x246428: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24642c: 0x3e00008  jr          $ra
    ctx->pc = 0x24642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24642Cu;
        // 0x246430: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246434u;
    // 0x246434: 0x0  nop
    ctx->pc = 0x246434u;
    // NOP
    ctx->pc = 0x246438u;
}
