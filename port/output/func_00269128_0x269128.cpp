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

// Function: func_00269128
// Address: 0x269128 - 0x269268
void func_00269128_0x269128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00269128_0x269128");
#endif

    switch (ctx->pc) {
        case 0x26916cu: goto label_26916c;
        case 0x269174u: goto label_269174;
        case 0x269198u: goto label_269198;
        case 0x2691d4u: goto label_2691d4;
        case 0x269210u: goto label_269210;
        case 0x269228u: goto label_269228;
        case 0x26923cu: goto label_26923c;
        default: break;
    }

    ctx->pc = 0x269128u;

    // 0x269128: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x269128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26912c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x26912cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x269130: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x269130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x269134: 0x24423978  addiu       $v0, $v0, 0x3978
    ctx->pc = 0x269134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14712));
    // 0x269138: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x269138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26913c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26913cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269140: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x269140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x269144: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x269144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x269148: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x269148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x26914c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x26914cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269150: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x269150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x269154: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x269154u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269158: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x269158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26915c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26915cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269160: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x269160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x269164: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x269164u;
    SET_GPR_U32(ctx, 31, 0x26916Cu);
    ctx->pc = 0x269168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269164u;
    // 0x269168: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x269164u, 0x26916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26916Cu;
label_26916c:
    // 0x26916c: 0xc04060a  jal         func_101828
    ctx->pc = 0x26916Cu;
    SET_GPR_U32(ctx, 31, 0x269174u);
    ctx->pc = 0x269170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26916Cu;
    // 0x269170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x26916Cu, 0x269174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269174u;
label_269174:
    // 0x269174: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x269174u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x269178: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x269178u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26917c: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x26917cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x269180: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x269180u;
    {
        const bool branch_taken_0x269180 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x269184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269180u;
        // 0x269184: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269180) {
            ctx->pc = 0x2691E0u;
            goto label_2691e0;
        }
    }
    ctx->pc = 0x269188u;
    // 0x269188: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x269188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26918c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x26918cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269190: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x269190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269194: 0x0  nop
    ctx->pc = 0x269194u;
    // NOP
label_269198:
    // 0x269198: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x269198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26919c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x26919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2691a0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2691a0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2691a4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2691A4u;
    {
        const bool branch_taken_0x2691a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2691a4) {
            ctx->pc = 0x2691A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2691A4u;
            // 0x2691a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2691ACu;
            goto label_2691ac;
        }
    }
    ctx->pc = 0x2691ACu;
label_2691ac:
    // 0x2691ac: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2691acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2691b0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2691b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2691b4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2691b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2691b8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2691b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2691bc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2691bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2691c0: 0x1812  mflo        $v1
    ctx->pc = 0x2691c0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2691c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2691c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2691c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2691c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2691cc: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2691CCu;
    SET_GPR_U32(ctx, 31, 0x2691D4u);
    ctx->pc = 0x2691D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2691CCu;
    // 0x2691d0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2691CCu, 0x2691D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2691D4u;
label_2691d4:
    // 0x2691d4: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x2691d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2691d8: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2691D8u;
    {
        const bool branch_taken_0x2691d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2691d8) {
            ctx->pc = 0x2691DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2691D8u;
            // 0x2691dc: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269198u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_269198;
        }
    }
    ctx->pc = 0x2691E0u;
label_2691e0:
    // 0x2691e0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x2691e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2691e4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2691e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2691e8: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2691e8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2691ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2691ECu;
    {
        const bool branch_taken_0x2691ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2691ec) {
            ctx->pc = 0x2691F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2691ECu;
            // 0x2691f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2691F4u;
            goto label_2691f4;
        }
    }
    ctx->pc = 0x2691F4u;
label_2691f4:
    // 0x2691f4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x2691f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x2691f8: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x2691f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x2691fc: 0x1812  mflo        $v1
    ctx->pc = 0x2691fcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x269200: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x269200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x269204: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269208: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x269208u;
    SET_GPR_U32(ctx, 31, 0x269210u);
    ctx->pc = 0x26920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269208u;
    // 0x26920c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x269208u, 0x269210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269210u;
label_269210:
    // 0x269210: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x269210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x269214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269218: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x269218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x26921c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26921cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269220: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x269220u;
    SET_GPR_U32(ctx, 31, 0x269228u);
    ctx->pc = 0x269224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269220u;
    // 0x269224: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x269220u, 0x269228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269228u;
label_269228:
    // 0x269228: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x269228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x26922c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x26922Cu;
    {
        const bool branch_taken_0x26922c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26922c) {
            ctx->pc = 0x269230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26922Cu;
            // 0x269230: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269240u;
            goto label_269240;
        }
    }
    ctx->pc = 0x269234u;
    // 0x269234: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x269234u;
    SET_GPR_U32(ctx, 31, 0x26923Cu);
    ctx->pc = 0x269238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269234u;
    // 0x269238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x269234u, 0x26923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26923Cu;
label_26923c:
    // 0x26923c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26923cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_269240:
    // 0x269240: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x269240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269244: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x269244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269248: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x269248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26924c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26924cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269250: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x269250u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269254: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x269254u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26925c: 0x3e00008  jr          $ra
    ctx->pc = 0x26925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26925Cu;
        // 0x269260: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269264u;
    // 0x269264: 0x0  nop
    ctx->pc = 0x269264u;
    // NOP
    ctx->pc = 0x269268u;
}
