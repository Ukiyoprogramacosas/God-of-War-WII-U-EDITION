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

// Function: func_0011C168
// Address: 0x11c168 - 0x11c218
void func_0011C168_0x11c168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C168_0x11c168");
#endif

    switch (ctx->pc) {
        case 0x11c168u: goto label_11c168;
        case 0x11c16cu: goto label_11c16c;
        case 0x11c170u: goto label_11c170;
        case 0x11c174u: goto label_11c174;
        case 0x11c178u: goto label_11c178;
        case 0x11c17cu: goto label_11c17c;
        case 0x11c180u: goto label_11c180;
        case 0x11c184u: goto label_11c184;
        case 0x11c188u: goto label_11c188;
        case 0x11c18cu: goto label_11c18c;
        case 0x11c190u: goto label_11c190;
        case 0x11c194u: goto label_11c194;
        case 0x11c198u: goto label_11c198;
        case 0x11c19cu: goto label_11c19c;
        case 0x11c1a0u: goto label_11c1a0;
        case 0x11c1a4u: goto label_11c1a4;
        case 0x11c1a8u: goto label_11c1a8;
        case 0x11c1acu: goto label_11c1ac;
        case 0x11c1b0u: goto label_11c1b0;
        case 0x11c1b4u: goto label_11c1b4;
        case 0x11c1b8u: goto label_11c1b8;
        case 0x11c1bcu: goto label_11c1bc;
        case 0x11c1c0u: goto label_11c1c0;
        case 0x11c1c4u: goto label_11c1c4;
        case 0x11c1c8u: goto label_11c1c8;
        case 0x11c1ccu: goto label_11c1cc;
        case 0x11c1d0u: goto label_11c1d0;
        case 0x11c1d4u: goto label_11c1d4;
        case 0x11c1d8u: goto label_11c1d8;
        case 0x11c1dcu: goto label_11c1dc;
        case 0x11c1e0u: goto label_11c1e0;
        case 0x11c1e4u: goto label_11c1e4;
        case 0x11c1e8u: goto label_11c1e8;
        case 0x11c1ecu: goto label_11c1ec;
        case 0x11c1f0u: goto label_11c1f0;
        case 0x11c1f4u: goto label_11c1f4;
        case 0x11c1f8u: goto label_11c1f8;
        case 0x11c1fcu: goto label_11c1fc;
        case 0x11c200u: goto label_11c200;
        case 0x11c204u: goto label_11c204;
        case 0x11c208u: goto label_11c208;
        case 0x11c20cu: goto label_11c20c;
        case 0x11c210u: goto label_11c210;
        case 0x11c214u: goto label_11c214;
        default: break;
    }

    ctx->pc = 0x11c168u;

label_11c168:
    // 0x11c168: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11c168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_11c16c:
    // 0x11c16c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11c16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_11c170:
    // 0x11c170: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x11c170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_11c174:
    // 0x11c174: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x11c174u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c178:
    // 0x11c178: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x11c178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_11c17c:
    // 0x11c17c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11c17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11c180:
    // 0x11c180: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x11c180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_11c184:
    // 0x11c184: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_11c188:
    if (ctx->pc == 0x11C188u) {
        ctx->pc = 0x11C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C184u;
        // 0x11c188: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C18Cu;
        goto label_11c18c;
    }
    ctx->pc = 0x11C184u;
    {
        const bool branch_taken_0x11c184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C184u;
        // 0x11c188: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c184) {
            ctx->pc = 0x11C200u;
            goto label_11c200;
        }
    }
    ctx->pc = 0x11C18Cu;
label_11c18c:
    // 0x11c18c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x11c18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_11c190:
    // 0x11c190: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x11c190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
label_11c194:
    // 0x11c194: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x11c194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_11c198:
    // 0x11c198: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x11c198u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_11c19c:
    // 0x11c19c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11c19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_11c1a0:
    // 0x11c1a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11c1a4:
    // 0x11c1a4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11c1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_11c1a8:
    // 0x11c1a8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x11c1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_11c1ac:
    // 0x11c1ac: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x11c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_11c1b0:
    // 0x11c1b0: 0x8e11bcf0  lw          $s1, -0x4310($s0)
    ctx->pc = 0x11c1b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950128)));
label_11c1b4:
    // 0x11c1b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x11c1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_11c1b8:
    // 0x11c1b8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x11c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11c1bc:
    // 0x11c1bc: 0xae12bcf0  sw          $s2, -0x4310($s0)
    ctx->pc = 0x11c1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950128), GPR_U32(ctx, 18));
label_11c1c0:
    // 0x11c1c0: 0x40f809  jalr        $v0
label_11c1c4:
    if (ctx->pc == 0x11C1C4u) {
        ctx->pc = 0x11C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1C0u;
        // 0x11c1c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C1C8u;
        goto label_11c1c8;
    }
    ctx->pc = 0x11C1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C1C8u);
        ctx->pc = 0x11C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1C0u;
        // 0x11c1c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1C0u, 0x11C1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C1C8u;
label_11c1c8:
    // 0x11c1c8: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x11c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_11c1cc:
    // 0x11c1cc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x11c1ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_11c1d0:
    // 0x11c1d0: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x11c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_11c1d4:
    // 0x11c1d4: 0x40f809  jalr        $v0
label_11c1d8:
    if (ctx->pc == 0x11C1D8u) {
        ctx->pc = 0x11C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1D4u;
        // 0x11c1d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C1DCu;
        goto label_11c1dc;
    }
    ctx->pc = 0x11C1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C1DCu);
        ctx->pc = 0x11C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1D4u;
        // 0x11c1d8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C1D4u, 0x11C1DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C1DCu;
label_11c1dc:
    // 0x11c1dc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11c1e0:
    // 0x11c1e0: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x11c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_11c1e4:
    // 0x11c1e4: 0xc047d68  jal         func_11F5A0
label_11c1e8:
    if (ctx->pc == 0x11C1E8u) {
        ctx->pc = 0x11C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C1E4u;
        // 0x11c1e8: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C1ECu;
        goto label_11c1ec;
    }
    ctx->pc = 0x11C1E4u;
    SET_GPR_U32(ctx, 31, 0x11C1ECu);
    ctx->pc = 0x11C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C1E4u;
    // 0x11c1e8: 0x8e450018  lw          $a1, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A0u, 0x11C1E4u, 0x11C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C1ECu;
label_11c1ec:
    // 0x11c1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11c1f0:
    // 0x11c1f0: 0xae11bcf0  sw          $s1, -0x4310($s0)
    ctx->pc = 0x11c1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950128), GPR_U32(ctx, 17));
label_11c1f4:
    // 0x11c1f4: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x11c1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_11c1f8:
    // 0x11c1f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x11c1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11c1fc:
    // 0x11c1fc: 0x0  nop
    ctx->pc = 0x11c1fcu;
    // NOP
label_11c200:
    // 0x11c200: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x11c200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11c204:
    // 0x11c204: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11c204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c208:
    // 0x11c208: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11c208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11c20c:
    // 0x11c20c: 0x3e00008  jr          $ra
label_11c210:
    if (ctx->pc == 0x11C210u) {
        ctx->pc = 0x11C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C20Cu;
        // 0x11c210: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C214u;
        goto label_11c214;
    }
    ctx->pc = 0x11C20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C20Cu;
        // 0x11c210: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C214u;
label_11c214:
    // 0x11c214: 0x0  nop
    ctx->pc = 0x11c214u;
    // NOP
    ctx->pc = 0x11c218u;
}
