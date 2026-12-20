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

// Function: func_00159C58
// Address: 0x159c58 - 0x159d50
void func_00159C58_0x159c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00159C58_0x159c58");
#endif

    switch (ctx->pc) {
        case 0x159c58u: goto label_159c58;
        case 0x159c5cu: goto label_159c5c;
        case 0x159c60u: goto label_159c60;
        case 0x159c64u: goto label_159c64;
        case 0x159c68u: goto label_159c68;
        case 0x159c6cu: goto label_159c6c;
        case 0x159c70u: goto label_159c70;
        case 0x159c74u: goto label_159c74;
        case 0x159c78u: goto label_159c78;
        case 0x159c7cu: goto label_159c7c;
        case 0x159c80u: goto label_159c80;
        case 0x159c84u: goto label_159c84;
        case 0x159c88u: goto label_159c88;
        case 0x159c8cu: goto label_159c8c;
        case 0x159c90u: goto label_159c90;
        case 0x159c94u: goto label_159c94;
        case 0x159c98u: goto label_159c98;
        case 0x159c9cu: goto label_159c9c;
        case 0x159ca0u: goto label_159ca0;
        case 0x159ca4u: goto label_159ca4;
        case 0x159ca8u: goto label_159ca8;
        case 0x159cacu: goto label_159cac;
        case 0x159cb0u: goto label_159cb0;
        case 0x159cb4u: goto label_159cb4;
        case 0x159cb8u: goto label_159cb8;
        case 0x159cbcu: goto label_159cbc;
        case 0x159cc0u: goto label_159cc0;
        case 0x159cc4u: goto label_159cc4;
        case 0x159cc8u: goto label_159cc8;
        case 0x159cccu: goto label_159ccc;
        case 0x159cd0u: goto label_159cd0;
        case 0x159cd4u: goto label_159cd4;
        case 0x159cd8u: goto label_159cd8;
        case 0x159cdcu: goto label_159cdc;
        case 0x159ce0u: goto label_159ce0;
        case 0x159ce4u: goto label_159ce4;
        case 0x159ce8u: goto label_159ce8;
        case 0x159cecu: goto label_159cec;
        case 0x159cf0u: goto label_159cf0;
        case 0x159cf4u: goto label_159cf4;
        case 0x159cf8u: goto label_159cf8;
        case 0x159cfcu: goto label_159cfc;
        case 0x159d00u: goto label_159d00;
        case 0x159d04u: goto label_159d04;
        case 0x159d08u: goto label_159d08;
        case 0x159d0cu: goto label_159d0c;
        case 0x159d10u: goto label_159d10;
        case 0x159d14u: goto label_159d14;
        case 0x159d18u: goto label_159d18;
        case 0x159d1cu: goto label_159d1c;
        case 0x159d20u: goto label_159d20;
        case 0x159d24u: goto label_159d24;
        case 0x159d28u: goto label_159d28;
        case 0x159d2cu: goto label_159d2c;
        case 0x159d30u: goto label_159d30;
        case 0x159d34u: goto label_159d34;
        case 0x159d38u: goto label_159d38;
        case 0x159d3cu: goto label_159d3c;
        case 0x159d40u: goto label_159d40;
        case 0x159d44u: goto label_159d44;
        case 0x159d48u: goto label_159d48;
        case 0x159d4cu: goto label_159d4c;
        default: break;
    }

    ctx->pc = 0x159c58u;

label_159c58:
    // 0x159c58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x159c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_159c5c:
    // 0x159c5c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x159c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
label_159c60:
    // 0x159c60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x159c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_159c64:
    // 0x159c64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x159c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_159c68:
    // 0x159c68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x159c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_159c6c:
    // 0x159c6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_159c70:
    // 0x159c70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x159c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_159c74:
    // 0x159c74: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x159c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_159c78:
    // 0x159c78: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x159c78u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
label_159c7c:
    // 0x159c7c: 0x3c127000  lui         $s2, 0x7000
    ctx->pc = 0x159c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)28672 << 16));
label_159c80:
    // 0x159c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_159c84:
    // 0x159c84: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x159c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_159c88:
    // 0x159c88: 0xac43c300  sw          $v1, -0x3D00($v0)
    ctx->pc = 0x159c88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951680), GPR_U32(ctx, 3));
label_159c8c:
    // 0x159c8c: 0xaca04994  sw          $zero, 0x4994($a1)
    ctx->pc = 0x159c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 18836), GPR_U32(ctx, 0));
label_159c90:
    // 0x159c90: 0xc0a51d8  jal         func_294760
label_159c94:
    if (ctx->pc == 0x159C94u) {
        ctx->pc = 0x159C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C90u;
        // 0x159c94: 0xae324990  sw          $s2, 0x4990($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 18832), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159C98u;
        goto label_159c98;
    }
    ctx->pc = 0x159C90u;
    SET_GPR_U32(ctx, 31, 0x159C98u);
    ctx->pc = 0x159C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C90u;
    // 0x159c94: 0xae324990  sw          $s2, 0x4990($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 18832), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294760u, 0x159C90u, 0x159C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159C98u;
label_159c98:
    // 0x159c98: 0xc0a4fa8  jal         func_293EA0
label_159c9c:
    if (ctx->pc == 0x159C9Cu) {
        ctx->pc = 0x159C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C98u;
        // 0x159c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159CA0u;
        goto label_159ca0;
    }
    ctx->pc = 0x159C98u;
    SET_GPR_U32(ctx, 31, 0x159CA0u);
    ctx->pc = 0x159C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C98u;
    // 0x159c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293EA0u, 0x159C98u, 0x159CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CA0u;
label_159ca0:
    // 0x159ca0: 0x8e0400d4  lw          $a0, 0xD4($s0)
    ctx->pc = 0x159ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
label_159ca4:
    // 0x159ca4: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x159ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_159ca8:
    // 0x159ca8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x159ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_159cac:
    // 0x159cac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x159cacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_159cb0:
    // 0x159cb0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x159cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_159cb4:
    // 0x159cb4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x159cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_159cb8:
    // 0x159cb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x159cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_159cbc:
    // 0x159cbc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x159cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_159cc0:
    // 0x159cc0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x159cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_159cc4:
    // 0x159cc4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x159cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_159cc8:
    // 0x159cc8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x159cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_159ccc:
    // 0x159ccc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x159cccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_159cd0:
    // 0x159cd0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x159cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_159cd4:
    // 0x159cd4: 0x40f809  jalr        $v0
label_159cd8:
    if (ctx->pc == 0x159CD8u) {
        ctx->pc = 0x159CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CD4u;
        // 0x159cd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159CDCu;
        goto label_159cdc;
    }
    ctx->pc = 0x159CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x159CDCu);
        ctx->pc = 0x159CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CD4u;
        // 0x159cd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159CD4u, 0x159CDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x159CDCu;
label_159cdc:
    // 0x159cdc: 0xc0a51be  jal         func_2946F8
label_159ce0:
    if (ctx->pc == 0x159CE0u) {
        ctx->pc = 0x159CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CDCu;
        // 0x159ce0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159CE4u;
        goto label_159ce4;
    }
    ctx->pc = 0x159CDCu;
    SET_GPR_U32(ctx, 31, 0x159CE4u);
    ctx->pc = 0x159CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CDCu;
    // 0x159ce0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2946F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2946F8u, 0x159CDCu, 0x159CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CE4u;
label_159ce4:
    // 0x159ce4: 0x8e244990  lw          $a0, 0x4990($s1)
    ctx->pc = 0x159ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18832)));
label_159ce8:
    // 0x159ce8: 0x10920013  beq         $a0, $s2, . + 4 + (0x13 << 2)
label_159cec:
    if (ctx->pc == 0x159CECu) {
        ctx->pc = 0x159CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CE8u;
        // 0x159cec: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159CF0u;
        goto label_159cf0;
    }
    ctx->pc = 0x159CE8u;
    {
        const bool branch_taken_0x159ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x159CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CE8u;
        // 0x159cec: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ce8) {
            ctx->pc = 0x159D38u;
            goto label_159d38;
        }
    }
    ctx->pc = 0x159CF0u;
label_159cf0:
    // 0x159cf0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x159cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_159cf4:
    // 0x159cf4: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x159cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
label_159cf8:
    // 0x159cf8: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x159cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
label_159cfc:
    // 0x159cfc: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x159cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_159d00:
    // 0x159d00: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x159d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_159d04:
    // 0x159d04: 0x8e254990  lw          $a1, 0x4990($s1)
    ctx->pc = 0x159d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18832)));
label_159d08:
    // 0x159d08: 0x3463d080  ori         $v1, $v1, 0xD080
    ctx->pc = 0x159d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53376);
label_159d0c:
    // 0x159d0c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x159d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_159d10:
    // 0x159d10: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x159d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_159d14:
    // 0x159d14: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x159d14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
label_159d18:
    // 0x159d18: 0x3442d020  ori         $v0, $v0, 0xD020
    ctx->pc = 0x159d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53280);
label_159d1c:
    // 0x159d1c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x159d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_159d20:
    // 0x159d20: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x159d20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_159d24:
    // 0x159d24: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x159d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_159d28:
    // 0x159d28: 0x24020104  addiu       $v0, $zero, 0x104
    ctx->pc = 0x159d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
label_159d2c:
    // 0x159d2c: 0xfca00008  sd          $zero, 0x8($a1)
    ctx->pc = 0x159d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 0));
label_159d30:
    // 0x159d30: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x159d30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_159d34:
    // 0x159d34: 0x0  nop
    ctx->pc = 0x159d34u;
    // NOP
label_159d38:
    // 0x159d38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x159d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_159d3c:
    // 0x159d3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x159d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_159d40:
    // 0x159d40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x159d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_159d44:
    // 0x159d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_159d48:
    // 0x159d48: 0x3e00008  jr          $ra
label_159d4c:
    if (ctx->pc == 0x159D4Cu) {
        ctx->pc = 0x159D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D48u;
        // 0x159d4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159D50u;
        goto label_fallthrough_0x159d48;
    }
    ctx->pc = 0x159D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D48u;
        // 0x159d4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x159d48:
    ctx->pc = 0x159D50u;
}
