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

// Function: func_00191A60
// Address: 0x191a60 - 0x191df0
void func_00191A60_0x191a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00191A60_0x191a60");
#endif

    switch (ctx->pc) {
        case 0x191a60u: goto label_191a60;
        case 0x191a64u: goto label_191a64;
        case 0x191a68u: goto label_191a68;
        case 0x191a6cu: goto label_191a6c;
        case 0x191a70u: goto label_191a70;
        case 0x191a74u: goto label_191a74;
        case 0x191a78u: goto label_191a78;
        case 0x191a7cu: goto label_191a7c;
        case 0x191a80u: goto label_191a80;
        case 0x191a84u: goto label_191a84;
        case 0x191a88u: goto label_191a88;
        case 0x191a8cu: goto label_191a8c;
        case 0x191a90u: goto label_191a90;
        case 0x191a94u: goto label_191a94;
        case 0x191a98u: goto label_191a98;
        case 0x191a9cu: goto label_191a9c;
        case 0x191aa0u: goto label_191aa0;
        case 0x191aa4u: goto label_191aa4;
        case 0x191aa8u: goto label_191aa8;
        case 0x191aacu: goto label_191aac;
        case 0x191ab0u: goto label_191ab0;
        case 0x191ab4u: goto label_191ab4;
        case 0x191ab8u: goto label_191ab8;
        case 0x191abcu: goto label_191abc;
        case 0x191ac0u: goto label_191ac0;
        case 0x191ac4u: goto label_191ac4;
        case 0x191ac8u: goto label_191ac8;
        case 0x191accu: goto label_191acc;
        case 0x191ad0u: goto label_191ad0;
        case 0x191ad4u: goto label_191ad4;
        case 0x191ad8u: goto label_191ad8;
        case 0x191adcu: goto label_191adc;
        case 0x191ae0u: goto label_191ae0;
        case 0x191ae4u: goto label_191ae4;
        case 0x191ae8u: goto label_191ae8;
        case 0x191aecu: goto label_191aec;
        case 0x191af0u: goto label_191af0;
        case 0x191af4u: goto label_191af4;
        case 0x191af8u: goto label_191af8;
        case 0x191afcu: goto label_191afc;
        case 0x191b00u: goto label_191b00;
        case 0x191b04u: goto label_191b04;
        case 0x191b08u: goto label_191b08;
        case 0x191b0cu: goto label_191b0c;
        case 0x191b10u: goto label_191b10;
        case 0x191b14u: goto label_191b14;
        case 0x191b18u: goto label_191b18;
        case 0x191b1cu: goto label_191b1c;
        case 0x191b20u: goto label_191b20;
        case 0x191b24u: goto label_191b24;
        case 0x191b28u: goto label_191b28;
        case 0x191b2cu: goto label_191b2c;
        case 0x191b30u: goto label_191b30;
        case 0x191b34u: goto label_191b34;
        case 0x191b38u: goto label_191b38;
        case 0x191b3cu: goto label_191b3c;
        case 0x191b40u: goto label_191b40;
        case 0x191b44u: goto label_191b44;
        case 0x191b48u: goto label_191b48;
        case 0x191b4cu: goto label_191b4c;
        case 0x191b50u: goto label_191b50;
        case 0x191b54u: goto label_191b54;
        case 0x191b58u: goto label_191b58;
        case 0x191b5cu: goto label_191b5c;
        case 0x191b60u: goto label_191b60;
        case 0x191b64u: goto label_191b64;
        case 0x191b68u: goto label_191b68;
        case 0x191b6cu: goto label_191b6c;
        case 0x191b70u: goto label_191b70;
        case 0x191b74u: goto label_191b74;
        case 0x191b78u: goto label_191b78;
        case 0x191b7cu: goto label_191b7c;
        case 0x191b80u: goto label_191b80;
        case 0x191b84u: goto label_191b84;
        case 0x191b88u: goto label_191b88;
        case 0x191b8cu: goto label_191b8c;
        case 0x191b90u: goto label_191b90;
        case 0x191b94u: goto label_191b94;
        case 0x191b98u: goto label_191b98;
        case 0x191b9cu: goto label_191b9c;
        case 0x191ba0u: goto label_191ba0;
        case 0x191ba4u: goto label_191ba4;
        case 0x191ba8u: goto label_191ba8;
        case 0x191bacu: goto label_191bac;
        case 0x191bb0u: goto label_191bb0;
        case 0x191bb4u: goto label_191bb4;
        case 0x191bb8u: goto label_191bb8;
        case 0x191bbcu: goto label_191bbc;
        case 0x191bc0u: goto label_191bc0;
        case 0x191bc4u: goto label_191bc4;
        case 0x191bc8u: goto label_191bc8;
        case 0x191bccu: goto label_191bcc;
        case 0x191bd0u: goto label_191bd0;
        case 0x191bd4u: goto label_191bd4;
        case 0x191bd8u: goto label_191bd8;
        case 0x191bdcu: goto label_191bdc;
        case 0x191be0u: goto label_191be0;
        case 0x191be4u: goto label_191be4;
        case 0x191be8u: goto label_191be8;
        case 0x191becu: goto label_191bec;
        case 0x191bf0u: goto label_191bf0;
        case 0x191bf4u: goto label_191bf4;
        case 0x191bf8u: goto label_191bf8;
        case 0x191bfcu: goto label_191bfc;
        case 0x191c00u: goto label_191c00;
        case 0x191c04u: goto label_191c04;
        case 0x191c08u: goto label_191c08;
        case 0x191c0cu: goto label_191c0c;
        case 0x191c10u: goto label_191c10;
        case 0x191c14u: goto label_191c14;
        case 0x191c18u: goto label_191c18;
        case 0x191c1cu: goto label_191c1c;
        case 0x191c20u: goto label_191c20;
        case 0x191c24u: goto label_191c24;
        case 0x191c28u: goto label_191c28;
        case 0x191c2cu: goto label_191c2c;
        case 0x191c30u: goto label_191c30;
        case 0x191c34u: goto label_191c34;
        case 0x191c38u: goto label_191c38;
        case 0x191c3cu: goto label_191c3c;
        case 0x191c40u: goto label_191c40;
        case 0x191c44u: goto label_191c44;
        case 0x191c48u: goto label_191c48;
        case 0x191c4cu: goto label_191c4c;
        case 0x191c50u: goto label_191c50;
        case 0x191c54u: goto label_191c54;
        case 0x191c58u: goto label_191c58;
        case 0x191c5cu: goto label_191c5c;
        case 0x191c60u: goto label_191c60;
        case 0x191c64u: goto label_191c64;
        case 0x191c68u: goto label_191c68;
        case 0x191c6cu: goto label_191c6c;
        case 0x191c70u: goto label_191c70;
        case 0x191c74u: goto label_191c74;
        case 0x191c78u: goto label_191c78;
        case 0x191c7cu: goto label_191c7c;
        case 0x191c80u: goto label_191c80;
        case 0x191c84u: goto label_191c84;
        case 0x191c88u: goto label_191c88;
        case 0x191c8cu: goto label_191c8c;
        case 0x191c90u: goto label_191c90;
        case 0x191c94u: goto label_191c94;
        case 0x191c98u: goto label_191c98;
        case 0x191c9cu: goto label_191c9c;
        case 0x191ca0u: goto label_191ca0;
        case 0x191ca4u: goto label_191ca4;
        case 0x191ca8u: goto label_191ca8;
        case 0x191cacu: goto label_191cac;
        case 0x191cb0u: goto label_191cb0;
        case 0x191cb4u: goto label_191cb4;
        case 0x191cb8u: goto label_191cb8;
        case 0x191cbcu: goto label_191cbc;
        case 0x191cc0u: goto label_191cc0;
        case 0x191cc4u: goto label_191cc4;
        case 0x191cc8u: goto label_191cc8;
        case 0x191cccu: goto label_191ccc;
        case 0x191cd0u: goto label_191cd0;
        case 0x191cd4u: goto label_191cd4;
        case 0x191cd8u: goto label_191cd8;
        case 0x191cdcu: goto label_191cdc;
        case 0x191ce0u: goto label_191ce0;
        case 0x191ce4u: goto label_191ce4;
        case 0x191ce8u: goto label_191ce8;
        case 0x191cecu: goto label_191cec;
        case 0x191cf0u: goto label_191cf0;
        case 0x191cf4u: goto label_191cf4;
        case 0x191cf8u: goto label_191cf8;
        case 0x191cfcu: goto label_191cfc;
        case 0x191d00u: goto label_191d00;
        case 0x191d04u: goto label_191d04;
        case 0x191d08u: goto label_191d08;
        case 0x191d0cu: goto label_191d0c;
        case 0x191d10u: goto label_191d10;
        case 0x191d14u: goto label_191d14;
        case 0x191d18u: goto label_191d18;
        case 0x191d1cu: goto label_191d1c;
        case 0x191d20u: goto label_191d20;
        case 0x191d24u: goto label_191d24;
        case 0x191d28u: goto label_191d28;
        case 0x191d2cu: goto label_191d2c;
        case 0x191d30u: goto label_191d30;
        case 0x191d34u: goto label_191d34;
        case 0x191d38u: goto label_191d38;
        case 0x191d3cu: goto label_191d3c;
        case 0x191d40u: goto label_191d40;
        case 0x191d44u: goto label_191d44;
        case 0x191d48u: goto label_191d48;
        case 0x191d4cu: goto label_191d4c;
        case 0x191d50u: goto label_191d50;
        case 0x191d54u: goto label_191d54;
        case 0x191d58u: goto label_191d58;
        case 0x191d5cu: goto label_191d5c;
        case 0x191d60u: goto label_191d60;
        case 0x191d64u: goto label_191d64;
        case 0x191d68u: goto label_191d68;
        case 0x191d6cu: goto label_191d6c;
        case 0x191d70u: goto label_191d70;
        case 0x191d74u: goto label_191d74;
        case 0x191d78u: goto label_191d78;
        case 0x191d7cu: goto label_191d7c;
        case 0x191d80u: goto label_191d80;
        case 0x191d84u: goto label_191d84;
        case 0x191d88u: goto label_191d88;
        case 0x191d8cu: goto label_191d8c;
        case 0x191d90u: goto label_191d90;
        case 0x191d94u: goto label_191d94;
        case 0x191d98u: goto label_191d98;
        case 0x191d9cu: goto label_191d9c;
        case 0x191da0u: goto label_191da0;
        case 0x191da4u: goto label_191da4;
        case 0x191da8u: goto label_191da8;
        case 0x191dacu: goto label_191dac;
        case 0x191db0u: goto label_191db0;
        case 0x191db4u: goto label_191db4;
        case 0x191db8u: goto label_191db8;
        case 0x191dbcu: goto label_191dbc;
        case 0x191dc0u: goto label_191dc0;
        case 0x191dc4u: goto label_191dc4;
        case 0x191dc8u: goto label_191dc8;
        case 0x191dccu: goto label_191dcc;
        case 0x191dd0u: goto label_191dd0;
        case 0x191dd4u: goto label_191dd4;
        case 0x191dd8u: goto label_191dd8;
        case 0x191ddcu: goto label_191ddc;
        case 0x191de0u: goto label_191de0;
        case 0x191de4u: goto label_191de4;
        case 0x191de8u: goto label_191de8;
        case 0x191decu: goto label_191dec;
        default: break;
    }

    ctx->pc = 0x191a60u;

label_191a60:
    // 0x191a60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x191a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_191a64:
    // 0x191a64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x191a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_191a68:
    // 0x191a68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x191a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_191a6c:
    // 0x191a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x191a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_191a70:
    // 0x191a70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x191a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_191a74:
    // 0x191a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_191a78:
    // 0x191a78: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x191a78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_191a7c:
    // 0x191a7c: 0x8c850060  lw          $a1, 0x60($a0)
    ctx->pc = 0x191a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_191a80:
    // 0x191a80: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x191a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_191a84:
    // 0x191a84: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_191a88:
    if (ctx->pc == 0x191A88u) {
        ctx->pc = 0x191A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A84u;
        // 0x191a88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191A8Cu;
        goto label_191a8c;
    }
    ctx->pc = 0x191A84u;
    {
        const bool branch_taken_0x191a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191A84u;
        // 0x191a88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191a84) {
            ctx->pc = 0x191ABCu;
            goto label_191abc;
        }
    }
    ctx->pc = 0x191A8Cu;
label_191a8c:
    // 0x191a8c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x191a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_191a90:
    // 0x191a90: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x191a90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_191a94:
    // 0x191a94: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x191a94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_191a98:
    // 0x191a98: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191a9c:
    // 0x191a9c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x191a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_191aa0:
    // 0x191aa0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x191aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_191aa4:
    // 0x191aa4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x191aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191aa8:
    // 0x191aa8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x191aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_191aac:
    // 0x191aac: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_191ab0:
    if (ctx->pc == 0x191AB0u) {
        ctx->pc = 0x191AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AACu;
        // 0x191ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191AB4u;
        goto label_191ab4;
    }
    ctx->pc = 0x191AACu;
    {
        const bool branch_taken_0x191aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x191AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AACu;
        // 0x191ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191aac) {
            ctx->pc = 0x191AB8u;
            goto label_191ab8;
        }
    }
    ctx->pc = 0x191AB4u;
label_191ab4:
    // 0x191ab4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x191ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_191ab8:
    // 0x191ab8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x191ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_191abc:
    // 0x191abc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x191abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_191ac0:
    // 0x191ac0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x191ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_191ac4:
    // 0x191ac4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x191ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_191ac8:
    // 0x191ac8: 0x40f809  jalr        $v0
label_191acc:
    if (ctx->pc == 0x191ACCu) {
        ctx->pc = 0x191ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AC8u;
        // 0x191acc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191AD0u;
        goto label_191ad0;
    }
    ctx->pc = 0x191AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191AD0u);
        ctx->pc = 0x191ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AC8u;
        // 0x191acc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191AC8u, 0x191AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191AD0u;
label_191ad0:
    // 0x191ad0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x191ad0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191ad4:
    // 0x191ad4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x191ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_191ad8:
    // 0x191ad8: 0x8c45deac  lw          $a1, -0x2154($v0)
    ctx->pc = 0x191ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958764)));
label_191adc:
    // 0x191adc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x191adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_191ae0:
    // 0x191ae0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_191ae4:
    if (ctx->pc == 0x191AE4u) {
        ctx->pc = 0x191AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AE0u;
        // 0x191ae4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191AE8u;
        goto label_191ae8;
    }
    ctx->pc = 0x191AE0u;
    {
        const bool branch_taken_0x191ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191AE0u;
        // 0x191ae4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ae0) {
            ctx->pc = 0x191B18u;
            goto label_191b18;
        }
    }
    ctx->pc = 0x191AE8u;
label_191ae8:
    // 0x191ae8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x191ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_191aec:
    // 0x191aec: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x191aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_191af0:
    // 0x191af0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x191af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_191af4:
    // 0x191af4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191af8:
    // 0x191af8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x191af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_191afc:
    // 0x191afc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x191afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_191b00:
    // 0x191b00: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x191b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191b04:
    // 0x191b04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x191b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_191b08:
    // 0x191b08: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_191b0c:
    if (ctx->pc == 0x191B0Cu) {
        ctx->pc = 0x191B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B08u;
        // 0x191b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191B10u;
        goto label_191b10;
    }
    ctx->pc = 0x191B08u;
    {
        const bool branch_taken_0x191b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x191B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B08u;
        // 0x191b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b08) {
            ctx->pc = 0x191B14u;
            goto label_191b14;
        }
    }
    ctx->pc = 0x191B10u;
label_191b10:
    // 0x191b10: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x191b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_191b14:
    // 0x191b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_191b18:
    // 0x191b18: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191b1c:
    // 0x191b1c: 0x3c080030  lui         $t0, 0x30
    ctx->pc = 0x191b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)48 << 16));
label_191b20:
    // 0x191b20: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x191b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_191b24:
    // 0x191b24: 0x2506de90  addiu       $a2, $t0, -0x2170
    ctx->pc = 0x191b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958736));
label_191b28:
    // 0x191b28: 0xc4c5000c  lwc1        $f5, 0xC($a2)
    ctx->pc = 0x191b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_191b2c:
    // 0x191b2c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x191b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_191b30:
    // 0x191b30: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x191b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191b34:
    // 0x191b34: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x191b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_191b38:
    // 0x191b38: 0x120000a5  beqz        $s0, . + 4 + (0xA5 << 2)
label_191b3c:
    if (ctx->pc == 0x191B3Cu) {
        ctx->pc = 0x191B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B38u;
        // 0x191b3c: 0x8c83002c  lw          $v1, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191B40u;
        goto label_191b40;
    }
    ctx->pc = 0x191B38u;
    {
        const bool branch_taken_0x191b38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x191B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B38u;
        // 0x191b3c: 0x8c83002c  lw          $v1, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b38) {
            ctx->pc = 0x191DD0u;
            goto label_191dd0;
        }
    }
    ctx->pc = 0x191B40u;
label_191b40:
    // 0x191b40: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191b44:
    // 0x191b44: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x191b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_191b48:
    // 0x191b48: 0xc446c658  lwc1        $f6, -0x39A8($v0)
    ctx->pc = 0x191b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_191b4c:
    // 0x191b4c: 0xa31026  xor         $v0, $a1, $v1
    ctx->pc = 0x191b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
label_191b50:
    // 0x191b50: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x191b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_191b54:
    // 0x191b54: 0x8d03de90  lw          $v1, -0x2170($t0)
    ctx->pc = 0x191b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294958736)));
label_191b58:
    // 0x191b58: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x191b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_191b5c:
    // 0x191b5c: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x191b5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
label_191b60:
    // 0x191b60: 0x94650038  lhu         $a1, 0x38($v1)
    ctx->pc = 0x191b60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_191b64:
    // 0x191b64: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x191b64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
label_191b68:
    // 0x191b68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x191b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_191b6c:
    // 0x191b6c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_191b70:
    if (ctx->pc == 0x191B70u) {
        ctx->pc = 0x191B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B6Cu;
        // 0x191b70: 0xe4e00008  swc1        $f0, 0x8($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x191B74u;
        goto label_191b74;
    }
    ctx->pc = 0x191B6Cu;
    {
        const bool branch_taken_0x191b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B6Cu;
        // 0x191b70: 0xe4e00008  swc1        $f0, 0x8($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x191b6c) {
            ctx->pc = 0x191BF0u;
            goto label_191bf0;
        }
    }
    ctx->pc = 0x191B74u;
label_191b74:
    // 0x191b74: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x191b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_191b78:
    // 0x191b78: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x191b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_191b7c:
    // 0x191b7c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x191b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_191b80:
    // 0x191b80: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x191b80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
label_191b84:
    // 0x191b84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x191b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_191b88:
    // 0x191b88: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x191b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_191b8c:
    // 0x191b8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x191b8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_191b90:
    // 0x191b90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x191b90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_191b94:
    // 0x191b94: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x191b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_191b98:
    // 0x191b98: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x191b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_191b9c:
    // 0x191b9c: 0xc4620018  lwc1        $f2, 0x18($v1)
    ctx->pc = 0x191b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_191ba0:
    // 0x191ba0: 0xc461002c  lwc1        $f1, 0x2C($v1)
    ctx->pc = 0x191ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_191ba4:
    // 0x191ba4: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x191ba4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[4]);
label_191ba8:
    // 0x191ba8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x191ba8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
label_191bac:
    // 0x191bac: 0xc4640030  lwc1        $f4, 0x30($v1)
    ctx->pc = 0x191bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_191bb0:
    // 0x191bb0: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x191bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_191bb4:
    // 0x191bb4: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x191bb4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
label_191bb8:
    // 0x191bb8: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x191bb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_191bbc:
    // 0x191bbc: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x191bbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_191bc0:
    // 0x191bc0: 0x46003801  sub.s       $f0, $f7, $f0
    ctx->pc = 0x191bc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
label_191bc4:
    // 0x191bc4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x191bc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_191bc8:
    // 0x191bc8: 0x46013841  sub.s       $f1, $f7, $f1
    ctx->pc = 0x191bc8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
label_191bcc:
    // 0x191bcc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x191bccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_191bd0:
    // 0x191bd0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_191bd4:
    if (ctx->pc == 0x191BD4u) {
        ctx->pc = 0x191BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BD0u;
        // 0x191bd4: 0x46012940  add.s       $f5, $f5, $f1 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x191BD8u;
        goto label_191bd8;
    }
    ctx->pc = 0x191BD0u;
    {
        const bool branch_taken_0x191bd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x191BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BD0u;
        // 0x191bd4: 0x46012940  add.s       $f5, $f5, $f1 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191bd0) {
            ctx->pc = 0x191BE8u;
            goto label_191be8;
        }
    }
    ctx->pc = 0x191BD8u;
label_191bd8:
    // 0x191bd8: 0x46041803  div.s       $f0, $f3, $f4
    ctx->pc = 0x191bd8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[3], ctx->f[4]);
label_191bdc:
    // 0x191bdc: 0x46003801  sub.s       $f0, $f7, $f0
    ctx->pc = 0x191bdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
label_191be0:
    // 0x191be0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x191be0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_191be4:
    // 0x191be4: 0x46002941  sub.s       $f5, $f5, $f0
    ctx->pc = 0x191be4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
label_191be8:
    // 0x191be8: 0x1000000a  b           . + 4 + (0xA << 2)
label_191bec:
    if (ctx->pc == 0x191BECu) {
        ctx->pc = 0x191BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BE8u;
        // 0x191bec: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191BF0u;
        goto label_191bf0;
    }
    ctx->pc = 0x191BE8u;
    {
        const bool branch_taken_0x191be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191BE8u;
        // 0x191bec: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191be8) {
            ctx->pc = 0x191C14u;
            goto label_191c14;
        }
    }
    ctx->pc = 0x191BF0u;
label_191bf0:
    // 0x191bf0: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x191bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_191bf4:
    // 0x191bf4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x191bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_191bf8:
    // 0x191bf8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x191bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_191bfc:
    // 0x191bfc: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x191bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_191c00:
    // 0x191c00: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x191c00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_191c04:
    // 0x191c04: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x191c04u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
label_191c08:
    // 0x191c08: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x191c08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
label_191c0c:
    // 0x191c0c: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x191c0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
label_191c10:
    // 0x191c10: 0x46002941  sub.s       $f5, $f5, $f0
    ctx->pc = 0x191c10u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
label_191c14:
    // 0x191c14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x191c14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_191c18:
    // 0x191c18: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x191c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_191c1c:
    // 0x191c1c: 0x0  nop
    ctx->pc = 0x191c1cu;
    // NOP
label_191c20:
    // 0x191c20: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_191c24:
    if (ctx->pc == 0x191C24u) {
        ctx->pc = 0x191C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C20u;
        // 0x191c24: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C28u;
        goto label_191c28;
    }
    ctx->pc = 0x191C20u;
    {
        const bool branch_taken_0x191c20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x191c20) {
            ctx->pc = 0x191C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191C20u;
            // 0x191c24: 0x46000146  mov.s       $f5, $f0 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x191C28u;
            goto label_191c28;
        }
    }
    ctx->pc = 0x191C28u;
label_191c28:
    // 0x191c28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x191c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_191c2c:
    // 0x191c2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x191c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_191c30:
    // 0x191c30: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x191c30u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_191c34:
    // 0x191c34: 0x2623de90  addiu       $v1, $s1, -0x2170
    ctx->pc = 0x191c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958736));
label_191c38:
    // 0x191c38: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x191c38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_191c3c:
    // 0x191c3c: 0x0  nop
    ctx->pc = 0x191c3cu;
    // NOP
label_191c40:
    // 0x191c40: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
label_191c44:
    if (ctx->pc == 0x191C44u) {
        ctx->pc = 0x191C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C40u;
        // 0x191c44: 0xe465000c  swc1        $f5, 0xC($v1) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C48u;
        goto label_191c48;
    }
    ctx->pc = 0x191C40u;
    {
        const bool branch_taken_0x191c40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x191C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C40u;
        // 0x191c44: 0xe465000c  swc1        $f5, 0xC($v1) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c40) {
            ctx->pc = 0x191D7Cu;
            goto label_191d7c;
        }
    }
    ctx->pc = 0x191C48u;
label_191c48:
    // 0x191c48: 0x8e22de90  lw          $v0, -0x2170($s1)
    ctx->pc = 0x191c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
label_191c4c:
    // 0x191c4c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x191c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_191c50:
    // 0x191c50: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x191c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_191c54:
    // 0x191c54: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x191c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_191c58:
    // 0x191c58: 0x0  nop
    ctx->pc = 0x191c58u;
    // NOP
label_191c5c:
    // 0x191c5c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_191c60:
    if (ctx->pc == 0x191C60u) {
        ctx->pc = 0x191C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C5Cu;
        // 0x191c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C64u;
        goto label_191c64;
    }
    ctx->pc = 0x191C5Cu;
    {
        const bool branch_taken_0x191c5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x191C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C5Cu;
        // 0x191c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c5c) {
            ctx->pc = 0x191C78u;
            goto label_191c78;
        }
    }
    ctx->pc = 0x191C64u;
label_191c64:
    // 0x191c64: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x191c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_191c68:
    // 0x191c68: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x191c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_191c6c:
    // 0x191c6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x191c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_191c70:
    // 0x191c70: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_191c74:
    if (ctx->pc == 0x191C74u) {
        ctx->pc = 0x191C78u;
        goto label_191c78;
    }
    ctx->pc = 0x191C70u;
    {
        const bool branch_taken_0x191c70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x191c70) {
            ctx->pc = 0x191C7Cu;
            goto label_191c7c;
        }
    }
    ctx->pc = 0x191C78u;
label_191c78:
    // 0x191c78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x191c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_191c7c:
    // 0x191c7c: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
label_191c80:
    if (ctx->pc == 0x191C80u) {
        ctx->pc = 0x191C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C7Cu;
        // 0x191c80: 0x8e22de90  lw          $v0, -0x2170($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C84u;
        goto label_191c84;
    }
    ctx->pc = 0x191C7Cu;
    {
        const bool branch_taken_0x191c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x191C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C7Cu;
        // 0x191c80: 0x8e22de90  lw          $v0, -0x2170($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c7c) {
            ctx->pc = 0x191CF0u;
            goto label_191cf0;
        }
    }
    ctx->pc = 0x191C84u;
label_191c84:
    // 0x191c84: 0x94430036  lhu         $v1, 0x36($v0)
    ctx->pc = 0x191c84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
label_191c88:
    // 0x191c88: 0x94420034  lhu         $v0, 0x34($v0)
    ctx->pc = 0x191c88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
label_191c8c:
    // 0x191c8c: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
label_191c90:
    if (ctx->pc == 0x191C90u) {
        ctx->pc = 0x191C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C8Cu;
        // 0x191c90: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191C94u;
        goto label_191c94;
    }
    ctx->pc = 0x191C8Cu;
    {
        const bool branch_taken_0x191c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x191C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191C8Cu;
        // 0x191c90: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191c8c) {
            ctx->pc = 0x191CF4u;
            goto label_191cf4;
        }
    }
    ctx->pc = 0x191C94u;
label_191c94:
    // 0x191c94: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x191c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_191c98:
    // 0x191c98: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x191c98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_191c9c:
    // 0x191c9c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x191c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_191ca0:
    // 0x191ca0: 0x40f809  jalr        $v0
label_191ca4:
    if (ctx->pc == 0x191CA4u) {
        ctx->pc = 0x191CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CA0u;
        // 0x191ca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CA8u;
        goto label_191ca8;
    }
    ctx->pc = 0x191CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191CA8u);
        ctx->pc = 0x191CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CA0u;
        // 0x191ca4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191CA0u, 0x191CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191CA8u;
label_191ca8:
    // 0x191ca8: 0x8e23de90  lw          $v1, -0x2170($s1)
    ctx->pc = 0x191ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
label_191cac:
    // 0x191cac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x191cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191cb0:
    // 0x191cb0: 0x8e64003c  lw          $a0, 0x3C($s3)
    ctx->pc = 0x191cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_191cb4:
    // 0x191cb4: 0xc080836  jal         func_2020D8
label_191cb8:
    if (ctx->pc == 0x191CB8u) {
        ctx->pc = 0x191CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CB4u;
        // 0x191cb8: 0x94650034  lhu         $a1, 0x34($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CBCu;
        goto label_191cbc;
    }
    ctx->pc = 0x191CB4u;
    SET_GPR_U32(ctx, 31, 0x191CBCu);
    ctx->pc = 0x191CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CB4u;
    // 0x191cb8: 0x94650034  lhu         $a1, 0x34($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020D8u, 0x191CB4u, 0x191CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CBCu;
label_191cbc:
    // 0x191cbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x191cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_191cc0:
    // 0x191cc0: 0xc08223a  jal         func_2088E8
label_191cc4:
    if (ctx->pc == 0x191CC4u) {
        ctx->pc = 0x191CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CC0u;
        // 0x191cc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CC8u;
        goto label_191cc8;
    }
    ctx->pc = 0x191CC0u;
    SET_GPR_U32(ctx, 31, 0x191CC8u);
    ctx->pc = 0x191CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CC0u;
    // 0x191cc4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2088E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2088E8u, 0x191CC0u, 0x191CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CC8u;
label_191cc8:
    // 0x191cc8: 0x8e22de90  lw          $v0, -0x2170($s1)
    ctx->pc = 0x191cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
label_191ccc:
    // 0x191ccc: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x191cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_191cd0:
    // 0x191cd0: 0xc080836  jal         func_2020D8
label_191cd4:
    if (ctx->pc == 0x191CD4u) {
        ctx->pc = 0x191CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CD0u;
        // 0x191cd4: 0x94450034  lhu         $a1, 0x34($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CD8u;
        goto label_191cd8;
    }
    ctx->pc = 0x191CD0u;
    SET_GPR_U32(ctx, 31, 0x191CD8u);
    ctx->pc = 0x191CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CD0u;
    // 0x191cd4: 0x94450034  lhu         $a1, 0x34($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020D8u, 0x191CD0u, 0x191CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CD8u;
label_191cd8:
    // 0x191cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191cdc:
    // 0x191cdc: 0xc08223a  jal         func_2088E8
label_191ce0:
    if (ctx->pc == 0x191CE0u) {
        ctx->pc = 0x191CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CDCu;
        // 0x191ce0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CE4u;
        goto label_191ce4;
    }
    ctx->pc = 0x191CDCu;
    SET_GPR_U32(ctx, 31, 0x191CE4u);
    ctx->pc = 0x191CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191CDCu;
    // 0x191ce0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2088E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2088E8u, 0x191CDCu, 0x191CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191CE4u;
label_191ce4:
    // 0x191ce4: 0x1000003b  b           . + 4 + (0x3B << 2)
label_191ce8:
    if (ctx->pc == 0x191CE8u) {
        ctx->pc = 0x191CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CE4u;
        // 0x191ce8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191CECu;
        goto label_191cec;
    }
    ctx->pc = 0x191CE4u;
    {
        const bool branch_taken_0x191ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191CE4u;
        // 0x191ce8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191ce4) {
            ctx->pc = 0x191DD4u;
            goto label_191dd4;
        }
    }
    ctx->pc = 0x191CECu;
label_191cec:
    // 0x191cec: 0x0  nop
    ctx->pc = 0x191cecu;
    // NOP
label_191cf0:
    // 0x191cf0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x191cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_191cf4:
    // 0x191cf4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x191cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_191cf8:
    // 0x191cf8: 0x2451de90  addiu       $s1, $v0, -0x2170
    ctx->pc = 0x191cf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958736));
label_191cfc:
    // 0x191cfc: 0xc6340010  lwc1        $f20, 0x10($s1)
    ctx->pc = 0x191cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_191d00:
    // 0x191d00: 0x8c42de90  lw          $v0, -0x2170($v0)
    ctx->pc = 0x191d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958736)));
label_191d04:
    // 0x191d04: 0x46142801  sub.s       $f0, $f5, $f20
    ctx->pc = 0x191d04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
label_191d08:
    // 0x191d08: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x191d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_191d0c:
    // 0x191d0c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x191d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_191d10:
    // 0x191d10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x191d10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_191d14:
    // 0x191d14: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x191d14u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_191d18:
    // 0x191d18: 0xe6340010  swc1        $f20, 0x10($s1)
    ctx->pc = 0x191d18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_191d1c:
    // 0x191d1c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x191d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_191d20:
    // 0x191d20: 0x40f809  jalr        $v0
label_191d24:
    if (ctx->pc == 0x191D24u) {
        ctx->pc = 0x191D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D20u;
        // 0x191d24: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D28u;
        goto label_191d28;
    }
    ctx->pc = 0x191D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191D28u);
        ctx->pc = 0x191D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D20u;
        // 0x191d24: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D20u, 0x191D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191D28u;
label_191d28:
    // 0x191d28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191d2c:
    // 0x191d2c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x191d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_191d30:
    // 0x191d30: 0x8c8200bc  lw          $v0, 0xBC($a0)
    ctx->pc = 0x191d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
label_191d34:
    // 0x191d34: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_191d38:
    if (ctx->pc == 0x191D38u) {
        ctx->pc = 0x191D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D34u;
        // 0x191d38: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D3Cu;
        goto label_191d3c;
    }
    ctx->pc = 0x191D34u;
    {
        const bool branch_taken_0x191d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x191d34) {
            ctx->pc = 0x191D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x191D34u;
            // 0x191d38: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191D48u;
            goto label_191d48;
        }
    }
    ctx->pc = 0x191D3Cu;
label_191d3c:
    // 0x191d3c: 0xc07d8ea  jal         func_1F63A8
label_191d40:
    if (ctx->pc == 0x191D40u) {
        ctx->pc = 0x191D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D3Cu;
        // 0x191d40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D44u;
        goto label_191d44;
    }
    ctx->pc = 0x191D3Cu;
    SET_GPR_U32(ctx, 31, 0x191D44u);
    ctx->pc = 0x191D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D3Cu;
    // 0x191d40: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63A8u, 0x191D3Cu, 0x191D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D44u;
label_191d44:
    // 0x191d44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x191d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_191d48:
    // 0x191d48: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x191d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_191d4c:
    // 0x191d4c: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x191d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_191d50:
    // 0x191d50: 0x40f809  jalr        $v0
label_191d54:
    if (ctx->pc == 0x191D54u) {
        ctx->pc = 0x191D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D50u;
        // 0x191d54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D58u;
        goto label_191d58;
    }
    ctx->pc = 0x191D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191D58u);
        ctx->pc = 0x191D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D50u;
        // 0x191d54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D50u, 0x191D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191D58u;
label_191d58:
    // 0x191d58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191d5c:
    // 0x191d5c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x191d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_191d60:
    // 0x191d60: 0x8c8200bc  lw          $v0, 0xBC($a0)
    ctx->pc = 0x191d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
label_191d64:
    // 0x191d64: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
label_191d68:
    if (ctx->pc == 0x191D68u) {
        ctx->pc = 0x191D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D64u;
        // 0x191d68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D6Cu;
        goto label_191d6c;
    }
    ctx->pc = 0x191D64u;
    {
        const bool branch_taken_0x191d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x191D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D64u;
        // 0x191d68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191d64) {
            ctx->pc = 0x191DD4u;
            goto label_191dd4;
        }
    }
    ctx->pc = 0x191D6Cu;
label_191d6c:
    // 0x191d6c: 0xc07d8ea  jal         func_1F63A8
label_191d70:
    if (ctx->pc == 0x191D70u) {
        ctx->pc = 0x191D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D6Cu;
        // 0x191d70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D74u;
        goto label_191d74;
    }
    ctx->pc = 0x191D6Cu;
    SET_GPR_U32(ctx, 31, 0x191D74u);
    ctx->pc = 0x191D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D6Cu;
    // 0x191d70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63A8u, 0x191D6Cu, 0x191D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D74u;
label_191d74:
    // 0x191d74: 0x10000017  b           . + 4 + (0x17 << 2)
label_191d78:
    if (ctx->pc == 0x191D78u) {
        ctx->pc = 0x191D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D74u;
        // 0x191d78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D7Cu;
        goto label_191d7c;
    }
    ctx->pc = 0x191D74u;
    {
        const bool branch_taken_0x191d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D74u;
        // 0x191d78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191d74) {
            ctx->pc = 0x191DD4u;
            goto label_191dd4;
        }
    }
    ctx->pc = 0x191D7Cu;
label_191d7c:
    // 0x191d7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x191d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_191d80:
    // 0x191d80: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x191d80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_191d84:
    // 0x191d84: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x191d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_191d88:
    // 0x191d88: 0x40f809  jalr        $v0
label_191d8c:
    if (ctx->pc == 0x191D8Cu) {
        ctx->pc = 0x191D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D88u;
        // 0x191d8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191D90u;
        goto label_191d90;
    }
    ctx->pc = 0x191D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191D90u);
        ctx->pc = 0x191D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D88u;
        // 0x191d8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D88u, 0x191D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191D90u;
label_191d90:
    // 0x191d90: 0x8e23de90  lw          $v1, -0x2170($s1)
    ctx->pc = 0x191d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
label_191d94:
    // 0x191d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x191d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191d98:
    // 0x191d98: 0x8e64003c  lw          $a0, 0x3C($s3)
    ctx->pc = 0x191d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_191d9c:
    // 0x191d9c: 0xc080836  jal         func_2020D8
label_191da0:
    if (ctx->pc == 0x191DA0u) {
        ctx->pc = 0x191DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D9Cu;
        // 0x191da0: 0x94650036  lhu         $a1, 0x36($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DA4u;
        goto label_191da4;
    }
    ctx->pc = 0x191D9Cu;
    SET_GPR_U32(ctx, 31, 0x191DA4u);
    ctx->pc = 0x191DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D9Cu;
    // 0x191da0: 0x94650036  lhu         $a1, 0x36($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020D8u, 0x191D9Cu, 0x191DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DA4u;
label_191da4:
    // 0x191da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x191da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_191da8:
    // 0x191da8: 0xc08223a  jal         func_2088E8
label_191dac:
    if (ctx->pc == 0x191DACu) {
        ctx->pc = 0x191DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DA8u;
        // 0x191dac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DB0u;
        goto label_191db0;
    }
    ctx->pc = 0x191DA8u;
    SET_GPR_U32(ctx, 31, 0x191DB0u);
    ctx->pc = 0x191DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DA8u;
    // 0x191dac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2088E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2088E8u, 0x191DA8u, 0x191DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DB0u;
label_191db0:
    // 0x191db0: 0x8e22de90  lw          $v0, -0x2170($s1)
    ctx->pc = 0x191db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294958736)));
label_191db4:
    // 0x191db4: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x191db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_191db8:
    // 0x191db8: 0xc080836  jal         func_2020D8
label_191dbc:
    if (ctx->pc == 0x191DBCu) {
        ctx->pc = 0x191DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DB8u;
        // 0x191dbc: 0x94450036  lhu         $a1, 0x36($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DC0u;
        goto label_191dc0;
    }
    ctx->pc = 0x191DB8u;
    SET_GPR_U32(ctx, 31, 0x191DC0u);
    ctx->pc = 0x191DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DB8u;
    // 0x191dbc: 0x94450036  lhu         $a1, 0x36($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020D8u, 0x191DB8u, 0x191DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DC0u;
label_191dc0:
    // 0x191dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191dc4:
    // 0x191dc4: 0xc08223a  jal         func_2088E8
label_191dc8:
    if (ctx->pc == 0x191DC8u) {
        ctx->pc = 0x191DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DC4u;
        // 0x191dc8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DCCu;
        goto label_191dcc;
    }
    ctx->pc = 0x191DC4u;
    SET_GPR_U32(ctx, 31, 0x191DCCu);
    ctx->pc = 0x191DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191DC4u;
    // 0x191dc8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2088E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2088E8u, 0x191DC4u, 0x191DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DCCu;
label_191dcc:
    // 0x191dcc: 0x0  nop
    ctx->pc = 0x191dccu;
    // NOP
label_191dd0:
    // 0x191dd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x191dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_191dd4:
    // 0x191dd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x191dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_191dd8:
    // 0x191dd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x191dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_191ddc:
    // 0x191ddc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x191ddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_191de0:
    // 0x191de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_191de4:
    // 0x191de4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x191de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_191de8:
    // 0x191de8: 0x3e00008  jr          $ra
label_191dec:
    if (ctx->pc == 0x191DECu) {
        ctx->pc = 0x191DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DE8u;
        // 0x191dec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191DF0u;
        goto label_fallthrough_0x191de8;
    }
    ctx->pc = 0x191DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DE8u;
        // 0x191dec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x191de8:
    ctx->pc = 0x191DF0u;
}
