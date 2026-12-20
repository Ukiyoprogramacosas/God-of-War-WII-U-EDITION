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

// Function: func_0024B138
// Address: 0x24b138 - 0x24b260
void func_0024B138_0x24b138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B138_0x24b138");
#endif

    switch (ctx->pc) {
        case 0x24b17cu: goto label_24b17c;
        case 0x24b188u: goto label_24b188;
        case 0x24b190u: goto label_24b190;
        case 0x24b1acu: goto label_24b1ac;
        case 0x24b1f0u: goto label_24b1f0;
        case 0x24b20cu: goto label_24b20c;
        case 0x24b218u: goto label_24b218;
        case 0x24b23cu: goto label_24b23c;
        default: break;
    }

    ctx->pc = 0x24b138u;

    // 0x24b138: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24b138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24b13c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24b13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24b140: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24b140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24b144: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24b144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24b148: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24b148u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b14c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24b14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24b150: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24b154: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24b154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b158: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24b15c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24b15cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b160: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24b160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24b164: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24b164u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b168: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24b168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b16c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24b16cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24b170: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24b170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24b174: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24B174u;
    SET_GPR_U32(ctx, 31, 0x24B17Cu);
    ctx->pc = 0x24B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B174u;
    // 0x24b178: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24B174u, 0x24B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B17Cu;
label_24b17c:
    // 0x24b17c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b180: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24B180u;
    SET_GPR_U32(ctx, 31, 0x24B188u);
    ctx->pc = 0x24B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B180u;
    // 0x24b184: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24B180u, 0x24B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B188u;
label_24b188:
    // 0x24b188: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24B188u;
    SET_GPR_U32(ctx, 31, 0x24B190u);
    ctx->pc = 0x24B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B188u;
    // 0x24b18c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24B188u, 0x24B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B190u;
label_24b190:
    // 0x24b190: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24b190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24b194: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24b194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24b198: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24b198u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24b19c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24b1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b1a4: 0xc060284  jal         func_180A10
    ctx->pc = 0x24B1A4u;
    SET_GPR_U32(ctx, 31, 0x24B1ACu);
    ctx->pc = 0x24B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B1A4u;
    // 0x24b1a8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24B1A4u, 0x24B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1ACu;
label_24b1ac:
    // 0x24b1ac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24b1b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b1b4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24b1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24b1b8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24b1bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b1c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b1c4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24b1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b1c8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24b1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24b1cc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24b1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b1d0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24b1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b1d4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24b1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24b1d8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24b1d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b1dc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24b1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24b1e0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24B1E0u;
    {
        const bool branch_taken_0x24b1e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B1E0u;
        // 0x24b1e4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b1e0) {
            ctx->pc = 0x24B1F0u;
            goto label_24b1f0;
        }
    }
    ctx->pc = 0x24B1E8u;
    // 0x24b1e8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24B1E8u;
    SET_GPR_U32(ctx, 31, 0x24B1F0u);
    ctx->pc = 0x24B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B1E8u;
    // 0x24b1ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24B1E8u, 0x24B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B1F0u;
label_24b1f0:
    // 0x24b1f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b1f4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24b1f8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24b1fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24b1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b200: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b204: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24B204u;
    SET_GPR_U32(ctx, 31, 0x24B20Cu);
    ctx->pc = 0x24B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B204u;
    // 0x24b208: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24B204u, 0x24B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B20Cu;
label_24b20c:
    // 0x24b20c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24b20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b210: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24B210u;
    SET_GPR_U32(ctx, 31, 0x24B218u);
    ctx->pc = 0x24B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B210u;
    // 0x24b214: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24B210u, 0x24B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B218u;
label_24b218:
    // 0x24b218: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b21c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24b220: 0x244211f8  addiu       $v0, $v0, 0x11F8
    ctx->pc = 0x24b220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4600));
    // 0x24b224: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24b224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b228: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24b228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b22c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24b22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24b230: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b234: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24B234u;
    SET_GPR_U32(ctx, 31, 0x24B23Cu);
    ctx->pc = 0x24B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B234u;
    // 0x24b238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24B234u, 0x24B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B23Cu;
label_24b23c:
    // 0x24b23c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24b23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24b240: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24b240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b244: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24b244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b248: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24b248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b24c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24b24cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b250: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24b250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b254: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24b254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b258: 0x3e00008  jr          $ra
    ctx->pc = 0x24B258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B258u;
        // 0x24b25c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B260u;
}
