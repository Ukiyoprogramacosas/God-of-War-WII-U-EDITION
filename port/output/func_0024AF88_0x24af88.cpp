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

// Function: func_0024AF88
// Address: 0x24af88 - 0x24b138
void func_0024AF88_0x24af88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024AF88_0x24af88");
#endif

    switch (ctx->pc) {
        case 0x24afc4u: goto label_24afc4;
        case 0x24afccu: goto label_24afcc;
        case 0x24b038u: goto label_24b038;
        case 0x24b044u: goto label_24b044;
        case 0x24b04cu: goto label_24b04c;
        case 0x24b068u: goto label_24b068;
        case 0x24b0acu: goto label_24b0ac;
        case 0x24b0ccu: goto label_24b0cc;
        case 0x24b0d8u: goto label_24b0d8;
        case 0x24b0fcu: goto label_24b0fc;
        case 0x24b104u: goto label_24b104;
        default: break;
    }

    ctx->pc = 0x24af88u;

    // 0x24af88: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24af88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24af8c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24af8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24af90: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24af90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24af94: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24af94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24af98: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24af9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24af9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afa0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24afa4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24afa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afa8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24afa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24afac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24afacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afb0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24afb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24afb4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24afb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24afb8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24afbc: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24AFBCu;
    SET_GPR_U32(ctx, 31, 0x24AFC4u);
    ctx->pc = 0x24AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFBCu;
    // 0x24afc0: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24AFBCu, 0x24AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFC4u;
label_24afc4:
    // 0x24afc4: 0xc06784e  jal         func_19E138
    ctx->pc = 0x24AFC4u;
    SET_GPR_U32(ctx, 31, 0x24AFCCu);
    ctx->pc = 0x24AFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AFC4u;
    // 0x24afc8: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E138u, 0x24AFC4u, 0x24AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AFCCu;
label_24afcc:
    // 0x24afcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24afccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24afd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x24afd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x24afd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x24afd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x24afd8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x24afd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x24afdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x24afdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24afe0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24afe4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x24afe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x24afe8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x24afe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x24afec: 0x240300d0  addiu       $v1, $zero, 0xD0
    ctx->pc = 0x24afecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x24aff0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x24aff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x24aff4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24aff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24aff8: 0x24429e90  addiu       $v0, $v0, -0x6170
    ctx->pc = 0x24aff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942352));
    // 0x24affc: 0xa6300012  sh          $s0, 0x12($s1)
    ctx->pc = 0x24affcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    // 0x24b000: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24b000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b004: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x24b004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x24b008: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x24b008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x24b00c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x24b010: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x24b010u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b014: 0xa220002e  sb          $zero, 0x2E($s1)
    ctx->pc = 0x24b014u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x24b018: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x24b018u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24b01c: 0xe6220020  swc1        $f2, 0x20($s1)
    ctx->pc = 0x24b01cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24b020: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x24b020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x24b024: 0xe6230028  swc1        $f3, 0x28($s1)
    ctx->pc = 0x24b024u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x24b028: 0xa623002c  sh          $v1, 0x2C($s1)
    ctx->pc = 0x24b028u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b02c: 0xe6230018  swc1        $f3, 0x18($s1)
    ctx->pc = 0x24b02cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24b030: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24B030u;
    SET_GPR_U32(ctx, 31, 0x24B038u);
    ctx->pc = 0x24B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B030u;
    // 0x24b034: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24B030u, 0x24B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B038u;
label_24b038:
    // 0x24b038: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24b038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b03c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24B03Cu;
    SET_GPR_U32(ctx, 31, 0x24B044u);
    ctx->pc = 0x24B040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B03Cu;
    // 0x24b040: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24B03Cu, 0x24B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B044u;
label_24b044:
    // 0x24b044: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24B044u;
    SET_GPR_U32(ctx, 31, 0x24B04Cu);
    ctx->pc = 0x24B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B044u;
    // 0x24b048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24B044u, 0x24B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B04Cu;
label_24b04c:
    // 0x24b04c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24b04cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24b050: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24b050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24b054: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24b054u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24b058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b05c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24b05cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b060: 0xc060284  jal         func_180A10
    ctx->pc = 0x24B060u;
    SET_GPR_U32(ctx, 31, 0x24B068u);
    ctx->pc = 0x24B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B060u;
    // 0x24b064: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24B060u, 0x24B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B068u;
label_24b068:
    // 0x24b068: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24b068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24b06c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b070: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24b070u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24b074: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24b074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24b078: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24b078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24b07c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b080: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24b080u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b084: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24b084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24b088: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24b088u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b08c: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24b08cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24b090: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24b090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24b094: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24b094u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b098: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24b098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24b09c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24B09Cu;
    {
        const bool branch_taken_0x24b09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B09Cu;
        // 0x24b0a0: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b09c) {
            ctx->pc = 0x24B0B0u;
            goto label_24b0b0;
        }
    }
    ctx->pc = 0x24B0A4u;
    // 0x24b0a4: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24B0A4u;
    SET_GPR_U32(ctx, 31, 0x24B0ACu);
    ctx->pc = 0x24B0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0A4u;
    // 0x24b0a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24B0A4u, 0x24B0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0ACu;
label_24b0ac:
    // 0x24b0ac: 0x0  nop
    ctx->pc = 0x24b0acu;
    // NOP
label_24b0b0:
    // 0x24b0b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b0b4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24b0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24b0b8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24b0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24b0bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24b0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0c0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24b0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24b0c4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24B0C4u;
    SET_GPR_U32(ctx, 31, 0x24B0CCu);
    ctx->pc = 0x24B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0C4u;
    // 0x24b0c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24B0C4u, 0x24B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0CCu;
label_24b0cc:
    // 0x24b0cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24b0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0d0: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24B0D0u;
    SET_GPR_U32(ctx, 31, 0x24B0D8u);
    ctx->pc = 0x24B0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0D0u;
    // 0x24b0d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24B0D0u, 0x24B0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0D8u;
label_24b0d8:
    // 0x24b0d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24b0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24b0dc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24b0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24b0e0: 0x244211f8  addiu       $v0, $v0, 0x11F8
    ctx->pc = 0x24b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4600));
    // 0x24b0e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24b0e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0e8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24b0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0ec: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24b0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24b0f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24b0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0f4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24B0F4u;
    SET_GPR_U32(ctx, 31, 0x24B0FCu);
    ctx->pc = 0x24B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0F4u;
    // 0x24b0f8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24B0F4u, 0x24B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0FCu;
label_24b0fc:
    // 0x24b0fc: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24B0FCu;
    SET_GPR_U32(ctx, 31, 0x24B104u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24B0FCu, 0x24B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B104u;
label_24b104:
    // 0x24b104: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24b104u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24b108: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24b108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b10c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24b10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24b110: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24b110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24b114: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24b114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24b118: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24b118u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24b11c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24b11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24b120: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24b120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24b124: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24b124u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24b128: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24b128u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24b12c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24b12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24b130: 0x3e00008  jr          $ra
    ctx->pc = 0x24B130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B130u;
        // 0x24b134: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B138u;
}
