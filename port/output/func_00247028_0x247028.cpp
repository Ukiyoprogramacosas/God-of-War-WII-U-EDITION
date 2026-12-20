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

// Function: func_00247028
// Address: 0x247028 - 0x247150
void func_00247028_0x247028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247028_0x247028");
#endif

    switch (ctx->pc) {
        case 0x24706cu: goto label_24706c;
        case 0x247078u: goto label_247078;
        case 0x247080u: goto label_247080;
        case 0x24709cu: goto label_24709c;
        case 0x2470e0u: goto label_2470e0;
        case 0x2470fcu: goto label_2470fc;
        case 0x247108u: goto label_247108;
        case 0x24712cu: goto label_24712c;
        default: break;
    }

    ctx->pc = 0x247028u;

    // 0x247028: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x247028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24702c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24702cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x247030: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x247030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x247034: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x247034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x247038: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x247038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24703c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x247040: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x247040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x247044: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x247044u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247048: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x247048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24704c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24704cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247050: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x247050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x247054: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x247054u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247058: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x247058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24705c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24705cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x247060: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x247060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x247064: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x247064u;
    SET_GPR_U32(ctx, 31, 0x24706Cu);
    ctx->pc = 0x247068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247064u;
    // 0x247068: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x247064u, 0x24706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24706Cu;
label_24706c:
    // 0x24706c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24706cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247070: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x247070u;
    SET_GPR_U32(ctx, 31, 0x247078u);
    ctx->pc = 0x247074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247070u;
    // 0x247074: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x247070u, 0x247078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247078u;
label_247078:
    // 0x247078: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x247078u;
    SET_GPR_U32(ctx, 31, 0x247080u);
    ctx->pc = 0x24707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247078u;
    // 0x24707c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x247078u, 0x247080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247080u;
label_247080:
    // 0x247080: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x247080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x247084: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x247084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x247088: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x247088u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24708c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24708cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247090: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x247090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247094: 0xc060284  jal         func_180A10
    ctx->pc = 0x247094u;
    SET_GPR_U32(ctx, 31, 0x24709Cu);
    ctx->pc = 0x247098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247094u;
    // 0x247098: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x247094u, 0x24709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24709Cu;
label_24709c:
    // 0x24709c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24709cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x2470a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2470a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2470a4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x2470a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x2470a8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x2470a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x2470ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2470acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2470b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2470b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2470b4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x2470b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x2470b8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2470b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2470bc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x2470bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x2470c0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x2470c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x2470c4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2470c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2470c8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x2470c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x2470cc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2470ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2470d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2470D0u;
    {
        const bool branch_taken_0x2470d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2470D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470D0u;
        // 0x2470d4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470d0) {
            ctx->pc = 0x2470E0u;
            goto label_2470e0;
        }
    }
    ctx->pc = 0x2470D8u;
    // 0x2470d8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x2470D8u;
    SET_GPR_U32(ctx, 31, 0x2470E0u);
    ctx->pc = 0x2470DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2470D8u;
    // 0x2470dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x2470D8u, 0x2470E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470E0u;
label_2470e0:
    // 0x2470e0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2470e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2470e4: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x2470e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x2470e8: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x2470e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x2470ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2470ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2470f0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2470f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2470f4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x2470F4u;
    SET_GPR_U32(ctx, 31, 0x2470FCu);
    ctx->pc = 0x2470F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2470F4u;
    // 0x2470f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x2470F4u, 0x2470FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470FCu;
label_2470fc:
    // 0x2470fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2470fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247100: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x247100u;
    SET_GPR_U32(ctx, 31, 0x247108u);
    ctx->pc = 0x247104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247100u;
    // 0x247104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x247100u, 0x247108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247108u;
label_247108:
    // 0x247108: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x247108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24710c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24710cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x247110: 0x24421a80  addiu       $v0, $v0, 0x1A80
    ctx->pc = 0x247110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6784));
    // 0x247114: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x247114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247118: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x247118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24711c: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24711cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x247120: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x247124: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x247124u;
    SET_GPR_U32(ctx, 31, 0x24712Cu);
    ctx->pc = 0x247128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247124u;
    // 0x247128: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x247124u, 0x24712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24712Cu;
label_24712c:
    // 0x24712c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24712cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x247130: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x247130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x247134: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x247134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x247138: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x247138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24713c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24713cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x247140: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x247140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x247144: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x247144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x247148: 0x3e00008  jr          $ra
    ctx->pc = 0x247148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247148u;
        // 0x24714c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247150u;
}
