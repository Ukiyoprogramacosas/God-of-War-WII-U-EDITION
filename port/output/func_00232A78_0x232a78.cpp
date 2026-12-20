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

// Function: func_00232A78
// Address: 0x232a78 - 0x232cf8
void func_00232A78_0x232a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232A78_0x232a78");
#endif

    switch (ctx->pc) {
        case 0x232a78u: goto label_232a78;
        case 0x232a7cu: goto label_232a7c;
        case 0x232a80u: goto label_232a80;
        case 0x232a84u: goto label_232a84;
        case 0x232a88u: goto label_232a88;
        case 0x232a8cu: goto label_232a8c;
        case 0x232a90u: goto label_232a90;
        case 0x232a94u: goto label_232a94;
        case 0x232a98u: goto label_232a98;
        case 0x232a9cu: goto label_232a9c;
        case 0x232aa0u: goto label_232aa0;
        case 0x232aa4u: goto label_232aa4;
        case 0x232aa8u: goto label_232aa8;
        case 0x232aacu: goto label_232aac;
        case 0x232ab0u: goto label_232ab0;
        case 0x232ab4u: goto label_232ab4;
        case 0x232ab8u: goto label_232ab8;
        case 0x232abcu: goto label_232abc;
        case 0x232ac0u: goto label_232ac0;
        case 0x232ac4u: goto label_232ac4;
        case 0x232ac8u: goto label_232ac8;
        case 0x232accu: goto label_232acc;
        case 0x232ad0u: goto label_232ad0;
        case 0x232ad4u: goto label_232ad4;
        case 0x232ad8u: goto label_232ad8;
        case 0x232adcu: goto label_232adc;
        case 0x232ae0u: goto label_232ae0;
        case 0x232ae4u: goto label_232ae4;
        case 0x232ae8u: goto label_232ae8;
        case 0x232aecu: goto label_232aec;
        case 0x232af0u: goto label_232af0;
        case 0x232af4u: goto label_232af4;
        case 0x232af8u: goto label_232af8;
        case 0x232afcu: goto label_232afc;
        case 0x232b00u: goto label_232b00;
        case 0x232b04u: goto label_232b04;
        case 0x232b08u: goto label_232b08;
        case 0x232b0cu: goto label_232b0c;
        case 0x232b10u: goto label_232b10;
        case 0x232b14u: goto label_232b14;
        case 0x232b18u: goto label_232b18;
        case 0x232b1cu: goto label_232b1c;
        case 0x232b20u: goto label_232b20;
        case 0x232b24u: goto label_232b24;
        case 0x232b28u: goto label_232b28;
        case 0x232b2cu: goto label_232b2c;
        case 0x232b30u: goto label_232b30;
        case 0x232b34u: goto label_232b34;
        case 0x232b38u: goto label_232b38;
        case 0x232b3cu: goto label_232b3c;
        case 0x232b40u: goto label_232b40;
        case 0x232b44u: goto label_232b44;
        case 0x232b48u: goto label_232b48;
        case 0x232b4cu: goto label_232b4c;
        case 0x232b50u: goto label_232b50;
        case 0x232b54u: goto label_232b54;
        case 0x232b58u: goto label_232b58;
        case 0x232b5cu: goto label_232b5c;
        case 0x232b60u: goto label_232b60;
        case 0x232b64u: goto label_232b64;
        case 0x232b68u: goto label_232b68;
        case 0x232b6cu: goto label_232b6c;
        case 0x232b70u: goto label_232b70;
        case 0x232b74u: goto label_232b74;
        case 0x232b78u: goto label_232b78;
        case 0x232b7cu: goto label_232b7c;
        case 0x232b80u: goto label_232b80;
        case 0x232b84u: goto label_232b84;
        case 0x232b88u: goto label_232b88;
        case 0x232b8cu: goto label_232b8c;
        case 0x232b90u: goto label_232b90;
        case 0x232b94u: goto label_232b94;
        case 0x232b98u: goto label_232b98;
        case 0x232b9cu: goto label_232b9c;
        case 0x232ba0u: goto label_232ba0;
        case 0x232ba4u: goto label_232ba4;
        case 0x232ba8u: goto label_232ba8;
        case 0x232bacu: goto label_232bac;
        case 0x232bb0u: goto label_232bb0;
        case 0x232bb4u: goto label_232bb4;
        case 0x232bb8u: goto label_232bb8;
        case 0x232bbcu: goto label_232bbc;
        case 0x232bc0u: goto label_232bc0;
        case 0x232bc4u: goto label_232bc4;
        case 0x232bc8u: goto label_232bc8;
        case 0x232bccu: goto label_232bcc;
        case 0x232bd0u: goto label_232bd0;
        case 0x232bd4u: goto label_232bd4;
        case 0x232bd8u: goto label_232bd8;
        case 0x232bdcu: goto label_232bdc;
        case 0x232be0u: goto label_232be0;
        case 0x232be4u: goto label_232be4;
        case 0x232be8u: goto label_232be8;
        case 0x232becu: goto label_232bec;
        case 0x232bf0u: goto label_232bf0;
        case 0x232bf4u: goto label_232bf4;
        case 0x232bf8u: goto label_232bf8;
        case 0x232bfcu: goto label_232bfc;
        case 0x232c00u: goto label_232c00;
        case 0x232c04u: goto label_232c04;
        case 0x232c08u: goto label_232c08;
        case 0x232c0cu: goto label_232c0c;
        case 0x232c10u: goto label_232c10;
        case 0x232c14u: goto label_232c14;
        case 0x232c18u: goto label_232c18;
        case 0x232c1cu: goto label_232c1c;
        case 0x232c20u: goto label_232c20;
        case 0x232c24u: goto label_232c24;
        case 0x232c28u: goto label_232c28;
        case 0x232c2cu: goto label_232c2c;
        case 0x232c30u: goto label_232c30;
        case 0x232c34u: goto label_232c34;
        case 0x232c38u: goto label_232c38;
        case 0x232c3cu: goto label_232c3c;
        case 0x232c40u: goto label_232c40;
        case 0x232c44u: goto label_232c44;
        case 0x232c48u: goto label_232c48;
        case 0x232c4cu: goto label_232c4c;
        case 0x232c50u: goto label_232c50;
        case 0x232c54u: goto label_232c54;
        case 0x232c58u: goto label_232c58;
        case 0x232c5cu: goto label_232c5c;
        case 0x232c60u: goto label_232c60;
        case 0x232c64u: goto label_232c64;
        case 0x232c68u: goto label_232c68;
        case 0x232c6cu: goto label_232c6c;
        case 0x232c70u: goto label_232c70;
        case 0x232c74u: goto label_232c74;
        case 0x232c78u: goto label_232c78;
        case 0x232c7cu: goto label_232c7c;
        case 0x232c80u: goto label_232c80;
        case 0x232c84u: goto label_232c84;
        case 0x232c88u: goto label_232c88;
        case 0x232c8cu: goto label_232c8c;
        case 0x232c90u: goto label_232c90;
        case 0x232c94u: goto label_232c94;
        case 0x232c98u: goto label_232c98;
        case 0x232c9cu: goto label_232c9c;
        case 0x232ca0u: goto label_232ca0;
        case 0x232ca4u: goto label_232ca4;
        case 0x232ca8u: goto label_232ca8;
        case 0x232cacu: goto label_232cac;
        case 0x232cb0u: goto label_232cb0;
        case 0x232cb4u: goto label_232cb4;
        case 0x232cb8u: goto label_232cb8;
        case 0x232cbcu: goto label_232cbc;
        case 0x232cc0u: goto label_232cc0;
        case 0x232cc4u: goto label_232cc4;
        case 0x232cc8u: goto label_232cc8;
        case 0x232cccu: goto label_232ccc;
        case 0x232cd0u: goto label_232cd0;
        case 0x232cd4u: goto label_232cd4;
        case 0x232cd8u: goto label_232cd8;
        case 0x232cdcu: goto label_232cdc;
        case 0x232ce0u: goto label_232ce0;
        case 0x232ce4u: goto label_232ce4;
        case 0x232ce8u: goto label_232ce8;
        case 0x232cecu: goto label_232cec;
        case 0x232cf0u: goto label_232cf0;
        case 0x232cf4u: goto label_232cf4;
        default: break;
    }

    ctx->pc = 0x232a78u;

label_232a78:
    // 0x232a78: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x232a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_232a7c:
    // 0x232a7c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x232a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_232a80:
    // 0x232a80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x232a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_232a84:
    // 0x232a84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x232a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232a88:
    // 0x232a88: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x232a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_232a8c:
    // 0x232a8c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x232a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_232a90:
    // 0x232a90: 0x26500024  addiu       $s0, $s2, 0x24
    ctx->pc = 0x232a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_232a94:
    // 0x232a94: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x232a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_232a98:
    // 0x232a98: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x232a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_232a9c:
    // 0x232a9c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x232a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_232aa0:
    // 0x232aa0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x232aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_232aa4:
    // 0x232aa4: 0x0  nop
    ctx->pc = 0x232aa4u;
    // NOP
label_232aa8:
    // 0x232aa8: 0x0  nop
    ctx->pc = 0x232aa8u;
    // NOP
label_232aac:
    // 0x232aac: 0x0  nop
    ctx->pc = 0x232aacu;
    // NOP
label_232ab0:
    // 0x232ab0: 0x0  nop
    ctx->pc = 0x232ab0u;
    // NOP
label_232ab4:
    // 0x232ab4: 0x0  nop
    ctx->pc = 0x232ab4u;
    // NOP
label_232ab8:
    // 0x232ab8: 0x0  nop
    ctx->pc = 0x232ab8u;
    // NOP
label_232abc:
    // 0x232abc: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_232ac0:
    if (ctx->pc == 0x232AC0u) {
        ctx->pc = 0x232AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232ABCu;
        // 0x232ac0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232AC4u;
        goto label_232ac4;
    }
    ctx->pc = 0x232ABCu;
    {
        const bool branch_taken_0x232abc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x232abc) {
            ctx->pc = 0x232AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232ABCu;
            // 0x232ac0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232AA8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_232aa8;
        }
    }
    ctx->pc = 0x232AC4u;
label_232ac4:
    // 0x232ac4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x232ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_232ac8:
    // 0x232ac8: 0xaca40080  sw          $a0, 0x80($a1)
    ctx->pc = 0x232ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 4));
label_232acc:
    // 0x232acc: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x232accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_232ad0:
    // 0x232ad0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_232ad4:
    if (ctx->pc == 0x232AD4u) {
        ctx->pc = 0x232AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AD0u;
        // 0x232ad4: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232AD8u;
        goto label_232ad8;
    }
    ctx->pc = 0x232AD0u;
    {
        const bool branch_taken_0x232ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AD0u;
        // 0x232ad4: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232ad0) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232AD8u;
label_232ad8:
    // 0x232ad8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x232ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232adc:
    // 0x232adc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_232ae0:
    if (ctx->pc == 0x232AE0u) {
        ctx->pc = 0x232AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232ADCu;
        // 0x232ae0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232AE4u;
        goto label_232ae4;
    }
    ctx->pc = 0x232ADCu;
    {
        const bool branch_taken_0x232adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x232AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232ADCu;
        // 0x232ae0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232adc) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232AE4u;
label_232ae4:
    // 0x232ae4: 0xaca00080  sw          $zero, 0x80($a1)
    ctx->pc = 0x232ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 0));
label_232ae8:
    // 0x232ae8: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x232ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_232aec:
    // 0x232aec: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x232aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_232af0:
    // 0x232af0: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x232af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_232af4:
    // 0x232af4: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x232af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_232af8:
    // 0x232af8: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x232af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_232afc:
    // 0x232afc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232b00:
    // 0x232b00: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x232b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_232b04:
    // 0x232b04: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x232b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_232b08:
    // 0x232b08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x232b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232b0c:
    // 0x232b0c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x232b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_232b10:
    // 0x232b10: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232b14:
    // 0x232b14: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x232b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_232b18:
    // 0x232b18: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_232b1c:
    // 0x232b1c: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_232b20:
    if (ctx->pc == 0x232B20u) {
        ctx->pc = 0x232B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B1Cu;
        // 0x232b20: 0x26510024  addiu       $s1, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B24u;
        goto label_232b24;
    }
    ctx->pc = 0x232B1Cu;
    {
        const bool branch_taken_0x232b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B1Cu;
        // 0x232b20: 0x26510024  addiu       $s1, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b1c) {
            ctx->pc = 0x232C84u;
            goto label_232c84;
        }
    }
    ctx->pc = 0x232B24u;
label_232b24:
    // 0x232b24: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232b28:
    // 0x232b28: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x232b28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_232b2c:
    // 0x232b2c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232b30:
    // 0x232b30: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x232b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232b34:
    // 0x232b34: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x232b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_232b38:
    // 0x232b38: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x232b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_232b3c:
    // 0x232b3c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x232b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_232b40:
    // 0x232b40: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x232b40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_232b44:
    // 0x232b44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x232b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232b48:
    // 0x232b48: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x232b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
label_232b4c:
    // 0x232b4c: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x232b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
label_232b50:
    // 0x232b50: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x232b50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_232b54:
    // 0x232b54: 0x40f809  jalr        $v0
label_232b58:
    if (ctx->pc == 0x232B58u) {
        ctx->pc = 0x232B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B54u;
        // 0x232b58: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B5Cu;
        goto label_232b5c;
    }
    ctx->pc = 0x232B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232B5Cu);
        ctx->pc = 0x232B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B54u;
        // 0x232b58: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B54u, 0x232B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232B5Cu;
label_232b5c:
    // 0x232b5c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_232b60:
    if (ctx->pc == 0x232B60u) {
        ctx->pc = 0x232B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B5Cu;
        // 0x232b60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B64u;
        goto label_232b64;
    }
    ctx->pc = 0x232B5Cu;
    {
        const bool branch_taken_0x232b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B5Cu;
        // 0x232b60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b5c) {
            ctx->pc = 0x232BB8u;
            goto label_232bb8;
        }
    }
    ctx->pc = 0x232B64u;
label_232b64:
    // 0x232b64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x232b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_232b68:
    // 0x232b68: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x232b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_232b6c:
    // 0x232b6c: 0x8c6400b4  lw          $a0, 0xB4($v1)
    ctx->pc = 0x232b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_232b70:
    // 0x232b70: 0x10800040  beqz        $a0, . + 4 + (0x40 << 2)
label_232b74:
    if (ctx->pc == 0x232B74u) {
        ctx->pc = 0x232B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B70u;
        // 0x232b74: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B78u;
        goto label_232b78;
    }
    ctx->pc = 0x232B70u;
    {
        const bool branch_taken_0x232b70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B70u;
        // 0x232b74: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b70) {
            ctx->pc = 0x232C74u;
            goto label_232c74;
        }
    }
    ctx->pc = 0x232B78u;
label_232b78:
    // 0x232b78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x232b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232b7c:
    // 0x232b7c: 0x1044003e  beq         $v0, $a0, . + 4 + (0x3E << 2)
label_232b80:
    if (ctx->pc == 0x232B80u) {
        ctx->pc = 0x232B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B7Cu;
        // 0x232b80: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232B84u;
        goto label_232b84;
    }
    ctx->pc = 0x232B7Cu;
    {
        const bool branch_taken_0x232b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x232B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B7Cu;
        // 0x232b80: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232b7c) {
            ctx->pc = 0x232C78u;
            goto label_232c78;
        }
    }
    ctx->pc = 0x232B84u;
label_232b84:
    // 0x232b84: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x232b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_232b88:
    // 0x232b88: 0x6ba200a7  ldl         $v0, 0xA7($sp)
    ctx->pc = 0x232b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_232b8c:
    // 0x232b8c: 0x6fa200a0  ldr         $v0, 0xA0($sp)
    ctx->pc = 0x232b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_232b90:
    // 0x232b90: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x232b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_232b94:
    // 0x232b94: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x232b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_232b98:
    // 0x232b98: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232b9c:
    // 0x232b9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232ba0:
    // 0x232ba0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x232ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232ba4:
    // 0x232ba4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x232ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_232ba8:
    // 0x232ba8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x232ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232bac:
    // 0x232bac: 0x10000031  b           . + 4 + (0x31 << 2)
label_232bb0:
    if (ctx->pc == 0x232BB0u) {
        ctx->pc = 0x232BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BACu;
        // 0x232bb0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BB4u;
        goto label_232bb4;
    }
    ctx->pc = 0x232BACu;
    {
        const bool branch_taken_0x232bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BACu;
        // 0x232bb0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232bac) {
            ctx->pc = 0x232C74u;
            goto label_232c74;
        }
    }
    ctx->pc = 0x232BB4u;
label_232bb4:
    // 0x232bb4: 0x0  nop
    ctx->pc = 0x232bb4u;
    // NOP
label_232bb8:
    // 0x232bb8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x232bb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_232bbc:
    // 0x232bbc: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x232bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232bc0:
    // 0x232bc0: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x232bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_232bc4:
    // 0x232bc4: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x232bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_232bc8:
    // 0x232bc8: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x232bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232bcc:
    // 0x232bcc: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x232bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_232bd0:
    // 0x232bd0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x232bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_232bd4:
    // 0x232bd4: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_232bd8:
    if (ctx->pc == 0x232BD8u) {
        ctx->pc = 0x232BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BD4u;
        // 0x232bd8: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BDCu;
        goto label_232bdc;
    }
    ctx->pc = 0x232BD4u;
    {
        const bool branch_taken_0x232bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x232BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BD4u;
        // 0x232bd8: 0x8c4500b4  lw          $a1, 0xB4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232bd4) {
            ctx->pc = 0x232C28u;
            goto label_232c28;
        }
    }
    ctx->pc = 0x232BDCu;
label_232bdc:
    // 0x232bdc: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
label_232be0:
    if (ctx->pc == 0x232BE0u) {
        ctx->pc = 0x232BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BDCu;
        // 0x232be0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BE4u;
        goto label_232be4;
    }
    ctx->pc = 0x232BDCu;
    {
        const bool branch_taken_0x232bdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x232bdc) {
            ctx->pc = 0x232BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232BDCu;
            // 0x232be0: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232C2Cu;
            goto label_232c2c;
        }
    }
    ctx->pc = 0x232BE4u;
label_232be4:
    // 0x232be4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x232be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_232be8:
    // 0x232be8: 0x1045000f  beq         $v0, $a1, . + 4 + (0xF << 2)
label_232bec:
    if (ctx->pc == 0x232BECu) {
        ctx->pc = 0x232BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BE8u;
        // 0x232bec: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232BF0u;
        goto label_232bf0;
    }
    ctx->pc = 0x232BE8u;
    {
        const bool branch_taken_0x232be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x232BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232BE8u;
        // 0x232bec: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232be8) {
            ctx->pc = 0x232C28u;
            goto label_232c28;
        }
    }
    ctx->pc = 0x232BF0u;
label_232bf0:
    // 0x232bf0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x232bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_232bf4:
    // 0x232bf4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x232bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_232bf8:
    // 0x232bf8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x232bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_232bfc:
    // 0x232bfc: 0x6ba700b7  ldl         $a3, 0xB7($sp)
    ctx->pc = 0x232bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_232c00:
    // 0x232c00: 0x6fa700b0  ldr         $a3, 0xB0($sp)
    ctx->pc = 0x232c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_232c04:
    // 0x232c04: 0xb0470007  sdl         $a3, 0x7($v0)
    ctx->pc = 0x232c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_232c08:
    // 0x232c08: 0xb4470000  sdr         $a3, 0x0($v0)
    ctx->pc = 0x232c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_232c0c:
    // 0x232c0c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232c10:
    // 0x232c10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232c14:
    // 0x232c14: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x232c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232c18:
    // 0x232c18: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x232c18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_232c1c:
    // 0x232c1c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x232c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_232c20:
    // 0x232c20: 0x10000013  b           . + 4 + (0x13 << 2)
label_232c24:
    if (ctx->pc == 0x232C24u) {
        ctx->pc = 0x232C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C20u;
        // 0x232c24: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C28u;
        goto label_232c28;
    }
    ctx->pc = 0x232C20u;
    {
        const bool branch_taken_0x232c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C20u;
        // 0x232c24: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c20) {
            ctx->pc = 0x232C70u;
            goto label_232c70;
        }
    }
    ctx->pc = 0x232C28u;
label_232c28:
    // 0x232c28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x232c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_232c2c:
    // 0x232c2c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x232c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232c30:
    // 0x232c30: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_232c34:
    if (ctx->pc == 0x232C34u) {
        ctx->pc = 0x232C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C30u;
        // 0x232c34: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C38u;
        goto label_232c38;
    }
    ctx->pc = 0x232C30u;
    {
        const bool branch_taken_0x232c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x232C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C30u;
        // 0x232c34: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c30) {
            ctx->pc = 0x232C70u;
            goto label_232c70;
        }
    }
    ctx->pc = 0x232C38u;
label_232c38:
    // 0x232c38: 0x8d020080  lw          $v0, 0x80($t0)
    ctx->pc = 0x232c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 128)));
label_232c3c:
    // 0x232c3c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x232c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_232c40:
    // 0x232c40: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x232c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_232c44:
    // 0x232c44: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_232c48:
    // 0x232c48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_232c4c:
    if (ctx->pc == 0x232C4Cu) {
        ctx->pc = 0x232C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C48u;
        // 0x232c4c: 0xad030080  sw          $v1, 0x80($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C50u;
        goto label_232c50;
    }
    ctx->pc = 0x232C48u;
    {
        const bool branch_taken_0x232c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C48u;
        // 0x232c4c: 0xad030080  sw          $v1, 0x80($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c48) {
            ctx->pc = 0x232C70u;
            goto label_232c70;
        }
    }
    ctx->pc = 0x232C50u;
label_232c50:
    // 0x232c50: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x232c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_232c54:
    // 0x232c54: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x232c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_232c58:
    // 0x232c58: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x232c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_232c5c:
    // 0x232c5c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x232c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232c60:
    // 0x232c60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_232c64:
    // 0x232c64: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_232c68:
    if (ctx->pc == 0x232C68u) {
        ctx->pc = 0x232C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C64u;
        // 0x232c68: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C6Cu;
        goto label_232c6c;
    }
    ctx->pc = 0x232C64u;
    {
        const bool branch_taken_0x232c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x232C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C64u;
        // 0x232c68: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c64) {
            ctx->pc = 0x232C38u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_232c38;
        }
    }
    ctx->pc = 0x232C6Cu;
label_232c6c:
    // 0x232c6c: 0x0  nop
    ctx->pc = 0x232c6cu;
    // NOP
label_232c70:
    // 0x232c70: 0xad000084  sw          $zero, 0x84($t0)
    ctx->pc = 0x232c70u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 132), GPR_U32(ctx, 0));
label_232c74:
    // 0x232c74: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232c78:
    // 0x232c78: 0x441ffab  bgez        $v0, . + 4 + (-0x55 << 2)
label_232c7c:
    if (ctx->pc == 0x232C7Cu) {
        ctx->pc = 0x232C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C78u;
        // 0x232c7c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C80u;
        goto label_232c80;
    }
    ctx->pc = 0x232C78u;
    {
        const bool branch_taken_0x232c78 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x232C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C78u;
        // 0x232c7c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c78) {
            ctx->pc = 0x232B28u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_232b28;
        }
    }
    ctx->pc = 0x232C80u;
label_232c80:
    // 0x232c80: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x232c80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_232c84:
    // 0x232c84: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x232c84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_232c88:
    // 0x232c88: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_232c8c:
    if (ctx->pc == 0x232C8Cu) {
        ctx->pc = 0x232C90u;
        goto label_232c90;
    }
    ctx->pc = 0x232C88u;
    {
        const bool branch_taken_0x232c88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x232c88) {
            ctx->pc = 0x232CB8u;
            goto label_232cb8;
        }
    }
    ctx->pc = 0x232C90u;
label_232c90:
    // 0x232c90: 0x8e0400b4  lw          $a0, 0xB4($s0)
    ctx->pc = 0x232c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_232c94:
    // 0x232c94: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_232c98:
    if (ctx->pc == 0x232C98u) {
        ctx->pc = 0x232C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C94u;
        // 0x232c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C9Cu;
        goto label_232c9c;
    }
    ctx->pc = 0x232C94u;
    {
        const bool branch_taken_0x232c94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232c94) {
            ctx->pc = 0x232C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232C94u;
            // 0x232c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232CA8u;
            goto label_232ca8;
        }
    }
    ctx->pc = 0x232C9Cu;
label_232c9c:
    // 0x232c9c: 0xc08e23e  jal         func_2388F8
label_232ca0:
    if (ctx->pc == 0x232CA0u) {
        ctx->pc = 0x232CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C9Cu;
        // 0x232ca0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CA4u;
        goto label_232ca4;
    }
    ctx->pc = 0x232C9Cu;
    SET_GPR_U32(ctx, 31, 0x232CA4u);
    ctx->pc = 0x232CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C9Cu;
    // 0x232ca0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2388F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388F8u, 0x232C9Cu, 0x232CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CA4u;
label_232ca4:
    // 0x232ca4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232ca8:
    // 0x232ca8: 0xc08e4b2  jal         func_2392C8
label_232cac:
    if (ctx->pc == 0x232CACu) {
        ctx->pc = 0x232CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CA8u;
        // 0x232cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CB0u;
        goto label_232cb0;
    }
    ctx->pc = 0x232CA8u;
    SET_GPR_U32(ctx, 31, 0x232CB0u);
    ctx->pc = 0x232CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CA8u;
    // 0x232cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2392C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2392C8u, 0x232CA8u, 0x232CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CB0u;
label_232cb0:
    // 0x232cb0: 0xc04f6e6  jal         func_13DB98
label_232cb4:
    if (ctx->pc == 0x232CB4u) {
        ctx->pc = 0x232CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CB0u;
        // 0x232cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CB8u;
        goto label_232cb8;
    }
    ctx->pc = 0x232CB0u;
    SET_GPR_U32(ctx, 31, 0x232CB8u);
    ctx->pc = 0x232CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CB0u;
    // 0x232cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x232CB0u, 0x232CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CB8u;
label_232cb8:
    // 0x232cb8: 0xc04f59a  jal         func_13D668
label_232cbc:
    if (ctx->pc == 0x232CBCu) {
        ctx->pc = 0x232CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CB8u;
        // 0x232cbc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CC0u;
        goto label_232cc0;
    }
    ctx->pc = 0x232CB8u;
    SET_GPR_U32(ctx, 31, 0x232CC0u);
    ctx->pc = 0x232CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CB8u;
    // 0x232cbc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x232CB8u, 0x232CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CC0u;
label_232cc0:
    // 0x232cc0: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x232cc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_232cc4:
    // 0x232cc4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x232cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_232cc8:
    // 0x232cc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x232cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_232ccc:
    // 0x232ccc: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x232cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_232cd0:
    // 0x232cd0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x232cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_232cd4:
    // 0x232cd4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x232cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232cd8:
    // 0x232cd8: 0x50520001  beql        $v0, $s2, . + 4 + (0x1 << 2)
label_232cdc:
    if (ctx->pc == 0x232CDCu) {
        ctx->pc = 0x232CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CD8u;
        // 0x232cdc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CE0u;
        goto label_232ce0;
    }
    ctx->pc = 0x232CD8u;
    {
        const bool branch_taken_0x232cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x232cd8) {
            ctx->pc = 0x232CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232CD8u;
            // 0x232cdc: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232CE0u;
            goto label_232ce0;
        }
    }
    ctx->pc = 0x232CE0u;
label_232ce0:
    // 0x232ce0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x232ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_232ce4:
    // 0x232ce4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x232ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_232ce8:
    // 0x232ce8: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x232ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_232cec:
    // 0x232cec: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x232cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_232cf0:
    // 0x232cf0: 0x3e00008  jr          $ra
label_232cf4:
    if (ctx->pc == 0x232CF4u) {
        ctx->pc = 0x232CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CF0u;
        // 0x232cf4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CF8u;
        goto label_fallthrough_0x232cf0;
    }
    ctx->pc = 0x232CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CF0u;
        // 0x232cf4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x232cf0:
    ctx->pc = 0x232CF8u;
}
