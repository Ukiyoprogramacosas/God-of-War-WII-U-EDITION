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

// Function: func_00233E70
// Address: 0x233e70 - 0x234010
void func_00233E70_0x233e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00233E70_0x233e70");
#endif

    switch (ctx->pc) {
        case 0x233e70u: goto label_233e70;
        case 0x233e74u: goto label_233e74;
        case 0x233e78u: goto label_233e78;
        case 0x233e7cu: goto label_233e7c;
        case 0x233e80u: goto label_233e80;
        case 0x233e84u: goto label_233e84;
        case 0x233e88u: goto label_233e88;
        case 0x233e8cu: goto label_233e8c;
        case 0x233e90u: goto label_233e90;
        case 0x233e94u: goto label_233e94;
        case 0x233e98u: goto label_233e98;
        case 0x233e9cu: goto label_233e9c;
        case 0x233ea0u: goto label_233ea0;
        case 0x233ea4u: goto label_233ea4;
        case 0x233ea8u: goto label_233ea8;
        case 0x233eacu: goto label_233eac;
        case 0x233eb0u: goto label_233eb0;
        case 0x233eb4u: goto label_233eb4;
        case 0x233eb8u: goto label_233eb8;
        case 0x233ebcu: goto label_233ebc;
        case 0x233ec0u: goto label_233ec0;
        case 0x233ec4u: goto label_233ec4;
        case 0x233ec8u: goto label_233ec8;
        case 0x233eccu: goto label_233ecc;
        case 0x233ed0u: goto label_233ed0;
        case 0x233ed4u: goto label_233ed4;
        case 0x233ed8u: goto label_233ed8;
        case 0x233edcu: goto label_233edc;
        case 0x233ee0u: goto label_233ee0;
        case 0x233ee4u: goto label_233ee4;
        case 0x233ee8u: goto label_233ee8;
        case 0x233eecu: goto label_233eec;
        case 0x233ef0u: goto label_233ef0;
        case 0x233ef4u: goto label_233ef4;
        case 0x233ef8u: goto label_233ef8;
        case 0x233efcu: goto label_233efc;
        case 0x233f00u: goto label_233f00;
        case 0x233f04u: goto label_233f04;
        case 0x233f08u: goto label_233f08;
        case 0x233f0cu: goto label_233f0c;
        case 0x233f10u: goto label_233f10;
        case 0x233f14u: goto label_233f14;
        case 0x233f18u: goto label_233f18;
        case 0x233f1cu: goto label_233f1c;
        case 0x233f20u: goto label_233f20;
        case 0x233f24u: goto label_233f24;
        case 0x233f28u: goto label_233f28;
        case 0x233f2cu: goto label_233f2c;
        case 0x233f30u: goto label_233f30;
        case 0x233f34u: goto label_233f34;
        case 0x233f38u: goto label_233f38;
        case 0x233f3cu: goto label_233f3c;
        case 0x233f40u: goto label_233f40;
        case 0x233f44u: goto label_233f44;
        case 0x233f48u: goto label_233f48;
        case 0x233f4cu: goto label_233f4c;
        case 0x233f50u: goto label_233f50;
        case 0x233f54u: goto label_233f54;
        case 0x233f58u: goto label_233f58;
        case 0x233f5cu: goto label_233f5c;
        case 0x233f60u: goto label_233f60;
        case 0x233f64u: goto label_233f64;
        case 0x233f68u: goto label_233f68;
        case 0x233f6cu: goto label_233f6c;
        case 0x233f70u: goto label_233f70;
        case 0x233f74u: goto label_233f74;
        case 0x233f78u: goto label_233f78;
        case 0x233f7cu: goto label_233f7c;
        case 0x233f80u: goto label_233f80;
        case 0x233f84u: goto label_233f84;
        case 0x233f88u: goto label_233f88;
        case 0x233f8cu: goto label_233f8c;
        case 0x233f90u: goto label_233f90;
        case 0x233f94u: goto label_233f94;
        case 0x233f98u: goto label_233f98;
        case 0x233f9cu: goto label_233f9c;
        case 0x233fa0u: goto label_233fa0;
        case 0x233fa4u: goto label_233fa4;
        case 0x233fa8u: goto label_233fa8;
        case 0x233facu: goto label_233fac;
        case 0x233fb0u: goto label_233fb0;
        case 0x233fb4u: goto label_233fb4;
        case 0x233fb8u: goto label_233fb8;
        case 0x233fbcu: goto label_233fbc;
        case 0x233fc0u: goto label_233fc0;
        case 0x233fc4u: goto label_233fc4;
        case 0x233fc8u: goto label_233fc8;
        case 0x233fccu: goto label_233fcc;
        case 0x233fd0u: goto label_233fd0;
        case 0x233fd4u: goto label_233fd4;
        case 0x233fd8u: goto label_233fd8;
        case 0x233fdcu: goto label_233fdc;
        case 0x233fe0u: goto label_233fe0;
        case 0x233fe4u: goto label_233fe4;
        case 0x233fe8u: goto label_233fe8;
        case 0x233fecu: goto label_233fec;
        case 0x233ff0u: goto label_233ff0;
        case 0x233ff4u: goto label_233ff4;
        case 0x233ff8u: goto label_233ff8;
        case 0x233ffcu: goto label_233ffc;
        case 0x234000u: goto label_234000;
        case 0x234004u: goto label_234004;
        case 0x234008u: goto label_234008;
        case 0x23400cu: goto label_23400c;
        default: break;
    }

    ctx->pc = 0x233e70u;

label_233e70:
    // 0x233e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x233e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_233e74:
    // 0x233e74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x233e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_233e78:
    // 0x233e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x233e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_233e7c:
    // 0x233e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x233e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233e80:
    // 0x233e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x233e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_233e84:
    // 0x233e84: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x233e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_233e88:
    // 0x233e88: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x233e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_233e8c:
    // 0x233e8c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x233e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_233e90:
    // 0x233e90: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
label_233e94:
    if (ctx->pc == 0x233E94u) {
        ctx->pc = 0x233E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E90u;
        // 0x233e94: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233E98u;
        goto label_233e98;
    }
    ctx->pc = 0x233E90u;
    {
        const bool branch_taken_0x233e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E90u;
        // 0x233e94: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233e90) {
            ctx->pc = 0x233FF0u;
            goto label_233ff0;
        }
    }
    ctx->pc = 0x233E98u;
label_233e98:
    // 0x233e98: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x233e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_233e9c:
    // 0x233e9c: 0x844400c8  lh          $a0, 0xC8($v0)
    ctx->pc = 0x233e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 200)));
label_233ea0:
    // 0x233ea0: 0x8c4200cc  lw          $v0, 0xCC($v0)
    ctx->pc = 0x233ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
label_233ea4:
    // 0x233ea4: 0x40f809  jalr        $v0
label_233ea8:
    if (ctx->pc == 0x233EA8u) {
        ctx->pc = 0x233EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EA4u;
        // 0x233ea8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233EACu;
        goto label_233eac;
    }
    ctx->pc = 0x233EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233EACu);
        ctx->pc = 0x233EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EA4u;
        // 0x233ea8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233EA4u, 0x233EACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233EACu;
label_233eac:
    // 0x233eac: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_233eb0:
    if (ctx->pc == 0x233EB0u) {
        ctx->pc = 0x233EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EACu;
        // 0x233eb0: 0x2603002c  addiu       $v1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233EB4u;
        goto label_233eb4;
    }
    ctx->pc = 0x233EACu;
    {
        const bool branch_taken_0x233eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EACu;
        // 0x233eb0: 0x2603002c  addiu       $v1, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233eac) {
            ctx->pc = 0x233FF0u;
            goto label_233ff0;
        }
    }
    ctx->pc = 0x233EB4u;
label_233eb4:
    // 0x233eb4: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x233eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_233eb8:
    // 0x233eb8: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x233eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_233ebc:
    // 0x233ebc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x233ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_233ec0:
    // 0x233ec0: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x233ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
label_233ec4:
    // 0x233ec4: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x233ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
label_233ec8:
    // 0x233ec8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x233ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_233ecc:
    // 0x233ecc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x233eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_233ed0:
    // 0x233ed0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x233ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_233ed4:
    // 0x233ed4: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x233ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_233ed8:
    // 0x233ed8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x233ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_233edc:
    // 0x233edc: 0x10660008  beq         $v1, $a2, . + 4 + (0x8 << 2)
label_233ee0:
    if (ctx->pc == 0x233EE0u) {
        ctx->pc = 0x233EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EDCu;
        // 0x233ee0: 0x8e270010  lw          $a3, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233EE4u;
        goto label_233ee4;
    }
    ctx->pc = 0x233EDCu;
    {
        const bool branch_taken_0x233edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x233EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EDCu;
        // 0x233ee0: 0x8e270010  lw          $a3, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233edc) {
            ctx->pc = 0x233F00u;
            goto label_233f00;
        }
    }
    ctx->pc = 0x233EE4u;
label_233ee4:
    // 0x233ee4: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x233ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_233ee8:
    // 0x233ee8: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x233ee8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233eec:
    // 0x233eec: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x233eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_233ef0:
    // 0x233ef0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x233ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_233ef4:
    // 0x233ef4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_233ef8:
    if (ctx->pc == 0x233EF8u) {
        ctx->pc = 0x233EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EF4u;
        // 0x233ef8: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233EFCu;
        goto label_233efc;
    }
    ctx->pc = 0x233EF4u;
    {
        const bool branch_taken_0x233ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233ef4) {
            ctx->pc = 0x233EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233EF4u;
            // 0x233ef8: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233F18u;
            goto label_233f18;
        }
    }
    ctx->pc = 0x233EFCu;
label_233efc:
    // 0x233efc: 0x0  nop
    ctx->pc = 0x233efcu;
    // NOP
label_233f00:
    // 0x233f00: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x233f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_233f04:
    // 0x233f04: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x233f04u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233f08:
    // 0x233f08: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x233f08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_233f0c:
    // 0x233f0c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x233f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_233f10:
    // 0x233f10: 0x10000027  b           . + 4 + (0x27 << 2)
label_233f14:
    if (ctx->pc == 0x233F14u) {
        ctx->pc = 0x233F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F10u;
        // 0x233f14: 0xac460004  sw          $a2, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F18u;
        goto label_233f18;
    }
    ctx->pc = 0x233F10u;
    {
        const bool branch_taken_0x233f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F10u;
        // 0x233f14: 0xac460004  sw          $a2, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f10) {
            ctx->pc = 0x233FB0u;
            goto label_233fb0;
        }
    }
    ctx->pc = 0x233F18u;
label_233f18:
    // 0x233f18: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x233f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_233f1c:
    // 0x233f1c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x233f1cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233f20:
    // 0x233f20: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x233f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_233f24:
    // 0x233f24: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x233f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_233f28:
    // 0x233f28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_233f2c:
    if (ctx->pc == 0x233F2Cu) {
        ctx->pc = 0x233F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F28u;
        // 0x233f2c: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F30u;
        goto label_233f30;
    }
    ctx->pc = 0x233F28u;
    {
        const bool branch_taken_0x233f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F28u;
        // 0x233f2c: 0x26220008  addiu       $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f28) {
            ctx->pc = 0x233F48u;
            goto label_233f48;
        }
    }
    ctx->pc = 0x233F30u;
label_233f30:
    // 0x233f30: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x233f30u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233f34:
    // 0x233f34: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x233f34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_233f38:
    // 0x233f38: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x233f38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_233f3c:
    // 0x233f3c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x233f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_233f40:
    // 0x233f40: 0x1000001c  b           . + 4 + (0x1C << 2)
label_233f44:
    if (ctx->pc == 0x233F44u) {
        ctx->pc = 0x233F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F40u;
        // 0x233f44: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F48u;
        goto label_233f48;
    }
    ctx->pc = 0x233F40u;
    {
        const bool branch_taken_0x233f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F40u;
        // 0x233f44: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f40) {
            ctx->pc = 0x233FB4u;
            goto label_233fb4;
        }
    }
    ctx->pc = 0x233F48u;
label_233f48:
    // 0x233f48: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x233f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_233f4c:
    // 0x233f4c: 0x0  nop
    ctx->pc = 0x233f4cu;
    // NOP
label_233f50:
    // 0x233f50: 0x2482fff8  addiu       $v0, $a0, -0x8
    ctx->pc = 0x233f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
label_233f54:
    // 0x233f54: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x233f54u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233f58:
    // 0x233f58: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x233f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_233f5c:
    // 0x233f5c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x233f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_233f60:
    // 0x233f60: 0x0  nop
    ctx->pc = 0x233f60u;
    // NOP
label_233f64:
    // 0x233f64: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_233f68:
    if (ctx->pc == 0x233F68u) {
        ctx->pc = 0x233F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F64u;
        // 0x233f68: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F6Cu;
        goto label_233f6c;
    }
    ctx->pc = 0x233F64u;
    {
        const bool branch_taken_0x233f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233f64) {
            ctx->pc = 0x233F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233F64u;
            // 0x233f68: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233F50u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_233f50;
        }
    }
    ctx->pc = 0x233F6Cu;
label_233f6c:
    // 0x233f6c: 0x10000003  b           . + 4 + (0x3 << 2)
label_233f70:
    if (ctx->pc == 0x233F70u) {
        ctx->pc = 0x233F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F6Cu;
        // 0x233f70: 0x2482fff8  addiu       $v0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F74u;
        goto label_233f74;
    }
    ctx->pc = 0x233F6Cu;
    {
        const bool branch_taken_0x233f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F6Cu;
        // 0x233f70: 0x2482fff8  addiu       $v0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233f6c) {
            ctx->pc = 0x233F7Cu;
            goto label_233f7c;
        }
    }
    ctx->pc = 0x233F74u;
label_233f74:
    // 0x233f74: 0x0  nop
    ctx->pc = 0x233f74u;
    // NOP
label_233f78:
    // 0x233f78: 0x2482fff8  addiu       $v0, $a0, -0x8
    ctx->pc = 0x233f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
label_233f7c:
    // 0x233f7c: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x233f7cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233f80:
    // 0x233f80: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x233f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_233f84:
    // 0x233f84: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x233f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_233f88:
    // 0x233f88: 0x0  nop
    ctx->pc = 0x233f88u;
    // NOP
label_233f8c:
    // 0x233f8c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
label_233f90:
    if (ctx->pc == 0x233F90u) {
        ctx->pc = 0x233F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F8Cu;
        // 0x233f90: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233F94u;
        goto label_233f94;
    }
    ctx->pc = 0x233F8Cu;
    {
        const bool branch_taken_0x233f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x233f8c) {
            ctx->pc = 0x233F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233F8Cu;
            // 0x233f90: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233F78u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_233f78;
        }
    }
    ctx->pc = 0x233F94u;
label_233f94:
    // 0x233f94: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x233f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_233f98:
    // 0x233f98: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x233f98u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233f9c:
    // 0x233f9c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x233f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233fa0:
    // 0x233fa0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x233fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_233fa4:
    // 0x233fa4: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x233fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_233fa8:
    // 0x233fa8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x233fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_233fac:
    // 0x233fac: 0x0  nop
    ctx->pc = 0x233facu;
    // NOP
label_233fb0:
    // 0x233fb0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x233fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_233fb4:
    // 0x233fb4: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x233fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_233fb8:
    // 0x233fb8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x233fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_233fbc:
    // 0x233fbc: 0x11100a  movz        $v0, $zero, $s1
    ctx->pc = 0x233fbcu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_233fc0:
    // 0x233fc0: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x233fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_233fc4:
    // 0x233fc4: 0x8ca30040  lw          $v1, 0x40($a1)
    ctx->pc = 0x233fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_233fc8:
    // 0x233fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233fcc:
    // 0x233fcc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x233fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_233fd0:
    // 0x233fd0: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x233fd0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_233fd4:
    // 0x233fd4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x233fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_233fd8:
    // 0x233fd8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x233fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_233fdc:
    // 0x233fdc: 0x34840004  ori         $a0, $a0, 0x4
    ctx->pc = 0x233fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
label_233fe0:
    // 0x233fe0: 0xa6240004  sh          $a0, 0x4($s1)
    ctx->pc = 0x233fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 4));
label_233fe4:
    // 0x233fe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_233fe8:
    if (ctx->pc == 0x233FE8u) {
        ctx->pc = 0x233FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FE4u;
        // 0x233fe8: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233FECu;
        goto label_233fec;
    }
    ctx->pc = 0x233FE4u;
    {
        const bool branch_taken_0x233fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233FE4u;
        // 0x233fe8: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233fe4) {
            ctx->pc = 0x233FF8u;
            goto label_233ff8;
        }
    }
    ctx->pc = 0x233FECu;
label_233fec:
    // 0x233fec: 0x0  nop
    ctx->pc = 0x233fecu;
    // NOP
label_233ff0:
    // 0x233ff0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x233ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233ff4:
    // 0x233ff4: 0x0  nop
    ctx->pc = 0x233ff4u;
    // NOP
label_233ff8:
    // 0x233ff8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x233ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233ffc:
    // 0x233ffc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x233ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_234000:
    // 0x234000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_234004:
    // 0x234004: 0x3e00008  jr          $ra
label_234008:
    if (ctx->pc == 0x234008u) {
        ctx->pc = 0x234008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234004u;
        // 0x234008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23400Cu;
        goto label_23400c;
    }
    ctx->pc = 0x234004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234004u;
        // 0x234008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23400Cu;
label_23400c:
    // 0x23400c: 0x0  nop
    ctx->pc = 0x23400cu;
    // NOP
    ctx->pc = 0x234010u;
}
