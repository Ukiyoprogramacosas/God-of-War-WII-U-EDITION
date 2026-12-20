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

// Function: func_00209D18
// Address: 0x209d18 - 0x209e00
void func_00209D18_0x209d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00209D18_0x209d18");
#endif

    switch (ctx->pc) {
        case 0x209d18u: goto label_209d18;
        case 0x209d1cu: goto label_209d1c;
        case 0x209d20u: goto label_209d20;
        case 0x209d24u: goto label_209d24;
        case 0x209d28u: goto label_209d28;
        case 0x209d2cu: goto label_209d2c;
        case 0x209d30u: goto label_209d30;
        case 0x209d34u: goto label_209d34;
        case 0x209d38u: goto label_209d38;
        case 0x209d3cu: goto label_209d3c;
        case 0x209d40u: goto label_209d40;
        case 0x209d44u: goto label_209d44;
        case 0x209d48u: goto label_209d48;
        case 0x209d4cu: goto label_209d4c;
        case 0x209d50u: goto label_209d50;
        case 0x209d54u: goto label_209d54;
        case 0x209d58u: goto label_209d58;
        case 0x209d5cu: goto label_209d5c;
        case 0x209d60u: goto label_209d60;
        case 0x209d64u: goto label_209d64;
        case 0x209d68u: goto label_209d68;
        case 0x209d6cu: goto label_209d6c;
        case 0x209d70u: goto label_209d70;
        case 0x209d74u: goto label_209d74;
        case 0x209d78u: goto label_209d78;
        case 0x209d7cu: goto label_209d7c;
        case 0x209d80u: goto label_209d80;
        case 0x209d84u: goto label_209d84;
        case 0x209d88u: goto label_209d88;
        case 0x209d8cu: goto label_209d8c;
        case 0x209d90u: goto label_209d90;
        case 0x209d94u: goto label_209d94;
        case 0x209d98u: goto label_209d98;
        case 0x209d9cu: goto label_209d9c;
        case 0x209da0u: goto label_209da0;
        case 0x209da4u: goto label_209da4;
        case 0x209da8u: goto label_209da8;
        case 0x209dacu: goto label_209dac;
        case 0x209db0u: goto label_209db0;
        case 0x209db4u: goto label_209db4;
        case 0x209db8u: goto label_209db8;
        case 0x209dbcu: goto label_209dbc;
        case 0x209dc0u: goto label_209dc0;
        case 0x209dc4u: goto label_209dc4;
        case 0x209dc8u: goto label_209dc8;
        case 0x209dccu: goto label_209dcc;
        case 0x209dd0u: goto label_209dd0;
        case 0x209dd4u: goto label_209dd4;
        case 0x209dd8u: goto label_209dd8;
        case 0x209ddcu: goto label_209ddc;
        case 0x209de0u: goto label_209de0;
        case 0x209de4u: goto label_209de4;
        case 0x209de8u: goto label_209de8;
        case 0x209decu: goto label_209dec;
        case 0x209df0u: goto label_209df0;
        case 0x209df4u: goto label_209df4;
        case 0x209df8u: goto label_209df8;
        case 0x209dfcu: goto label_209dfc;
        default: break;
    }

    ctx->pc = 0x209d18u;

label_209d18:
    // 0x209d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_209d1c:
    // 0x209d1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x209d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_209d20:
    // 0x209d20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x209d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_209d24:
    // 0x209d24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209d28:
    // 0x209d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_209d2c:
    // 0x209d2c: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x209d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_209d30:
    // 0x209d30: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x209d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_209d34:
    // 0x209d34: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_209d38:
    if (ctx->pc == 0x209D38u) {
        ctx->pc = 0x209D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D34u;
        // 0x209d38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209D3Cu;
        goto label_209d3c;
    }
    ctx->pc = 0x209D34u;
    {
        const bool branch_taken_0x209d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D34u;
        // 0x209d38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d34) {
            ctx->pc = 0x209D6Cu;
            goto label_209d6c;
        }
    }
    ctx->pc = 0x209D3Cu;
label_209d3c:
    // 0x209d3c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x209d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_209d40:
    // 0x209d40: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x209d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_209d44:
    // 0x209d44: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x209d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_209d48:
    // 0x209d48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209d4c:
    // 0x209d4c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x209d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_209d50:
    // 0x209d50: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x209d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_209d54:
    // 0x209d54: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x209d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_209d58:
    // 0x209d58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_209d5c:
    // 0x209d5c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_209d60:
    if (ctx->pc == 0x209D60u) {
        ctx->pc = 0x209D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D5Cu;
        // 0x209d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209D64u;
        goto label_209d64;
    }
    ctx->pc = 0x209D5Cu;
    {
        const bool branch_taken_0x209d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x209D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D5Cu;
        // 0x209d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d5c) {
            ctx->pc = 0x209D68u;
            goto label_209d68;
        }
    }
    ctx->pc = 0x209D64u;
label_209d64:
    // 0x209d64: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x209d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_209d68:
    // 0x209d68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x209d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209d6c:
    // 0x209d6c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_209d70:
    if (ctx->pc == 0x209D70u) {
        ctx->pc = 0x209D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D6Cu;
        // 0x209d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209D74u;
        goto label_209d74;
    }
    ctx->pc = 0x209D6Cu;
    {
        const bool branch_taken_0x209d6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x209D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D6Cu;
        // 0x209d70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d6c) {
            ctx->pc = 0x209D90u;
            goto label_209d90;
        }
    }
    ctx->pc = 0x209D74u;
label_209d74:
    // 0x209d74: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x209d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_209d78:
    // 0x209d78: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209d78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209d7c:
    // 0x209d7c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209d80:
    // 0x209d80: 0x40f809  jalr        $v0
label_209d84:
    if (ctx->pc == 0x209D84u) {
        ctx->pc = 0x209D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D80u;
        // 0x209d84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209D88u;
        goto label_209d88;
    }
    ctx->pc = 0x209D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209D88u);
        ctx->pc = 0x209D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D80u;
        // 0x209d84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209D80u, 0x209D88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209D88u;
label_209d88:
    // 0x209d88: 0x10000002  b           . + 4 + (0x2 << 2)
label_209d8c:
    if (ctx->pc == 0x209D8Cu) {
        ctx->pc = 0x209D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D88u;
        // 0x209d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209D90u;
        goto label_209d90;
    }
    ctx->pc = 0x209D88u;
    {
        const bool branch_taken_0x209d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D88u;
        // 0x209d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d88) {
            ctx->pc = 0x209D94u;
            goto label_209d94;
        }
    }
    ctx->pc = 0x209D90u;
label_209d90:
    // 0x209d90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x209d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209d94:
    // 0x209d94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209d98:
    // 0x209d98: 0xc081a18  jal         func_206860
label_209d9c:
    if (ctx->pc == 0x209D9Cu) {
        ctx->pc = 0x209D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D98u;
        // 0x209d9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209DA0u;
        goto label_209da0;
    }
    ctx->pc = 0x209D98u;
    SET_GPR_U32(ctx, 31, 0x209DA0u);
    ctx->pc = 0x209D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209D98u;
    // 0x209d9c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x209D98u, 0x209DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209DA0u;
label_209da0:
    // 0x209da0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_209da4:
    if (ctx->pc == 0x209DA4u) {
        ctx->pc = 0x209DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DA0u;
        // 0x209da4: 0x3c020021  lui         $v0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209DA8u;
        goto label_209da8;
    }
    ctx->pc = 0x209DA0u;
    {
        const bool branch_taken_0x209da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DA0u;
        // 0x209da4: 0x3c020021  lui         $v0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209da0) {
            ctx->pc = 0x209DB8u;
            goto label_209db8;
        }
    }
    ctx->pc = 0x209DA8u;
label_209da8:
    // 0x209da8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209dac:
    // 0x209dac: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x209dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_209db0:
    // 0x209db0: 0xac4001c8  sw          $zero, 0x1C8($v0)
    ctx->pc = 0x209db0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 0));
label_209db4:
    // 0x209db4: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x209db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
label_209db8:
    // 0x209db8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x209db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_209dbc:
    // 0x209dbc: 0x24429c60  addiu       $v0, $v0, -0x63A0
    ctx->pc = 0x209dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941792));
label_209dc0:
    // 0x209dc0: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x209dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_209dc4:
    // 0x209dc4: 0xa623002a  sh          $v1, 0x2A($s1)
    ctx->pc = 0x209dc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 3));
label_209dc8:
    // 0x209dc8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x209dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_209dcc:
    // 0x209dcc: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209dd0:
    // 0x209dd0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209dd4:
    // 0x209dd4: 0x40f809  jalr        $v0
label_209dd8:
    if (ctx->pc == 0x209DD8u) {
        ctx->pc = 0x209DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DD4u;
        // 0x209dd8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209DDCu;
        goto label_209ddc;
    }
    ctx->pc = 0x209DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209DDCu);
        ctx->pc = 0x209DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DD4u;
        // 0x209dd8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209DD4u, 0x209DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209DDCu;
label_209ddc:
    // 0x209ddc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x209ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_209de0:
    // 0x209de0: 0xc081a44  jal         func_206910
label_209de4:
    if (ctx->pc == 0x209DE4u) {
        ctx->pc = 0x209DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DE0u;
        // 0x209de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209DE8u;
        goto label_209de8;
    }
    ctx->pc = 0x209DE0u;
    SET_GPR_U32(ctx, 31, 0x209DE8u);
    ctx->pc = 0x209DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209DE0u;
    // 0x209de4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x209DE0u, 0x209DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209DE8u;
label_209de8:
    // 0x209de8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x209de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_209dec:
    // 0x209dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x209decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_209df0:
    // 0x209df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_209df4:
    // 0x209df4: 0x3e00008  jr          $ra
label_209df8:
    if (ctx->pc == 0x209DF8u) {
        ctx->pc = 0x209DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DF4u;
        // 0x209df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209DFCu;
        goto label_209dfc;
    }
    ctx->pc = 0x209DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209DF4u;
        // 0x209df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209DFCu;
label_209dfc:
    // 0x209dfc: 0x0  nop
    ctx->pc = 0x209dfcu;
    // NOP
    ctx->pc = 0x209e00u;
}
