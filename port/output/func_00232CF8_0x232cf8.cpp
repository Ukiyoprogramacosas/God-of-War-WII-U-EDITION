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

// Function: func_00232CF8
// Address: 0x232cf8 - 0x232ec8
void func_00232CF8_0x232cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232CF8_0x232cf8");
#endif

    switch (ctx->pc) {
        case 0x232cf8u: goto label_232cf8;
        case 0x232cfcu: goto label_232cfc;
        case 0x232d00u: goto label_232d00;
        case 0x232d04u: goto label_232d04;
        case 0x232d08u: goto label_232d08;
        case 0x232d0cu: goto label_232d0c;
        case 0x232d10u: goto label_232d10;
        case 0x232d14u: goto label_232d14;
        case 0x232d18u: goto label_232d18;
        case 0x232d1cu: goto label_232d1c;
        case 0x232d20u: goto label_232d20;
        case 0x232d24u: goto label_232d24;
        case 0x232d28u: goto label_232d28;
        case 0x232d2cu: goto label_232d2c;
        case 0x232d30u: goto label_232d30;
        case 0x232d34u: goto label_232d34;
        case 0x232d38u: goto label_232d38;
        case 0x232d3cu: goto label_232d3c;
        case 0x232d40u: goto label_232d40;
        case 0x232d44u: goto label_232d44;
        case 0x232d48u: goto label_232d48;
        case 0x232d4cu: goto label_232d4c;
        case 0x232d50u: goto label_232d50;
        case 0x232d54u: goto label_232d54;
        case 0x232d58u: goto label_232d58;
        case 0x232d5cu: goto label_232d5c;
        case 0x232d60u: goto label_232d60;
        case 0x232d64u: goto label_232d64;
        case 0x232d68u: goto label_232d68;
        case 0x232d6cu: goto label_232d6c;
        case 0x232d70u: goto label_232d70;
        case 0x232d74u: goto label_232d74;
        case 0x232d78u: goto label_232d78;
        case 0x232d7cu: goto label_232d7c;
        case 0x232d80u: goto label_232d80;
        case 0x232d84u: goto label_232d84;
        case 0x232d88u: goto label_232d88;
        case 0x232d8cu: goto label_232d8c;
        case 0x232d90u: goto label_232d90;
        case 0x232d94u: goto label_232d94;
        case 0x232d98u: goto label_232d98;
        case 0x232d9cu: goto label_232d9c;
        case 0x232da0u: goto label_232da0;
        case 0x232da4u: goto label_232da4;
        case 0x232da8u: goto label_232da8;
        case 0x232dacu: goto label_232dac;
        case 0x232db0u: goto label_232db0;
        case 0x232db4u: goto label_232db4;
        case 0x232db8u: goto label_232db8;
        case 0x232dbcu: goto label_232dbc;
        case 0x232dc0u: goto label_232dc0;
        case 0x232dc4u: goto label_232dc4;
        case 0x232dc8u: goto label_232dc8;
        case 0x232dccu: goto label_232dcc;
        case 0x232dd0u: goto label_232dd0;
        case 0x232dd4u: goto label_232dd4;
        case 0x232dd8u: goto label_232dd8;
        case 0x232ddcu: goto label_232ddc;
        case 0x232de0u: goto label_232de0;
        case 0x232de4u: goto label_232de4;
        case 0x232de8u: goto label_232de8;
        case 0x232decu: goto label_232dec;
        case 0x232df0u: goto label_232df0;
        case 0x232df4u: goto label_232df4;
        case 0x232df8u: goto label_232df8;
        case 0x232dfcu: goto label_232dfc;
        case 0x232e00u: goto label_232e00;
        case 0x232e04u: goto label_232e04;
        case 0x232e08u: goto label_232e08;
        case 0x232e0cu: goto label_232e0c;
        case 0x232e10u: goto label_232e10;
        case 0x232e14u: goto label_232e14;
        case 0x232e18u: goto label_232e18;
        case 0x232e1cu: goto label_232e1c;
        case 0x232e20u: goto label_232e20;
        case 0x232e24u: goto label_232e24;
        case 0x232e28u: goto label_232e28;
        case 0x232e2cu: goto label_232e2c;
        case 0x232e30u: goto label_232e30;
        case 0x232e34u: goto label_232e34;
        case 0x232e38u: goto label_232e38;
        case 0x232e3cu: goto label_232e3c;
        case 0x232e40u: goto label_232e40;
        case 0x232e44u: goto label_232e44;
        case 0x232e48u: goto label_232e48;
        case 0x232e4cu: goto label_232e4c;
        case 0x232e50u: goto label_232e50;
        case 0x232e54u: goto label_232e54;
        case 0x232e58u: goto label_232e58;
        case 0x232e5cu: goto label_232e5c;
        case 0x232e60u: goto label_232e60;
        case 0x232e64u: goto label_232e64;
        case 0x232e68u: goto label_232e68;
        case 0x232e6cu: goto label_232e6c;
        case 0x232e70u: goto label_232e70;
        case 0x232e74u: goto label_232e74;
        case 0x232e78u: goto label_232e78;
        case 0x232e7cu: goto label_232e7c;
        case 0x232e80u: goto label_232e80;
        case 0x232e84u: goto label_232e84;
        case 0x232e88u: goto label_232e88;
        case 0x232e8cu: goto label_232e8c;
        case 0x232e90u: goto label_232e90;
        case 0x232e94u: goto label_232e94;
        case 0x232e98u: goto label_232e98;
        case 0x232e9cu: goto label_232e9c;
        case 0x232ea0u: goto label_232ea0;
        case 0x232ea4u: goto label_232ea4;
        case 0x232ea8u: goto label_232ea8;
        case 0x232eacu: goto label_232eac;
        case 0x232eb0u: goto label_232eb0;
        case 0x232eb4u: goto label_232eb4;
        case 0x232eb8u: goto label_232eb8;
        case 0x232ebcu: goto label_232ebc;
        case 0x232ec0u: goto label_232ec0;
        case 0x232ec4u: goto label_232ec4;
        default: break;
    }

    ctx->pc = 0x232cf8u;

label_232cf8:
    // 0x232cf8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x232cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_232cfc:
    // 0x232cfc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x232cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_232d00:
    // 0x232d00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x232d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_232d04:
    // 0x232d04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232d08:
    // 0x232d08: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x232d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_232d0c:
    // 0x232d0c: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x232d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_232d10:
    // 0x232d10: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x232d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_232d14:
    // 0x232d14: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x232d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_232d18:
    // 0x232d18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x232d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_232d1c:
    // 0x232d1c: 0x0  nop
    ctx->pc = 0x232d1cu;
    // NOP
label_232d20:
    // 0x232d20: 0x0  nop
    ctx->pc = 0x232d20u;
    // NOP
label_232d24:
    // 0x232d24: 0x0  nop
    ctx->pc = 0x232d24u;
    // NOP
label_232d28:
    // 0x232d28: 0x0  nop
    ctx->pc = 0x232d28u;
    // NOP
label_232d2c:
    // 0x232d2c: 0x0  nop
    ctx->pc = 0x232d2cu;
    // NOP
label_232d30:
    // 0x232d30: 0x0  nop
    ctx->pc = 0x232d30u;
    // NOP
label_232d34:
    // 0x232d34: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_232d38:
    if (ctx->pc == 0x232D38u) {
        ctx->pc = 0x232D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D34u;
        // 0x232d38: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D3Cu;
        goto label_232d3c;
    }
    ctx->pc = 0x232D34u;
    {
        const bool branch_taken_0x232d34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x232d34) {
            ctx->pc = 0x232D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232D34u;
            // 0x232d38: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232D20u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_232d20;
        }
    }
    ctx->pc = 0x232D3Cu;
label_232d3c:
    // 0x232d3c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x232d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_232d40:
    // 0x232d40: 0xaca40080  sw          $a0, 0x80($a1)
    ctx->pc = 0x232d40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 4));
label_232d44:
    // 0x232d44: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x232d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_232d48:
    // 0x232d48: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_232d4c:
    if (ctx->pc == 0x232D4Cu) {
        ctx->pc = 0x232D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D48u;
        // 0x232d4c: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D50u;
        goto label_232d50;
    }
    ctx->pc = 0x232D48u;
    {
        const bool branch_taken_0x232d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D48u;
        // 0x232d4c: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d48) {
            ctx->pc = 0x232D88u;
            goto label_232d88;
        }
    }
    ctx->pc = 0x232D50u;
label_232d50:
    // 0x232d50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x232d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232d54:
    // 0x232d54: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_232d58:
    if (ctx->pc == 0x232D58u) {
        ctx->pc = 0x232D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D54u;
        // 0x232d58: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D5Cu;
        goto label_232d5c;
    }
    ctx->pc = 0x232D54u;
    {
        const bool branch_taken_0x232d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x232D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D54u;
        // 0x232d58: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d54) {
            ctx->pc = 0x232D8Cu;
            goto label_232d8c;
        }
    }
    ctx->pc = 0x232D5Cu;
label_232d5c:
    // 0x232d5c: 0xaca00080  sw          $zero, 0x80($a1)
    ctx->pc = 0x232d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 0));
label_232d60:
    // 0x232d60: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x232d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_232d64:
    // 0x232d64: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x232d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_232d68:
    // 0x232d68: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x232d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_232d6c:
    // 0x232d6c: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x232d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_232d70:
    // 0x232d70: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x232d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_232d74:
    // 0x232d74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232d78:
    // 0x232d78: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x232d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_232d7c:
    // 0x232d7c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x232d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_232d80:
    // 0x232d80: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x232d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232d84:
    // 0x232d84: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x232d84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_232d88:
    // 0x232d88: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232d8c:
    // 0x232d8c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x232d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_232d90:
    // 0x232d90: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_232d94:
    // 0x232d94: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
label_232d98:
    if (ctx->pc == 0x232D98u) {
        ctx->pc = 0x232D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D94u;
        // 0x232d98: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D9Cu;
        goto label_232d9c;
    }
    ctx->pc = 0x232D94u;
    {
        const bool branch_taken_0x232d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232d94) {
            ctx->pc = 0x232D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232D94u;
            // 0x232d98: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232EB8u;
            goto label_232eb8;
        }
    }
    ctx->pc = 0x232D9Cu;
label_232d9c:
    // 0x232d9c: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x232d9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232da0:
    // 0x232da0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x232da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_232da4:
    // 0x232da4: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x232da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_232da8:
    // 0x232da8: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x232da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232dac:
    // 0x232dac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x232dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_232db0:
    // 0x232db0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x232db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_232db4:
    // 0x232db4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x232db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_232db8:
    // 0x232db8: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x232db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_232dbc:
    // 0x232dbc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_232dc0:
    if (ctx->pc == 0x232DC0u) {
        ctx->pc = 0x232DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DBCu;
        // 0x232dc0: 0x8ca600b4  lw          $a2, 0xB4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232DC4u;
        goto label_232dc4;
    }
    ctx->pc = 0x232DBCu;
    {
        const bool branch_taken_0x232dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DBCu;
        // 0x232dc0: 0x8ca600b4  lw          $a2, 0xB4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232dbc) {
            ctx->pc = 0x232E18u;
            goto label_232e18;
        }
    }
    ctx->pc = 0x232DC4u;
label_232dc4:
    // 0x232dc4: 0x50c00015  beql        $a2, $zero, . + 4 + (0x15 << 2)
label_232dc8:
    if (ctx->pc == 0x232DC8u) {
        ctx->pc = 0x232DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DC4u;
        // 0x232dc8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232DCCu;
        goto label_232dcc;
    }
    ctx->pc = 0x232DC4u;
    {
        const bool branch_taken_0x232dc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x232dc4) {
            ctx->pc = 0x232DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232DC4u;
            // 0x232dc8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232E1Cu;
            goto label_232e1c;
        }
    }
    ctx->pc = 0x232DCCu;
label_232dcc:
    // 0x232dcc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x232dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_232dd0:
    // 0x232dd0: 0x50460012  beql        $v0, $a2, . + 4 + (0x12 << 2)
label_232dd4:
    if (ctx->pc == 0x232DD4u) {
        ctx->pc = 0x232DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DD0u;
        // 0x232dd4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232DD8u;
        goto label_232dd8;
    }
    ctx->pc = 0x232DD0u;
    {
        const bool branch_taken_0x232dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x232dd0) {
            ctx->pc = 0x232DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232DD0u;
            // 0x232dd4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232E1Cu;
            goto label_232e1c;
        }
    }
    ctx->pc = 0x232DD8u;
label_232dd8:
    // 0x232dd8: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x232dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_232ddc:
    // 0x232ddc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x232ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_232de0:
    // 0x232de0: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x232de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_232de4:
    // 0x232de4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x232de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_232de8:
    // 0x232de8: 0x6ba800a7  ldl         $t0, 0xA7($sp)
    ctx->pc = 0x232de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_232dec:
    // 0x232dec: 0x6fa800a0  ldr         $t0, 0xA0($sp)
    ctx->pc = 0x232decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_232df0:
    // 0x232df0: 0xb0480007  sdl         $t0, 0x7($v0)
    ctx->pc = 0x232df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_232df4:
    // 0x232df4: 0xb4480000  sdr         $t0, 0x0($v0)
    ctx->pc = 0x232df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_232df8:
    // 0x232df8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232dfc:
    // 0x232dfc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232e00:
    // 0x232e00: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x232e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232e04:
    // 0x232e04: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x232e04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_232e08:
    // 0x232e08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x232e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_232e0c:
    // 0x232e0c: 0x10000014  b           . + 4 + (0x14 << 2)
label_232e10:
    if (ctx->pc == 0x232E10u) {
        ctx->pc = 0x232E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E0Cu;
        // 0x232e10: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E14u;
        goto label_232e14;
    }
    ctx->pc = 0x232E0Cu;
    {
        const bool branch_taken_0x232e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E0Cu;
        // 0x232e10: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e0c) {
            ctx->pc = 0x232E60u;
            goto label_232e60;
        }
    }
    ctx->pc = 0x232E14u;
label_232e14:
    // 0x232e14: 0x0  nop
    ctx->pc = 0x232e14u;
    // NOP
label_232e18:
    // 0x232e18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x232e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232e1c:
    // 0x232e1c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x232e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232e20:
    // 0x232e20: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_232e24:
    if (ctx->pc == 0x232E24u) {
        ctx->pc = 0x232E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E20u;
        // 0x232e24: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E28u;
        goto label_232e28;
    }
    ctx->pc = 0x232E20u;
    {
        const bool branch_taken_0x232e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x232E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E20u;
        // 0x232e24: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e20) {
            ctx->pc = 0x232E60u;
            goto label_232e60;
        }
    }
    ctx->pc = 0x232E28u;
label_232e28:
    // 0x232e28: 0x8ce20080  lw          $v0, 0x80($a3)
    ctx->pc = 0x232e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
label_232e2c:
    // 0x232e2c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x232e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_232e30:
    // 0x232e30: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x232e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_232e34:
    // 0x232e34: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_232e38:
    // 0x232e38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_232e3c:
    if (ctx->pc == 0x232E3Cu) {
        ctx->pc = 0x232E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E38u;
        // 0x232e3c: 0xace30080  sw          $v1, 0x80($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E40u;
        goto label_232e40;
    }
    ctx->pc = 0x232E38u;
    {
        const bool branch_taken_0x232e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E38u;
        // 0x232e3c: 0xace30080  sw          $v1, 0x80($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e38) {
            ctx->pc = 0x232E60u;
            goto label_232e60;
        }
    }
    ctx->pc = 0x232E40u;
label_232e40:
    // 0x232e40: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x232e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_232e44:
    // 0x232e44: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x232e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_232e48:
    // 0x232e48: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x232e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_232e4c:
    // 0x232e4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x232e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232e50:
    // 0x232e50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_232e54:
    // 0x232e54: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_232e58:
    if (ctx->pc == 0x232E58u) {
        ctx->pc = 0x232E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E54u;
        // 0x232e58: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E5Cu;
        goto label_232e5c;
    }
    ctx->pc = 0x232E54u;
    {
        const bool branch_taken_0x232e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x232E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E54u;
        // 0x232e58: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e54) {
            ctx->pc = 0x232E28u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_232e28;
        }
    }
    ctx->pc = 0x232E5Cu;
label_232e5c:
    // 0x232e5c: 0x0  nop
    ctx->pc = 0x232e5cu;
    // NOP
label_232e60:
    // 0x232e60: 0xace00084  sw          $zero, 0x84($a3)
    ctx->pc = 0x232e60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 132), GPR_U32(ctx, 0));
label_232e64:
    // 0x232e64: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x232e64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_232e68:
    // 0x232e68: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x232e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_232e6c:
    // 0x232e6c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_232e70:
    if (ctx->pc == 0x232E70u) {
        ctx->pc = 0x232E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E6Cu;
        // 0x232e70: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E74u;
        goto label_232e74;
    }
    ctx->pc = 0x232E6Cu;
    {
        const bool branch_taken_0x232e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E6Cu;
        // 0x232e70: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e6c) {
            ctx->pc = 0x232EACu;
            goto label_232eac;
        }
    }
    ctx->pc = 0x232E74u;
label_232e74:
    // 0x232e74: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x232e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_232e78:
    // 0x232e78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_232e7c:
    if (ctx->pc == 0x232E7Cu) {
        ctx->pc = 0x232E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E78u;
        // 0x232e7c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E80u;
        goto label_232e80;
    }
    ctx->pc = 0x232E78u;
    {
        const bool branch_taken_0x232e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E78u;
        // 0x232e7c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e78) {
            ctx->pc = 0x232E98u;
            goto label_232e98;
        }
    }
    ctx->pc = 0x232E80u;
label_232e80:
    // 0x232e80: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x232e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_232e84:
    // 0x232e84: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x232e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_232e88:
    // 0x232e88: 0x40f809  jalr        $v0
label_232e8c:
    if (ctx->pc == 0x232E8Cu) {
        ctx->pc = 0x232E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E88u;
        // 0x232e8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E90u;
        goto label_232e90;
    }
    ctx->pc = 0x232E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232E90u);
        ctx->pc = 0x232E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E88u;
        // 0x232e8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232E88u, 0x232E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232E90u;
label_232e90:
    // 0x232e90: 0x10000006  b           . + 4 + (0x6 << 2)
label_232e94:
    if (ctx->pc == 0x232E94u) {
        ctx->pc = 0x232E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E90u;
        // 0x232e94: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232E98u;
        goto label_232e98;
    }
    ctx->pc = 0x232E90u;
    {
        const bool branch_taken_0x232e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E90u;
        // 0x232e94: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232e90) {
            ctx->pc = 0x232EACu;
            goto label_232eac;
        }
    }
    ctx->pc = 0x232E98u;
label_232e98:
    // 0x232e98: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x232e98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_232e9c:
    // 0x232e9c: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x232e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_232ea0:
    // 0x232ea0: 0x40f809  jalr        $v0
label_232ea4:
    if (ctx->pc == 0x232EA4u) {
        ctx->pc = 0x232EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EA0u;
        // 0x232ea4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232EA8u;
        goto label_232ea8;
    }
    ctx->pc = 0x232EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232EA8u);
        ctx->pc = 0x232EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EA0u;
        // 0x232ea4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232EA0u, 0x232EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232EA8u;
label_232ea8:
    // 0x232ea8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232eac:
    // 0x232eac: 0x441ffbc  bgez        $v0, . + 4 + (-0x44 << 2)
label_232eb0:
    if (ctx->pc == 0x232EB0u) {
        ctx->pc = 0x232EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EACu;
        // 0x232eb0: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232EB4u;
        goto label_232eb4;
    }
    ctx->pc = 0x232EACu;
    {
        const bool branch_taken_0x232eac = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x232EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EACu;
        // 0x232eb0: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232eac) {
            ctx->pc = 0x232DA0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_232da0;
        }
    }
    ctx->pc = 0x232EB4u;
label_232eb4:
    // 0x232eb4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x232eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_232eb8:
    // 0x232eb8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x232eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_232ebc:
    // 0x232ebc: 0x3e00008  jr          $ra
label_232ec0:
    if (ctx->pc == 0x232EC0u) {
        ctx->pc = 0x232EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EBCu;
        // 0x232ec0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232EC4u;
        goto label_232ec4;
    }
    ctx->pc = 0x232EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232EBCu;
        // 0x232ec0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232EC4u;
label_232ec4:
    // 0x232ec4: 0x0  nop
    ctx->pc = 0x232ec4u;
    // NOP
    ctx->pc = 0x232ec8u;
}
