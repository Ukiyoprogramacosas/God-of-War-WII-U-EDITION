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

// Function: func_0024F208
// Address: 0x24f208 - 0x24f2b8
void func_0024F208_0x24f208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F208_0x24f208");
#endif

    switch (ctx->pc) {
        case 0x24f208u: goto label_24f208;
        case 0x24f20cu: goto label_24f20c;
        case 0x24f210u: goto label_24f210;
        case 0x24f214u: goto label_24f214;
        case 0x24f218u: goto label_24f218;
        case 0x24f21cu: goto label_24f21c;
        case 0x24f220u: goto label_24f220;
        case 0x24f224u: goto label_24f224;
        case 0x24f228u: goto label_24f228;
        case 0x24f22cu: goto label_24f22c;
        case 0x24f230u: goto label_24f230;
        case 0x24f234u: goto label_24f234;
        case 0x24f238u: goto label_24f238;
        case 0x24f23cu: goto label_24f23c;
        case 0x24f240u: goto label_24f240;
        case 0x24f244u: goto label_24f244;
        case 0x24f248u: goto label_24f248;
        case 0x24f24cu: goto label_24f24c;
        case 0x24f250u: goto label_24f250;
        case 0x24f254u: goto label_24f254;
        case 0x24f258u: goto label_24f258;
        case 0x24f25cu: goto label_24f25c;
        case 0x24f260u: goto label_24f260;
        case 0x24f264u: goto label_24f264;
        case 0x24f268u: goto label_24f268;
        case 0x24f26cu: goto label_24f26c;
        case 0x24f270u: goto label_24f270;
        case 0x24f274u: goto label_24f274;
        case 0x24f278u: goto label_24f278;
        case 0x24f27cu: goto label_24f27c;
        case 0x24f280u: goto label_24f280;
        case 0x24f284u: goto label_24f284;
        case 0x24f288u: goto label_24f288;
        case 0x24f28cu: goto label_24f28c;
        case 0x24f290u: goto label_24f290;
        case 0x24f294u: goto label_24f294;
        case 0x24f298u: goto label_24f298;
        case 0x24f29cu: goto label_24f29c;
        case 0x24f2a0u: goto label_24f2a0;
        case 0x24f2a4u: goto label_24f2a4;
        case 0x24f2a8u: goto label_24f2a8;
        case 0x24f2acu: goto label_24f2ac;
        case 0x24f2b0u: goto label_24f2b0;
        case 0x24f2b4u: goto label_24f2b4;
        default: break;
    }

    ctx->pc = 0x24f208u;

label_24f208:
    // 0x24f208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24f208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_24f20c:
    // 0x24f20c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24f20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_24f210:
    // 0x24f210: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24f210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24f214:
    // 0x24f214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24f218:
    // 0x24f218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24f21c:
    // 0x24f21c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x24f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24f220:
    // 0x24f220: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x24f220u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_24f224:
    // 0x24f224: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24f224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24f228:
    // 0x24f228: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_24f22c:
    if (ctx->pc == 0x24F22Cu) {
        ctx->pc = 0x24F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F228u;
        // 0x24f22c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F230u;
        goto label_24f230;
    }
    ctx->pc = 0x24F228u;
    {
        const bool branch_taken_0x24f228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F228u;
        // 0x24f22c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f228) {
            ctx->pc = 0x24F284u;
            goto label_24f284;
        }
    }
    ctx->pc = 0x24F230u;
label_24f230:
    // 0x24f230: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f234:
    // 0x24f234: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24f234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24f238:
    // 0x24f238: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24f238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24f23c:
    // 0x24f23c: 0x40f809  jalr        $v0
label_24f240:
    if (ctx->pc == 0x24F240u) {
        ctx->pc = 0x24F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F23Cu;
        // 0x24f240: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F244u;
        goto label_24f244;
    }
    ctx->pc = 0x24F23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F244u);
        ctx->pc = 0x24F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F23Cu;
        // 0x24f240: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F23Cu, 0x24F244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F244u;
label_24f244:
    // 0x24f244: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x24f244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f248:
    // 0x24f248: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24f248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24f24c:
    // 0x24f24c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24f250:
    // 0x24f250: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24f250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_24f254:
    // 0x24f254: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24f254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24f258:
    // 0x24f258: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x24f258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_24f25c:
    // 0x24f25c: 0x40f809  jalr        $v0
label_24f260:
    if (ctx->pc == 0x24F260u) {
        ctx->pc = 0x24F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F25Cu;
        // 0x24f260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F264u;
        goto label_24f264;
    }
    ctx->pc = 0x24F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F264u);
        ctx->pc = 0x24F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F25Cu;
        // 0x24f260: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F25Cu, 0x24F264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F264u;
label_24f264:
    // 0x24f264: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x24f264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24f268:
    // 0x24f268: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x24f268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24f26c:
    // 0x24f26c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x24f26cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_24f270:
    // 0x24f270: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x24f270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_24f274:
    // 0x24f274: 0x40f809  jalr        $v0
label_24f278:
    if (ctx->pc == 0x24F278u) {
        ctx->pc = 0x24F278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F274u;
        // 0x24f278: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F27Cu;
        goto label_24f27c;
    }
    ctx->pc = 0x24F274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F27Cu);
        ctx->pc = 0x24F278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F274u;
        // 0x24f278: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F274u, 0x24F27Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F27Cu;
label_24f27c:
    // 0x24f27c: 0x10000009  b           . + 4 + (0x9 << 2)
label_24f280:
    if (ctx->pc == 0x24F280u) {
        ctx->pc = 0x24F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F27Cu;
        // 0x24f280: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F284u;
        goto label_24f284;
    }
    ctx->pc = 0x24F27Cu;
    {
        const bool branch_taken_0x24f27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F27Cu;
        // 0x24f280: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f27c) {
            ctx->pc = 0x24F2A4u;
            goto label_24f2a4;
        }
    }
    ctx->pc = 0x24F284u;
label_24f284:
    // 0x24f284: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24f284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24f288:
    // 0x24f288: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24f288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_24f28c:
    // 0x24f28c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24f28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24f290:
    // 0x24f290: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24f290u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24f294:
    // 0x24f294: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24f294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24f298:
    // 0x24f298: 0x40f809  jalr        $v0
label_24f29c:
    if (ctx->pc == 0x24F29Cu) {
        ctx->pc = 0x24F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F298u;
        // 0x24f29c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F2A0u;
        goto label_24f2a0;
    }
    ctx->pc = 0x24F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F2A0u);
        ctx->pc = 0x24F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F298u;
        // 0x24f29c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F298u, 0x24F2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F2A0u;
label_24f2a0:
    // 0x24f2a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24f2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24f2a4:
    // 0x24f2a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24f2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24f2a8:
    // 0x24f2a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f2ac:
    // 0x24f2ac: 0x3e00008  jr          $ra
label_24f2b0:
    if (ctx->pc == 0x24F2B0u) {
        ctx->pc = 0x24F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2ACu;
        // 0x24f2b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F2B4u;
        goto label_24f2b4;
    }
    ctx->pc = 0x24F2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F2ACu;
        // 0x24f2b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F2B4u;
label_24f2b4:
    // 0x24f2b4: 0x0  nop
    ctx->pc = 0x24f2b4u;
    // NOP
    ctx->pc = 0x24f2b8u;
}
