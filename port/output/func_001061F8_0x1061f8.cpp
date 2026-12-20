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

// Function: func_001061F8
// Address: 0x1061f8 - 0x106328
void func_001061F8_0x1061f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001061F8_0x1061f8");
#endif

    switch (ctx->pc) {
        case 0x106240u: goto label_106240;
        case 0x106248u: goto label_106248;
        case 0x106258u: goto label_106258;
        case 0x106268u: goto label_106268;
        case 0x106274u: goto label_106274;
        case 0x106288u: goto label_106288;
        case 0x106294u: goto label_106294;
        case 0x1062b0u: goto label_1062b0;
        case 0x1062dcu: goto label_1062dc;
        default: break;
    }

    ctx->pc = 0x1061f8u;

    // 0x1061f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1061f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1061fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1061fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x106200: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x106200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x106204: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x106204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x106208: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x106208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x10620c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x10620cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x106210: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x106210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106214: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x106214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x106218: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x106218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x10621c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10621cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106220: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x106220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x106224: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x106224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x106228: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x106228u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10622c: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x10622cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x106230: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x106230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x106234: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x106234u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x106238: 0xc08f202  jal         func_23C808
    ctx->pc = 0x106238u;
    SET_GPR_U32(ctx, 31, 0x106240u);
    ctx->pc = 0x10623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106238u;
    // 0x10623c: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C808u, 0x106238u, 0x106240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106240u;
label_106240:
    // 0x106240: 0xc04f824  jal         func_13E090
    ctx->pc = 0x106240u;
    SET_GPR_U32(ctx, 31, 0x106248u);
    ctx->pc = 0x106244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106240u;
    // 0x106244: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x106240u, 0x106248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106248u;
label_106248:
    // 0x106248: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x106248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10624c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10624cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106250: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x106250u;
    SET_GPR_U32(ctx, 31, 0x106258u);
    ctx->pc = 0x106254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106250u;
    // 0x106254: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x106250u, 0x106258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106258u;
label_106258:
    // 0x106258: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x106258u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10625c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x10625cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x106260: 0x26700090  addiu       $s0, $s3, 0x90
    ctx->pc = 0x106260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    // 0x106264: 0x8c550104  lw          $s5, 0x104($v0)
    ctx->pc = 0x106264u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_106268:
    // 0x106268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x106268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10626c: 0xc08f200  jal         func_23C800
    ctx->pc = 0x10626Cu;
    SET_GPR_U32(ctx, 31, 0x106274u);
    ctx->pc = 0x106270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10626Cu;
    // 0x106270: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C800u, 0x10626Cu, 0x106274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106274u;
label_106274:
    // 0x106274: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x106274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x106278: 0x1622fffb  bne         $s1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x106278u;
    {
        const bool branch_taken_0x106278 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x10627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106278u;
        // 0x10627c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106278) {
            ctx->pc = 0x106268u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_106268;
        }
    }
    ctx->pc = 0x106280u;
    // 0x106280: 0x267006a0  addiu       $s0, $s3, 0x6A0
    ctx->pc = 0x106280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1696));
    // 0x106284: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x106284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_106288:
    // 0x106288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x106288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10628c: 0xc08f1fe  jal         func_23C7F8
    ctx->pc = 0x10628Cu;
    SET_GPR_U32(ctx, 31, 0x106294u);
    ctx->pc = 0x106290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10628Cu;
    // 0x106290: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C7F8u, 0x10628Cu, 0x106294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106294u;
label_106294:
    // 0x106294: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x106294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x106298: 0x1622fffb  bne         $s1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x106298u;
    {
        const bool branch_taken_0x106298 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x10629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106298u;
        // 0x10629c: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106298) {
            ctx->pc = 0x106288u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_106288;
        }
    }
    ctx->pc = 0x1062A0u;
    // 0x1062a0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1062a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1062a4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1062a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1062a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1062a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1062ac: 0x0  nop
    ctx->pc = 0x1062acu;
    // NOP
label_1062b0:
    // 0x1062b0: 0x0  nop
    ctx->pc = 0x1062b0u;
    // NOP
    // 0x1062b4: 0x0  nop
    ctx->pc = 0x1062b4u;
    // NOP
    // 0x1062b8: 0x0  nop
    ctx->pc = 0x1062b8u;
    // NOP
    // 0x1062bc: 0x0  nop
    ctx->pc = 0x1062bcu;
    // NOP
    // 0x1062c0: 0x0  nop
    ctx->pc = 0x1062c0u;
    // NOP
    // 0x1062c4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1062C4u;
    {
        const bool branch_taken_0x1062c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1062C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1062C4u;
        // 0x1062c8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1062c4) {
            ctx->pc = 0x1062B0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1062b0;
        }
    }
    ctx->pc = 0x1062CCu;
    // 0x1062cc: 0xae750070  sw          $s5, 0x70($s3)
    ctx->pc = 0x1062ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 21));
    // 0x1062d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1062d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1062d4: 0xc0407ea  jal         func_101FA8
    ctx->pc = 0x1062D4u;
    SET_GPR_U32(ctx, 31, 0x1062DCu);
    ctx->pc = 0x1062D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1062D4u;
    // 0x1062d8: 0xae74007c  sw          $s4, 0x7C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 124), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FA8u, 0x1062D4u, 0x1062DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1062DCu;
label_1062dc:
    // 0x1062dc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1062dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1062e0: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1062e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1062e4: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1062e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1062e8: 0x244261a8  addiu       $v0, $v0, 0x61A8
    ctx->pc = 0x1062e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25000));
    // 0x1062ec: 0x248461c8  addiu       $a0, $a0, 0x61C8
    ctx->pc = 0x1062ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25032));
    // 0x1062f0: 0x24636180  addiu       $v1, $v1, 0x6180
    ctx->pc = 0x1062f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24960));
    // 0x1062f4: 0xae53004c  sw          $s3, 0x4C($s2)
    ctx->pc = 0x1062f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 19));
    // 0x1062f8: 0xae43002c  sw          $v1, 0x2C($s2)
    ctx->pc = 0x1062f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 3));
    // 0x1062fc: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x1062fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
    // 0x106300: 0xae440030  sw          $a0, 0x30($s2)
    ctx->pc = 0x106300u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 4));
    // 0x106304: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x106304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x106308: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x106308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10630c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x10630cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x106310: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x106310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x106314: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x106314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x106318: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x106318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10631c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10631cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106320: 0x3e00008  jr          $ra
    ctx->pc = 0x106320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106320u;
        // 0x106324: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106328u;
}
