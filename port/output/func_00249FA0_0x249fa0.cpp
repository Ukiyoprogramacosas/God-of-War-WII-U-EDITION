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

// Function: func_00249FA0
// Address: 0x249fa0 - 0x24a108
void func_00249FA0_0x249fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249FA0_0x249fa0");
#endif

    switch (ctx->pc) {
        case 0x249fdcu: goto label_249fdc;
        case 0x249fe4u: goto label_249fe4;
        case 0x249fecu: goto label_249fec;
        case 0x249ffcu: goto label_249ffc;
        case 0x24a008u: goto label_24a008;
        case 0x24a010u: goto label_24a010;
        case 0x24a02cu: goto label_24a02c;
        case 0x24a070u: goto label_24a070;
        case 0x24a08cu: goto label_24a08c;
        case 0x24a098u: goto label_24a098;
        case 0x24a0bcu: goto label_24a0bc;
        case 0x24a0c8u: goto label_24a0c8;
        case 0x24a0d0u: goto label_24a0d0;
        default: break;
    }

    ctx->pc = 0x249fa0u;

    // 0x249fa0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x249fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x249fa4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x249fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x249fa8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x249fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x249fac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x249facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fb0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x249fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x249fb4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x249fb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fb8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x249fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x249fbc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x249fbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fc0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x249fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x249fc4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x249fc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249fc8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x249fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x249fcc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x249fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x249fd0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x249fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x249fd4: 0xc04f856  jal         func_13E158
    ctx->pc = 0x249FD4u;
    SET_GPR_U32(ctx, 31, 0x249FDCu);
    ctx->pc = 0x249FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FD4u;
    // 0x249fd8: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x249FD4u, 0x249FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FDCu;
label_249fdc:
    // 0x249fdc: 0xc0885ca  jal         func_221728
    ctx->pc = 0x249FDCu;
    SET_GPR_U32(ctx, 31, 0x249FE4u);
    ctx->pc = 0x249FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FDCu;
    // 0x249fe0: 0x24040194  addiu       $a0, $zero, 0x194 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221728u, 0x249FDCu, 0x249FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FE4u;
label_249fe4:
    // 0x249fe4: 0xc090f10  jal         func_243C40
    ctx->pc = 0x249FE4u;
    SET_GPR_U32(ctx, 31, 0x249FECu);
    ctx->pc = 0x249FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FE4u;
    // 0x249fe8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243C40u, 0x249FE4u, 0x249FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FECu;
label_249fec:
    // 0x249fec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x249fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ff0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x249ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ff4: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x249FF4u;
    SET_GPR_U32(ctx, 31, 0x249FFCu);
    ctx->pc = 0x249FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249FF4u;
    // 0x249ff8: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x249FF4u, 0x249FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249FFCu;
label_249ffc:
    // 0x249ffc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x249ffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a000: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A000u;
    SET_GPR_U32(ctx, 31, 0x24A008u);
    ctx->pc = 0x24A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A000u;
    // 0x24a004: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A000u, 0x24A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A008u;
label_24a008:
    // 0x24a008: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A008u;
    SET_GPR_U32(ctx, 31, 0x24A010u);
    ctx->pc = 0x24A00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A008u;
    // 0x24a00c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A008u, 0x24A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A010u;
label_24a010:
    // 0x24a010: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a014: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a018: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a018u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a020: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24a020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a024: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A024u;
    SET_GPR_U32(ctx, 31, 0x24A02Cu);
    ctx->pc = 0x24A028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A024u;
    // 0x24a028: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A024u, 0x24A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A02Cu;
label_24a02c:
    // 0x24a02c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a02cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a030: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a034: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a034u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a038: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a03c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a040: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a044: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24a044u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a048: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a04c: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a04cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a050: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a050u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a054: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a058: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24a058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a05c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a060: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A060u;
    {
        const bool branch_taken_0x24a060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A060u;
        // 0x24a064: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a060) {
            ctx->pc = 0x24A070u;
            goto label_24a070;
        }
    }
    ctx->pc = 0x24A068u;
    // 0x24a068: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A068u;
    SET_GPR_U32(ctx, 31, 0x24A070u);
    ctx->pc = 0x24A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A068u;
    // 0x24a06c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A068u, 0x24A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A070u;
label_24a070:
    // 0x24a070: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a074: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24a074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24a078: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a07c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a080: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a084: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A084u;
    SET_GPR_U32(ctx, 31, 0x24A08Cu);
    ctx->pc = 0x24A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A084u;
    // 0x24a088: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A084u, 0x24A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A08Cu;
label_24a08c:
    // 0x24a08c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a08cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a090: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A090u;
    SET_GPR_U32(ctx, 31, 0x24A098u);
    ctx->pc = 0x24A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A090u;
    // 0x24a094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A090u, 0x24A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A098u;
label_24a098:
    // 0x24a098: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a09c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24a09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24a0a0: 0x24421400  addiu       $v0, $v0, 0x1400
    ctx->pc = 0x24a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5120));
    // 0x24a0a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24a0a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24a0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24a0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a0b4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24A0B4u;
    SET_GPR_U32(ctx, 31, 0x24A0BCu);
    ctx->pc = 0x24A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0B4u;
    // 0x24a0b8: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24A0B4u, 0x24A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0BCu;
label_24a0bc:
    // 0x24a0bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24a0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0c0: 0xc088970  jal         func_2225C0
    ctx->pc = 0x24A0C0u;
    SET_GPR_U32(ctx, 31, 0x24A0C8u);
    ctx->pc = 0x24A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A0C0u;
    // 0x24a0c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2225C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2225C0u, 0x24A0C0u, 0x24A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0C8u;
label_24a0c8:
    // 0x24a0c8: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24A0C8u;
    SET_GPR_U32(ctx, 31, 0x24A0D0u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24A0C8u, 0x24A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A0D0u;
label_24a0d0:
    // 0x24a0d0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24a0d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24a0d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24a0d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a0d8: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24a0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24a0dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24a0e0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24a0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24a0e4: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24a0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a0e8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24a0e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24a0ec: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24a0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24a0f0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24a0f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24a0f4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24a0f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24a0f8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24a0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24a0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x24A0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A0FCu;
        // 0x24a100: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A104u;
    // 0x24a104: 0x0  nop
    ctx->pc = 0x24a104u;
    // NOP
    ctx->pc = 0x24a108u;
}
