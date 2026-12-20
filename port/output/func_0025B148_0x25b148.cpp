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

// Function: func_0025B148
// Address: 0x25b148 - 0x25b1c0
void func_0025B148_0x25b148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B148_0x25b148");
#endif

    switch (ctx->pc) {
        case 0x25b148u: goto label_25b148;
        case 0x25b14cu: goto label_25b14c;
        case 0x25b150u: goto label_25b150;
        case 0x25b154u: goto label_25b154;
        case 0x25b158u: goto label_25b158;
        case 0x25b15cu: goto label_25b15c;
        case 0x25b160u: goto label_25b160;
        case 0x25b164u: goto label_25b164;
        case 0x25b168u: goto label_25b168;
        case 0x25b16cu: goto label_25b16c;
        case 0x25b170u: goto label_25b170;
        case 0x25b174u: goto label_25b174;
        case 0x25b178u: goto label_25b178;
        case 0x25b17cu: goto label_25b17c;
        case 0x25b180u: goto label_25b180;
        case 0x25b184u: goto label_25b184;
        case 0x25b188u: goto label_25b188;
        case 0x25b18cu: goto label_25b18c;
        case 0x25b190u: goto label_25b190;
        case 0x25b194u: goto label_25b194;
        case 0x25b198u: goto label_25b198;
        case 0x25b19cu: goto label_25b19c;
        case 0x25b1a0u: goto label_25b1a0;
        case 0x25b1a4u: goto label_25b1a4;
        case 0x25b1a8u: goto label_25b1a8;
        case 0x25b1acu: goto label_25b1ac;
        case 0x25b1b0u: goto label_25b1b0;
        case 0x25b1b4u: goto label_25b1b4;
        case 0x25b1b8u: goto label_25b1b8;
        case 0x25b1bcu: goto label_25b1bc;
        default: break;
    }

    ctx->pc = 0x25b148u;

label_25b148:
    // 0x25b148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_25b14c:
    // 0x25b14c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_25b150:
    // 0x25b150: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_25b154:
    // 0x25b154: 0x24421d90  addiu       $v0, $v0, 0x1D90
    ctx->pc = 0x25b154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7568));
label_25b158:
    // 0x25b158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_25b15c:
    // 0x25b15c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b15cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b160:
    // 0x25b160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25b164:
    // 0x25b164: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25b164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_25b168:
    // 0x25b168: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x25b168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25b16c:
    // 0x25b16c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_25b170:
    if (ctx->pc == 0x25B170u) {
        ctx->pc = 0x25B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B16Cu;
        // 0x25b170: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B174u;
        goto label_25b174;
    }
    ctx->pc = 0x25B16Cu;
    {
        const bool branch_taken_0x25b16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B16Cu;
        // 0x25b170: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b16c) {
            ctx->pc = 0x25B18Cu;
            goto label_25b18c;
        }
    }
    ctx->pc = 0x25B174u;
label_25b174:
    // 0x25b174: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25b174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_25b178:
    // 0x25b178: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x25b178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_25b17c:
    // 0x25b17c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x25b17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_25b180:
    // 0x25b180: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x25b180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_25b184:
    // 0x25b184: 0x40f809  jalr        $v0
label_25b188:
    if (ctx->pc == 0x25B188u) {
        ctx->pc = 0x25B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B184u;
        // 0x25b188: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B18Cu;
        goto label_25b18c;
    }
    ctx->pc = 0x25B184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B18Cu);
        ctx->pc = 0x25B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B184u;
        // 0x25b188: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B184u, 0x25B18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B18Cu;
label_25b18c:
    // 0x25b18c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_25b190:
    // 0x25b190: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x25b190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_25b194:
    // 0x25b194: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x25b194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
label_25b198:
    // 0x25b198: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_25b19c:
    if (ctx->pc == 0x25B19Cu) {
        ctx->pc = 0x25B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B198u;
        // 0x25b19c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B1A0u;
        goto label_25b1a0;
    }
    ctx->pc = 0x25B198u;
    {
        const bool branch_taken_0x25b198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B198u;
        // 0x25b19c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b198) {
            ctx->pc = 0x25B1A8u;
            goto label_25b1a8;
        }
    }
    ctx->pc = 0x25B1A0u;
label_25b1a0:
    // 0x25b1a0: 0xc04f59a  jal         func_13D668
label_25b1a4:
    if (ctx->pc == 0x25B1A4u) {
        ctx->pc = 0x25B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1A0u;
        // 0x25b1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B1A8u;
        goto label_25b1a8;
    }
    ctx->pc = 0x25B1A0u;
    SET_GPR_U32(ctx, 31, 0x25B1A8u);
    ctx->pc = 0x25B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B1A0u;
    // 0x25b1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25B1A0u, 0x25B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B1A8u;
label_25b1a8:
    // 0x25b1a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25b1a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25b1ac:
    // 0x25b1ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b1acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25b1b0:
    // 0x25b1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25b1b4:
    // 0x25b1b4: 0x3e00008  jr          $ra
label_25b1b8:
    if (ctx->pc == 0x25B1B8u) {
        ctx->pc = 0x25B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1B4u;
        // 0x25b1b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B1BCu;
        goto label_25b1bc;
    }
    ctx->pc = 0x25B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B1B4u;
        // 0x25b1b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B1BCu;
label_25b1bc:
    // 0x25b1bc: 0x0  nop
    ctx->pc = 0x25b1bcu;
    // NOP
    ctx->pc = 0x25b1c0u;
}
