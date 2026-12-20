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

// Function: func_00233B48
// Address: 0x233b48 - 0x233de0
void func_00233B48_0x233b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233B48_0x233b48");
#endif

    switch (ctx->pc) {
        case 0x233b48u: goto label_233b48;
        case 0x233b4cu: goto label_233b4c;
        case 0x233b50u: goto label_233b50;
        case 0x233b54u: goto label_233b54;
        case 0x233b58u: goto label_233b58;
        case 0x233b5cu: goto label_233b5c;
        case 0x233b60u: goto label_233b60;
        case 0x233b64u: goto label_233b64;
        case 0x233b68u: goto label_233b68;
        case 0x233b6cu: goto label_233b6c;
        case 0x233b70u: goto label_233b70;
        case 0x233b74u: goto label_233b74;
        case 0x233b78u: goto label_233b78;
        case 0x233b7cu: goto label_233b7c;
        case 0x233b80u: goto label_233b80;
        case 0x233b84u: goto label_233b84;
        case 0x233b88u: goto label_233b88;
        case 0x233b8cu: goto label_233b8c;
        case 0x233b90u: goto label_233b90;
        case 0x233b94u: goto label_233b94;
        case 0x233b98u: goto label_233b98;
        case 0x233b9cu: goto label_233b9c;
        case 0x233ba0u: goto label_233ba0;
        case 0x233ba4u: goto label_233ba4;
        case 0x233ba8u: goto label_233ba8;
        case 0x233bacu: goto label_233bac;
        case 0x233bb0u: goto label_233bb0;
        case 0x233bb4u: goto label_233bb4;
        case 0x233bb8u: goto label_233bb8;
        case 0x233bbcu: goto label_233bbc;
        case 0x233bc0u: goto label_233bc0;
        case 0x233bc4u: goto label_233bc4;
        case 0x233bc8u: goto label_233bc8;
        case 0x233bccu: goto label_233bcc;
        case 0x233bd0u: goto label_233bd0;
        case 0x233bd4u: goto label_233bd4;
        case 0x233bd8u: goto label_233bd8;
        case 0x233bdcu: goto label_233bdc;
        case 0x233be0u: goto label_233be0;
        case 0x233be4u: goto label_233be4;
        case 0x233be8u: goto label_233be8;
        case 0x233becu: goto label_233bec;
        case 0x233bf0u: goto label_233bf0;
        case 0x233bf4u: goto label_233bf4;
        case 0x233bf8u: goto label_233bf8;
        case 0x233bfcu: goto label_233bfc;
        case 0x233c00u: goto label_233c00;
        case 0x233c04u: goto label_233c04;
        case 0x233c08u: goto label_233c08;
        case 0x233c0cu: goto label_233c0c;
        case 0x233c10u: goto label_233c10;
        case 0x233c14u: goto label_233c14;
        case 0x233c18u: goto label_233c18;
        case 0x233c1cu: goto label_233c1c;
        case 0x233c20u: goto label_233c20;
        case 0x233c24u: goto label_233c24;
        case 0x233c28u: goto label_233c28;
        case 0x233c2cu: goto label_233c2c;
        case 0x233c30u: goto label_233c30;
        case 0x233c34u: goto label_233c34;
        case 0x233c38u: goto label_233c38;
        case 0x233c3cu: goto label_233c3c;
        case 0x233c40u: goto label_233c40;
        case 0x233c44u: goto label_233c44;
        case 0x233c48u: goto label_233c48;
        case 0x233c4cu: goto label_233c4c;
        case 0x233c50u: goto label_233c50;
        case 0x233c54u: goto label_233c54;
        case 0x233c58u: goto label_233c58;
        case 0x233c5cu: goto label_233c5c;
        case 0x233c60u: goto label_233c60;
        case 0x233c64u: goto label_233c64;
        case 0x233c68u: goto label_233c68;
        case 0x233c6cu: goto label_233c6c;
        case 0x233c70u: goto label_233c70;
        case 0x233c74u: goto label_233c74;
        case 0x233c78u: goto label_233c78;
        case 0x233c7cu: goto label_233c7c;
        case 0x233c80u: goto label_233c80;
        case 0x233c84u: goto label_233c84;
        case 0x233c88u: goto label_233c88;
        case 0x233c8cu: goto label_233c8c;
        case 0x233c90u: goto label_233c90;
        case 0x233c94u: goto label_233c94;
        case 0x233c98u: goto label_233c98;
        case 0x233c9cu: goto label_233c9c;
        case 0x233ca0u: goto label_233ca0;
        case 0x233ca4u: goto label_233ca4;
        case 0x233ca8u: goto label_233ca8;
        case 0x233cacu: goto label_233cac;
        case 0x233cb0u: goto label_233cb0;
        case 0x233cb4u: goto label_233cb4;
        case 0x233cb8u: goto label_233cb8;
        case 0x233cbcu: goto label_233cbc;
        case 0x233cc0u: goto label_233cc0;
        case 0x233cc4u: goto label_233cc4;
        case 0x233cc8u: goto label_233cc8;
        case 0x233cccu: goto label_233ccc;
        case 0x233cd0u: goto label_233cd0;
        case 0x233cd4u: goto label_233cd4;
        case 0x233cd8u: goto label_233cd8;
        case 0x233cdcu: goto label_233cdc;
        case 0x233ce0u: goto label_233ce0;
        case 0x233ce4u: goto label_233ce4;
        case 0x233ce8u: goto label_233ce8;
        case 0x233cecu: goto label_233cec;
        case 0x233cf0u: goto label_233cf0;
        case 0x233cf4u: goto label_233cf4;
        case 0x233cf8u: goto label_233cf8;
        case 0x233cfcu: goto label_233cfc;
        case 0x233d00u: goto label_233d00;
        case 0x233d04u: goto label_233d04;
        case 0x233d08u: goto label_233d08;
        case 0x233d0cu: goto label_233d0c;
        case 0x233d10u: goto label_233d10;
        case 0x233d14u: goto label_233d14;
        case 0x233d18u: goto label_233d18;
        case 0x233d1cu: goto label_233d1c;
        case 0x233d20u: goto label_233d20;
        case 0x233d24u: goto label_233d24;
        case 0x233d28u: goto label_233d28;
        case 0x233d2cu: goto label_233d2c;
        case 0x233d30u: goto label_233d30;
        case 0x233d34u: goto label_233d34;
        case 0x233d38u: goto label_233d38;
        case 0x233d3cu: goto label_233d3c;
        case 0x233d40u: goto label_233d40;
        case 0x233d44u: goto label_233d44;
        case 0x233d48u: goto label_233d48;
        case 0x233d4cu: goto label_233d4c;
        case 0x233d50u: goto label_233d50;
        case 0x233d54u: goto label_233d54;
        case 0x233d58u: goto label_233d58;
        case 0x233d5cu: goto label_233d5c;
        case 0x233d60u: goto label_233d60;
        case 0x233d64u: goto label_233d64;
        case 0x233d68u: goto label_233d68;
        case 0x233d6cu: goto label_233d6c;
        case 0x233d70u: goto label_233d70;
        case 0x233d74u: goto label_233d74;
        case 0x233d78u: goto label_233d78;
        case 0x233d7cu: goto label_233d7c;
        case 0x233d80u: goto label_233d80;
        case 0x233d84u: goto label_233d84;
        case 0x233d88u: goto label_233d88;
        case 0x233d8cu: goto label_233d8c;
        case 0x233d90u: goto label_233d90;
        case 0x233d94u: goto label_233d94;
        case 0x233d98u: goto label_233d98;
        case 0x233d9cu: goto label_233d9c;
        case 0x233da0u: goto label_233da0;
        case 0x233da4u: goto label_233da4;
        case 0x233da8u: goto label_233da8;
        case 0x233dacu: goto label_233dac;
        case 0x233db0u: goto label_233db0;
        case 0x233db4u: goto label_233db4;
        case 0x233db8u: goto label_233db8;
        case 0x233dbcu: goto label_233dbc;
        case 0x233dc0u: goto label_233dc0;
        case 0x233dc4u: goto label_233dc4;
        case 0x233dc8u: goto label_233dc8;
        case 0x233dccu: goto label_233dcc;
        case 0x233dd0u: goto label_233dd0;
        case 0x233dd4u: goto label_233dd4;
        case 0x233dd8u: goto label_233dd8;
        case 0x233ddcu: goto label_233ddc;
        default: break;
    }

    ctx->pc = 0x233b48u;

label_233b48:
    // 0x233b48: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x233b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_233b4c:
    // 0x233b4c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x233b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_233b50:
    // 0x233b50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x233b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233b54:
    // 0x233b54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x233b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233b58:
    // 0x233b58: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x233b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_233b5c:
    // 0x233b5c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x233b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_233b60:
    // 0x233b60: 0x26500024  addiu       $s0, $s2, 0x24
    ctx->pc = 0x233b60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_233b64:
    // 0x233b64: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x233b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_233b68:
    // 0x233b68: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x233b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_233b6c:
    // 0x233b6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x233b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_233b70:
    // 0x233b70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x233b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_233b74:
    // 0x233b74: 0x0  nop
    ctx->pc = 0x233b74u;
    // NOP
label_233b78:
    // 0x233b78: 0x0  nop
    ctx->pc = 0x233b78u;
    // NOP
label_233b7c:
    // 0x233b7c: 0x0  nop
    ctx->pc = 0x233b7cu;
    // NOP
label_233b80:
    // 0x233b80: 0x0  nop
    ctx->pc = 0x233b80u;
    // NOP
label_233b84:
    // 0x233b84: 0x0  nop
    ctx->pc = 0x233b84u;
    // NOP
label_233b88:
    // 0x233b88: 0x0  nop
    ctx->pc = 0x233b88u;
    // NOP
label_233b8c:
    // 0x233b8c: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_233b90:
    if (ctx->pc == 0x233B90u) {
        ctx->pc = 0x233B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B8Cu;
        // 0x233b90: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233B94u;
        goto label_233b94;
    }
    ctx->pc = 0x233B8Cu;
    {
        const bool branch_taken_0x233b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x233b8c) {
            ctx->pc = 0x233B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233B8Cu;
            // 0x233b90: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233B78u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_233b78;
        }
    }
    ctx->pc = 0x233B94u;
label_233b94:
    // 0x233b94: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x233b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233b98:
    // 0x233b98: 0xaca40080  sw          $a0, 0x80($a1)
    ctx->pc = 0x233b98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 4));
label_233b9c:
    // 0x233b9c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x233b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_233ba0:
    // 0x233ba0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_233ba4:
    if (ctx->pc == 0x233BA4u) {
        ctx->pc = 0x233BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BA0u;
        // 0x233ba4: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BA8u;
        goto label_233ba8;
    }
    ctx->pc = 0x233BA0u;
    {
        const bool branch_taken_0x233ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x233BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BA0u;
        // 0x233ba4: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ba0) {
            ctx->pc = 0x233BE0u;
            goto label_233be0;
        }
    }
    ctx->pc = 0x233BA8u;
label_233ba8:
    // 0x233ba8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x233ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_233bac:
    // 0x233bac: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_233bb0:
    if (ctx->pc == 0x233BB0u) {
        ctx->pc = 0x233BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BACu;
        // 0x233bb0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BB4u;
        goto label_233bb4;
    }
    ctx->pc = 0x233BACu;
    {
        const bool branch_taken_0x233bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x233BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BACu;
        // 0x233bb0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233bac) {
            ctx->pc = 0x233BE4u;
            goto label_233be4;
        }
    }
    ctx->pc = 0x233BB4u;
label_233bb4:
    // 0x233bb4: 0xaca00080  sw          $zero, 0x80($a1)
    ctx->pc = 0x233bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 0));
label_233bb8:
    // 0x233bb8: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x233bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_233bbc:
    // 0x233bbc: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x233bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_233bc0:
    // 0x233bc0: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x233bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_233bc4:
    // 0x233bc4: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x233bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_233bc8:
    // 0x233bc8: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x233bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_233bcc:
    // 0x233bcc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x233bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_233bd0:
    // 0x233bd0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x233bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_233bd4:
    // 0x233bd4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x233bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_233bd8:
    // 0x233bd8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x233bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_233bdc:
    // 0x233bdc: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x233bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_233be0:
    // 0x233be0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x233be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_233be4:
    // 0x233be4: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x233be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_233be8:
    // 0x233be8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x233be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_233bec:
    // 0x233bec: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
label_233bf0:
    if (ctx->pc == 0x233BF0u) {
        ctx->pc = 0x233BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BECu;
        // 0x233bf0: 0x26510024  addiu       $s1, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233BF4u;
        goto label_233bf4;
    }
    ctx->pc = 0x233BECu;
    {
        const bool branch_taken_0x233bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BECu;
        // 0x233bf0: 0x26510024  addiu       $s1, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233bec) {
            ctx->pc = 0x233D5Cu;
            goto label_233d5c;
        }
    }
    ctx->pc = 0x233BF4u;
label_233bf4:
    // 0x233bf4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x233bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_233bf8:
    // 0x233bf8: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x233bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_233bfc:
    // 0x233bfc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x233bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_233c00:
    // 0x233c00: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x233c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_233c04:
    // 0x233c04: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x233c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_233c08:
    // 0x233c08: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x233c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_233c0c:
    // 0x233c0c: 0x2464fff8  addiu       $a0, $v1, -0x8
    ctx->pc = 0x233c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_233c10:
    // 0x233c10: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x233c10u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_233c14:
    // 0x233c14: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x233c14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_233c18:
    // 0x233c18: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x233c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233c1c:
    // 0x233c1c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x233c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
label_233c20:
    // 0x233c20: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x233c20u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
label_233c24:
    // 0x233c24: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x233c24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_233c28:
    // 0x233c28: 0x40f809  jalr        $v0
label_233c2c:
    if (ctx->pc == 0x233C2Cu) {
        ctx->pc = 0x233C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C28u;
        // 0x233c2c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C30u;
        goto label_233c30;
    }
    ctx->pc = 0x233C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233C30u);
        ctx->pc = 0x233C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C28u;
        // 0x233c2c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233C28u, 0x233C30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233C30u;
label_233c30:
    // 0x233c30: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_233c34:
    if (ctx->pc == 0x233C34u) {
        ctx->pc = 0x233C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C30u;
        // 0x233c34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C38u;
        goto label_233c38;
    }
    ctx->pc = 0x233C30u;
    {
        const bool branch_taken_0x233c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C30u;
        // 0x233c34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c30) {
            ctx->pc = 0x233C88u;
            goto label_233c88;
        }
    }
    ctx->pc = 0x233C38u;
label_233c38:
    // 0x233c38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x233c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233c3c:
    // 0x233c3c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x233c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_233c40:
    // 0x233c40: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x233c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_233c44:
    // 0x233c44: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
label_233c48:
    if (ctx->pc == 0x233C48u) {
        ctx->pc = 0x233C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C44u;
        // 0x233c48: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C4Cu;
        goto label_233c4c;
    }
    ctx->pc = 0x233C44u;
    {
        const bool branch_taken_0x233c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x233C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C44u;
        // 0x233c48: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c44) {
            ctx->pc = 0x233D4Cu;
            goto label_233d4c;
        }
    }
    ctx->pc = 0x233C4Cu;
label_233c4c:
    // 0x233c4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x233c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233c50:
    // 0x233c50: 0x1044003f  beq         $v0, $a0, . + 4 + (0x3F << 2)
label_233c54:
    if (ctx->pc == 0x233C54u) {
        ctx->pc = 0x233C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C50u;
        // 0x233c54: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C58u;
        goto label_233c58;
    }
    ctx->pc = 0x233C50u;
    {
        const bool branch_taken_0x233c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x233C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C50u;
        // 0x233c54: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c50) {
            ctx->pc = 0x233D50u;
            goto label_233d50;
        }
    }
    ctx->pc = 0x233C58u;
label_233c58:
    // 0x233c58: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x233c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_233c5c:
    // 0x233c5c: 0x6ba800a7  ldl         $t0, 0xA7($sp)
    ctx->pc = 0x233c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_233c60:
    // 0x233c60: 0x6fa800a0  ldr         $t0, 0xA0($sp)
    ctx->pc = 0x233c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_233c64:
    // 0x233c64: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x233c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_233c68:
    // 0x233c68: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x233c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_233c6c:
    // 0x233c6c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x233c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_233c70:
    // 0x233c70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x233c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_233c74:
    // 0x233c74: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x233c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_233c78:
    // 0x233c78: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x233c78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_233c7c:
    // 0x233c7c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x233c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233c80:
    // 0x233c80: 0x10000032  b           . + 4 + (0x32 << 2)
label_233c84:
    if (ctx->pc == 0x233C84u) {
        ctx->pc = 0x233C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C80u;
        // 0x233c84: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233C88u;
        goto label_233c88;
    }
    ctx->pc = 0x233C80u;
    {
        const bool branch_taken_0x233c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233C80u;
        // 0x233c84: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233c80) {
            ctx->pc = 0x233D4Cu;
            goto label_233d4c;
        }
    }
    ctx->pc = 0x233C88u;
label_233c88:
    // 0x233c88: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x233c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_233c8c:
    // 0x233c8c: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x233c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_233c90:
    // 0x233c90: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x233c90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_233c94:
    // 0x233c94: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x233c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_233c98:
    // 0x233c98: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x233c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_233c9c:
    // 0x233c9c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x233c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_233ca0:
    // 0x233ca0: 0x24a2fff8  addiu       $v0, $a1, -0x8
    ctx->pc = 0x233ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
label_233ca4:
    // 0x233ca4: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x233ca4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233ca8:
    // 0x233ca8: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
label_233cac:
    if (ctx->pc == 0x233CACu) {
        ctx->pc = 0x233CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CA8u;
        // 0x233cac: 0x8c460024  lw          $a2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233CB0u;
        goto label_233cb0;
    }
    ctx->pc = 0x233CA8u;
    {
        const bool branch_taken_0x233ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x233CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CA8u;
        // 0x233cac: 0x8c460024  lw          $a2, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233ca8) {
            ctx->pc = 0x233D00u;
            goto label_233d00;
        }
    }
    ctx->pc = 0x233CB0u;
label_233cb0:
    // 0x233cb0: 0x50c00014  beql        $a2, $zero, . + 4 + (0x14 << 2)
label_233cb4:
    if (ctx->pc == 0x233CB4u) {
        ctx->pc = 0x233CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CB0u;
        // 0x233cb4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233CB8u;
        goto label_233cb8;
    }
    ctx->pc = 0x233CB0u;
    {
        const bool branch_taken_0x233cb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x233cb0) {
            ctx->pc = 0x233CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233CB0u;
            // 0x233cb4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233D04u;
            goto label_233d04;
        }
    }
    ctx->pc = 0x233CB8u;
label_233cb8:
    // 0x233cb8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x233cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_233cbc:
    // 0x233cbc: 0x10460010  beq         $v0, $a2, . + 4 + (0x10 << 2)
label_233cc0:
    if (ctx->pc == 0x233CC0u) {
        ctx->pc = 0x233CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CBCu;
        // 0x233cc0: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233CC4u;
        goto label_233cc4;
    }
    ctx->pc = 0x233CBCu;
    {
        const bool branch_taken_0x233cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x233CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CBCu;
        // 0x233cc0: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233cbc) {
            ctx->pc = 0x233D00u;
            goto label_233d00;
        }
    }
    ctx->pc = 0x233CC4u;
label_233cc4:
    // 0x233cc4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x233cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_233cc8:
    // 0x233cc8: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x233cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_233ccc:
    // 0x233ccc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x233cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_233cd0:
    // 0x233cd0: 0x6ba800b7  ldl         $t0, 0xB7($sp)
    ctx->pc = 0x233cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_233cd4:
    // 0x233cd4: 0x6fa800b0  ldr         $t0, 0xB0($sp)
    ctx->pc = 0x233cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_233cd8:
    // 0x233cd8: 0xb0480007  sdl         $t0, 0x7($v0)
    ctx->pc = 0x233cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_233cdc:
    // 0x233cdc: 0xb4480000  sdr         $t0, 0x0($v0)
    ctx->pc = 0x233cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_233ce0:
    // 0x233ce0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x233ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_233ce4:
    // 0x233ce4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x233ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_233ce8:
    // 0x233ce8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x233ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_233cec:
    // 0x233cec: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x233cecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_233cf0:
    // 0x233cf0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x233cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_233cf4:
    // 0x233cf4: 0x10000014  b           . + 4 + (0x14 << 2)
label_233cf8:
    if (ctx->pc == 0x233CF8u) {
        ctx->pc = 0x233CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CF4u;
        // 0x233cf8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233CFCu;
        goto label_233cfc;
    }
    ctx->pc = 0x233CF4u;
    {
        const bool branch_taken_0x233cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233CF4u;
        // 0x233cf8: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233cf4) {
            ctx->pc = 0x233D48u;
            goto label_233d48;
        }
    }
    ctx->pc = 0x233CFCu;
label_233cfc:
    // 0x233cfc: 0x0  nop
    ctx->pc = 0x233cfcu;
    // NOP
label_233d00:
    // 0x233d00: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x233d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_233d04:
    // 0x233d04: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x233d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233d08:
    // 0x233d08: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_233d0c:
    if (ctx->pc == 0x233D0Cu) {
        ctx->pc = 0x233D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D08u;
        // 0x233d0c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D10u;
        goto label_233d10;
    }
    ctx->pc = 0x233D08u;
    {
        const bool branch_taken_0x233d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x233D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D08u;
        // 0x233d0c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d08) {
            ctx->pc = 0x233D48u;
            goto label_233d48;
        }
    }
    ctx->pc = 0x233D10u;
label_233d10:
    // 0x233d10: 0x8ce20080  lw          $v0, 0x80($a3)
    ctx->pc = 0x233d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
label_233d14:
    // 0x233d14: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x233d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_233d18:
    // 0x233d18: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x233d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_233d1c:
    // 0x233d1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x233d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_233d20:
    // 0x233d20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_233d24:
    if (ctx->pc == 0x233D24u) {
        ctx->pc = 0x233D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D20u;
        // 0x233d24: 0xace30080  sw          $v1, 0x80($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D28u;
        goto label_233d28;
    }
    ctx->pc = 0x233D20u;
    {
        const bool branch_taken_0x233d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D20u;
        // 0x233d24: 0xace30080  sw          $v1, 0x80($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d20) {
            ctx->pc = 0x233D48u;
            goto label_233d48;
        }
    }
    ctx->pc = 0x233D28u;
label_233d28:
    // 0x233d28: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x233d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_233d2c:
    // 0x233d2c: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x233d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_233d30:
    // 0x233d30: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x233d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_233d34:
    // 0x233d34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x233d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233d38:
    // 0x233d38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x233d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_233d3c:
    // 0x233d3c: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_233d40:
    if (ctx->pc == 0x233D40u) {
        ctx->pc = 0x233D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D3Cu;
        // 0x233d40: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D44u;
        goto label_233d44;
    }
    ctx->pc = 0x233D3Cu;
    {
        const bool branch_taken_0x233d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x233D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D3Cu;
        // 0x233d40: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d3c) {
            ctx->pc = 0x233D10u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_233d10;
        }
    }
    ctx->pc = 0x233D44u;
label_233d44:
    // 0x233d44: 0x0  nop
    ctx->pc = 0x233d44u;
    // NOP
label_233d48:
    // 0x233d48: 0xace00084  sw          $zero, 0x84($a3)
    ctx->pc = 0x233d48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 132), GPR_U32(ctx, 0));
label_233d4c:
    // 0x233d4c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x233d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_233d50:
    // 0x233d50: 0x441ffa9  bgez        $v0, . + 4 + (-0x57 << 2)
label_233d54:
    if (ctx->pc == 0x233D54u) {
        ctx->pc = 0x233D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D50u;
        // 0x233d54: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D58u;
        goto label_233d58;
    }
    ctx->pc = 0x233D50u;
    {
        const bool branch_taken_0x233d50 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x233D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D50u;
        // 0x233d54: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233d50) {
            ctx->pc = 0x233BF8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_233bf8;
        }
    }
    ctx->pc = 0x233D58u;
label_233d58:
    // 0x233d58: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x233d58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_233d5c:
    // 0x233d5c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x233d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_233d60:
    // 0x233d60: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_233d64:
    if (ctx->pc == 0x233D64u) {
        ctx->pc = 0x233D68u;
        goto label_233d68;
    }
    ctx->pc = 0x233D60u;
    {
        const bool branch_taken_0x233d60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x233d60) {
            ctx->pc = 0x233D9Cu;
            goto label_233d9c;
        }
    }
    ctx->pc = 0x233D68u;
label_233d68:
    // 0x233d68: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x233d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_233d6c:
    // 0x233d6c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_233d70:
    if (ctx->pc == 0x233D70u) {
        ctx->pc = 0x233D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D6Cu;
        // 0x233d70: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D74u;
        goto label_233d74;
    }
    ctx->pc = 0x233D6Cu;
    {
        const bool branch_taken_0x233d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233d6c) {
            ctx->pc = 0x233D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233D6Cu;
            // 0x233d70: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233D80u;
            goto label_233d80;
        }
    }
    ctx->pc = 0x233D74u;
label_233d74:
    // 0x233d74: 0xc04f59a  jal         func_13D668
label_233d78:
    if (ctx->pc == 0x233D78u) {
        ctx->pc = 0x233D7Cu;
        goto label_233d7c;
    }
    ctx->pc = 0x233D74u;
    SET_GPR_U32(ctx, 31, 0x233D7Cu);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x233D74u, 0x233D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D7Cu;
label_233d7c:
    // 0x233d7c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x233d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_233d80:
    // 0x233d80: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_233d84:
    if (ctx->pc == 0x233D84u) {
        ctx->pc = 0x233D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D80u;
        // 0x233d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D88u;
        goto label_233d88;
    }
    ctx->pc = 0x233D80u;
    {
        const bool branch_taken_0x233d80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x233d80) {
            ctx->pc = 0x233D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233D80u;
            // 0x233d84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233D94u;
            goto label_233d94;
        }
    }
    ctx->pc = 0x233D88u;
label_233d88:
    // 0x233d88: 0xc04c4a2  jal         func_131288
label_233d8c:
    if (ctx->pc == 0x233D8Cu) {
        ctx->pc = 0x233D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D88u;
        // 0x233d8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D90u;
        goto label_233d90;
    }
    ctx->pc = 0x233D88u;
    SET_GPR_U32(ctx, 31, 0x233D90u);
    ctx->pc = 0x233D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D88u;
    // 0x233d8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131288u, 0x233D88u, 0x233D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D90u;
label_233d90:
    // 0x233d90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x233d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233d94:
    // 0x233d94: 0xc08e218  jal         func_238860
label_233d98:
    if (ctx->pc == 0x233D98u) {
        ctx->pc = 0x233D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D94u;
        // 0x233d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233D9Cu;
        goto label_233d9c;
    }
    ctx->pc = 0x233D94u;
    SET_GPR_U32(ctx, 31, 0x233D9Cu);
    ctx->pc = 0x233D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D94u;
    // 0x233d98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x233D94u, 0x233D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233D9Cu;
label_233d9c:
    // 0x233d9c: 0xc04f59a  jal         func_13D668
label_233da0:
    if (ctx->pc == 0x233DA0u) {
        ctx->pc = 0x233DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233D9Cu;
        // 0x233da0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DA4u;
        goto label_233da4;
    }
    ctx->pc = 0x233D9Cu;
    SET_GPR_U32(ctx, 31, 0x233DA4u);
    ctx->pc = 0x233DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233D9Cu;
    // 0x233da0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x233D9Cu, 0x233DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233DA4u;
label_233da4:
    // 0x233da4: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x233da4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_233da8:
    // 0x233da8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x233da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_233dac:
    // 0x233dac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x233dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_233db0:
    // 0x233db0: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x233db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_233db4:
    // 0x233db4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x233db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_233db8:
    // 0x233db8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x233db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_233dbc:
    // 0x233dbc: 0x50520002  beql        $v0, $s2, . + 4 + (0x2 << 2)
label_233dc0:
    if (ctx->pc == 0x233DC0u) {
        ctx->pc = 0x233DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DBCu;
        // 0x233dc0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DC4u;
        goto label_233dc4;
    }
    ctx->pc = 0x233DBCu;
    {
        const bool branch_taken_0x233dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x233dbc) {
            ctx->pc = 0x233DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233DBCu;
            // 0x233dc0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233DC8u;
            goto label_233dc8;
        }
    }
    ctx->pc = 0x233DC4u;
label_233dc4:
    // 0x233dc4: 0x0  nop
    ctx->pc = 0x233dc4u;
    // NOP
label_233dc8:
    // 0x233dc8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x233dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_233dcc:
    // 0x233dcc: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x233dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_233dd0:
    // 0x233dd0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x233dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_233dd4:
    // 0x233dd4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x233dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_233dd8:
    // 0x233dd8: 0x3e00008  jr          $ra
label_233ddc:
    if (ctx->pc == 0x233DDCu) {
        ctx->pc = 0x233DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DD8u;
        // 0x233ddc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233DE0u;
        goto label_fallthrough_0x233dd8;
    }
    ctx->pc = 0x233DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233DD8u;
        // 0x233ddc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x233dd8:
    ctx->pc = 0x233DE0u;
}
