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

// Function: func_00249670
// Address: 0x249670 - 0x2497d8
void func_00249670_0x249670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249670_0x249670");
#endif

    switch (ctx->pc) {
        case 0x2496acu: goto label_2496ac;
        case 0x2496b4u: goto label_2496b4;
        case 0x2496bcu: goto label_2496bc;
        case 0x2496ccu: goto label_2496cc;
        case 0x2496d8u: goto label_2496d8;
        case 0x2496e0u: goto label_2496e0;
        case 0x2496fcu: goto label_2496fc;
        case 0x249740u: goto label_249740;
        case 0x24975cu: goto label_24975c;
        case 0x249768u: goto label_249768;
        case 0x24978cu: goto label_24978c;
        case 0x249798u: goto label_249798;
        case 0x2497a0u: goto label_2497a0;
        default: break;
    }

    ctx->pc = 0x249670u;

    // 0x249670: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x249674: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x249674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249678: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24967c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24967cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249680: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x249684: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249684u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249688: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24968c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24968cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249690: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x249694: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x249694u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249698: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24969c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24969cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2496a0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2496a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x2496a4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x2496A4u;
    SET_GPR_U32(ctx, 31, 0x2496ACu);
    ctx->pc = 0x2496A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496A4u;
    // 0x2496a8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x2496A4u, 0x2496ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496ACu;
label_2496ac:
    // 0x2496ac: 0xc089256  jal         func_224958
    ctx->pc = 0x2496ACu;
    SET_GPR_U32(ctx, 31, 0x2496B4u);
    ctx->pc = 0x2496B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496ACu;
    // 0x2496b0: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224958u, 0x2496ACu, 0x2496B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496B4u;
label_2496b4:
    // 0x2496b4: 0xc090f5c  jal         func_243D70
    ctx->pc = 0x2496B4u;
    SET_GPR_U32(ctx, 31, 0x2496BCu);
    ctx->pc = 0x2496B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496B4u;
    // 0x2496b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243D70u, 0x2496B4u, 0x2496BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496BCu;
label_2496bc:
    // 0x2496bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2496bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2496c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496c4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x2496C4u;
    SET_GPR_U32(ctx, 31, 0x2496CCu);
    ctx->pc = 0x2496C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496C4u;
    // 0x2496c8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x2496C4u, 0x2496CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496CCu;
label_2496cc:
    // 0x2496cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2496ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496d0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2496D0u;
    SET_GPR_U32(ctx, 31, 0x2496D8u);
    ctx->pc = 0x2496D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496D0u;
    // 0x2496d4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2496D0u, 0x2496D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496D8u;
label_2496d8:
    // 0x2496d8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2496D8u;
    SET_GPR_U32(ctx, 31, 0x2496E0u);
    ctx->pc = 0x2496DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496D8u;
    // 0x2496dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2496D8u, 0x2496E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496E0u;
label_2496e0:
    // 0x2496e0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2496e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2496e4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2496e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2496e8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2496e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2496ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2496ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2496f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496f4: 0xc060284  jal         func_180A10
    ctx->pc = 0x2496F4u;
    SET_GPR_U32(ctx, 31, 0x2496FCu);
    ctx->pc = 0x2496F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2496F4u;
    // 0x2496f8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2496F4u, 0x2496FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2496FCu;
label_2496fc:
    // 0x2496fc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2496fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x249700: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249704: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x249704u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x249708: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x249708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24970c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24970cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249710: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249714: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x249714u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x249718: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x249718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24971c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24971cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x249720: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x249720u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x249724: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x249724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x249728: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x249728u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24972c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24972cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x249730: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249730u;
    {
        const bool branch_taken_0x249730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x249734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249730u;
        // 0x249734: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249730) {
            ctx->pc = 0x249740u;
            goto label_249740;
        }
    }
    ctx->pc = 0x249738u;
    // 0x249738: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x249738u;
    SET_GPR_U32(ctx, 31, 0x249740u);
    ctx->pc = 0x24973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249738u;
    // 0x24973c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x249738u, 0x249740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249740u;
label_249740:
    // 0x249740: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x249744: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x249744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x249748: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x249748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24974c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24974cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249750: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249754: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x249754u;
    SET_GPR_U32(ctx, 31, 0x24975Cu);
    ctx->pc = 0x249758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249754u;
    // 0x249758: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x249754u, 0x24975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24975Cu;
label_24975c:
    // 0x24975c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24975cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249760: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x249760u;
    SET_GPR_U32(ctx, 31, 0x249768u);
    ctx->pc = 0x249764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249760u;
    // 0x249764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x249760u, 0x249768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249768u;
label_249768:
    // 0x249768: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x249768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24976c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24976cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x249770: 0x24421538  addiu       $v0, $v0, 0x1538
    ctx->pc = 0x249770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5432));
    // 0x249774: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x249774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249778: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x249778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24977c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249780: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x249780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x249784: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x249784u;
    SET_GPR_U32(ctx, 31, 0x24978Cu);
    ctx->pc = 0x249788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249784u;
    // 0x249788: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x249784u, 0x24978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24978Cu;
label_24978c:
    // 0x24978c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249790: 0xc0895f6  jal         func_2257D8
    ctx->pc = 0x249790u;
    SET_GPR_U32(ctx, 31, 0x249798u);
    ctx->pc = 0x249794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249790u;
    // 0x249794: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2257D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2257D8u, 0x249790u, 0x249798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249798u;
label_249798:
    // 0x249798: 0xc04f860  jal         func_13E180
    ctx->pc = 0x249798u;
    SET_GPR_U32(ctx, 31, 0x2497A0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x249798u, 0x2497A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2497A0u;
label_2497a0:
    // 0x2497a0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x2497a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2497a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2497a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497a8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2497a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2497ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2497acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2497b0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2497b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2497b4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x2497b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x2497b8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2497b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2497bc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2497bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2497c0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2497c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2497c4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2497c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2497c8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2497c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2497cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2497CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2497D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2497CCu;
        // 0x2497d0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2497CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2497D4u;
    // 0x2497d4: 0x0  nop
    ctx->pc = 0x2497d4u;
    // NOP
    ctx->pc = 0x2497d8u;
}
