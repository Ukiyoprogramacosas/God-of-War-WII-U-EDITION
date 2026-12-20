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

// Function: func_00247960
// Address: 0x247960 - 0x247a98
void func_00247960_0x247960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247960_0x247960");
#endif

    switch (ctx->pc) {
        case 0x2479a4u: goto label_2479a4;
        case 0x2479b0u: goto label_2479b0;
        case 0x2479b8u: goto label_2479b8;
        case 0x2479d4u: goto label_2479d4;
        case 0x247a18u: goto label_247a18;
        case 0x247a34u: goto label_247a34;
        case 0x247a40u: goto label_247a40;
        case 0x247a64u: goto label_247a64;
        case 0x247a70u: goto label_247a70;
        default: break;
    }

    ctx->pc = 0x247960u;

    // 0x247960: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x247964: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x247964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247968: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24796c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24796cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247970: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247974: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x247974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247978: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24797c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24797cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247980: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x247984: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x247984u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247988: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24798c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24798cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247990: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247994: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x247994u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247998: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24799c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24799Cu;
    SET_GPR_U32(ctx, 31, 0x2479A4u);
    ctx->pc = 0x2479A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24799Cu;
    // 0x2479a0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24799Cu, 0x2479A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2479A4u;
label_2479a4:
    // 0x2479a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2479a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2479a8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2479A8u;
    SET_GPR_U32(ctx, 31, 0x2479B0u);
    ctx->pc = 0x2479ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2479A8u;
    // 0x2479ac: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2479A8u, 0x2479B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2479B0u;
label_2479b0:
    // 0x2479b0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2479B0u;
    SET_GPR_U32(ctx, 31, 0x2479B8u);
    ctx->pc = 0x2479B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2479B0u;
    // 0x2479b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2479B0u, 0x2479B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2479B8u;
label_2479b8:
    // 0x2479b8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2479b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2479bc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2479bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2479c0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2479c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2479c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2479c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2479c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2479c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2479cc: 0xc060284  jal         func_180A10
    ctx->pc = 0x2479CCu;
    SET_GPR_U32(ctx, 31, 0x2479D4u);
    ctx->pc = 0x2479D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2479CCu;
    // 0x2479d0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x2479CCu, 0x2479D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2479D4u;
label_2479d4:
    // 0x2479d4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2479d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2479d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2479d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2479dc: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2479dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2479e0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2479e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2479e4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2479e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2479e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2479e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2479ec: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2479ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2479f0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2479f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2479f4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2479f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2479f8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2479f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2479fc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2479fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x247a00: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x247a00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x247a04: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x247a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x247a08: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247A08u;
    {
        const bool branch_taken_0x247a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A08u;
        // 0x247a0c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a08) {
            ctx->pc = 0x247A18u;
            goto label_247a18;
        }
    }
    ctx->pc = 0x247A10u;
    // 0x247a10: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x247A10u;
    SET_GPR_U32(ctx, 31, 0x247A18u);
    ctx->pc = 0x247A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A10u;
    // 0x247a14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x247A10u, 0x247A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A18u;
label_247a18:
    // 0x247a18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247a1c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x247a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x247a20: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x247a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x247a24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x247a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247a2c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x247A2Cu;
    SET_GPR_U32(ctx, 31, 0x247A34u);
    ctx->pc = 0x247A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A2Cu;
    // 0x247a30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x247A2Cu, 0x247A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A34u;
label_247a34:
    // 0x247a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x247a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a38: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247A38u;
    SET_GPR_U32(ctx, 31, 0x247A40u);
    ctx->pc = 0x247A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A38u;
    // 0x247a3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247A38u, 0x247A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A40u;
label_247a40:
    // 0x247a40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x247a44: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x247a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247a48: 0x24421948  addiu       $v0, $v0, 0x1948
    ctx->pc = 0x247a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6472));
    // 0x247a4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247a4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x247a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247a5c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247A5Cu;
    SET_GPR_U32(ctx, 31, 0x247A64u);
    ctx->pc = 0x247A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A5Cu;
    // 0x247a60: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247A5Cu, 0x247A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A64u;
label_247a64:
    // 0x247a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x247a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a68: 0xc08ad44  jal         func_22B510
    ctx->pc = 0x247A68u;
    SET_GPR_U32(ctx, 31, 0x247A70u);
    ctx->pc = 0x247A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A68u;
    // 0x247a6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B510u, 0x247A68u, 0x247A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A70u;
label_247a70:
    // 0x247a70: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x247a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247a74: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247a78: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247a7c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x247a80: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x247a80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247a84: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247a84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247a88: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x247A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A8Cu;
        // 0x247a90: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247A94u;
    // 0x247a94: 0x0  nop
    ctx->pc = 0x247a94u;
    // NOP
    ctx->pc = 0x247a98u;
}
