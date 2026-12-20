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

// Function: func_00264BA0
// Address: 0x264ba0 - 0x264d88
void func_00264BA0_0x264ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264BA0_0x264ba0");
#endif

    switch (ctx->pc) {
        case 0x264ba0u: goto label_264ba0;
        case 0x264ba4u: goto label_264ba4;
        case 0x264ba8u: goto label_264ba8;
        case 0x264bacu: goto label_264bac;
        case 0x264bb0u: goto label_264bb0;
        case 0x264bb4u: goto label_264bb4;
        case 0x264bb8u: goto label_264bb8;
        case 0x264bbcu: goto label_264bbc;
        case 0x264bc0u: goto label_264bc0;
        case 0x264bc4u: goto label_264bc4;
        case 0x264bc8u: goto label_264bc8;
        case 0x264bccu: goto label_264bcc;
        case 0x264bd0u: goto label_264bd0;
        case 0x264bd4u: goto label_264bd4;
        case 0x264bd8u: goto label_264bd8;
        case 0x264bdcu: goto label_264bdc;
        case 0x264be0u: goto label_264be0;
        case 0x264be4u: goto label_264be4;
        case 0x264be8u: goto label_264be8;
        case 0x264becu: goto label_264bec;
        case 0x264bf0u: goto label_264bf0;
        case 0x264bf4u: goto label_264bf4;
        case 0x264bf8u: goto label_264bf8;
        case 0x264bfcu: goto label_264bfc;
        case 0x264c00u: goto label_264c00;
        case 0x264c04u: goto label_264c04;
        case 0x264c08u: goto label_264c08;
        case 0x264c0cu: goto label_264c0c;
        case 0x264c10u: goto label_264c10;
        case 0x264c14u: goto label_264c14;
        case 0x264c18u: goto label_264c18;
        case 0x264c1cu: goto label_264c1c;
        case 0x264c20u: goto label_264c20;
        case 0x264c24u: goto label_264c24;
        case 0x264c28u: goto label_264c28;
        case 0x264c2cu: goto label_264c2c;
        case 0x264c30u: goto label_264c30;
        case 0x264c34u: goto label_264c34;
        case 0x264c38u: goto label_264c38;
        case 0x264c3cu: goto label_264c3c;
        case 0x264c40u: goto label_264c40;
        case 0x264c44u: goto label_264c44;
        case 0x264c48u: goto label_264c48;
        case 0x264c4cu: goto label_264c4c;
        case 0x264c50u: goto label_264c50;
        case 0x264c54u: goto label_264c54;
        case 0x264c58u: goto label_264c58;
        case 0x264c5cu: goto label_264c5c;
        case 0x264c60u: goto label_264c60;
        case 0x264c64u: goto label_264c64;
        case 0x264c68u: goto label_264c68;
        case 0x264c6cu: goto label_264c6c;
        case 0x264c70u: goto label_264c70;
        case 0x264c74u: goto label_264c74;
        case 0x264c78u: goto label_264c78;
        case 0x264c7cu: goto label_264c7c;
        case 0x264c80u: goto label_264c80;
        case 0x264c84u: goto label_264c84;
        case 0x264c88u: goto label_264c88;
        case 0x264c8cu: goto label_264c8c;
        case 0x264c90u: goto label_264c90;
        case 0x264c94u: goto label_264c94;
        case 0x264c98u: goto label_264c98;
        case 0x264c9cu: goto label_264c9c;
        case 0x264ca0u: goto label_264ca0;
        case 0x264ca4u: goto label_264ca4;
        case 0x264ca8u: goto label_264ca8;
        case 0x264cacu: goto label_264cac;
        case 0x264cb0u: goto label_264cb0;
        case 0x264cb4u: goto label_264cb4;
        case 0x264cb8u: goto label_264cb8;
        case 0x264cbcu: goto label_264cbc;
        case 0x264cc0u: goto label_264cc0;
        case 0x264cc4u: goto label_264cc4;
        case 0x264cc8u: goto label_264cc8;
        case 0x264cccu: goto label_264ccc;
        case 0x264cd0u: goto label_264cd0;
        case 0x264cd4u: goto label_264cd4;
        case 0x264cd8u: goto label_264cd8;
        case 0x264cdcu: goto label_264cdc;
        case 0x264ce0u: goto label_264ce0;
        case 0x264ce4u: goto label_264ce4;
        case 0x264ce8u: goto label_264ce8;
        case 0x264cecu: goto label_264cec;
        case 0x264cf0u: goto label_264cf0;
        case 0x264cf4u: goto label_264cf4;
        case 0x264cf8u: goto label_264cf8;
        case 0x264cfcu: goto label_264cfc;
        case 0x264d00u: goto label_264d00;
        case 0x264d04u: goto label_264d04;
        case 0x264d08u: goto label_264d08;
        case 0x264d0cu: goto label_264d0c;
        case 0x264d10u: goto label_264d10;
        case 0x264d14u: goto label_264d14;
        case 0x264d18u: goto label_264d18;
        case 0x264d1cu: goto label_264d1c;
        case 0x264d20u: goto label_264d20;
        case 0x264d24u: goto label_264d24;
        case 0x264d28u: goto label_264d28;
        case 0x264d2cu: goto label_264d2c;
        case 0x264d30u: goto label_264d30;
        case 0x264d34u: goto label_264d34;
        case 0x264d38u: goto label_264d38;
        case 0x264d3cu: goto label_264d3c;
        case 0x264d40u: goto label_264d40;
        case 0x264d44u: goto label_264d44;
        case 0x264d48u: goto label_264d48;
        case 0x264d4cu: goto label_264d4c;
        case 0x264d50u: goto label_264d50;
        case 0x264d54u: goto label_264d54;
        case 0x264d58u: goto label_264d58;
        case 0x264d5cu: goto label_264d5c;
        case 0x264d60u: goto label_264d60;
        case 0x264d64u: goto label_264d64;
        case 0x264d68u: goto label_264d68;
        case 0x264d6cu: goto label_264d6c;
        case 0x264d70u: goto label_264d70;
        case 0x264d74u: goto label_264d74;
        case 0x264d78u: goto label_264d78;
        case 0x264d7cu: goto label_264d7c;
        case 0x264d80u: goto label_264d80;
        case 0x264d84u: goto label_264d84;
        default: break;
    }

    ctx->pc = 0x264ba0u;

label_264ba0:
    // 0x264ba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x264ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_264ba4:
    // 0x264ba4: 0x240203fa  addiu       $v0, $zero, 0x3FA
    ctx->pc = 0x264ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
label_264ba8:
    // 0x264ba8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x264ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_264bac:
    // 0x264bac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x264bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_264bb0:
    // 0x264bb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x264bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264bb4:
    // 0x264bb4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x264bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_264bb8:
    // 0x264bb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x264bb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264bbc:
    // 0x264bbc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x264bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_264bc0:
    // 0x264bc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x264bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_264bc4:
    // 0x264bc4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x264bc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_264bc8:
    // 0x264bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_264bcc:
    // 0x264bcc: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x264bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_264bd0:
    // 0x264bd0: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x264bd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_264bd4:
    // 0x264bd4: 0x14820042  bne         $a0, $v0, . + 4 + (0x42 << 2)
label_264bd8:
    if (ctx->pc == 0x264BD8u) {
        ctx->pc = 0x264BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BD4u;
        // 0x264bd8: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264BDCu;
        goto label_264bdc;
    }
    ctx->pc = 0x264BD4u;
    {
        const bool branch_taken_0x264bd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x264BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BD4u;
        // 0x264bd8: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264bd4) {
            ctx->pc = 0x264CE0u;
            goto label_264ce0;
        }
    }
    ctx->pc = 0x264BDCu;
label_264bdc:
    // 0x264bdc: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x264bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_264be0:
    // 0x264be0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264be4:
    // 0x264be4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x264be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264be8:
    // 0x264be8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264bec:
    // 0x264bec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264bf0:
    // 0x264bf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264bf4:
    // 0x264bf4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264bf8:
    // 0x264bf8: 0x40f809  jalr        $v0
label_264bfc:
    if (ctx->pc == 0x264BFCu) {
        ctx->pc = 0x264BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BF8u;
        // 0x264bfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C00u;
        goto label_264c00;
    }
    ctx->pc = 0x264BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264C00u);
        ctx->pc = 0x264BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264BF8u;
        // 0x264bfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264BF8u, 0x264C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264C00u;
label_264c00:
    // 0x264c00: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x264c00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_264c04:
    // 0x264c04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x264c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264c08:
    // 0x264c08: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x264c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_264c0c:
    // 0x264c0c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x264c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_264c10:
    // 0x264c10: 0xc047086  jal         func_11C218
label_264c14:
    if (ctx->pc == 0x264C14u) {
        ctx->pc = 0x264C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C10u;
        // 0x264c14: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C18u;
        goto label_264c18;
    }
    ctx->pc = 0x264C10u;
    SET_GPR_U32(ctx, 31, 0x264C18u);
    ctx->pc = 0x264C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C10u;
    // 0x264c14: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x264C10u, 0x264C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C18u;
label_264c18:
    // 0x264c18: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x264c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_264c1c:
    // 0x264c1c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x264c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_264c20:
    // 0x264c20: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x264c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_264c24:
    // 0x264c24: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x264c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_264c28:
    // 0x264c28: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x264c28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_264c2c:
    // 0x264c2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_264c30:
    if (ctx->pc == 0x264C30u) {
        ctx->pc = 0x264C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C2Cu;
        // 0x264c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C34u;
        goto label_264c34;
    }
    ctx->pc = 0x264C2Cu;
    {
        const bool branch_taken_0x264c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C2Cu;
        // 0x264c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c2c) {
            ctx->pc = 0x264C40u;
            goto label_264c40;
        }
    }
    ctx->pc = 0x264C34u;
label_264c34:
    // 0x264c34: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x264c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_264c38:
    // 0x264c38: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x264c38u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_264c3c:
    // 0x264c3c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x264c3cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_264c40:
    // 0x264c40: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_264c44:
    if (ctx->pc == 0x264C44u) {
        ctx->pc = 0x264C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C40u;
        // 0x264c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C48u;
        goto label_264c48;
    }
    ctx->pc = 0x264C40u;
    {
        const bool branch_taken_0x264c40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C40u;
        // 0x264c44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c40) {
            ctx->pc = 0x264C68u;
            goto label_264c68;
        }
    }
    ctx->pc = 0x264C48u;
label_264c48:
    // 0x264c48: 0x2490001c  addiu       $s0, $a0, 0x1C
    ctx->pc = 0x264c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_264c4c:
    // 0x264c4c: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x264c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
label_264c50:
    // 0x264c50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264c54:
    // 0x264c54: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264c58:
    // 0x264c58: 0xc091420  jal         func_245080
label_264c5c:
    if (ctx->pc == 0x264C5Cu) {
        ctx->pc = 0x264C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C58u;
        // 0x264c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C60u;
        goto label_264c60;
    }
    ctx->pc = 0x264C58u;
    SET_GPR_U32(ctx, 31, 0x264C60u);
    ctx->pc = 0x264C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C58u;
    // 0x264c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245080u, 0x264C58u, 0x264C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C60u;
label_264c60:
    // 0x264c60: 0x10000041  b           . + 4 + (0x41 << 2)
label_264c64:
    if (ctx->pc == 0x264C64u) {
        ctx->pc = 0x264C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C60u;
        // 0x264c64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C68u;
        goto label_264c68;
    }
    ctx->pc = 0x264C60u;
    {
        const bool branch_taken_0x264c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C60u;
        // 0x264c64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c60) {
            ctx->pc = 0x264D68u;
            goto label_264d68;
        }
    }
    ctx->pc = 0x264C68u;
label_264c68:
    // 0x264c68: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x264c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_264c6c:
    // 0x264c6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x264c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264c70:
    // 0x264c70: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x264c70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_264c74:
    // 0x264c74: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
label_264c78:
    if (ctx->pc == 0x264C78u) {
        ctx->pc = 0x264C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C74u;
        // 0x264c78: 0x9663007c  lhu         $v1, 0x7C($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C7Cu;
        goto label_264c7c;
    }
    ctx->pc = 0x264C74u;
    {
        const bool branch_taken_0x264c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x264c74) {
            ctx->pc = 0x264C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264C74u;
            // 0x264c78: 0x9663007c  lhu         $v1, 0x7C($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264C84u;
            goto label_264c84;
        }
    }
    ctx->pc = 0x264C7Cu;
label_264c7c:
    // 0x264c7c: 0x1000000e  b           . + 4 + (0xE << 2)
label_264c80:
    if (ctx->pc == 0x264C80u) {
        ctx->pc = 0x264C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C7Cu;
        // 0x264c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C84u;
        goto label_264c84;
    }
    ctx->pc = 0x264C7Cu;
    {
        const bool branch_taken_0x264c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C7Cu;
        // 0x264c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c7c) {
            ctx->pc = 0x264CB8u;
            goto label_264cb8;
        }
    }
    ctx->pc = 0x264C84u;
label_264c84:
    // 0x264c84: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_264c88:
    if (ctx->pc == 0x264C88u) {
        ctx->pc = 0x264C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C84u;
        // 0x264c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C8Cu;
        goto label_264c8c;
    }
    ctx->pc = 0x264C84u;
    {
        const bool branch_taken_0x264c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x264C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C84u;
        // 0x264c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c84) {
            ctx->pc = 0x264CB0u;
            goto label_264cb0;
        }
    }
    ctx->pc = 0x264C8Cu;
label_264c8c:
    // 0x264c8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x264c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_264c90:
    // 0x264c90: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_264c94:
    if (ctx->pc == 0x264C94u) {
        ctx->pc = 0x264C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C90u;
        // 0x264c94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264C98u;
        goto label_264c98;
    }
    ctx->pc = 0x264C90u;
    {
        const bool branch_taken_0x264c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x264C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C90u;
        // 0x264c94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c90) {
            ctx->pc = 0x264CB0u;
            goto label_264cb0;
        }
    }
    ctx->pc = 0x264C98u;
label_264c98:
    // 0x264c98: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_264c9c:
    if (ctx->pc == 0x264C9Cu) {
        ctx->pc = 0x264C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C98u;
        // 0x264c9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CA0u;
        goto label_264ca0;
    }
    ctx->pc = 0x264C98u;
    {
        const bool branch_taken_0x264c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x264C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C98u;
        // 0x264c9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264c98) {
            ctx->pc = 0x264CB0u;
            goto label_264cb0;
        }
    }
    ctx->pc = 0x264CA0u;
label_264ca0:
    // 0x264ca0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_264ca4:
    if (ctx->pc == 0x264CA4u) {
        ctx->pc = 0x264CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CA0u;
        // 0x264ca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CA8u;
        goto label_264ca8;
    }
    ctx->pc = 0x264CA0u;
    {
        const bool branch_taken_0x264ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x264ca0) {
            ctx->pc = 0x264CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264CA0u;
            // 0x264ca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264CB4u;
            goto label_264cb4;
        }
    }
    ctx->pc = 0x264CA8u;
label_264ca8:
    // 0x264ca8: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_264cac:
    if (ctx->pc == 0x264CACu) {
        ctx->pc = 0x264CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CA8u;
        // 0x264cac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CB0u;
        goto label_264cb0;
    }
    ctx->pc = 0x264CA8u;
    {
        const bool branch_taken_0x264ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x264CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CA8u;
        // 0x264cac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ca8) {
            ctx->pc = 0x264CB8u;
            goto label_264cb8;
        }
    }
    ctx->pc = 0x264CB0u;
label_264cb0:
    // 0x264cb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x264cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264cb4:
    // 0x264cb4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x264cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264cb8:
    // 0x264cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_264cbc:
    if (ctx->pc == 0x264CBCu) {
        ctx->pc = 0x264CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CB8u;
        // 0x264cbc: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CC0u;
        goto label_264cc0;
    }
    ctx->pc = 0x264CB8u;
    {
        const bool branch_taken_0x264cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CB8u;
        // 0x264cbc: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264cb8) {
            ctx->pc = 0x264CD8u;
            goto label_264cd8;
        }
    }
    ctx->pc = 0x264CC0u;
label_264cc0:
    // 0x264cc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x264cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264cc4:
    // 0x264cc4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264cc8:
    // 0x264cc8: 0xc091450  jal         func_245140
label_264ccc:
    if (ctx->pc == 0x264CCCu) {
        ctx->pc = 0x264CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CC8u;
        // 0x264ccc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CD0u;
        goto label_264cd0;
    }
    ctx->pc = 0x264CC8u;
    SET_GPR_U32(ctx, 31, 0x264CD0u);
    ctx->pc = 0x264CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264CC8u;
    // 0x264ccc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245140u, 0x264CC8u, 0x264CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264CD0u;
label_264cd0:
    // 0x264cd0: 0x10000026  b           . + 4 + (0x26 << 2)
label_264cd4:
    if (ctx->pc == 0x264CD4u) {
        ctx->pc = 0x264CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CD0u;
        // 0x264cd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CD8u;
        goto label_264cd8;
    }
    ctx->pc = 0x264CD0u;
    {
        const bool branch_taken_0x264cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CD0u;
        // 0x264cd4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264cd0) {
            ctx->pc = 0x264D6Cu;
            goto label_264d6c;
        }
    }
    ctx->pc = 0x264CD8u;
label_264cd8:
    // 0x264cd8: 0x10000023  b           . + 4 + (0x23 << 2)
label_264cdc:
    if (ctx->pc == 0x264CDCu) {
        ctx->pc = 0x264CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CD8u;
        // 0x264cdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CE0u;
        goto label_264ce0;
    }
    ctx->pc = 0x264CD8u;
    {
        const bool branch_taken_0x264cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CD8u;
        // 0x264cdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264cd8) {
            ctx->pc = 0x264D68u;
            goto label_264d68;
        }
    }
    ctx->pc = 0x264CE0u;
label_264ce0:
    // 0x264ce0: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x264ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_264ce4:
    // 0x264ce4: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_264ce8:
    if (ctx->pc == 0x264CE8u) {
        ctx->pc = 0x264CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CE4u;
        // 0x264ce8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264CECu;
        goto label_264cec;
    }
    ctx->pc = 0x264CE4u;
    {
        const bool branch_taken_0x264ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x264CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264CE4u;
        // 0x264ce8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ce4) {
            ctx->pc = 0x264D10u;
            goto label_264d10;
        }
    }
    ctx->pc = 0x264CECu;
label_264cec:
    // 0x264cec: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x264cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_264cf0:
    // 0x264cf0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x264cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264cf4:
    // 0x264cf4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264cf8:
    // 0x264cf8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x264cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_264cfc:
    // 0x264cfc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x264cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_264d00:
    // 0x264d00: 0x40f809  jalr        $v0
label_264d04:
    if (ctx->pc == 0x264D04u) {
        ctx->pc = 0x264D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D00u;
        // 0x264d04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D08u;
        goto label_264d08;
    }
    ctx->pc = 0x264D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264D08u);
        ctx->pc = 0x264D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D00u;
        // 0x264d04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264D00u, 0x264D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264D08u;
label_264d08:
    // 0x264d08: 0x10000018  b           . + 4 + (0x18 << 2)
label_264d0c:
    if (ctx->pc == 0x264D0Cu) {
        ctx->pc = 0x264D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D08u;
        // 0x264d0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D10u;
        goto label_264d10;
    }
    ctx->pc = 0x264D08u;
    {
        const bool branch_taken_0x264d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D08u;
        // 0x264d0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264d08) {
            ctx->pc = 0x264D6Cu;
            goto label_264d6c;
        }
    }
    ctx->pc = 0x264D10u;
label_264d10:
    // 0x264d10: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x264d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_264d14:
    // 0x264d14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x264d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264d18:
    // 0x264d18: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264d1c:
    // 0x264d1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264d20:
    // 0x264d20: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264d24:
    // 0x264d24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264d24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264d28:
    // 0x264d28: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264d2c:
    // 0x264d2c: 0x40f809  jalr        $v0
label_264d30:
    if (ctx->pc == 0x264D30u) {
        ctx->pc = 0x264D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D2Cu;
        // 0x264d30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D34u;
        goto label_264d34;
    }
    ctx->pc = 0x264D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264D34u);
        ctx->pc = 0x264D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D2Cu;
        // 0x264d30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264D2Cu, 0x264D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264D34u;
label_264d34:
    // 0x264d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x264d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264d38:
    // 0x264d38: 0xc072f2e  jal         func_1CBCB8
label_264d3c:
    if (ctx->pc == 0x264D3Cu) {
        ctx->pc = 0x264D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D38u;
        // 0x264d3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D40u;
        goto label_264d40;
    }
    ctx->pc = 0x264D38u;
    SET_GPR_U32(ctx, 31, 0x264D40u);
    ctx->pc = 0x264D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D38u;
    // 0x264d3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBCB8u, 0x264D38u, 0x264D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D40u;
label_264d40:
    // 0x264d40: 0xc072f50  jal         func_1CBD40
label_264d44:
    if (ctx->pc == 0x264D44u) {
        ctx->pc = 0x264D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D40u;
        // 0x264d44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D48u;
        goto label_264d48;
    }
    ctx->pc = 0x264D40u;
    SET_GPR_U32(ctx, 31, 0x264D48u);
    ctx->pc = 0x264D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D40u;
    // 0x264d44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBD40u, 0x264D40u, 0x264D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D48u;
label_264d48:
    // 0x264d48: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x264d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_264d4c:
    // 0x264d4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x264d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264d50:
    // 0x264d50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264d54:
    // 0x264d54: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264d58:
    // 0x264d58: 0xc09aa58  jal         func_26A960
label_264d5c:
    if (ctx->pc == 0x264D5Cu) {
        ctx->pc = 0x264D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D58u;
        // 0x264d5c: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D60u;
        goto label_264d60;
    }
    ctx->pc = 0x264D58u;
    SET_GPR_U32(ctx, 31, 0x264D60u);
    ctx->pc = 0x264D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D58u;
    // 0x264d5c: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A960u, 0x264D58u, 0x264D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D60u;
label_264d60:
    // 0x264d60: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x264d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_264d64:
    // 0x264d64: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x264d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_264d68:
    // 0x264d68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x264d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_264d6c:
    // 0x264d6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x264d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_264d70:
    // 0x264d70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x264d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_264d74:
    // 0x264d74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x264d74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_264d78:
    // 0x264d78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x264d78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_264d7c:
    // 0x264d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_264d80:
    // 0x264d80: 0x3e00008  jr          $ra
label_264d84:
    if (ctx->pc == 0x264D84u) {
        ctx->pc = 0x264D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D80u;
        // 0x264d84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D88u;
        goto label_fallthrough_0x264d80;
    }
    ctx->pc = 0x264D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D80u;
        // 0x264d84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x264d80:
    ctx->pc = 0x264D88u;
}
