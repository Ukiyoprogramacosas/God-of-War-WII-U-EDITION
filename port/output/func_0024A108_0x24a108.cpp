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

// Function: func_0024A108
// Address: 0x24a108 - 0x24a240
void func_0024A108_0x24a108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A108_0x24a108");
#endif

    switch (ctx->pc) {
        case 0x24a14cu: goto label_24a14c;
        case 0x24a158u: goto label_24a158;
        case 0x24a160u: goto label_24a160;
        case 0x24a17cu: goto label_24a17c;
        case 0x24a1c0u: goto label_24a1c0;
        case 0x24a1dcu: goto label_24a1dc;
        case 0x24a1e8u: goto label_24a1e8;
        case 0x24a20cu: goto label_24a20c;
        case 0x24a218u: goto label_24a218;
        default: break;
    }

    ctx->pc = 0x24a108u;

    // 0x24a108: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24a108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24a10c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24a10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24a110: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24a110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24a114: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24a114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24a118: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24a118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a11c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24a11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24a120: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24a124: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24a124u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a128: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24a128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24a12c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24a12cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a130: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24a130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24a134: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24a134u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24a138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a13c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24a13cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24a140: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24a140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24a144: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24A144u;
    SET_GPR_U32(ctx, 31, 0x24A14Cu);
    ctx->pc = 0x24A148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A144u;
    // 0x24a148: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24A144u, 0x24A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A14Cu;
label_24a14c:
    // 0x24a14c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a14cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a150: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A150u;
    SET_GPR_U32(ctx, 31, 0x24A158u);
    ctx->pc = 0x24A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A150u;
    // 0x24a154: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A150u, 0x24A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A158u;
label_24a158:
    // 0x24a158: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A158u;
    SET_GPR_U32(ctx, 31, 0x24A160u);
    ctx->pc = 0x24A15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A158u;
    // 0x24a15c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A158u, 0x24A160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A160u;
label_24a160:
    // 0x24a160: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a160u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a164: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a168: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a16c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a170: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24a170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a174: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A174u;
    SET_GPR_U32(ctx, 31, 0x24A17Cu);
    ctx->pc = 0x24A178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A174u;
    // 0x24a178: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A174u, 0x24A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A17Cu;
label_24a17c:
    // 0x24a17c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a180: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a184: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a184u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a188: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a18c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a190: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a194: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24a194u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a198: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a19c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a19cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a1a0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a1a4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a1a8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24a1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a1ac: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a1b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A1B0u;
    {
        const bool branch_taken_0x24a1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A1B0u;
        // 0x24a1b4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a1b0) {
            ctx->pc = 0x24A1C0u;
            goto label_24a1c0;
        }
    }
    ctx->pc = 0x24A1B8u;
    // 0x24a1b8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A1B8u;
    SET_GPR_U32(ctx, 31, 0x24A1C0u);
    ctx->pc = 0x24A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A1B8u;
    // 0x24a1bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A1B8u, 0x24A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1C0u;
label_24a1c0:
    // 0x24a1c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a1c4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24a1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24a1c8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a1cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a1d4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A1D4u;
    SET_GPR_U32(ctx, 31, 0x24A1DCu);
    ctx->pc = 0x24A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A1D4u;
    // 0x24a1d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A1D4u, 0x24A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1DCu;
label_24a1dc:
    // 0x24a1dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1e0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A1E0u;
    SET_GPR_U32(ctx, 31, 0x24A1E8u);
    ctx->pc = 0x24A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A1E0u;
    // 0x24a1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A1E0u, 0x24A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A1E8u;
label_24a1e8:
    // 0x24a1e8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a1ec: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24a1f0: 0x24421400  addiu       $v0, $v0, 0x1400
    ctx->pc = 0x24a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5120));
    // 0x24a1f4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24a1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24a1f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a200: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a204: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24A204u;
    SET_GPR_U32(ctx, 31, 0x24A20Cu);
    ctx->pc = 0x24A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A204u;
    // 0x24a208: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24A204u, 0x24A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A20Cu;
label_24a20c:
    // 0x24a20c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a210: 0xc088970  jal         func_2225C0
    ctx->pc = 0x24A210u;
    SET_GPR_U32(ctx, 31, 0x24A218u);
    ctx->pc = 0x24A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A210u;
    // 0x24a214: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2225C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2225C0u, 0x24A210u, 0x24A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A218u;
label_24a218:
    // 0x24a218: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24a218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24a21c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24a21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24a220: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24a220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24a224: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24a224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24a228: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24a228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24a22c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24a22cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a230: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24a230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a234: 0x3e00008  jr          $ra
    ctx->pc = 0x24A234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A234u;
        // 0x24a238: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A23Cu;
    // 0x24a23c: 0x0  nop
    ctx->pc = 0x24a23cu;
    // NOP
    ctx->pc = 0x24a240u;
}
