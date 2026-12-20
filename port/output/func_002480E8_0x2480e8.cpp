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

// Function: func_002480E8
// Address: 0x2480e8 - 0x248250
void func_002480E8_0x2480e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002480E8_0x2480e8");
#endif

    switch (ctx->pc) {
        case 0x248124u: goto label_248124;
        case 0x24812cu: goto label_24812c;
        case 0x248134u: goto label_248134;
        case 0x248144u: goto label_248144;
        case 0x248150u: goto label_248150;
        case 0x248158u: goto label_248158;
        case 0x248174u: goto label_248174;
        case 0x2481b8u: goto label_2481b8;
        case 0x2481d4u: goto label_2481d4;
        case 0x2481e0u: goto label_2481e0;
        case 0x248204u: goto label_248204;
        case 0x248210u: goto label_248210;
        case 0x248218u: goto label_248218;
        default: break;
    }

    ctx->pc = 0x2480e8u;

    // 0x2480e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2480e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2480ec: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2480ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2480f0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2480f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2480f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2480f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2480f8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2480f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2480fc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2480fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248100: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248104: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248108: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24810c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24810cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248110: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248114: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248118: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x248118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24811c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24811Cu;
    SET_GPR_U32(ctx, 31, 0x248124u);
    ctx->pc = 0x248120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24811Cu;
    // 0x248120: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24811Cu, 0x248124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248124u;
label_248124:
    // 0x248124: 0xc084a42  jal         func_212908
    ctx->pc = 0x248124u;
    SET_GPR_U32(ctx, 31, 0x24812Cu);
    ctx->pc = 0x248128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248124u;
    // 0x248128: 0x24040174  addiu       $a0, $zero, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212908u, 0x248124u, 0x24812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24812Cu;
label_24812c:
    // 0x24812c: 0xc091104  jal         func_244410
    ctx->pc = 0x24812Cu;
    SET_GPR_U32(ctx, 31, 0x248134u);
    ctx->pc = 0x248130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24812Cu;
    // 0x248130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244410u, 0x24812Cu, 0x248134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248134u;
label_248134:
    // 0x248134: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24813c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24813Cu;
    SET_GPR_U32(ctx, 31, 0x248144u);
    ctx->pc = 0x248140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24813Cu;
    // 0x248140: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24813Cu, 0x248144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248144u;
label_248144:
    // 0x248144: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248148: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248148u;
    SET_GPR_U32(ctx, 31, 0x248150u);
    ctx->pc = 0x24814Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248148u;
    // 0x24814c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248148u, 0x248150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248150u;
label_248150:
    // 0x248150: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248150u;
    SET_GPR_U32(ctx, 31, 0x248158u);
    ctx->pc = 0x248154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248150u;
    // 0x248154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248150u, 0x248158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248158u;
label_248158:
    // 0x248158: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24815c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24815cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248160: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248160u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248168: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24816c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24816Cu;
    SET_GPR_U32(ctx, 31, 0x248174u);
    ctx->pc = 0x248170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24816Cu;
    // 0x248170: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24816Cu, 0x248174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248174u;
label_248174:
    // 0x248174: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248178: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24817c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24817cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x248180: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x248180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x248184: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248188: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24818c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24818cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248190: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x248190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x248194: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x248194u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x248198: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x248198u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24819c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24819cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2481a0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2481a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2481a4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2481a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2481a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2481A8u;
    {
        const bool branch_taken_0x2481a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2481ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2481A8u;
        // 0x2481ac: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2481a8) {
            ctx->pc = 0x2481B8u;
            goto label_2481b8;
        }
    }
    ctx->pc = 0x2481B0u;
    // 0x2481b0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2481B0u;
    SET_GPR_U32(ctx, 31, 0x2481B8u);
    ctx->pc = 0x2481B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481B0u;
    // 0x2481b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2481B0u, 0x2481B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481B8u;
label_2481b8:
    // 0x2481b8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2481b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2481bc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2481bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2481c0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2481c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2481c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2481c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2481c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2481c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2481cc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2481CCu;
    SET_GPR_U32(ctx, 31, 0x2481D4u);
    ctx->pc = 0x2481D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481CCu;
    // 0x2481d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2481CCu, 0x2481D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481D4u;
label_2481d4:
    // 0x2481d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2481d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2481d8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x2481D8u;
    SET_GPR_U32(ctx, 31, 0x2481E0u);
    ctx->pc = 0x2481DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481D8u;
    // 0x2481dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x2481D8u, 0x2481E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2481E0u;
label_2481e0:
    // 0x2481e0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2481e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2481e4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2481e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x2481e8: 0x24421810  addiu       $v0, $v0, 0x1810
    ctx->pc = 0x2481e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6160));
    // 0x2481ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2481ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2481f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2481f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2481f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2481f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2481f8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2481f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2481fc: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x2481FCu;
    SET_GPR_U32(ctx, 31, 0x248204u);
    ctx->pc = 0x248200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2481FCu;
    // 0x248200: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x2481FCu, 0x248204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248204u;
label_248204:
    // 0x248204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248208: 0xc084b78  jal         func_212DE0
    ctx->pc = 0x248208u;
    SET_GPR_U32(ctx, 31, 0x248210u);
    ctx->pc = 0x24820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248208u;
    // 0x24820c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DE0u, 0x248208u, 0x248210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248210u;
label_248210:
    // 0x248210: 0xc04f860  jal         func_13E180
    ctx->pc = 0x248210u;
    SET_GPR_U32(ctx, 31, 0x248218u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x248210u, 0x248218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248218u;
label_248218:
    // 0x248218: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x248218u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24821c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24821cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248220: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248224: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x248224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x248228: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24822c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24822cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x248230: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248234: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248238: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248238u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24823c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24823cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248240: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248244: 0x3e00008  jr          $ra
    ctx->pc = 0x248244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248244u;
        // 0x248248: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24824Cu;
    // 0x24824c: 0x0  nop
    ctx->pc = 0x24824cu;
    // NOP
    ctx->pc = 0x248250u;
}
