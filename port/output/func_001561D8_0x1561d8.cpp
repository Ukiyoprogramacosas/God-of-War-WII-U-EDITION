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

// Function: func_001561D8
// Address: 0x1561d8 - 0x156288
void func_001561D8_0x1561d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001561D8_0x1561d8");
#endif

    switch (ctx->pc) {
        case 0x1561d8u: goto label_1561d8;
        case 0x1561dcu: goto label_1561dc;
        case 0x1561e0u: goto label_1561e0;
        case 0x1561e4u: goto label_1561e4;
        case 0x1561e8u: goto label_1561e8;
        case 0x1561ecu: goto label_1561ec;
        case 0x1561f0u: goto label_1561f0;
        case 0x1561f4u: goto label_1561f4;
        case 0x1561f8u: goto label_1561f8;
        case 0x1561fcu: goto label_1561fc;
        case 0x156200u: goto label_156200;
        case 0x156204u: goto label_156204;
        case 0x156208u: goto label_156208;
        case 0x15620cu: goto label_15620c;
        case 0x156210u: goto label_156210;
        case 0x156214u: goto label_156214;
        case 0x156218u: goto label_156218;
        case 0x15621cu: goto label_15621c;
        case 0x156220u: goto label_156220;
        case 0x156224u: goto label_156224;
        case 0x156228u: goto label_156228;
        case 0x15622cu: goto label_15622c;
        case 0x156230u: goto label_156230;
        case 0x156234u: goto label_156234;
        case 0x156238u: goto label_156238;
        case 0x15623cu: goto label_15623c;
        case 0x156240u: goto label_156240;
        case 0x156244u: goto label_156244;
        case 0x156248u: goto label_156248;
        case 0x15624cu: goto label_15624c;
        case 0x156250u: goto label_156250;
        case 0x156254u: goto label_156254;
        case 0x156258u: goto label_156258;
        case 0x15625cu: goto label_15625c;
        case 0x156260u: goto label_156260;
        case 0x156264u: goto label_156264;
        case 0x156268u: goto label_156268;
        case 0x15626cu: goto label_15626c;
        case 0x156270u: goto label_156270;
        case 0x156274u: goto label_156274;
        case 0x156278u: goto label_156278;
        case 0x15627cu: goto label_15627c;
        case 0x156280u: goto label_156280;
        case 0x156284u: goto label_156284;
        default: break;
    }

    ctx->pc = 0x1561d8u;

label_1561d8:
    // 0x1561d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1561d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1561dc:
    // 0x1561dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1561dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1561e0:
    // 0x1561e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1561e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1561e4:
    // 0x1561e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1561e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1561e8:
    // 0x1561e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1561e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1561ec:
    // 0x1561ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1561ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1561f0:
    // 0x1561f0: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x1561f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1561f4:
    // 0x1561f4: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
label_1561f8:
    if (ctx->pc == 0x1561F8u) {
        ctx->pc = 0x1561F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1561F4u;
        // 0x1561f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1561FCu;
        goto label_1561fc;
    }
    ctx->pc = 0x1561F4u;
    {
        const bool branch_taken_0x1561f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1561f4) {
            ctx->pc = 0x1561F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1561F4u;
            // 0x1561f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156270u;
            goto label_156270;
        }
    }
    ctx->pc = 0x1561FCu;
label_1561fc:
    // 0x1561fc: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x1561fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_156200:
    // 0x156200: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x156200u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_156204:
    // 0x156204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_156208:
    // 0x156208: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x156208u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_15620c:
    // 0x15620c: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x15620cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_156210:
    // 0x156210: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x156210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_156214:
    // 0x156214: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_156218:
    if (ctx->pc == 0x156218u) {
        ctx->pc = 0x156218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156214u;
        // 0x156218: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15621Cu;
        goto label_15621c;
    }
    ctx->pc = 0x156214u;
    {
        const bool branch_taken_0x156214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156214u;
        // 0x156218: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156214) {
            ctx->pc = 0x156264u;
            goto label_156264;
        }
    }
    ctx->pc = 0x15621Cu;
label_15621c:
    // 0x15621c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x15621cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_156220:
    // 0x156220: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_156224:
    if (ctx->pc == 0x156224u) {
        ctx->pc = 0x156224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156220u;
        // 0x156224: 0x8ca2002c  lw          $v0, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156228u;
        goto label_156228;
    }
    ctx->pc = 0x156220u;
    {
        const bool branch_taken_0x156220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156220) {
            ctx->pc = 0x156224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156220u;
            // 0x156224: 0x8ca2002c  lw          $v0, 0x2C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156248u;
            goto label_156248;
        }
    }
    ctx->pc = 0x156228u;
label_156228:
    // 0x156228: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x156228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_15622c:
    // 0x15622c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x15622cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_156230:
    // 0x156230: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x156230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_156234:
    // 0x156234: 0x40f809  jalr        $v0
label_156238:
    if (ctx->pc == 0x156238u) {
        ctx->pc = 0x156238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156234u;
        // 0x156238: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15623Cu;
        goto label_15623c;
    }
    ctx->pc = 0x156234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15623Cu);
        ctx->pc = 0x156238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156234u;
        // 0x156238: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156234u, 0x15623Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15623Cu;
label_15623c:
    // 0x15623c: 0x10000009  b           . + 4 + (0x9 << 2)
label_156240:
    if (ctx->pc == 0x156240u) {
        ctx->pc = 0x156244u;
        goto label_156244;
    }
    ctx->pc = 0x15623Cu;
    {
        const bool branch_taken_0x15623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15623c) {
            ctx->pc = 0x156264u;
            goto label_156264;
        }
    }
    ctx->pc = 0x156244u;
label_156244:
    // 0x156244: 0x0  nop
    ctx->pc = 0x156244u;
    // NOP
label_156248:
    // 0x156248: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15624c:
    if (ctx->pc == 0x15624Cu) {
        ctx->pc = 0x156250u;
        goto label_156250;
    }
    ctx->pc = 0x156248u;
    {
        const bool branch_taken_0x156248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x156248) {
            ctx->pc = 0x156264u;
            goto label_156264;
        }
    }
    ctx->pc = 0x156250u;
label_156250:
    // 0x156250: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x156250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_156254:
    // 0x156254: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x156254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_156258:
    // 0x156258: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x156258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_15625c:
    // 0x15625c: 0x40f809  jalr        $v0
label_156260:
    if (ctx->pc == 0x156260u) {
        ctx->pc = 0x156260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15625Cu;
        // 0x156260: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156264u;
        goto label_156264;
    }
    ctx->pc = 0x15625Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x156264u);
        ctx->pc = 0x156260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15625Cu;
        // 0x156260: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15625Cu, 0x156264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x156264u;
label_156264:
    // 0x156264: 0x1640ffe6  bnez        $s2, . + 4 + (-0x1A << 2)
label_156268:
    if (ctx->pc == 0x156268u) {
        ctx->pc = 0x156268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156264u;
        // 0x156268: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15626Cu;
        goto label_15626c;
    }
    ctx->pc = 0x156264u;
    {
        const bool branch_taken_0x156264 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x156268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156264u;
        // 0x156268: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156264) {
            ctx->pc = 0x156200u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_156200;
        }
    }
    ctx->pc = 0x15626Cu;
label_15626c:
    // 0x15626c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x15626cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_156270:
    // 0x156270: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x156270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_156274:
    // 0x156274: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x156274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_156278:
    // 0x156278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15627c:
    // 0x15627c: 0x3e00008  jr          $ra
label_156280:
    if (ctx->pc == 0x156280u) {
        ctx->pc = 0x156280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15627Cu;
        // 0x156280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x156284u;
        goto label_156284;
    }
    ctx->pc = 0x15627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15627Cu;
        // 0x156280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15627Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156284u;
label_156284:
    // 0x156284: 0x0  nop
    ctx->pc = 0x156284u;
    // NOP
    ctx->pc = 0x156288u;
}
