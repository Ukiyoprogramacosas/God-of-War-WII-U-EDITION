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

// Function: func_00248E90
// Address: 0x248e90 - 0x248fc8
void func_00248E90_0x248e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248E90_0x248e90");
#endif

    switch (ctx->pc) {
        case 0x248ed4u: goto label_248ed4;
        case 0x248ee0u: goto label_248ee0;
        case 0x248ee8u: goto label_248ee8;
        case 0x248f04u: goto label_248f04;
        case 0x248f48u: goto label_248f48;
        case 0x248f64u: goto label_248f64;
        case 0x248f70u: goto label_248f70;
        case 0x248f94u: goto label_248f94;
        case 0x248fa0u: goto label_248fa0;
        default: break;
    }

    ctx->pc = 0x248e90u;

    // 0x248e90: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x248e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x248e94: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x248e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x248e98: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x248e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x248e9c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x248e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x248ea0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x248ea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ea4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x248ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x248ea8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x248ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x248eac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x248eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248eb0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x248eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x248eb4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x248eb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248eb8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x248eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x248ebc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x248ebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x248ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ec4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x248ec4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x248ec8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x248ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x248ecc: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x248ECCu;
    SET_GPR_U32(ctx, 31, 0x248ED4u);
    ctx->pc = 0x248ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248ECCu;
    // 0x248ed0: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x248ECCu, 0x248ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248ED4u;
label_248ed4:
    // 0x248ed4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ed8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x248ED8u;
    SET_GPR_U32(ctx, 31, 0x248EE0u);
    ctx->pc = 0x248EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248ED8u;
    // 0x248edc: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x248ED8u, 0x248EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248EE0u;
label_248ee0:
    // 0x248ee0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x248EE0u;
    SET_GPR_U32(ctx, 31, 0x248EE8u);
    ctx->pc = 0x248EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EE0u;
    // 0x248ee4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x248EE0u, 0x248EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248EE8u;
label_248ee8:
    // 0x248ee8: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x248ee8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x248eec: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x248eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x248ef0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x248ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ef8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x248ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248efc: 0xc060284  jal         func_180A10
    ctx->pc = 0x248EFCu;
    SET_GPR_U32(ctx, 31, 0x248F04u);
    ctx->pc = 0x248F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248EFCu;
    // 0x248f00: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x248EFCu, 0x248F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F04u;
label_248f04:
    // 0x248f04: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x248f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x248f08: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248f0c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x248f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x248f10: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x248f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x248f14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x248f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248f18: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248f1c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x248f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248f20: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x248f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x248f24: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x248f24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x248f28: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x248f28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x248f2c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x248f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x248f30: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x248f30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x248f34: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x248f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x248f38: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x248F38u;
    {
        const bool branch_taken_0x248f38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x248F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248F38u;
        // 0x248f3c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248f38) {
            ctx->pc = 0x248F48u;
            goto label_248f48;
        }
    }
    ctx->pc = 0x248F40u;
    // 0x248f40: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x248F40u;
    SET_GPR_U32(ctx, 31, 0x248F48u);
    ctx->pc = 0x248F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F40u;
    // 0x248f44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x248F40u, 0x248F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F48u;
label_248f48:
    // 0x248f48: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248f4c: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x248f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x248f50: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x248f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x248f54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x248f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f58: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248f5c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x248F5Cu;
    SET_GPR_U32(ctx, 31, 0x248F64u);
    ctx->pc = 0x248F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F5Cu;
    // 0x248f60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x248F5Cu, 0x248F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F64u;
label_248f64:
    // 0x248f64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x248f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f68: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x248F68u;
    SET_GPR_U32(ctx, 31, 0x248F70u);
    ctx->pc = 0x248F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F68u;
    // 0x248f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x248F68u, 0x248F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F70u;
label_248f70:
    // 0x248f70: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x248f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x248f74: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x248f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x248f78: 0x24421670  addiu       $v0, $v0, 0x1670
    ctx->pc = 0x248f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5744));
    // 0x248f7c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x248f7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x248f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x248f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x248f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x248f8c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x248F8Cu;
    SET_GPR_U32(ctx, 31, 0x248F94u);
    ctx->pc = 0x248F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F8Cu;
    // 0x248f90: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x248F8Cu, 0x248F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248F94u;
label_248f94:
    // 0x248f94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x248f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f98: 0xc07735e  jal         func_1DCD78
    ctx->pc = 0x248F98u;
    SET_GPR_U32(ctx, 31, 0x248FA0u);
    ctx->pc = 0x248F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248F98u;
    // 0x248f9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCD78u, 0x248F98u, 0x248FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248FA0u;
label_248fa0:
    // 0x248fa0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x248fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x248fa4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x248fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x248fa8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x248fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x248fac: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x248facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248fb0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x248fb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x248fb4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x248fb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x248fb8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x248fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x248fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x248FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FBCu;
        // 0x248fc0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248FC4u;
    // 0x248fc4: 0x0  nop
    ctx->pc = 0x248fc4u;
    // NOP
    ctx->pc = 0x248fc8u;
}
