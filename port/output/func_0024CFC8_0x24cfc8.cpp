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

// Function: func_0024CFC8
// Address: 0x24cfc8 - 0x24d0f0
void func_0024CFC8_0x24cfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024CFC8_0x24cfc8");
#endif

    switch (ctx->pc) {
        case 0x24d00cu: goto label_24d00c;
        case 0x24d018u: goto label_24d018;
        case 0x24d020u: goto label_24d020;
        case 0x24d03cu: goto label_24d03c;
        case 0x24d080u: goto label_24d080;
        case 0x24d09cu: goto label_24d09c;
        case 0x24d0a8u: goto label_24d0a8;
        case 0x24d0ccu: goto label_24d0cc;
        default: break;
    }

    ctx->pc = 0x24cfc8u;

    // 0x24cfc8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24cfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24cfcc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24cfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24cfd0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24cfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24cfd4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24cfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24cfd8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24cfd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cfdc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24cfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24cfe0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24cfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24cfe4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24cfe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cfe8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24cfec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24cfecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cff0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24cff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24cff4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24cff4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cff8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24cff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cffc: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24cffcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24d000: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24d000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24d004: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24D004u;
    SET_GPR_U32(ctx, 31, 0x24D00Cu);
    ctx->pc = 0x24D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D004u;
    // 0x24d008: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24D004u, 0x24D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D00Cu;
label_24d00c:
    // 0x24d00c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24d00cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d010: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24D010u;
    SET_GPR_U32(ctx, 31, 0x24D018u);
    ctx->pc = 0x24D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D010u;
    // 0x24d014: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24D010u, 0x24D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D018u;
label_24d018:
    // 0x24d018: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24D018u;
    SET_GPR_U32(ctx, 31, 0x24D020u);
    ctx->pc = 0x24D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D018u;
    // 0x24d01c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24D018u, 0x24D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D020u;
label_24d020:
    // 0x24d020: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24d020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24d024: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24d024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24d028: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d028u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24d02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d030: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24d030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d034: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D034u;
    SET_GPR_U32(ctx, 31, 0x24D03Cu);
    ctx->pc = 0x24D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D034u;
    // 0x24d038: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D034u, 0x24D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D03Cu;
label_24d03c:
    // 0x24d03c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24d03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24d040: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d044: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24d044u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24d048: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24d04c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24d04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24d050: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d054: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24d054u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d058: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24d058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24d05c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24d05cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d060: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24d060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d064: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24d064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24d068: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24d068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d06c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24d070: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D070u;
    {
        const bool branch_taken_0x24d070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D070u;
        // 0x24d074: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d070) {
            ctx->pc = 0x24D080u;
            goto label_24d080;
        }
    }
    ctx->pc = 0x24D078u;
    // 0x24d078: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24D078u;
    SET_GPR_U32(ctx, 31, 0x24D080u);
    ctx->pc = 0x24D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D078u;
    // 0x24d07c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24D078u, 0x24D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D080u;
label_24d080:
    // 0x24d080: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d084: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24d084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24d088: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24d088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24d08c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d090: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d094: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24D094u;
    SET_GPR_U32(ctx, 31, 0x24D09Cu);
    ctx->pc = 0x24D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D094u;
    // 0x24d098: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24D094u, 0x24D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D09Cu;
label_24d09c:
    // 0x24d09c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24d09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0a0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24D0A0u;
    SET_GPR_U32(ctx, 31, 0x24D0A8u);
    ctx->pc = 0x24D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0A0u;
    // 0x24d0a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24D0A0u, 0x24D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0A8u;
label_24d0a8:
    // 0x24d0a8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d0ac: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24d0acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24d0b0: 0x24420e50  addiu       $v0, $v0, 0xE50
    ctx->pc = 0x24d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3664));
    // 0x24d0b4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24d0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0b8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24d0b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0bc: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24d0c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24d0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24d0c4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24D0C4u;
    SET_GPR_U32(ctx, 31, 0x24D0CCu);
    ctx->pc = 0x24D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0C4u;
    // 0x24d0c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24D0C4u, 0x24D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0CCu;
label_24d0cc:
    // 0x24d0cc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24d0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24d0d0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24d0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24d0d4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24d0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24d0d8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24d0d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24d0dc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24d0dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24d0e0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24d0e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24d0e4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24d0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24d0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24D0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0E8u;
        // 0x24d0ec: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D0F0u;
}
