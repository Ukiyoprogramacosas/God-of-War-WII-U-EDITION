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

// Function: func_0012C108
// Address: 0x12c108 - 0x12c178
void func_0012C108_0x12c108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012C108_0x12c108");
#endif

    switch (ctx->pc) {
        case 0x12c108u: goto label_12c108;
        case 0x12c10cu: goto label_12c10c;
        case 0x12c110u: goto label_12c110;
        case 0x12c114u: goto label_12c114;
        case 0x12c118u: goto label_12c118;
        case 0x12c11cu: goto label_12c11c;
        case 0x12c120u: goto label_12c120;
        case 0x12c124u: goto label_12c124;
        case 0x12c128u: goto label_12c128;
        case 0x12c12cu: goto label_12c12c;
        case 0x12c130u: goto label_12c130;
        case 0x12c134u: goto label_12c134;
        case 0x12c138u: goto label_12c138;
        case 0x12c13cu: goto label_12c13c;
        case 0x12c140u: goto label_12c140;
        case 0x12c144u: goto label_12c144;
        case 0x12c148u: goto label_12c148;
        case 0x12c14cu: goto label_12c14c;
        case 0x12c150u: goto label_12c150;
        case 0x12c154u: goto label_12c154;
        case 0x12c158u: goto label_12c158;
        case 0x12c15cu: goto label_12c15c;
        case 0x12c160u: goto label_12c160;
        case 0x12c164u: goto label_12c164;
        case 0x12c168u: goto label_12c168;
        case 0x12c16cu: goto label_12c16c;
        case 0x12c170u: goto label_12c170;
        case 0x12c174u: goto label_12c174;
        default: break;
    }

    ctx->pc = 0x12c108u;

label_12c108:
    // 0x12c108: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12c108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12c10c:
    // 0x12c10c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12c10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12c110:
    // 0x12c110: 0x8c42f1f0  lw          $v0, -0xE10($v0)
    ctx->pc = 0x12c110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963696)));
label_12c114:
    // 0x12c114: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12c114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12c118:
    // 0x12c118: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_12c11c:
    if (ctx->pc == 0x12C11Cu) {
        ctx->pc = 0x12C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C118u;
        // 0x12c11c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C120u;
        goto label_12c120;
    }
    ctx->pc = 0x12C118u;
    {
        const bool branch_taken_0x12c118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C118u;
        // 0x12c11c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c118) {
            ctx->pc = 0x12C168u;
            goto label_12c168;
        }
    }
    ctx->pc = 0x12C120u;
label_12c120:
    // 0x12c120: 0x8ca400d4  lw          $a0, 0xD4($a1)
    ctx->pc = 0x12c120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 212)));
label_12c124:
    // 0x12c124: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x12c124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_12c128:
    // 0x12c128: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12c128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_12c12c:
    // 0x12c12c: 0xac43c300  sw          $v1, -0x3D00($v0)
    ctx->pc = 0x12c12cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951680), GPR_U32(ctx, 3));
label_12c130:
    // 0x12c130: 0x8ca30044  lw          $v1, 0x44($a1)
    ctx->pc = 0x12c130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_12c134:
    // 0x12c134: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x12c134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_12c138:
    // 0x12c138: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x12c138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_12c13c:
    // 0x12c13c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x12c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_12c140:
    // 0x12c140: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x12c140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_12c144:
    // 0x12c144: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12c148:
    // 0x12c148: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12c148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12c14c:
    // 0x12c14c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x12c14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_12c150:
    // 0x12c150: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x12c150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_12c154:
    // 0x12c154: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12c154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12c158:
    // 0x12c158: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x12c158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_12c15c:
    // 0x12c15c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x12c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_12c160:
    // 0x12c160: 0x40f809  jalr        $v0
label_12c164:
    if (ctx->pc == 0x12C164u) {
        ctx->pc = 0x12C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C160u;
        // 0x12c164: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C168u;
        goto label_12c168;
    }
    ctx->pc = 0x12C160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12C168u);
        ctx->pc = 0x12C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C160u;
        // 0x12c164: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C160u, 0x12C168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12C168u;
label_12c168:
    // 0x12c168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12c168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12c16c:
    // 0x12c16c: 0x3e00008  jr          $ra
label_12c170:
    if (ctx->pc == 0x12C170u) {
        ctx->pc = 0x12C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C16Cu;
        // 0x12c170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12C174u;
        goto label_12c174;
    }
    ctx->pc = 0x12C16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C16Cu;
        // 0x12c170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C174u;
label_12c174:
    // 0x12c174: 0x0  nop
    ctx->pc = 0x12c174u;
    // NOP
    ctx->pc = 0x12c178u;
}
