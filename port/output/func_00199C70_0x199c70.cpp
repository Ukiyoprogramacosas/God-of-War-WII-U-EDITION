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

// Function: func_00199C70
// Address: 0x199c70 - 0x199da8
void func_00199C70_0x199c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00199C70_0x199c70");
#endif

    switch (ctx->pc) {
        case 0x199c70u: goto label_199c70;
        case 0x199c74u: goto label_199c74;
        case 0x199c78u: goto label_199c78;
        case 0x199c7cu: goto label_199c7c;
        case 0x199c80u: goto label_199c80;
        case 0x199c84u: goto label_199c84;
        case 0x199c88u: goto label_199c88;
        case 0x199c8cu: goto label_199c8c;
        case 0x199c90u: goto label_199c90;
        case 0x199c94u: goto label_199c94;
        case 0x199c98u: goto label_199c98;
        case 0x199c9cu: goto label_199c9c;
        case 0x199ca0u: goto label_199ca0;
        case 0x199ca4u: goto label_199ca4;
        case 0x199ca8u: goto label_199ca8;
        case 0x199cacu: goto label_199cac;
        case 0x199cb0u: goto label_199cb0;
        case 0x199cb4u: goto label_199cb4;
        case 0x199cb8u: goto label_199cb8;
        case 0x199cbcu: goto label_199cbc;
        case 0x199cc0u: goto label_199cc0;
        case 0x199cc4u: goto label_199cc4;
        case 0x199cc8u: goto label_199cc8;
        case 0x199cccu: goto label_199ccc;
        case 0x199cd0u: goto label_199cd0;
        case 0x199cd4u: goto label_199cd4;
        case 0x199cd8u: goto label_199cd8;
        case 0x199cdcu: goto label_199cdc;
        case 0x199ce0u: goto label_199ce0;
        case 0x199ce4u: goto label_199ce4;
        case 0x199ce8u: goto label_199ce8;
        case 0x199cecu: goto label_199cec;
        case 0x199cf0u: goto label_199cf0;
        case 0x199cf4u: goto label_199cf4;
        case 0x199cf8u: goto label_199cf8;
        case 0x199cfcu: goto label_199cfc;
        case 0x199d00u: goto label_199d00;
        case 0x199d04u: goto label_199d04;
        case 0x199d08u: goto label_199d08;
        case 0x199d0cu: goto label_199d0c;
        case 0x199d10u: goto label_199d10;
        case 0x199d14u: goto label_199d14;
        case 0x199d18u: goto label_199d18;
        case 0x199d1cu: goto label_199d1c;
        case 0x199d20u: goto label_199d20;
        case 0x199d24u: goto label_199d24;
        case 0x199d28u: goto label_199d28;
        case 0x199d2cu: goto label_199d2c;
        case 0x199d30u: goto label_199d30;
        case 0x199d34u: goto label_199d34;
        case 0x199d38u: goto label_199d38;
        case 0x199d3cu: goto label_199d3c;
        case 0x199d40u: goto label_199d40;
        case 0x199d44u: goto label_199d44;
        case 0x199d48u: goto label_199d48;
        case 0x199d4cu: goto label_199d4c;
        case 0x199d50u: goto label_199d50;
        case 0x199d54u: goto label_199d54;
        case 0x199d58u: goto label_199d58;
        case 0x199d5cu: goto label_199d5c;
        case 0x199d60u: goto label_199d60;
        case 0x199d64u: goto label_199d64;
        case 0x199d68u: goto label_199d68;
        case 0x199d6cu: goto label_199d6c;
        case 0x199d70u: goto label_199d70;
        case 0x199d74u: goto label_199d74;
        case 0x199d78u: goto label_199d78;
        case 0x199d7cu: goto label_199d7c;
        case 0x199d80u: goto label_199d80;
        case 0x199d84u: goto label_199d84;
        case 0x199d88u: goto label_199d88;
        case 0x199d8cu: goto label_199d8c;
        case 0x199d90u: goto label_199d90;
        case 0x199d94u: goto label_199d94;
        case 0x199d98u: goto label_199d98;
        case 0x199d9cu: goto label_199d9c;
        case 0x199da0u: goto label_199da0;
        case 0x199da4u: goto label_199da4;
        default: break;
    }

    ctx->pc = 0x199c70u;

label_199c70:
    // 0x199c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x199c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_199c74:
    // 0x199c74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x199c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_199c78:
    // 0x199c78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x199c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_199c7c:
    // 0x199c7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x199c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_199c80:
    // 0x199c80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x199c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_199c84:
    // 0x199c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_199c88:
    // 0x199c88: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x199c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_199c8c:
    // 0x199c8c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x199c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_199c90:
    // 0x199c90: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_199c94:
    if (ctx->pc == 0x199C94u) {
        ctx->pc = 0x199C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C90u;
        // 0x199c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C98u;
        goto label_199c98;
    }
    ctx->pc = 0x199C90u;
    {
        const bool branch_taken_0x199c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C90u;
        // 0x199c94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c90) {
            ctx->pc = 0x199CCCu;
            goto label_199ccc;
        }
    }
    ctx->pc = 0x199C98u;
label_199c98:
    // 0x199c98: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x199c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199c9c:
    // 0x199c9c: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x199c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_199ca0:
    // 0x199ca0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x199ca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_199ca4:
    // 0x199ca4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x199ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_199ca8:
    // 0x199ca8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x199ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_199cac:
    // 0x199cac: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x199cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_199cb0:
    // 0x199cb0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x199cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_199cb4:
    // 0x199cb4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_199cb8:
    // 0x199cb8: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_199cbc:
    if (ctx->pc == 0x199CBCu) {
        ctx->pc = 0x199CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CB8u;
        // 0x199cbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CC0u;
        goto label_199cc0;
    }
    ctx->pc = 0x199CB8u;
    {
        const bool branch_taken_0x199cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x199CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CB8u;
        // 0x199cbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199cb8) {
            ctx->pc = 0x199CC8u;
            goto label_199cc8;
        }
    }
    ctx->pc = 0x199CC0u;
label_199cc0:
    // 0x199cc0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x199cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_199cc4:
    // 0x199cc4: 0x0  nop
    ctx->pc = 0x199cc4u;
    // NOP
label_199cc8:
    // 0x199cc8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x199cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_199ccc:
    // 0x199ccc: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x199cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_199cd0:
    // 0x199cd0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x199cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199cd4:
    // 0x199cd4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x199cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_199cd8:
    // 0x199cd8: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x199cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_199cdc:
    // 0x199cdc: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x199cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_199ce0:
    // 0x199ce0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x199ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_199ce4:
    // 0x199ce4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x199ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_199ce8:
    // 0x199ce8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x199ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_199cec:
    // 0x199cec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_199cf0:
    // 0x199cf0: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_199cf4:
    if (ctx->pc == 0x199CF4u) {
        ctx->pc = 0x199CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CF0u;
        // 0x199cf4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199CF8u;
        goto label_199cf8;
    }
    ctx->pc = 0x199CF0u;
    {
        const bool branch_taken_0x199cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x199CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CF0u;
        // 0x199cf4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199cf0) {
            ctx->pc = 0x199D00u;
            goto label_199d00;
        }
    }
    ctx->pc = 0x199CF8u;
label_199cf8:
    // 0x199cf8: 0x8c720008  lw          $s2, 0x8($v1)
    ctx->pc = 0x199cf8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_199cfc:
    // 0x199cfc: 0x0  nop
    ctx->pc = 0x199cfcu;
    // NOP
label_199d00:
    // 0x199d00: 0x50c00005  beql        $a2, $zero, . + 4 + (0x5 << 2)
label_199d04:
    if (ctx->pc == 0x199D04u) {
        ctx->pc = 0x199D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D00u;
        // 0x199d04: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D08u;
        goto label_199d08;
    }
    ctx->pc = 0x199D00u;
    {
        const bool branch_taken_0x199d00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x199d00) {
            ctx->pc = 0x199D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199D00u;
            // 0x199d04: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199D18u;
            goto label_199d18;
        }
    }
    ctx->pc = 0x199D08u;
label_199d08:
    // 0x199d08: 0x1640001f  bnez        $s2, . + 4 + (0x1F << 2)
label_199d0c:
    if (ctx->pc == 0x199D0Cu) {
        ctx->pc = 0x199D10u;
        goto label_199d10;
    }
    ctx->pc = 0x199D08u;
    {
        const bool branch_taken_0x199d08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x199d08) {
            ctx->pc = 0x199D88u;
            goto label_199d88;
        }
    }
    ctx->pc = 0x199D10u;
label_199d10:
    // 0x199d10: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x199d10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_199d14:
    // 0x199d14: 0x0  nop
    ctx->pc = 0x199d14u;
    // NOP
label_199d18:
    // 0x199d18: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x199d18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_199d1c:
    // 0x199d1c: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x199d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_199d20:
    // 0x199d20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_199d24:
    // 0x199d24: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_199d28:
    // 0x199d28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199d2c:
    // 0x199d2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x199d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_199d30:
    // 0x199d30: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x199d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_199d34:
    // 0x199d34: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x199d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_199d38:
    // 0x199d38: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x199d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_199d3c:
    // 0x199d3c: 0x40f809  jalr        $v0
label_199d40:
    if (ctx->pc == 0x199D40u) {
        ctx->pc = 0x199D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D3Cu;
        // 0x199d40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D44u;
        goto label_199d44;
    }
    ctx->pc = 0x199D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x199D44u);
        ctx->pc = 0x199D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D3Cu;
        // 0x199d40: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199D3Cu, 0x199D44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199D44u;
label_199d44:
    // 0x199d44: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x199d44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_199d48:
    // 0x199d48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_199d4c:
    // 0x199d4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x199d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_199d50:
    // 0x199d50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x199d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_199d54:
    // 0x199d54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x199d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_199d58:
    // 0x199d58: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x199d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_199d5c:
    // 0x199d5c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x199d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_199d60:
    // 0x199d60: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x199d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_199d64:
    // 0x199d64: 0x40f809  jalr        $v0
label_199d68:
    if (ctx->pc == 0x199D68u) {
        ctx->pc = 0x199D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D64u;
        // 0x199d68: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D6Cu;
        goto label_199d6c;
    }
    ctx->pc = 0x199D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x199D6Cu);
        ctx->pc = 0x199D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D64u;
        // 0x199d68: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199D64u, 0x199D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199D6Cu;
label_199d6c:
    // 0x199d6c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_199d70:
    if (ctx->pc == 0x199D70u) {
        ctx->pc = 0x199D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D6Cu;
        // 0x199d70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D74u;
        goto label_199d74;
    }
    ctx->pc = 0x199D6Cu;
    {
        const bool branch_taken_0x199d6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x199D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D6Cu;
        // 0x199d70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d6c) {
            ctx->pc = 0x199D94u;
            goto label_199d94;
        }
    }
    ctx->pc = 0x199D74u;
label_199d74:
    // 0x199d74: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x199d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_199d78:
    // 0x199d78: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x199d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_199d7c:
    // 0x199d7c: 0x10000005  b           . + 4 + (0x5 << 2)
label_199d80:
    if (ctx->pc == 0x199D80u) {
        ctx->pc = 0x199D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D7Cu;
        // 0x199d80: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D84u;
        goto label_199d84;
    }
    ctx->pc = 0x199D7Cu;
    {
        const bool branch_taken_0x199d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D7Cu;
        // 0x199d80: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199d7c) {
            ctx->pc = 0x199D94u;
            goto label_199d94;
        }
    }
    ctx->pc = 0x199D84u;
label_199d84:
    // 0x199d84: 0x0  nop
    ctx->pc = 0x199d84u;
    // NOP
label_199d88:
    // 0x199d88: 0xc0665b4  jal         func_1996D0
label_199d8c:
    if (ctx->pc == 0x199D8Cu) {
        ctx->pc = 0x199D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199D88u;
        // 0x199d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199D90u;
        goto label_199d90;
    }
    ctx->pc = 0x199D88u;
    SET_GPR_U32(ctx, 31, 0x199D90u);
    ctx->pc = 0x199D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199D88u;
    // 0x199d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1996D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1996D0u, 0x199D88u, 0x199D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199D90u;
label_199d90:
    // 0x199d90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x199d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_199d94:
    // 0x199d94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x199d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_199d98:
    // 0x199d98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x199d98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_199d9c:
    // 0x199d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_199da0:
    // 0x199da0: 0x3e00008  jr          $ra
label_199da4:
    if (ctx->pc == 0x199DA4u) {
        ctx->pc = 0x199DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DA0u;
        // 0x199da4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199DA8u;
        goto label_fallthrough_0x199da0;
    }
    ctx->pc = 0x199DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199DA0u;
        // 0x199da4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x199da0:
    ctx->pc = 0x199DA8u;
}
