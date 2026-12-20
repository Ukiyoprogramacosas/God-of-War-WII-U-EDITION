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

// Function: func_00159878
// Address: 0x159878 - 0x159a10
void func_00159878_0x159878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00159878_0x159878");
#endif

    switch (ctx->pc) {
        case 0x1598d8u: goto label_1598d8;
        case 0x159910u: goto label_159910;
        case 0x159968u: goto label_159968;
        case 0x159988u: goto label_159988;
        case 0x1599b4u: goto label_1599b4;
        case 0x1599f0u: goto label_1599f0;
        default: break;
    }

    ctx->pc = 0x159878u;

    // 0x159878: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x159878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x15987c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x15987cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x159880: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x159880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x159884: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x159884u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    // 0x159888: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x159888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x15988c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15988cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159890: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x159890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x159894: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x159894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159898: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x159898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x15989c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x15989cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1598a0: 0x8e83104c  lw          $v1, 0x104C($s4)
    ctx->pc = 0x1598a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x33104Cu));
    // 0x1598a4: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x1598a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x1598a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1598A8u;
    {
        const bool branch_taken_0x1598a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598A8u;
        // 0x1598ac: 0x8c7303ac  lw          $s3, 0x3AC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598a8) {
            ctx->pc = 0x1598B8u;
            goto label_1598b8;
        }
    }
    ctx->pc = 0x1598B0u;
    // 0x1598b0: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x1598b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1598b4: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x1598b4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1598b8:
    // 0x1598b8: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1598b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1598bc: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x1598bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x1598c0: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1598C0u;
    {
        const bool branch_taken_0x1598c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598C0u;
        // 0x1598c4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598c0) {
            ctx->pc = 0x1599F4u;
            goto label_1599f4;
        }
    }
    ctx->pc = 0x1598C8u;
    // 0x1598c8: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x1598c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1598cc: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1598CCu;
    {
        const bool branch_taken_0x1598cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598CCu;
        // 0x1598d0: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598cc) {
            ctx->pc = 0x15991Cu;
            goto label_15991c;
        }
    }
    ctx->pc = 0x1598D4u;
    // 0x1598d4: 0x0  nop
    ctx->pc = 0x1598d4u;
    // NOP
label_1598d8:
    // 0x1598d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1598d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1598dc: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x1598dcu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x1598e0: 0x8ca200d8  lw          $v0, 0xD8($a1)
    ctx->pc = 0x1598e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 216)));
    // 0x1598e4: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x1598e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x1598e8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1598E8u;
    {
        const bool branch_taken_0x1598e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1598e8) {
            ctx->pc = 0x1598ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1598E8u;
            // 0x1598ec: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159914u;
            goto label_159914;
        }
    }
    ctx->pc = 0x1598F0u;
    // 0x1598f0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1598F0u;
    {
        const bool branch_taken_0x1598f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1598F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1598F0u;
        // 0x1598f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1598f0) {
            ctx->pc = 0x159908u;
            goto label_159908;
        }
    }
    ctx->pc = 0x1598F8u;
    // 0x1598f8: 0x84a20122  lh          $v0, 0x122($a1)
    ctx->pc = 0x1598f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 290)));
    // 0x1598fc: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1598FCu;
    {
        const bool branch_taken_0x1598fc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1598fc) {
            ctx->pc = 0x159900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1598FCu;
            // 0x159900: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159914u;
            goto label_159914;
        }
    }
    ctx->pc = 0x159904u;
    // 0x159904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x159904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_159908:
    // 0x159908: 0xc055e98  jal         func_157A60
    ctx->pc = 0x159908u;
    SET_GPR_U32(ctx, 31, 0x159910u);
    ctx->pc = 0x15990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159908u;
    // 0x15990c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157A60u, 0x159908u, 0x159910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159910u;
label_159910:
    // 0x159910: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x159910u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_159914:
    // 0x159914: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x159914u;
    {
        const bool branch_taken_0x159914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x159918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159914u;
        // 0x159918: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159914) {
            ctx->pc = 0x1598D8u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_1598d8;
        }
    }
    ctx->pc = 0x15991Cu;
label_15991c:
    // 0x15991c: 0x12400034  beqz        $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x15991Cu;
    {
        const bool branch_taken_0x15991c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x159920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15991Cu;
        // 0x159920: 0x8e82104c  lw          $v0, 0x104C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15991c) {
            ctx->pc = 0x1599F0u;
            goto label_1599f0;
        }
    }
    ctx->pc = 0x159924u;
    // 0x159924: 0x8c430360  lw          $v1, 0x360($v0)
    ctx->pc = 0x159924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 864)));
    // 0x159928: 0x24420360  addiu       $v0, $v0, 0x360
    ctx->pc = 0x159928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
    // 0x15992c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15992Cu;
    {
        const bool branch_taken_0x15992c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x159930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15992Cu;
        // 0x159930: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15992c) {
            ctx->pc = 0x159938u;
            goto label_159938;
        }
    }
    ctx->pc = 0x159934u;
    // 0x159934: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x159934u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_159938:
    // 0x159938: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x159938u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x15993c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x159940: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159940u;
    {
        const bool branch_taken_0x159940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x159944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159940u;
        // 0x159944: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159940) {
            ctx->pc = 0x159950u;
            goto label_159950;
        }
    }
    ctx->pc = 0x159948u;
    // 0x159948: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x159948u;
    {
        const bool branch_taken_0x159948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159948u;
        // 0x15994c: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159948) {
            ctx->pc = 0x15996Cu;
            goto label_15996c;
        }
    }
    ctx->pc = 0x159950u;
label_159950:
    // 0x159950: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x159950u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x159954: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x159954u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
    // 0x159958: 0x50650005  beql        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x159958u;
    {
        const bool branch_taken_0x159958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x159958) {
            ctx->pc = 0x15995Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159958u;
            // 0x15995c: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159970u;
            goto label_159970;
        }
    }
    ctx->pc = 0x159960u;
    // 0x159960: 0xc04c0f4  jal         func_1303D0
    ctx->pc = 0x159960u;
    SET_GPR_U32(ctx, 31, 0x159968u);
    ctx->pc = 0x159964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159960u;
    // 0x159964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x159960u, 0x159968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159968u;
label_159968:
    // 0x159968: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x159968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_15996c:
    // 0x15996c: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x15996cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_159970:
    // 0x159970: 0xde0200f0  ld          $v0, 0xF0($s0)
    ctx->pc = 0x159970u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x159974: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x159974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x159978: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x159978u;
    {
        const bool branch_taken_0x159978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159978u;
        // 0x15997c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159978) {
            ctx->pc = 0x1599B4u;
            goto label_1599b4;
        }
    }
    ctx->pc = 0x159980u;
    // 0x159980: 0xc0614c6  jal         func_185318
    ctx->pc = 0x159980u;
    SET_GPR_U32(ctx, 31, 0x159988u);
    ctx->pc = 0x159984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159980u;
    // 0x159984: 0xfe0300f0  sd          $v1, 0xF0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 240), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185318u, 0x159980u, 0x159988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159988u;
label_159988:
    // 0x159988: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x159988u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15998c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x159990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159994: 0x7e0200b0  sq          $v0, 0xB0($s0)
    ctx->pc = 0x159994u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 2));
    // 0x159998: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x159998u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15999c: 0x7e0200c0  sq          $v0, 0xC0($s0)
    ctx->pc = 0x15999cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 2));
    // 0x1599a0: 0x7ba20060  lq          $v0, 0x60($sp)
    ctx->pc = 0x1599a0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1599a4: 0x7e0200d0  sq          $v0, 0xD0($s0)
    ctx->pc = 0x1599a4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), GPR_VEC(ctx, 2));
    // 0x1599a8: 0x7ba20070  lq          $v0, 0x70($sp)
    ctx->pc = 0x1599a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1599ac: 0xc08ed6e  jal         func_23B5B8
    ctx->pc = 0x1599ACu;
    SET_GPR_U32(ctx, 31, 0x1599B4u);
    ctx->pc = 0x1599B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1599ACu;
    // 0x1599b0: 0x7e0200e0  sq          $v0, 0xE0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B5B8u, 0x1599ACu, 0x1599B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599B4u;
label_1599b4:
    // 0x1599b4: 0x7a0200b0  lq          $v0, 0xB0($s0)
    ctx->pc = 0x1599b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1599b8: 0x260300b0  addiu       $v1, $s0, 0xB0
    ctx->pc = 0x1599b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x1599bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1599bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1599c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599c4: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1599c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x1599c8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1599c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1599cc: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x1599ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1599d0: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1599d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1599d4: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x1599d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x1599d8: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x1599d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1599dc: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1599dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x1599e0: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x1599e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1599e4: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x1599e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x1599e8: 0xc056a1e  jal         func_15A878
    ctx->pc = 0x1599E8u;
    SET_GPR_U32(ctx, 31, 0x1599F0u);
    ctx->pc = 0x1599ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1599E8u;
    // 0x1599ec: 0x8c850058  lw          $a1, 0x58($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A878u, 0x1599E8u, 0x1599F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599F0u;
label_1599f0:
    // 0x1599f0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1599f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1599f4:
    // 0x1599f4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1599f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1599f8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1599f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1599fc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1599fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x159a00: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x159a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x159a04: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x159a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x159a08: 0x3e00008  jr          $ra
    ctx->pc = 0x159A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A08u;
        // 0x159a0c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159A10u;
}
