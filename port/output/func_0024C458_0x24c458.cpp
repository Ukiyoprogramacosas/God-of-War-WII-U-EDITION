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

// Function: func_0024C458
// Address: 0x24c458 - 0x24c5f8
void func_0024C458_0x24c458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C458_0x24c458");
#endif

    switch (ctx->pc) {
        case 0x24c494u: goto label_24c494;
        case 0x24c49cu: goto label_24c49c;
        case 0x24c4a4u: goto label_24c4a4;
        case 0x24c4b4u: goto label_24c4b4;
        case 0x24c4c0u: goto label_24c4c0;
        case 0x24c4c8u: goto label_24c4c8;
        case 0x24c4e4u: goto label_24c4e4;
        case 0x24c528u: goto label_24c528;
        case 0x24c544u: goto label_24c544;
        case 0x24c550u: goto label_24c550;
        case 0x24c574u: goto label_24c574;
        case 0x24c5c4u: goto label_24c5c4;
        default: break;
    }

    ctx->pc = 0x24c458u;

    // 0x24c458: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24c458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24c45c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24c45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24c460: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24c460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24c464: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24c464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c468: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24c468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24c46c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24c46cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c470: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24c474: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c478: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24c47c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c47cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c480: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24c484: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24c488: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24c488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24c48c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24C48Cu;
    SET_GPR_U32(ctx, 31, 0x24C494u);
    ctx->pc = 0x24C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C48Cu;
    // 0x24c490: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24C48Cu, 0x24C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C494u;
label_24c494:
    // 0x24c494: 0xc063ed8  jal         func_18FB60
    ctx->pc = 0x24C494u;
    SET_GPR_U32(ctx, 31, 0x24C49Cu);
    ctx->pc = 0x24C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C494u;
    // 0x24c498: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB60u, 0x24C494u, 0x24C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C49Cu;
label_24c49c:
    // 0x24c49c: 0xc090d78  jal         func_2435E0
    ctx->pc = 0x24C49Cu;
    SET_GPR_U32(ctx, 31, 0x24C4A4u);
    ctx->pc = 0x24C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C49Cu;
    // 0x24c4a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2435E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2435E0u, 0x24C49Cu, 0x24C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4A4u;
label_24c4a4:
    // 0x24c4a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24c4a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4ac: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24C4ACu;
    SET_GPR_U32(ctx, 31, 0x24C4B4u);
    ctx->pc = 0x24C4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4ACu;
    // 0x24c4b0: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24C4ACu, 0x24C4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4B4u;
label_24c4b4:
    // 0x24c4b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24c4b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4b8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24C4B8u;
    SET_GPR_U32(ctx, 31, 0x24C4C0u);
    ctx->pc = 0x24C4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4B8u;
    // 0x24c4bc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24C4B8u, 0x24C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4C0u;
label_24c4c0:
    // 0x24c4c0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24C4C0u;
    SET_GPR_U32(ctx, 31, 0x24C4C8u);
    ctx->pc = 0x24C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4C0u;
    // 0x24c4c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24C4C0u, 0x24C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4C8u;
label_24c4c8:
    // 0x24c4c8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24c4c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24c4cc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24c4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24c4d0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24c4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24c4d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c4dc: 0xc060284  jal         func_180A10
    ctx->pc = 0x24C4DCu;
    SET_GPR_U32(ctx, 31, 0x24C4E4u);
    ctx->pc = 0x24C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4DCu;
    // 0x24c4e0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24C4DCu, 0x24C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C4E4u;
label_24c4e4:
    // 0x24c4e4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24c4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24c4e8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c4ec: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24c4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24c4f0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24c4f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c4f8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c4fc: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24c4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c500: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24c500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24c504: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24c504u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c508: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24c508u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c50c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24c50cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24c510: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24c510u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c514: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24c514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24c518: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C518u;
    {
        const bool branch_taken_0x24c518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C518u;
        // 0x24c51c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c518) {
            ctx->pc = 0x24C528u;
            goto label_24c528;
        }
    }
    ctx->pc = 0x24C520u;
    // 0x24c520: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24C520u;
    SET_GPR_U32(ctx, 31, 0x24C528u);
    ctx->pc = 0x24C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C520u;
    // 0x24c524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24C520u, 0x24C528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C528u;
label_24c528:
    // 0x24c528: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c52c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24c52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24c530: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24c530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24c534: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c538: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c53c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24C53Cu;
    SET_GPR_U32(ctx, 31, 0x24C544u);
    ctx->pc = 0x24C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C53Cu;
    // 0x24c540: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24C53Cu, 0x24C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C544u;
label_24c544:
    // 0x24c544: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c548: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24C548u;
    SET_GPR_U32(ctx, 31, 0x24C550u);
    ctx->pc = 0x24C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C548u;
    // 0x24c54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24C548u, 0x24C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C550u;
label_24c550:
    // 0x24c550: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c554: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24c554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24c558: 0x24420f88  addiu       $v0, $v0, 0xF88
    ctx->pc = 0x24c558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3976));
    // 0x24c55c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24c55cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c560: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24c560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c564: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24c564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c568: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24c568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24c56c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24C56Cu;
    SET_GPR_U32(ctx, 31, 0x24C574u);
    ctx->pc = 0x24C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C56Cu;
    // 0x24c570: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24C56Cu, 0x24C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C574u;
label_24c574:
    // 0x24c574: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x24c574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x24c578: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24c578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24c57c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c580: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x24c580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x24c584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24c584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c588: 0x24042710  addiu       $a0, $zero, 0x2710
    ctx->pc = 0x24c588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x24c58c: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x24c58cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x24c590: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x24c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x24c594: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x24c594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x24c598: 0xa6200058  sh          $zero, 0x58($s1)
    ctx->pc = 0x24c598u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c59c: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x24c59cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x24c5a0: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x24c5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x24c5a4: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x24c5a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x24c5a8: 0xe6210040  swc1        $f1, 0x40($s1)
    ctx->pc = 0x24c5a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x24c5ac: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x24c5acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x24c5b0: 0xa624005a  sh          $a0, 0x5A($s1)
    ctx->pc = 0x24c5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 90), (uint16_t)GPR_U32(ctx, 4));
    // 0x24c5b4: 0xe621003c  swc1        $f1, 0x3C($s1)
    ctx->pc = 0x24c5b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x24c5b8: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x24c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x24c5bc: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24C5BCu;
    SET_GPR_U32(ctx, 31, 0x24C5C4u);
    ctx->pc = 0x24C5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C5BCu;
    // 0x24c5c0: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24C5BCu, 0x24C5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C5C4u;
label_24c5c4:
    // 0x24c5c4: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24c5c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24c5c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24c5c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c5cc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24c5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24c5d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24c5d4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24c5d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c5d8: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24c5d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c5dc: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24c5dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24c5e0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24c5e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24c5e4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24c5e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c5e8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24c5e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c5ec: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24c5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x24C5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C5F0u;
        // 0x24c5f4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C5F8u;
}
