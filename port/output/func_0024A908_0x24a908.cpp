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

// Function: func_0024A908
// Address: 0x24a908 - 0x24aaa0
void func_0024A908_0x24a908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A908_0x24a908");
#endif

    switch (ctx->pc) {
        case 0x24a944u: goto label_24a944;
        case 0x24a94cu: goto label_24a94c;
        case 0x24a954u: goto label_24a954;
        case 0x24a964u: goto label_24a964;
        case 0x24a970u: goto label_24a970;
        case 0x24a978u: goto label_24a978;
        case 0x24a994u: goto label_24a994;
        case 0x24a9d8u: goto label_24a9d8;
        case 0x24a9f4u: goto label_24a9f4;
        case 0x24aa00u: goto label_24aa00;
        case 0x24aa24u: goto label_24aa24;
        case 0x24aa68u: goto label_24aa68;
        default: break;
    }

    ctx->pc = 0x24a908u;

    // 0x24a908: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24a908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24a90c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24a90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24a910: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24a910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24a914: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24a914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a918: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24a918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24a91c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24a91cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a920: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24a920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24a924: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24a924u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a928: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24a928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24a92c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24a92cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a930: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24a930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24a934: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24a934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24a938: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24a938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24a93c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24A93Cu;
    SET_GPR_U32(ctx, 31, 0x24A944u);
    ctx->pc = 0x24A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A93Cu;
    // 0x24a940: 0x8c44ec4c  lw          $a0, -0x13B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24A93Cu, 0x24A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A944u;
label_24a944:
    // 0x24a944: 0xc06654e  jal         func_199538
    ctx->pc = 0x24A944u;
    SET_GPR_U32(ctx, 31, 0x24A94Cu);
    ctx->pc = 0x24A948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A944u;
    // 0x24a948: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199538u, 0x24A944u, 0x24A94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A94Cu;
label_24a94c:
    // 0x24a94c: 0xc090e94  jal         func_243A50
    ctx->pc = 0x24A94Cu;
    SET_GPR_U32(ctx, 31, 0x24A954u);
    ctx->pc = 0x24A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A94Cu;
    // 0x24a950: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243A50u, 0x24A94Cu, 0x24A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A954u;
label_24a954:
    // 0x24a954: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24a954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a958: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24a958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a95c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24A95Cu;
    SET_GPR_U32(ctx, 31, 0x24A964u);
    ctx->pc = 0x24A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A95Cu;
    // 0x24a960: 0xa6300012  sh          $s0, 0x12($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24A95Cu, 0x24A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A964u;
label_24a964:
    // 0x24a964: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a968: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24A968u;
    SET_GPR_U32(ctx, 31, 0x24A970u);
    ctx->pc = 0x24A96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A968u;
    // 0x24a96c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24A968u, 0x24A970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A970u;
label_24a970:
    // 0x24a970: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24A970u;
    SET_GPR_U32(ctx, 31, 0x24A978u);
    ctx->pc = 0x24A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A970u;
    // 0x24a974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24A970u, 0x24A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A978u;
label_24a978:
    // 0x24a978: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24a978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24a97c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24a980: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24a980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24a984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a988: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a98c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24A98Cu;
    SET_GPR_U32(ctx, 31, 0x24A994u);
    ctx->pc = 0x24A990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A98Cu;
    // 0x24a990: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24A98Cu, 0x24A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A994u;
label_24a994:
    // 0x24a994: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24a994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24a998: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a99c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24a99cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24a9a0: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24a9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24a9a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24a9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24a9a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a9ac: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24a9acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a9b0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24a9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24a9b4: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24a9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a9b8: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24a9b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24a9bc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24a9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24a9c0: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24a9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24a9c4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24a9c8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A9C8u;
    {
        const bool branch_taken_0x24a9c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A9C8u;
        // 0x24a9cc: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a9c8) {
            ctx->pc = 0x24A9D8u;
            goto label_24a9d8;
        }
    }
    ctx->pc = 0x24A9D0u;
    // 0x24a9d0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24A9D0u;
    SET_GPR_U32(ctx, 31, 0x24A9D8u);
    ctx->pc = 0x24A9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9D0u;
    // 0x24a9d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24A9D0u, 0x24A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9D8u;
label_24a9d8:
    // 0x24a9d8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24a9dc: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24a9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24a9e0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24a9e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24a9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9e8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24a9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24a9ec: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24A9ECu;
    SET_GPR_U32(ctx, 31, 0x24A9F4u);
    ctx->pc = 0x24A9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9ECu;
    // 0x24a9f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24A9ECu, 0x24A9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A9F4u;
label_24a9f4:
    // 0x24a9f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24a9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a9f8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24A9F8u;
    SET_GPR_U32(ctx, 31, 0x24AA00u);
    ctx->pc = 0x24A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A9F8u;
    // 0x24a9fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24A9F8u, 0x24AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA00u;
label_24aa00:
    // 0x24aa00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24aa04: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24aa04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24aa08: 0x244212c8  addiu       $v0, $v0, 0x12C8
    ctx->pc = 0x24aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4808));
    // 0x24aa0c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24aa0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24aa10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa14: 0x24a58920  addiu       $a1, $a1, -0x76E0
    ctx->pc = 0x24aa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    // 0x24aa18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24aa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa1c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24AA1Cu;
    SET_GPR_U32(ctx, 31, 0x24AA24u);
    ctx->pc = 0x24AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA1Cu;
    // 0x24aa20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24AA1Cu, 0x24AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA24u;
label_24aa24:
    // 0x24aa24: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x24aa24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x24aa28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x24aa28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24aa2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24aa30: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x24aa30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x24aa34: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x24aa34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    // 0x24aa38: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x24aa38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    // 0x24aa3c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x24aa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x24aa40: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x24aa40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x24aa44: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x24aa44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x24aa48: 0xa2200042  sb          $zero, 0x42($s1)
    ctx->pc = 0x24aa48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x24aa4c: 0xa220005a  sb          $zero, 0x5A($s1)
    ctx->pc = 0x24aa4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 90), (uint8_t)GPR_U32(ctx, 0));
    // 0x24aa50: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x24aa50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x24aa54: 0xe6200020  swc1        $f0, 0x20($s1)
    ctx->pc = 0x24aa54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x24aa58: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x24aa58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x24aa5c: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x24aa5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x24aa60: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24AA60u;
    SET_GPR_U32(ctx, 31, 0x24AA68u);
    ctx->pc = 0x24AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AA60u;
    // 0x24aa64: 0xa6220040  sh          $v0, 0x40($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 64), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24AA60u, 0x24AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24AA68u;
label_24aa68:
    // 0x24aa68: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x24aa68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24aa6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24aa6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24aa70: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24aa70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24aa74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24aa74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24aa78: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24aa78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24aa7c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x24aa7cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24aa80: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24aa80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24aa84: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24aa84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24aa88: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24aa88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24aa8c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24aa8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24aa90: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24aa90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24aa94: 0x3e00008  jr          $ra
    ctx->pc = 0x24AA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AA94u;
        // 0x24aa98: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AA9Cu;
    // 0x24aa9c: 0x0  nop
    ctx->pc = 0x24aa9cu;
    // NOP
    ctx->pc = 0x24aaa0u;
}
