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

// Function: func_0015DBB8
// Address: 0x15dbb8 - 0x15dc18
void func_0015DBB8_0x15dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015DBB8_0x15dbb8");
#endif

    switch (ctx->pc) {
        case 0x15dbb8u: goto label_15dbb8;
        case 0x15dbbcu: goto label_15dbbc;
        case 0x15dbc0u: goto label_15dbc0;
        case 0x15dbc4u: goto label_15dbc4;
        case 0x15dbc8u: goto label_15dbc8;
        case 0x15dbccu: goto label_15dbcc;
        case 0x15dbd0u: goto label_15dbd0;
        case 0x15dbd4u: goto label_15dbd4;
        case 0x15dbd8u: goto label_15dbd8;
        case 0x15dbdcu: goto label_15dbdc;
        case 0x15dbe0u: goto label_15dbe0;
        case 0x15dbe4u: goto label_15dbe4;
        case 0x15dbe8u: goto label_15dbe8;
        case 0x15dbecu: goto label_15dbec;
        case 0x15dbf0u: goto label_15dbf0;
        case 0x15dbf4u: goto label_15dbf4;
        case 0x15dbf8u: goto label_15dbf8;
        case 0x15dbfcu: goto label_15dbfc;
        case 0x15dc00u: goto label_15dc00;
        case 0x15dc04u: goto label_15dc04;
        case 0x15dc08u: goto label_15dc08;
        case 0x15dc0cu: goto label_15dc0c;
        case 0x15dc10u: goto label_15dc10;
        case 0x15dc14u: goto label_15dc14;
        default: break;
    }

    ctx->pc = 0x15dbb8u;

label_15dbb8:
    // 0x15dbb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15dbbc:
    // 0x15dbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15dbc0:
    // 0x15dbc0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x15dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_15dbc4:
    // 0x15dbc4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x15dbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_15dbc8:
    // 0x15dbc8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15dbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15dbcc:
    // 0x15dbcc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x15dbccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_15dbd0:
    // 0x15dbd0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x15dbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15dbd4:
    // 0x15dbd4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x15dbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_15dbd8:
    // 0x15dbd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15dbdc:
    // 0x15dbdc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15dbe0:
    // 0x15dbe0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15dbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15dbe4:
    // 0x15dbe4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x15dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_15dbe8:
    // 0x15dbe8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15dbec:
    // 0x15dbec: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x15dbecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_15dbf0:
    // 0x15dbf0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x15dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_15dbf4:
    // 0x15dbf4: 0x40f809  jalr        $v0
label_15dbf8:
    if (ctx->pc == 0x15DBF8u) {
        ctx->pc = 0x15DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBF4u;
        // 0x15dbf8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DBFCu;
        goto label_15dbfc;
    }
    ctx->pc = 0x15DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15DBFCu);
        ctx->pc = 0x15DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DBF4u;
        // 0x15dbf8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DBF4u, 0x15DBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DBFCu;
label_15dbfc:
    // 0x15dbfc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x15dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_15dc00:
    // 0x15dc00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15dc04:
    // 0x15dc04: 0xac40c0b8  sw          $zero, -0x3F48($v0)
    ctx->pc = 0x15dc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951096), GPR_U32(ctx, 0));
label_15dc08:
    // 0x15dc08: 0x3e00008  jr          $ra
label_15dc0c:
    if (ctx->pc == 0x15DC0Cu) {
        ctx->pc = 0x15DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DC08u;
        // 0x15dc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DC10u;
        goto label_15dc10;
    }
    ctx->pc = 0x15DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DC08u;
        // 0x15dc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DC10u;
label_15dc10:
    // 0x15dc10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_15dc14:
    // 0x15dc14: 0x0  nop
    ctx->pc = 0x15dc14u;
    // NOP
    ctx->pc = 0x15dc18u;
}
