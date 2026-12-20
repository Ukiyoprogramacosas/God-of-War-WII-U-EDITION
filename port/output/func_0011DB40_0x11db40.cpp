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

// Function: func_0011DB40
// Address: 0x11db40 - 0x11dbd0
void func_0011DB40_0x11db40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011DB40_0x11db40");
#endif

    switch (ctx->pc) {
        case 0x11db68u: goto label_11db68;
        case 0x11db7cu: goto label_11db7c;
        case 0x11db98u: goto label_11db98;
        case 0x11dbacu: goto label_11dbac;
        default: break;
    }

    ctx->pc = 0x11db40u;

    // 0x11db40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11db44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11db44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11db48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x11db4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11db4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11db50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x11db54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11db54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11db58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11db58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11db5c: 0xae201058  sw          $zero, 0x1058($s1)
    ctx->pc = 0x11db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4184), GPR_U32(ctx, 0));
    // 0x11db60: 0xae20105c  sw          $zero, 0x105C($s1)
    ctx->pc = 0x11db60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4188), GPR_U32(ctx, 0));
    // 0x11db64: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x11db64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_11db68:
    // 0x11db68: 0x2632103c  addiu       $s2, $s1, 0x103C
    ctx->pc = 0x11db68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4156));
    // 0x11db6c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x11db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x11db70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11db70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x11db74: 0xc05d506  jal         func_175418
    ctx->pc = 0x11DB74u;
    SET_GPR_U32(ctx, 31, 0x11DB7Cu);
    ctx->pc = 0x11DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DB74u;
    // 0x11db78: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175418u, 0x11DB74u, 0x11DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DB7Cu;
label_11db7c:
    // 0x11db7c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x11db7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11db80: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11DB80u;
    {
        const bool branch_taken_0x11db80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB80u;
        // 0x11db84: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db80) {
            ctx->pc = 0x11DB68u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_11db68;
        }
    }
    ctx->pc = 0x11DB88u;
    // 0x11db88: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x11db88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x11db8c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x11DB8Cu;
    {
        const bool branch_taken_0x11db8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DB8Cu;
        // 0x11db90: 0xae20104c  sw          $zero, 0x104C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4172), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11db8c) {
            ctx->pc = 0x11DBB8u;
            goto label_11dbb8;
        }
    }
    ctx->pc = 0x11DB94u;
    // 0x11db94: 0x2604fff8  addiu       $a0, $s0, -0x8
    ctx->pc = 0x11db94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_11db98:
    // 0x11db98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11db98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11db9c: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x11db9cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x11dba0: 0x2626003c  addiu       $a2, $s1, 0x3C
    ctx->pc = 0x11dba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x11dba4: 0xc047558  jal         func_11D560
    ctx->pc = 0x11DBA4u;
    SET_GPR_U32(ctx, 31, 0x11DBACu);
    ctx->pc = 0x11DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DBA4u;
    // 0x11dba8: 0x2627104c  addiu       $a3, $s1, 0x104C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D560u, 0x11DBA4u, 0x11DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DBACu;
label_11dbac:
    // 0x11dbac: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11dbacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11dbb0: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11DBB0u;
    {
        const bool branch_taken_0x11dbb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBB0u;
        // 0x11dbb4: 0x2604fff8  addiu       $a0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbb0) {
            ctx->pc = 0x11DB98u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_11db98;
        }
    }
    ctx->pc = 0x11DBB8u;
label_11dbb8:
    // 0x11dbb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11dbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11dbbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11dbbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11dbc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11dbc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11dbc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11dbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x11DBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBC8u;
        // 0x11dbcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DBD0u;
}
