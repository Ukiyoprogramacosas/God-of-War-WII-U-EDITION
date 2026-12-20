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

// Function: func_0016DB00
// Address: 0x16db00 - 0x16dbc0
void func_0016DB00_0x16db00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016DB00_0x16db00");
#endif

    switch (ctx->pc) {
        case 0x16db00u: goto label_16db00;
        case 0x16db04u: goto label_16db04;
        case 0x16db08u: goto label_16db08;
        case 0x16db0cu: goto label_16db0c;
        case 0x16db10u: goto label_16db10;
        case 0x16db14u: goto label_16db14;
        case 0x16db18u: goto label_16db18;
        case 0x16db1cu: goto label_16db1c;
        case 0x16db20u: goto label_16db20;
        case 0x16db24u: goto label_16db24;
        case 0x16db28u: goto label_16db28;
        case 0x16db2cu: goto label_16db2c;
        case 0x16db30u: goto label_16db30;
        case 0x16db34u: goto label_16db34;
        case 0x16db38u: goto label_16db38;
        case 0x16db3cu: goto label_16db3c;
        case 0x16db40u: goto label_16db40;
        case 0x16db44u: goto label_16db44;
        case 0x16db48u: goto label_16db48;
        case 0x16db4cu: goto label_16db4c;
        case 0x16db50u: goto label_16db50;
        case 0x16db54u: goto label_16db54;
        case 0x16db58u: goto label_16db58;
        case 0x16db5cu: goto label_16db5c;
        case 0x16db60u: goto label_16db60;
        case 0x16db64u: goto label_16db64;
        case 0x16db68u: goto label_16db68;
        case 0x16db6cu: goto label_16db6c;
        case 0x16db70u: goto label_16db70;
        case 0x16db74u: goto label_16db74;
        case 0x16db78u: goto label_16db78;
        case 0x16db7cu: goto label_16db7c;
        case 0x16db80u: goto label_16db80;
        case 0x16db84u: goto label_16db84;
        case 0x16db88u: goto label_16db88;
        case 0x16db8cu: goto label_16db8c;
        case 0x16db90u: goto label_16db90;
        case 0x16db94u: goto label_16db94;
        case 0x16db98u: goto label_16db98;
        case 0x16db9cu: goto label_16db9c;
        case 0x16dba0u: goto label_16dba0;
        case 0x16dba4u: goto label_16dba4;
        case 0x16dba8u: goto label_16dba8;
        case 0x16dbacu: goto label_16dbac;
        case 0x16dbb0u: goto label_16dbb0;
        case 0x16dbb4u: goto label_16dbb4;
        case 0x16dbb8u: goto label_16dbb8;
        case 0x16dbbcu: goto label_16dbbc;
        default: break;
    }

    ctx->pc = 0x16db00u;

label_16db00:
    // 0x16db00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16db04:
    // 0x16db04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16db04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_16db08:
    // 0x16db08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x16db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_16db0c:
    // 0x16db0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16db0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16db10:
    // 0x16db10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x16db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_16db14:
    // 0x16db14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16db14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16db18:
    // 0x16db18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x16db18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_16db1c:
    // 0x16db1c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x16db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_16db20:
    // 0x16db20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16db20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16db24:
    // 0x16db24: 0x8e450158  lw          $a1, 0x158($s2)
    ctx->pc = 0x16db24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 344)));
label_16db28:
    // 0x16db28: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x16db28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_16db2c:
    // 0x16db2c: 0x3c140033  lui         $s4, 0x33
    ctx->pc = 0x16db2cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
label_16db30:
    // 0x16db30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16db30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_16db34:
    // 0x16db34: 0x2683e848  addiu       $v1, $s4, -0x17B8
    ctx->pc = 0x16db34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_16db38:
    // 0x16db38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16db38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16db3c:
    // 0x16db3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x16db3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16db40:
    // 0x16db40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16db40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16db44:
    // 0x16db44: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16db44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16db48:
    // 0x16db48: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x16db48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_16db4c:
    // 0x16db4c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x16db4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_16db50:
    // 0x16db50: 0x40f809  jalr        $v0
label_16db54:
    if (ctx->pc == 0x16DB54u) {
        ctx->pc = 0x16DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB50u;
        // 0x16db54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB58u;
        goto label_16db58;
    }
    ctx->pc = 0x16DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16DB58u);
        ctx->pc = 0x16DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB50u;
        // 0x16db54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB50u, 0x16DB58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DB58u;
label_16db58:
    // 0x16db58: 0x96510042  lhu         $s1, 0x42($s2)
    ctx->pc = 0x16db58u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
label_16db5c:
    // 0x16db5c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_16db60:
    if (ctx->pc == 0x16DB60u) {
        ctx->pc = 0x16DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB5Cu;
        // 0x16db60: 0x2682e848  addiu       $v0, $s4, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB64u;
        goto label_16db64;
    }
    ctx->pc = 0x16DB5Cu;
    {
        const bool branch_taken_0x16db5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB5Cu;
        // 0x16db60: 0x2682e848  addiu       $v0, $s4, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db5c) {
            ctx->pc = 0x16DB88u;
            goto label_16db88;
        }
    }
    ctx->pc = 0x16DB64u;
label_16db64:
    // 0x16db64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16db64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16db68:
    // 0x16db68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16db6c:
    // 0x16db6c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16db6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16db70:
    // 0x16db70: 0xc05b67c  jal         func_16D9F0
label_16db74:
    if (ctx->pc == 0x16DB74u) {
        ctx->pc = 0x16DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB70u;
        // 0x16db74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB78u;
        goto label_16db78;
    }
    ctx->pc = 0x16DB70u;
    SET_GPR_U32(ctx, 31, 0x16DB78u);
    ctx->pc = 0x16DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DB70u;
    // 0x16db74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D9F0u, 0x16DB70u, 0x16DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DB78u;
label_16db78:
    // 0x16db78: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x16db78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_16db7c:
    // 0x16db7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_16db80:
    if (ctx->pc == 0x16DB80u) {
        ctx->pc = 0x16DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB7Cu;
        // 0x16db80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DB84u;
        goto label_16db84;
    }
    ctx->pc = 0x16DB7Cu;
    {
        const bool branch_taken_0x16db7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB7Cu;
        // 0x16db80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db7c) {
            ctx->pc = 0x16DB68u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_16db68;
        }
    }
    ctx->pc = 0x16DB84u;
label_16db84:
    // 0x16db84: 0x2682e848  addiu       $v0, $s4, -0x17B8
    ctx->pc = 0x16db84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_16db88:
    // 0x16db88: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x16db88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_16db8c:
    // 0x16db8c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16db90:
    // 0x16db90: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x16db90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_16db94:
    // 0x16db94: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x16db94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_16db98:
    // 0x16db98: 0x40f809  jalr        $v0
label_16db9c:
    if (ctx->pc == 0x16DB9Cu) {
        ctx->pc = 0x16DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB98u;
        // 0x16db9c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DBA0u;
        goto label_16dba0;
    }
    ctx->pc = 0x16DB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16DBA0u);
        ctx->pc = 0x16DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB98u;
        // 0x16db9c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB98u, 0x16DBA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DBA0u;
label_16dba0:
    // 0x16dba0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x16dba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_16dba4:
    // 0x16dba4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x16dba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16dba8:
    // 0x16dba8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16dba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16dbac:
    // 0x16dbac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x16dbacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16dbb0:
    // 0x16dbb0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x16dbb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16dbb4:
    // 0x16dbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16dbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16dbb8:
    // 0x16dbb8: 0x3e00008  jr          $ra
label_16dbbc:
    if (ctx->pc == 0x16DBBCu) {
        ctx->pc = 0x16DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBB8u;
        // 0x16dbbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DBC0u;
        goto label_fallthrough_0x16dbb8;
    }
    ctx->pc = 0x16DBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBB8u;
        // 0x16dbbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16dbb8:
    ctx->pc = 0x16DBC0u;
}
