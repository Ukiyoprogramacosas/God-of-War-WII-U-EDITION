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

// Function: func_0024C090
// Address: 0x24c090 - 0x24c250
void func_0024C090_0x24c090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C090_0x24c090");
#endif

    switch (ctx->pc) {
        case 0x24c0ccu: goto label_24c0cc;
        case 0x24c0d4u: goto label_24c0d4;
        case 0x24c0dcu: goto label_24c0dc;
        case 0x24c0ecu: goto label_24c0ec;
        case 0x24c0f8u: goto label_24c0f8;
        case 0x24c100u: goto label_24c100;
        case 0x24c11cu: goto label_24c11c;
        case 0x24c160u: goto label_24c160;
        case 0x24c17cu: goto label_24c17c;
        case 0x24c188u: goto label_24c188;
        case 0x24c1acu: goto label_24c1ac;
        case 0x24c21cu: goto label_24c21c;
        default: break;
    }

    ctx->pc = 0x24c090u;

    // 0x24c090: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24c090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24c094: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24c094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24c098: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24c098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24c09c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24c09cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0a0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24c0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24c0a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24c0a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0a8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24c0ac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c0acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0b0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24c0b4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c0b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0b8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24c0bc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24c0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24c0c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24c0c4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24C0C4u;
    SET_GPR_U32(ctx, 31, 0x24C0CCu);
    ctx->pc = 0x24C0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0C4u;
    // 0x24c0c8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24C0C4u, 0x24C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0CCu;
label_24c0cc:
    // 0x24c0cc: 0xc0645be  jal         func_1916F8
    ctx->pc = 0x24C0CCu;
    SET_GPR_U32(ctx, 31, 0x24C0D4u);
    ctx->pc = 0x24C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0CCu;
    // 0x24c0d0: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1916F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1916F8u, 0x24C0CCu, 0x24C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0D4u;
label_24c0d4:
    // 0x24c0d4: 0xc090da2  jal         func_243688
    ctx->pc = 0x24C0D4u;
    SET_GPR_U32(ctx, 31, 0x24C0DCu);
    ctx->pc = 0x24C0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0D4u;
    // 0x24c0d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243688u, 0x24C0D4u, 0x24C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0DCu;
label_24c0dc:
    // 0x24c0dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24c0dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0e4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24C0E4u;
    SET_GPR_U32(ctx, 31, 0x24C0ECu);
    ctx->pc = 0x24C0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0E4u;
    // 0x24c0e8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24C0E4u, 0x24C0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0ECu;
label_24c0ec:
    // 0x24c0ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24c0ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c0f0: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24C0F0u;
    SET_GPR_U32(ctx, 31, 0x24C0F8u);
    ctx->pc = 0x24C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0F0u;
    // 0x24c0f4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24C0F0u, 0x24C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C0F8u;
label_24c0f8:
    // 0x24c0f8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24C0F8u;
    SET_GPR_U32(ctx, 31, 0x24C100u);
    ctx->pc = 0x24C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C0F8u;
    // 0x24c0fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24C0F8u, 0x24C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C100u;
label_24c100:
    // 0x24c100: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24c100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24c104: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24c104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24c108: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24c108u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24c10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c110: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c114: 0xc060284  jal         func_180A10
    ctx->pc = 0x24C114u;
    SET_GPR_U32(ctx, 31, 0x24C11Cu);
    ctx->pc = 0x24C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C114u;
    // 0x24c118: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24C114u, 0x24C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C11Cu;
label_24c11c:
    // 0x24c11c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24c120: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c124: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24c124u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24c128: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24c128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24c12c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c130: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c134: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24c134u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c138: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24c138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24c13c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24c13cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c140: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24c140u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c144: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24c144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24c148: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24c148u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c14c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24c14cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24c150: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C150u;
    {
        const bool branch_taken_0x24c150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C150u;
        // 0x24c154: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c150) {
            ctx->pc = 0x24C160u;
            goto label_24c160;
        }
    }
    ctx->pc = 0x24C158u;
    // 0x24c158: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24C158u;
    SET_GPR_U32(ctx, 31, 0x24C160u);
    ctx->pc = 0x24C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C158u;
    // 0x24c15c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24C158u, 0x24C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C160u;
label_24c160:
    // 0x24c160: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c164: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24c164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24c168: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24c168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24c16c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24c16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c170: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c174: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24C174u;
    SET_GPR_U32(ctx, 31, 0x24C17Cu);
    ctx->pc = 0x24C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C174u;
    // 0x24c178: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24C174u, 0x24C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C17Cu;
label_24c17c:
    // 0x24c17c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24c17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c180: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24C180u;
    SET_GPR_U32(ctx, 31, 0x24C188u);
    ctx->pc = 0x24C184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C180u;
    // 0x24c184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24C180u, 0x24C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C188u;
label_24c188:
    // 0x24c188: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c18c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24c18cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24c190: 0x24420ff0  addiu       $v0, $v0, 0xFF0
    ctx->pc = 0x24c190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4080));
    // 0x24c194: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24c194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c198: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24c198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c19c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24c19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24c1a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24c1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c1a4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24C1A4u;
    SET_GPR_U32(ctx, 31, 0x24C1ACu);
    ctx->pc = 0x24C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C1A4u;
    // 0x24c1a8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24C1A4u, 0x24C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C1ACu;
label_24c1ac:
    // 0x24c1ac: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x24c1acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x24c1b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x24c1b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x24c1b4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x24c1b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x24c1b8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24c1bc: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x24c1bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x24c1c0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x24c1c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x24c1c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24c1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24c1c8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x24c1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x24c1cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x24c1ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x24c1d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24c1d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24c1d4: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x24c1d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x24c1d8: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x24c1d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x24c1dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x24c1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x24c1e0: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x24c1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x24c1e4: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x24c1e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x24c1e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x24c1e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24c1ec: 0xa6200034  sh          $zero, 0x34($s1)
    ctx->pc = 0x24c1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c1f0: 0xa6200036  sh          $zero, 0x36($s1)
    ctx->pc = 0x24c1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c1f4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x24c1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x24c1f8: 0xa220003a  sb          $zero, 0x3A($s1)
    ctx->pc = 0x24c1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x24c1fc: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x24c1fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24c200: 0xe6210020  swc1        $f1, 0x20($s1)
    ctx->pc = 0x24c200u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24c204: 0xe6220024  swc1        $f2, 0x24($s1)
    ctx->pc = 0x24c204u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x24c208: 0xe6240028  swc1        $f4, 0x28($s1)
    ctx->pc = 0x24c208u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x24c20c: 0xe6230030  swc1        $f3, 0x30($s1)
    ctx->pc = 0x24c20cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x24c210: 0xe6240018  swc1        $f4, 0x18($s1)
    ctx->pc = 0x24c210u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24c214: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24C214u;
    SET_GPR_U32(ctx, 31, 0x24C21Cu);
    ctx->pc = 0x24C218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C214u;
    // 0x24c218: 0xa6220038  sh          $v0, 0x38($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24C214u, 0x24C21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C21Cu;
label_24c21c:
    // 0x24c21c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24c21cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24c220: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24c220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c224: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24c224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24c228: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24c228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24c22c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24c22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24c230: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24c230u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c234: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24c234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24c238: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24c238u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24c23c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24c23cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24c240: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24c240u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24c244: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24c244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24c248: 0x3e00008  jr          $ra
    ctx->pc = 0x24C248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C248u;
        // 0x24c24c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C250u;
}
