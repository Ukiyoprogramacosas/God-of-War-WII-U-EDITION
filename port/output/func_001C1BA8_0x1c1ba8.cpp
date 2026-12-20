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

// Function: func_001C1BA8
// Address: 0x1c1ba8 - 0x1c1c58
void func_001C1BA8_0x1c1ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C1BA8_0x1c1ba8");
#endif

    switch (ctx->pc) {
        case 0x1c1ba8u: goto label_1c1ba8;
        case 0x1c1bacu: goto label_1c1bac;
        case 0x1c1bb0u: goto label_1c1bb0;
        case 0x1c1bb4u: goto label_1c1bb4;
        case 0x1c1bb8u: goto label_1c1bb8;
        case 0x1c1bbcu: goto label_1c1bbc;
        case 0x1c1bc0u: goto label_1c1bc0;
        case 0x1c1bc4u: goto label_1c1bc4;
        case 0x1c1bc8u: goto label_1c1bc8;
        case 0x1c1bccu: goto label_1c1bcc;
        case 0x1c1bd0u: goto label_1c1bd0;
        case 0x1c1bd4u: goto label_1c1bd4;
        case 0x1c1bd8u: goto label_1c1bd8;
        case 0x1c1bdcu: goto label_1c1bdc;
        case 0x1c1be0u: goto label_1c1be0;
        case 0x1c1be4u: goto label_1c1be4;
        case 0x1c1be8u: goto label_1c1be8;
        case 0x1c1becu: goto label_1c1bec;
        case 0x1c1bf0u: goto label_1c1bf0;
        case 0x1c1bf4u: goto label_1c1bf4;
        case 0x1c1bf8u: goto label_1c1bf8;
        case 0x1c1bfcu: goto label_1c1bfc;
        case 0x1c1c00u: goto label_1c1c00;
        case 0x1c1c04u: goto label_1c1c04;
        case 0x1c1c08u: goto label_1c1c08;
        case 0x1c1c0cu: goto label_1c1c0c;
        case 0x1c1c10u: goto label_1c1c10;
        case 0x1c1c14u: goto label_1c1c14;
        case 0x1c1c18u: goto label_1c1c18;
        case 0x1c1c1cu: goto label_1c1c1c;
        case 0x1c1c20u: goto label_1c1c20;
        case 0x1c1c24u: goto label_1c1c24;
        case 0x1c1c28u: goto label_1c1c28;
        case 0x1c1c2cu: goto label_1c1c2c;
        case 0x1c1c30u: goto label_1c1c30;
        case 0x1c1c34u: goto label_1c1c34;
        case 0x1c1c38u: goto label_1c1c38;
        case 0x1c1c3cu: goto label_1c1c3c;
        case 0x1c1c40u: goto label_1c1c40;
        case 0x1c1c44u: goto label_1c1c44;
        case 0x1c1c48u: goto label_1c1c48;
        case 0x1c1c4cu: goto label_1c1c4c;
        case 0x1c1c50u: goto label_1c1c50;
        case 0x1c1c54u: goto label_1c1c54;
        default: break;
    }

    ctx->pc = 0x1c1ba8u;

label_1c1ba8:
    // 0x1c1ba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c1bac:
    // 0x1c1bac: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x1c1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
label_1c1bb0:
    // 0x1c1bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c1bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1c1bb4:
    // 0x1c1bb4: 0x24421ac0  addiu       $v0, $v0, 0x1AC0
    ctx->pc = 0x1c1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6848));
label_1c1bb8:
    // 0x1c1bb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c1bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1c1bbc:
    // 0x1c1bbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1bc0:
    // 0x1c1bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c1bc4:
    // 0x1c1bc4: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x1c1bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_1c1bc8:
    // 0x1c1bc8: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x1c1bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1c1bcc:
    // 0x1c1bcc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c1bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1c1bd0:
    // 0x1c1bd0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1c1bd4:
    if (ctx->pc == 0x1C1BD4u) {
        ctx->pc = 0x1C1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BD0u;
        // 0x1c1bd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1BD8u;
        goto label_1c1bd8;
    }
    ctx->pc = 0x1C1BD0u;
    {
        const bool branch_taken_0x1c1bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BD0u;
        // 0x1c1bd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bd0) {
            ctx->pc = 0x1C1C0Cu;
            goto label_1c1c0c;
        }
    }
    ctx->pc = 0x1C1BD8u;
label_1c1bd8:
    // 0x1c1bd8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c1bdc:
    // 0x1c1bdc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c1bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1c1be0:
    // 0x1c1be0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c1be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1c1be4:
    // 0x1c1be4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1c1be8:
    // 0x1c1be8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1c1bec:
    // 0x1c1bec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c1becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1c1bf0:
    // 0x1c1bf0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c1bf4:
    // 0x1c1bf4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c1bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c1bf8:
    // 0x1c1bf8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1c1bfc:
    if (ctx->pc == 0x1C1BFCu) {
        ctx->pc = 0x1C1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BF8u;
        // 0x1c1bfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1C00u;
        goto label_1c1c00;
    }
    ctx->pc = 0x1C1BF8u;
    {
        const bool branch_taken_0x1c1bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1BF8u;
        // 0x1c1bfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1bf8) {
            ctx->pc = 0x1C1C08u;
            goto label_1c1c08;
        }
    }
    ctx->pc = 0x1C1C00u;
label_1c1c00:
    // 0x1c1c00: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1c1c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c1c04:
    // 0x1c1c04: 0x0  nop
    ctx->pc = 0x1c1c04u;
    // NOP
label_1c1c08:
    // 0x1c1c08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1c08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1c0c:
    // 0x1c1c0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1c1c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1c1c10:
    // 0x1c1c10: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1c1c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1c1c14:
    // 0x1c1c14: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1c1c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1c1c18:
    // 0x1c1c18: 0x40f809  jalr        $v0
label_1c1c1c:
    if (ctx->pc == 0x1C1C1Cu) {
        ctx->pc = 0x1C1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C18u;
        // 0x1c1c1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1C20u;
        goto label_1c1c20;
    }
    ctx->pc = 0x1C1C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C1C20u);
        ctx->pc = 0x1C1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C18u;
        // 0x1c1c1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1C18u, 0x1C1C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1C20u;
label_1c1c20:
    // 0x1c1c20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1c24:
    // 0x1c1c24: 0xc081a44  jal         func_206910
label_1c1c28:
    if (ctx->pc == 0x1C1C28u) {
        ctx->pc = 0x1C1C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C24u;
        // 0x1c1c28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1C2Cu;
        goto label_1c1c2c;
    }
    ctx->pc = 0x1C1C24u;
    SET_GPR_U32(ctx, 31, 0x1C1C2Cu);
    ctx->pc = 0x1C1C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1C24u;
    // 0x1c1c28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x1C1C24u, 0x1C1C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1C2Cu;
label_1c1c2c:
    // 0x1c1c2c: 0x8e0203e4  lw          $v0, 0x3E4($s0)
    ctx->pc = 0x1c1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 996)));
label_1c1c30:
    // 0x1c1c30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1c1c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c1c34:
    // 0x1c1c34: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1c1c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_1c1c38:
    // 0x1c1c38: 0xae0203e4  sw          $v0, 0x3E4($s0)
    ctx->pc = 0x1c1c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 996), GPR_U32(ctx, 2));
label_1c1c3c:
    // 0x1c1c3c: 0xa623002a  sh          $v1, 0x2A($s1)
    ctx->pc = 0x1c1c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 3));
label_1c1c40:
    // 0x1c1c40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c1c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1c44:
    // 0x1c1c44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1c48:
    // 0x1c1c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1c4c:
    // 0x1c1c4c: 0x3e00008  jr          $ra
label_1c1c50:
    if (ctx->pc == 0x1C1C50u) {
        ctx->pc = 0x1C1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C4Cu;
        // 0x1c1c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1C54u;
        goto label_1c1c54;
    }
    ctx->pc = 0x1C1C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1C4Cu;
        // 0x1c1c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1C54u;
label_1c1c54:
    // 0x1c1c54: 0x0  nop
    ctx->pc = 0x1c1c54u;
    // NOP
    ctx->pc = 0x1c1c58u;
}
