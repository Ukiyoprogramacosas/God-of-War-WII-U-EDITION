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

// Function: func_0024C948
// Address: 0x24c948 - 0x24ca80
void func_0024C948_0x24c948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C948_0x24c948");
#endif

    switch (ctx->pc) {
        case 0x24c98cu: goto label_24c98c;
        case 0x24c998u: goto label_24c998;
        case 0x24c9a0u: goto label_24c9a0;
        case 0x24c9bcu: goto label_24c9bc;
        case 0x24ca00u: goto label_24ca00;
        case 0x24ca1cu: goto label_24ca1c;
        case 0x24ca28u: goto label_24ca28;
        case 0x24ca4cu: goto label_24ca4c;
        case 0x24ca58u: goto label_24ca58;
        default: break;
    }

    ctx->pc = 0x24c948u;

    // 0x24c948: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24c948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24c94c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24c94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24c950: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24c950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24c954: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24c954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24c958: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24c958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c95c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24c95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24c960: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24c960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24c964: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24c964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c968: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24c968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24c96c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c96cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c970: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24c970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24c974: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24c974u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c978: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c97c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24c97cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24c980: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24c984: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24C984u;
    SET_GPR_U32(ctx, 31, 0x24C98Cu);
    ctx->pc = 0x24C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C984u;
    // 0x24c988: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24C984u, 0x24C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C98Cu;
label_24c98c:
    // 0x24c98c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24c98cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c990: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24C990u;
    SET_GPR_U32(ctx, 31, 0x24C998u);
    ctx->pc = 0x24C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C990u;
    // 0x24c994: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24C990u, 0x24C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C998u;
label_24c998:
    // 0x24c998: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24C998u;
    SET_GPR_U32(ctx, 31, 0x24C9A0u);
    ctx->pc = 0x24C99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C998u;
    // 0x24c99c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24C998u, 0x24C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C9A0u;
label_24c9a0:
    // 0x24c9a0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24c9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24c9a4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24c9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24c9a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24c9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c9b4: 0xc060284  jal         func_180A10
    ctx->pc = 0x24C9B4u;
    SET_GPR_U32(ctx, 31, 0x24C9BCu);
    ctx->pc = 0x24C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C9B4u;
    // 0x24c9b8: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24C9B4u, 0x24C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C9BCu;
label_24c9bc:
    // 0x24c9bc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24c9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24c9c0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24c9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24c9c4: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24c9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24c9c8: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24c9cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24c9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24c9d0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24c9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24c9d4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24c9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c9d8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24c9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24c9dc: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24c9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c9e0: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24c9e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24c9e4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24c9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24c9e8: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24c9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24c9ec: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24c9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24c9f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24C9F0u;
    {
        const bool branch_taken_0x24c9f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C9F0u;
        // 0x24c9f4: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c9f0) {
            ctx->pc = 0x24CA00u;
            goto label_24ca00;
        }
    }
    ctx->pc = 0x24C9F8u;
    // 0x24c9f8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24C9F8u;
    SET_GPR_U32(ctx, 31, 0x24CA00u);
    ctx->pc = 0x24C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C9F8u;
    // 0x24c9fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24C9F8u, 0x24CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA00u;
label_24ca00:
    // 0x24ca00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ca04: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24ca08: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24ca0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24ca0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ca10: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ca10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ca14: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24CA14u;
    SET_GPR_U32(ctx, 31, 0x24CA1Cu);
    ctx->pc = 0x24CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CA14u;
    // 0x24ca18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24CA14u, 0x24CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA1Cu;
label_24ca1c:
    // 0x24ca1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ca1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ca20: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24CA20u;
    SET_GPR_U32(ctx, 31, 0x24CA28u);
    ctx->pc = 0x24CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CA20u;
    // 0x24ca24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24CA20u, 0x24CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA28u;
label_24ca28:
    // 0x24ca28: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ca28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ca2c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24ca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24ca30: 0x24420f20  addiu       $v0, $v0, 0xF20
    ctx->pc = 0x24ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3872));
    // 0x24ca34: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24ca34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ca38: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24ca38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ca3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ca3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ca40: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24ca40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24ca44: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24CA44u;
    SET_GPR_U32(ctx, 31, 0x24CA4Cu);
    ctx->pc = 0x24CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CA44u;
    // 0x24ca48: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24CA44u, 0x24CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA4Cu;
label_24ca4c:
    // 0x24ca4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ca4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ca50: 0xc0807fe  jal         func_201FF8
    ctx->pc = 0x24CA50u;
    SET_GPR_U32(ctx, 31, 0x24CA58u);
    ctx->pc = 0x24CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CA50u;
    // 0x24ca54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201FF8u, 0x24CA50u, 0x24CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24CA58u;
label_24ca58:
    // 0x24ca58: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24ca58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24ca5c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24ca5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24ca60: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24ca60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24ca64: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24ca64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24ca68: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24ca68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24ca6c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24ca6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24ca70: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24ca70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24ca74: 0x3e00008  jr          $ra
    ctx->pc = 0x24CA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA74u;
        // 0x24ca78: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CA7Cu;
    // 0x24ca7c: 0x0  nop
    ctx->pc = 0x24ca7cu;
    // NOP
    ctx->pc = 0x24ca80u;
}
