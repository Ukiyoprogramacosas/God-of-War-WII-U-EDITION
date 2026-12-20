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

// Function: func_002338D0
// Address: 0x2338d0 - 0x2339a8
void func_002338D0_0x2338d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002338D0_0x2338d0");
#endif

    switch (ctx->pc) {
        case 0x2338d0u: goto label_2338d0;
        case 0x2338d4u: goto label_2338d4;
        case 0x2338d8u: goto label_2338d8;
        case 0x2338dcu: goto label_2338dc;
        case 0x2338e0u: goto label_2338e0;
        case 0x2338e4u: goto label_2338e4;
        case 0x2338e8u: goto label_2338e8;
        case 0x2338ecu: goto label_2338ec;
        case 0x2338f0u: goto label_2338f0;
        case 0x2338f4u: goto label_2338f4;
        case 0x2338f8u: goto label_2338f8;
        case 0x2338fcu: goto label_2338fc;
        case 0x233900u: goto label_233900;
        case 0x233904u: goto label_233904;
        case 0x233908u: goto label_233908;
        case 0x23390cu: goto label_23390c;
        case 0x233910u: goto label_233910;
        case 0x233914u: goto label_233914;
        case 0x233918u: goto label_233918;
        case 0x23391cu: goto label_23391c;
        case 0x233920u: goto label_233920;
        case 0x233924u: goto label_233924;
        case 0x233928u: goto label_233928;
        case 0x23392cu: goto label_23392c;
        case 0x233930u: goto label_233930;
        case 0x233934u: goto label_233934;
        case 0x233938u: goto label_233938;
        case 0x23393cu: goto label_23393c;
        case 0x233940u: goto label_233940;
        case 0x233944u: goto label_233944;
        case 0x233948u: goto label_233948;
        case 0x23394cu: goto label_23394c;
        case 0x233950u: goto label_233950;
        case 0x233954u: goto label_233954;
        case 0x233958u: goto label_233958;
        case 0x23395cu: goto label_23395c;
        case 0x233960u: goto label_233960;
        case 0x233964u: goto label_233964;
        case 0x233968u: goto label_233968;
        case 0x23396cu: goto label_23396c;
        case 0x233970u: goto label_233970;
        case 0x233974u: goto label_233974;
        case 0x233978u: goto label_233978;
        case 0x23397cu: goto label_23397c;
        case 0x233980u: goto label_233980;
        case 0x233984u: goto label_233984;
        case 0x233988u: goto label_233988;
        case 0x23398cu: goto label_23398c;
        case 0x233990u: goto label_233990;
        case 0x233994u: goto label_233994;
        case 0x233998u: goto label_233998;
        case 0x23399cu: goto label_23399c;
        case 0x2339a0u: goto label_2339a0;
        case 0x2339a4u: goto label_2339a4;
        default: break;
    }

    ctx->pc = 0x2338d0u;

label_2338d0:
    // 0x2338d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2338d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2338d4:
    // 0x2338d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2338d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2338d8:
    // 0x2338d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2338d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2338dc:
    // 0x2338dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2338dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2338e0:
    // 0x2338e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2338e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2338e4:
    // 0x2338e4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x2338e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2338e8:
    // 0x2338e8: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x2338e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_2338ec:
    // 0x2338ec: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2338ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2338f0:
    // 0x2338f0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_2338f4:
    if (ctx->pc == 0x2338F4u) {
        ctx->pc = 0x2338F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338F0u;
        // 0x2338f4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2338F8u;
        goto label_2338f8;
    }
    ctx->pc = 0x2338F0u;
    {
        const bool branch_taken_0x2338f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2338F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2338F0u;
        // 0x2338f4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2338f0) {
            ctx->pc = 0x233988u;
            goto label_233988;
        }
    }
    ctx->pc = 0x2338F8u;
label_2338f8:
    // 0x2338f8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2338f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2338fc:
    // 0x2338fc: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x2338fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_233900:
    // 0x233900: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x233900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_233904:
    // 0x233904: 0x40f809  jalr        $v0
label_233908:
    if (ctx->pc == 0x233908u) {
        ctx->pc = 0x233908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233904u;
        // 0x233908: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23390Cu;
        goto label_23390c;
    }
    ctx->pc = 0x233904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23390Cu);
        ctx->pc = 0x233908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233904u;
        // 0x233908: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233904u, 0x23390Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23390Cu;
label_23390c:
    // 0x23390c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_233910:
    if (ctx->pc == 0x233910u) {
        ctx->pc = 0x233910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23390Cu;
        // 0x233910: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233914u;
        goto label_233914;
    }
    ctx->pc = 0x23390Cu;
    {
        const bool branch_taken_0x23390c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23390Cu;
        // 0x233910: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23390c) {
            ctx->pc = 0x233988u;
            goto label_233988;
        }
    }
    ctx->pc = 0x233914u;
label_233914:
    // 0x233914: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x233914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_233918:
    // 0x233918: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x233918u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_23391c:
    // 0x23391c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23391cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_233920:
    // 0x233920: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x233920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_233924:
    // 0x233924: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x233924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_233928:
    // 0x233928: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x233928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_23392c:
    // 0x23392c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x23392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_233930:
    // 0x233930: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_233934:
    if (ctx->pc == 0x233934u) {
        ctx->pc = 0x233934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233930u;
        // 0x233934: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233938u;
        goto label_233938;
    }
    ctx->pc = 0x233930u;
    {
        const bool branch_taken_0x233930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x233934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233930u;
        // 0x233934: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233930) {
            ctx->pc = 0x233948u;
            goto label_233948;
        }
    }
    ctx->pc = 0x233938u;
label_233938:
    // 0x233938: 0xc04ae02  jal         func_12B808
label_23393c:
    if (ctx->pc == 0x23393Cu) {
        ctx->pc = 0x233940u;
        goto label_233940;
    }
    ctx->pc = 0x233938u;
    SET_GPR_U32(ctx, 31, 0x233940u);
    ctx->pc = 0x12B808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B808u, 0x233938u, 0x233940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233940u;
label_233940:
    // 0x233940: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x233940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_233944:
    // 0x233944: 0x0  nop
    ctx->pc = 0x233944u;
    // NOP
label_233948:
    // 0x233948: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x233948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23394c:
    // 0x23394c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23394cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233950:
    // 0x233950: 0x51280b  movn        $a1, $v0, $s1
    ctx->pc = 0x233950u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_233954:
    // 0x233954: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x233954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_233958:
    // 0x233958: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_23395c:
    if (ctx->pc == 0x23395Cu) {
        ctx->pc = 0x23395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233958u;
        // 0x23395c: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233960u;
        goto label_233960;
    }
    ctx->pc = 0x233958u;
    {
        const bool branch_taken_0x233958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x233958) {
            ctx->pc = 0x23395Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233958u;
            // 0x23395c: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233968u;
            goto label_233968;
        }
    }
    ctx->pc = 0x233960u;
label_233960:
    // 0x233960: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x233960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_233964:
    // 0x233964: 0x0  nop
    ctx->pc = 0x233964u;
    // NOP
label_233968:
    // 0x233968: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x233968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_23396c:
    // 0x23396c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23396cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233970:
    // 0x233970: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x233970u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_233974:
    // 0x233974: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x233974u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_233978:
    // 0x233978: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x233978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_23397c:
    // 0x23397c: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x23397cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
label_233980:
    // 0x233980: 0x10000003  b           . + 4 + (0x3 << 2)
label_233984:
    if (ctx->pc == 0x233984u) {
        ctx->pc = 0x233984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233980u;
        // 0x233984: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233988u;
        goto label_233988;
    }
    ctx->pc = 0x233980u;
    {
        const bool branch_taken_0x233980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233980u;
        // 0x233984: 0xa6230004  sh          $v1, 0x4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233980) {
            ctx->pc = 0x233990u;
            goto label_233990;
        }
    }
    ctx->pc = 0x233988u;
label_233988:
    // 0x233988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x233988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23398c:
    // 0x23398c: 0x0  nop
    ctx->pc = 0x23398cu;
    // NOP
label_233990:
    // 0x233990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x233990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233994:
    // 0x233994: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_233998:
    // 0x233998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23399c:
    // 0x23399c: 0x3e00008  jr          $ra
label_2339a0:
    if (ctx->pc == 0x2339A0u) {
        ctx->pc = 0x2339A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23399Cu;
        // 0x2339a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2339A4u;
        goto label_2339a4;
    }
    ctx->pc = 0x23399Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2339A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23399Cu;
        // 0x2339a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23399Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2339A4u;
label_2339a4:
    // 0x2339a4: 0x0  nop
    ctx->pc = 0x2339a4u;
    // NOP
    ctx->pc = 0x2339a8u;
}
