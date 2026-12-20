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

// Function: func_00132EA0
// Address: 0x132ea0 - 0x132fd0
void func_00132EA0_0x132ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00132EA0_0x132ea0");
#endif

    switch (ctx->pc) {
        case 0x132ea0u: goto label_132ea0;
        case 0x132ea4u: goto label_132ea4;
        case 0x132ea8u: goto label_132ea8;
        case 0x132eacu: goto label_132eac;
        case 0x132eb0u: goto label_132eb0;
        case 0x132eb4u: goto label_132eb4;
        case 0x132eb8u: goto label_132eb8;
        case 0x132ebcu: goto label_132ebc;
        case 0x132ec0u: goto label_132ec0;
        case 0x132ec4u: goto label_132ec4;
        case 0x132ec8u: goto label_132ec8;
        case 0x132eccu: goto label_132ecc;
        case 0x132ed0u: goto label_132ed0;
        case 0x132ed4u: goto label_132ed4;
        case 0x132ed8u: goto label_132ed8;
        case 0x132edcu: goto label_132edc;
        case 0x132ee0u: goto label_132ee0;
        case 0x132ee4u: goto label_132ee4;
        case 0x132ee8u: goto label_132ee8;
        case 0x132eecu: goto label_132eec;
        case 0x132ef0u: goto label_132ef0;
        case 0x132ef4u: goto label_132ef4;
        case 0x132ef8u: goto label_132ef8;
        case 0x132efcu: goto label_132efc;
        case 0x132f00u: goto label_132f00;
        case 0x132f04u: goto label_132f04;
        case 0x132f08u: goto label_132f08;
        case 0x132f0cu: goto label_132f0c;
        case 0x132f10u: goto label_132f10;
        case 0x132f14u: goto label_132f14;
        case 0x132f18u: goto label_132f18;
        case 0x132f1cu: goto label_132f1c;
        case 0x132f20u: goto label_132f20;
        case 0x132f24u: goto label_132f24;
        case 0x132f28u: goto label_132f28;
        case 0x132f2cu: goto label_132f2c;
        case 0x132f30u: goto label_132f30;
        case 0x132f34u: goto label_132f34;
        case 0x132f38u: goto label_132f38;
        case 0x132f3cu: goto label_132f3c;
        case 0x132f40u: goto label_132f40;
        case 0x132f44u: goto label_132f44;
        case 0x132f48u: goto label_132f48;
        case 0x132f4cu: goto label_132f4c;
        case 0x132f50u: goto label_132f50;
        case 0x132f54u: goto label_132f54;
        case 0x132f58u: goto label_132f58;
        case 0x132f5cu: goto label_132f5c;
        case 0x132f60u: goto label_132f60;
        case 0x132f64u: goto label_132f64;
        case 0x132f68u: goto label_132f68;
        case 0x132f6cu: goto label_132f6c;
        case 0x132f70u: goto label_132f70;
        case 0x132f74u: goto label_132f74;
        case 0x132f78u: goto label_132f78;
        case 0x132f7cu: goto label_132f7c;
        case 0x132f80u: goto label_132f80;
        case 0x132f84u: goto label_132f84;
        case 0x132f88u: goto label_132f88;
        case 0x132f8cu: goto label_132f8c;
        case 0x132f90u: goto label_132f90;
        case 0x132f94u: goto label_132f94;
        case 0x132f98u: goto label_132f98;
        case 0x132f9cu: goto label_132f9c;
        case 0x132fa0u: goto label_132fa0;
        case 0x132fa4u: goto label_132fa4;
        case 0x132fa8u: goto label_132fa8;
        case 0x132facu: goto label_132fac;
        case 0x132fb0u: goto label_132fb0;
        case 0x132fb4u: goto label_132fb4;
        case 0x132fb8u: goto label_132fb8;
        case 0x132fbcu: goto label_132fbc;
        case 0x132fc0u: goto label_132fc0;
        case 0x132fc4u: goto label_132fc4;
        case 0x132fc8u: goto label_132fc8;
        case 0x132fccu: goto label_132fcc;
        default: break;
    }

    ctx->pc = 0x132ea0u;

label_132ea0:
    // 0x132ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x132ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_132ea4:
    // 0x132ea4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x132ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_132ea8:
    // 0x132ea8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x132ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_132eac:
    // 0x132eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x132eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132eb0:
    // 0x132eb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_132eb4:
    // 0x132eb4: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x132eb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_132eb8:
    // 0x132eb8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x132eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_132ebc:
    // 0x132ebc: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_132ec0:
    if (ctx->pc == 0x132EC0u) {
        ctx->pc = 0x132EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EBCu;
        // 0x132ec0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132EC4u;
        goto label_132ec4;
    }
    ctx->pc = 0x132EBCu;
    {
        const bool branch_taken_0x132ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EBCu;
        // 0x132ec0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132ebc) {
            ctx->pc = 0x132F78u;
            goto label_132f78;
        }
    }
    ctx->pc = 0x132EC4u;
label_132ec4:
    // 0x132ec4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x132ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_132ec8:
    // 0x132ec8: 0x5060002c  beql        $v1, $zero, . + 4 + (0x2C << 2)
label_132ecc:
    if (ctx->pc == 0x132ECCu) {
        ctx->pc = 0x132ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EC8u;
        // 0x132ecc: 0x8e03005c  lw          $v1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132ED0u;
        goto label_132ed0;
    }
    ctx->pc = 0x132EC8u;
    {
        const bool branch_taken_0x132ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132ec8) {
            ctx->pc = 0x132ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132EC8u;
            // 0x132ecc: 0x8e03005c  lw          $v1, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132F7Cu;
            goto label_132f7c;
        }
    }
    ctx->pc = 0x132ED0u;
label_132ed0:
    // 0x132ed0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x132ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_132ed4:
    // 0x132ed4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x132ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_132ed8:
    // 0x132ed8: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
label_132edc:
    if (ctx->pc == 0x132EDCu) {
        ctx->pc = 0x132EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132ED8u;
        // 0x132edc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132EE0u;
        goto label_132ee0;
    }
    ctx->pc = 0x132ED8u;
    {
        const bool branch_taken_0x132ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x132EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132ED8u;
        // 0x132edc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132ed8) {
            ctx->pc = 0x132F78u;
            goto label_132f78;
        }
    }
    ctx->pc = 0x132EE0u;
label_132ee0:
    // 0x132ee0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x132ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_132ee4:
    // 0x132ee4: 0x0  nop
    ctx->pc = 0x132ee4u;
    // NOP
label_132ee8:
    // 0x132ee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x132ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132eec:
    // 0x132eec: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x132eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_132ef0:
    // 0x132ef0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x132ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132ef4:
    // 0x132ef4: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x132ef4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_132ef8:
    // 0x132ef8: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x132ef8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_132efc:
    // 0x132efc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x132efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_132f00:
    // 0x132f00: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x132f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_132f04:
    // 0x132f04: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x132f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_132f08:
    // 0x132f08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x132f08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_132f0c:
    // 0x132f0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x132f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_132f10:
    // 0x132f10: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x132f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_132f14:
    // 0x132f14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x132f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_132f18:
    // 0x132f18: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x132f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_132f1c:
    // 0x132f1c: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x132f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_132f20:
    // 0x132f20: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x132f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_132f24:
    // 0x132f24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x132f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_132f28:
    // 0x132f28: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x132f28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
label_132f2c:
    // 0x132f2c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x132f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_132f30:
    // 0x132f30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x132f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_132f34:
    // 0x132f34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x132f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_132f38:
    // 0x132f38: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x132f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132f3c:
    // 0x132f3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_132f40:
    if (ctx->pc == 0x132F40u) {
        ctx->pc = 0x132F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F3Cu;
        // 0x132f40: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F44u;
        goto label_132f44;
    }
    ctx->pc = 0x132F3Cu;
    {
        const bool branch_taken_0x132f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F3Cu;
        // 0x132f40: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f3c) {
            ctx->pc = 0x132F68u;
            goto label_132f68;
        }
    }
    ctx->pc = 0x132F44u;
label_132f44:
    // 0x132f44: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x132f44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_132f48:
    // 0x132f48: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x132f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_132f4c:
    // 0x132f4c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x132f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_132f50:
    // 0x132f50: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x132f50u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
label_132f54:
    // 0x132f54: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x132f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_132f58:
    // 0x132f58: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x132f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_132f5c:
    // 0x132f5c: 0x40f809  jalr        $v0
label_132f60:
    if (ctx->pc == 0x132F60u) {
        ctx->pc = 0x132F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F5Cu;
        // 0x132f60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F64u;
        goto label_132f64;
    }
    ctx->pc = 0x132F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132F64u);
        ctx->pc = 0x132F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F5Cu;
        // 0x132f60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132F5Cu, 0x132F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132F64u;
label_132f64:
    // 0x132f64: 0x0  nop
    ctx->pc = 0x132f64u;
    // NOP
label_132f68:
    // 0x132f68: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x132f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_132f6c:
    // 0x132f6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x132f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_132f70:
    // 0x132f70: 0x1462ffdd  bne         $v1, $v0, . + 4 + (-0x23 << 2)
label_132f74:
    if (ctx->pc == 0x132F74u) {
        ctx->pc = 0x132F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F70u;
        // 0x132f74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F78u;
        goto label_132f78;
    }
    ctx->pc = 0x132F70u;
    {
        const bool branch_taken_0x132f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x132F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F70u;
        // 0x132f74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f70) {
            ctx->pc = 0x132EE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_132ee8;
        }
    }
    ctx->pc = 0x132F78u;
label_132f78:
    // 0x132f78: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x132f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_132f7c:
    // 0x132f7c: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
label_132f80:
    if (ctx->pc == 0x132F80u) {
        ctx->pc = 0x132F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F7Cu;
        // 0x132f80: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F84u;
        goto label_132f84;
    }
    ctx->pc = 0x132F7Cu;
    {
        const bool branch_taken_0x132f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132f7c) {
            ctx->pc = 0x132F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132F7Cu;
            // 0x132f80: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132FA8u;
            goto label_132fa8;
        }
    }
    ctx->pc = 0x132F84u;
label_132f84:
    // 0x132f84: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x132f84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_132f88:
    // 0x132f88: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x132f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_132f8c:
    // 0x132f8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_132f90:
    if (ctx->pc == 0x132F90u) {
        ctx->pc = 0x132F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F8Cu;
        // 0x132f90: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F94u;
        goto label_132f94;
    }
    ctx->pc = 0x132F8Cu;
    {
        const bool branch_taken_0x132f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F8Cu;
        // 0x132f90: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f8c) {
            ctx->pc = 0x132F9Cu;
            goto label_132f9c;
        }
    }
    ctx->pc = 0x132F94u;
label_132f94:
    // 0x132f94: 0x10000002  b           . + 4 + (0x2 << 2)
label_132f98:
    if (ctx->pc == 0x132F98u) {
        ctx->pc = 0x132F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F94u;
        // 0x132f98: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F9Cu;
        goto label_132f9c;
    }
    ctx->pc = 0x132F94u;
    {
        const bool branch_taken_0x132f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F94u;
        // 0x132f98: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f94) {
            ctx->pc = 0x132FA0u;
            goto label_132fa0;
        }
    }
    ctx->pc = 0x132F9Cu;
label_132f9c:
    // 0x132f9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x132f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_132fa0:
    // 0x132fa0: 0xa4620004  sh          $v0, 0x4($v1)
    ctx->pc = 0x132fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
label_132fa4:
    // 0x132fa4: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x132fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_132fa8:
    // 0x132fa8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_132fac:
    if (ctx->pc == 0x132FACu) {
        ctx->pc = 0x132FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FA8u;
        // 0x132fac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FB0u;
        goto label_132fb0;
    }
    ctx->pc = 0x132FA8u;
    {
        const bool branch_taken_0x132fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132fa8) {
            ctx->pc = 0x132FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132FA8u;
            // 0x132fac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132FBCu;
            goto label_132fbc;
        }
    }
    ctx->pc = 0x132FB0u;
label_132fb0:
    // 0x132fb0: 0x40f809  jalr        $v0
label_132fb4:
    if (ctx->pc == 0x132FB4u) {
        ctx->pc = 0x132FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FB0u;
        // 0x132fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FB8u;
        goto label_132fb8;
    }
    ctx->pc = 0x132FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132FB8u);
        ctx->pc = 0x132FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FB0u;
        // 0x132fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132FB0u, 0x132FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132FB8u;
label_132fb8:
    // 0x132fb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x132fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_132fbc:
    // 0x132fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132fc0:
    // 0x132fc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x132fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_132fc4:
    // 0x132fc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132fc8:
    // 0x132fc8: 0x3e00008  jr          $ra
label_132fcc:
    if (ctx->pc == 0x132FCCu) {
        ctx->pc = 0x132FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FC8u;
        // 0x132fcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132FD0u;
        goto label_fallthrough_0x132fc8;
    }
    ctx->pc = 0x132FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132FC8u;
        // 0x132fcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x132fc8:
    ctx->pc = 0x132FD0u;
}
