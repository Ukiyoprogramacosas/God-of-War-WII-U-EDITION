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

// Function: func_00203DF8
// Address: 0x203df8 - 0x203f08
void func_00203DF8_0x203df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00203DF8_0x203df8");
#endif

    switch (ctx->pc) {
        case 0x203df8u: goto label_203df8;
        case 0x203dfcu: goto label_203dfc;
        case 0x203e00u: goto label_203e00;
        case 0x203e04u: goto label_203e04;
        case 0x203e08u: goto label_203e08;
        case 0x203e0cu: goto label_203e0c;
        case 0x203e10u: goto label_203e10;
        case 0x203e14u: goto label_203e14;
        case 0x203e18u: goto label_203e18;
        case 0x203e1cu: goto label_203e1c;
        case 0x203e20u: goto label_203e20;
        case 0x203e24u: goto label_203e24;
        case 0x203e28u: goto label_203e28;
        case 0x203e2cu: goto label_203e2c;
        case 0x203e30u: goto label_203e30;
        case 0x203e34u: goto label_203e34;
        case 0x203e38u: goto label_203e38;
        case 0x203e3cu: goto label_203e3c;
        case 0x203e40u: goto label_203e40;
        case 0x203e44u: goto label_203e44;
        case 0x203e48u: goto label_203e48;
        case 0x203e4cu: goto label_203e4c;
        case 0x203e50u: goto label_203e50;
        case 0x203e54u: goto label_203e54;
        case 0x203e58u: goto label_203e58;
        case 0x203e5cu: goto label_203e5c;
        case 0x203e60u: goto label_203e60;
        case 0x203e64u: goto label_203e64;
        case 0x203e68u: goto label_203e68;
        case 0x203e6cu: goto label_203e6c;
        case 0x203e70u: goto label_203e70;
        case 0x203e74u: goto label_203e74;
        case 0x203e78u: goto label_203e78;
        case 0x203e7cu: goto label_203e7c;
        case 0x203e80u: goto label_203e80;
        case 0x203e84u: goto label_203e84;
        case 0x203e88u: goto label_203e88;
        case 0x203e8cu: goto label_203e8c;
        case 0x203e90u: goto label_203e90;
        case 0x203e94u: goto label_203e94;
        case 0x203e98u: goto label_203e98;
        case 0x203e9cu: goto label_203e9c;
        case 0x203ea0u: goto label_203ea0;
        case 0x203ea4u: goto label_203ea4;
        case 0x203ea8u: goto label_203ea8;
        case 0x203eacu: goto label_203eac;
        case 0x203eb0u: goto label_203eb0;
        case 0x203eb4u: goto label_203eb4;
        case 0x203eb8u: goto label_203eb8;
        case 0x203ebcu: goto label_203ebc;
        case 0x203ec0u: goto label_203ec0;
        case 0x203ec4u: goto label_203ec4;
        case 0x203ec8u: goto label_203ec8;
        case 0x203eccu: goto label_203ecc;
        case 0x203ed0u: goto label_203ed0;
        case 0x203ed4u: goto label_203ed4;
        case 0x203ed8u: goto label_203ed8;
        case 0x203edcu: goto label_203edc;
        case 0x203ee0u: goto label_203ee0;
        case 0x203ee4u: goto label_203ee4;
        case 0x203ee8u: goto label_203ee8;
        case 0x203eecu: goto label_203eec;
        case 0x203ef0u: goto label_203ef0;
        case 0x203ef4u: goto label_203ef4;
        case 0x203ef8u: goto label_203ef8;
        case 0x203efcu: goto label_203efc;
        case 0x203f00u: goto label_203f00;
        case 0x203f04u: goto label_203f04;
        default: break;
    }

    ctx->pc = 0x203df8u;

label_203df8:
    // 0x203df8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x203df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_203dfc:
    // 0x203dfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x203dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_203e00:
    // 0x203e00: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x203e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_203e04:
    // 0x203e04: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x203e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_203e08:
    // 0x203e08: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x203e08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_203e0c:
    // 0x203e0c: 0x24423f08  addiu       $v0, $v0, 0x3F08
    ctx->pc = 0x203e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16136));
label_203e10:
    // 0x203e10: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x203e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_203e14:
    // 0x203e14: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x203e14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_203e18:
    // 0x203e18: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x203e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_203e1c:
    // 0x203e1c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x203e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_203e20:
    // 0x203e20: 0xac80631c  sw          $zero, 0x631C($a0)
    ctx->pc = 0x203e20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 25372), GPR_U32(ctx, 0));
label_203e24:
    // 0x203e24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x203e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_203e28:
    // 0x203e28: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x203e28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_203e2c:
    // 0x203e2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x203e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_203e30:
    // 0x203e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203e34:
    // 0x203e34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x203e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_203e38:
    // 0x203e38: 0xe4606320  swc1        $f0, 0x6320($v1)
    ctx->pc = 0x203e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 25376), bits); }
label_203e3c:
    // 0x203e3c: 0xacc06324  sw          $zero, 0x6324($a2)
    ctx->pc = 0x203e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 25380), GPR_U32(ctx, 0));
label_203e40:
    // 0x203e40: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x203e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_203e44:
    // 0x203e44: 0xa7a70008  sh          $a3, 0x8($sp)
    ctx->pc = 0x203e44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 7));
label_203e48:
    // 0x203e48: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x203e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_203e4c:
    // 0x203e4c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x203e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_203e50:
    // 0x203e50: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x203e50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_203e54:
    // 0x203e54: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x203e54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_203e58:
    // 0x203e58: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x203e58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_203e5c:
    // 0x203e5c: 0x0  nop
    ctx->pc = 0x203e5cu;
    // NOP
label_203e60:
    // 0x203e60: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x203e60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_203e64:
    // 0x203e64: 0x2503000c  addiu       $v1, $t0, 0xC
    ctx->pc = 0x203e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
label_203e68:
    // 0x203e68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x203e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_203e6c:
    // 0x203e6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x203e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_203e70:
    // 0x203e70: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x203e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_203e74:
    // 0x203e74: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_203e78:
    if (ctx->pc == 0x203E78u) {
        ctx->pc = 0x203E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E74u;
        // 0x203e78: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203E7Cu;
        goto label_203e7c;
    }
    ctx->pc = 0x203E74u;
    {
        const bool branch_taken_0x203e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x203E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203E74u;
        // 0x203e78: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203e74) {
            ctx->pc = 0x203E60u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_203e60;
        }
    }
    ctx->pc = 0x203E7Cu;
label_203e7c:
    // 0x203e7c: 0xad00002c  sw          $zero, 0x2C($t0)
    ctx->pc = 0x203e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 44), GPR_U32(ctx, 0));
label_203e80:
    // 0x203e80: 0xad000024  sw          $zero, 0x24($t0)
    ctx->pc = 0x203e80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 36), GPR_U32(ctx, 0));
label_203e84:
    // 0x203e84: 0xad000028  sw          $zero, 0x28($t0)
    ctx->pc = 0x203e84u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
label_203e88:
    // 0x203e88: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x203e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_203e8c:
    // 0x203e8c: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x203e8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_203e90:
    // 0x203e90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x203e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_203e94:
    // 0x203e94: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x203e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_203e98:
    // 0x203e98: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x203e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_203e9c:
    // 0x203e9c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x203e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_203ea0:
    // 0x203ea0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x203ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_203ea4:
    // 0x203ea4: 0x40f809  jalr        $v0
label_203ea8:
    if (ctx->pc == 0x203EA8u) {
        ctx->pc = 0x203EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EA4u;
        // 0x203ea8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203EACu;
        goto label_203eac;
    }
    ctx->pc = 0x203EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x203EACu);
        ctx->pc = 0x203EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EA4u;
        // 0x203ea8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203EA4u, 0x203EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x203EACu;
label_203eac:
    // 0x203eac: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x203eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_203eb0:
    // 0x203eb0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_203eb4:
    if (ctx->pc == 0x203EB4u) {
        ctx->pc = 0x203EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EB0u;
        // 0x203eb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203EB8u;
        goto label_203eb8;
    }
    ctx->pc = 0x203EB0u;
    {
        const bool branch_taken_0x203eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EB0u;
        // 0x203eb4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203eb0) {
            ctx->pc = 0x203EC0u;
            goto label_203ec0;
        }
    }
    ctx->pc = 0x203EB8u;
label_203eb8:
    // 0x203eb8: 0xc04f5b0  jal         func_13D6C0
label_203ebc:
    if (ctx->pc == 0x203EBCu) {
        ctx->pc = 0x203EC0u;
        goto label_203ec0;
    }
    ctx->pc = 0x203EB8u;
    SET_GPR_U32(ctx, 31, 0x203EC0u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x203EB8u, 0x203EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EC0u;
label_203ec0:
    // 0x203ec0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x203ec0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_203ec4:
    // 0x203ec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x203ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_203ec8:
    // 0x203ec8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x203ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_203ecc:
    // 0x203ecc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x203eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203ed0:
    // 0x203ed0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x203ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_203ed4:
    // 0x203ed4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x203ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_203ed8:
    // 0x203ed8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x203ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_203edc:
    // 0x203edc: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x203edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_203ee0:
    // 0x203ee0: 0x40f809  jalr        $v0
label_203ee4:
    if (ctx->pc == 0x203EE4u) {
        ctx->pc = 0x203EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EE0u;
        // 0x203ee4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203EE8u;
        goto label_203ee8;
    }
    ctx->pc = 0x203EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x203EE8u);
        ctx->pc = 0x203EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EE0u;
        // 0x203ee4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203EE0u, 0x203EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x203EE8u;
label_203ee8:
    // 0x203ee8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x203ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_203eec:
    // 0x203eec: 0xc082780  jal         func_209E00
label_203ef0:
    if (ctx->pc == 0x203EF0u) {
        ctx->pc = 0x203EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203EECu;
        // 0x203ef0: 0xac50e430  sw          $s0, -0x1BD0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294960176), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203EF4u;
        goto label_203ef4;
    }
    ctx->pc = 0x203EECu;
    SET_GPR_U32(ctx, 31, 0x203EF4u);
    ctx->pc = 0x203EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203EECu;
    // 0x203ef0: 0xac50e430  sw          $s0, -0x1BD0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294960176), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209E00u, 0x203EECu, 0x203EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203EF4u;
label_203ef4:
    // 0x203ef4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x203ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_203ef8:
    // 0x203ef8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x203ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_203efc:
    // 0x203efc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x203efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_203f00:
    // 0x203f00: 0x3e00008  jr          $ra
label_203f04:
    if (ctx->pc == 0x203F04u) {
        ctx->pc = 0x203F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F00u;
        // 0x203f04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203F08u;
        goto label_fallthrough_0x203f00;
    }
    ctx->pc = 0x203F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203F00u;
        // 0x203f04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x203f00:
    ctx->pc = 0x203F08u;
}
