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

// Function: func_00241120
// Address: 0x241120 - 0x2411e0
void func_00241120_0x241120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241120_0x241120");
#endif

    switch (ctx->pc) {
        case 0x241120u: goto label_241120;
        case 0x241124u: goto label_241124;
        case 0x241128u: goto label_241128;
        case 0x24112cu: goto label_24112c;
        case 0x241130u: goto label_241130;
        case 0x241134u: goto label_241134;
        case 0x241138u: goto label_241138;
        case 0x24113cu: goto label_24113c;
        case 0x241140u: goto label_241140;
        case 0x241144u: goto label_241144;
        case 0x241148u: goto label_241148;
        case 0x24114cu: goto label_24114c;
        case 0x241150u: goto label_241150;
        case 0x241154u: goto label_241154;
        case 0x241158u: goto label_241158;
        case 0x24115cu: goto label_24115c;
        case 0x241160u: goto label_241160;
        case 0x241164u: goto label_241164;
        case 0x241168u: goto label_241168;
        case 0x24116cu: goto label_24116c;
        case 0x241170u: goto label_241170;
        case 0x241174u: goto label_241174;
        case 0x241178u: goto label_241178;
        case 0x24117cu: goto label_24117c;
        case 0x241180u: goto label_241180;
        case 0x241184u: goto label_241184;
        case 0x241188u: goto label_241188;
        case 0x24118cu: goto label_24118c;
        case 0x241190u: goto label_241190;
        case 0x241194u: goto label_241194;
        case 0x241198u: goto label_241198;
        case 0x24119cu: goto label_24119c;
        case 0x2411a0u: goto label_2411a0;
        case 0x2411a4u: goto label_2411a4;
        case 0x2411a8u: goto label_2411a8;
        case 0x2411acu: goto label_2411ac;
        case 0x2411b0u: goto label_2411b0;
        case 0x2411b4u: goto label_2411b4;
        case 0x2411b8u: goto label_2411b8;
        case 0x2411bcu: goto label_2411bc;
        case 0x2411c0u: goto label_2411c0;
        case 0x2411c4u: goto label_2411c4;
        case 0x2411c8u: goto label_2411c8;
        case 0x2411ccu: goto label_2411cc;
        case 0x2411d0u: goto label_2411d0;
        case 0x2411d4u: goto label_2411d4;
        case 0x2411d8u: goto label_2411d8;
        case 0x2411dcu: goto label_2411dc;
        default: break;
    }

    ctx->pc = 0x241120u;

label_241120:
    // 0x241120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x241120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_241124:
    // 0x241124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x241124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241128:
    // 0x241128: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x241128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_24112c:
    // 0x24112c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_241130:
    // 0x241130: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241134:
    // 0x241134: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_241138:
    // 0x241138: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x241138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_24113c:
    // 0x24113c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24113cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241140:
    // 0x241140: 0x26130024  addiu       $s3, $s0, 0x24
    ctx->pc = 0x241140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_241144:
    // 0x241144: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x241144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_241148:
    // 0x241148: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x241148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_24114c:
    // 0x24114c: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x24114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_241150:
    // 0x241150: 0x40f809  jalr        $v0
label_241154:
    if (ctx->pc == 0x241154u) {
        ctx->pc = 0x241154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241150u;
        // 0x241154: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241158u;
        goto label_241158;
    }
    ctx->pc = 0x241150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241158u);
        ctx->pc = 0x241154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241150u;
        // 0x241154: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241150u, 0x241158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241158u;
label_241158:
    // 0x241158: 0xc04f824  jal         func_13E090
label_24115c:
    if (ctx->pc == 0x24115Cu) {
        ctx->pc = 0x24115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241158u;
        // 0x24115c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241160u;
        goto label_241160;
    }
    ctx->pc = 0x241158u;
    SET_GPR_U32(ctx, 31, 0x241160u);
    ctx->pc = 0x24115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241158u;
    // 0x24115c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x241158u, 0x241160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241160u;
label_241160:
    // 0x241160: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x241160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_241164:
    // 0x241164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x241164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241168:
    // 0x241168: 0xc04f71e  jal         func_13DC78
label_24116c:
    if (ctx->pc == 0x24116Cu) {
        ctx->pc = 0x24116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241168u;
        // 0x24116c: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241170u;
        goto label_241170;
    }
    ctx->pc = 0x241168u;
    SET_GPR_U32(ctx, 31, 0x241170u);
    ctx->pc = 0x24116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241168u;
    // 0x24116c: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x241168u, 0x241170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241170u;
label_241170:
    // 0x241170: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x241170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241174:
    // 0x241174: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x241174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_241178:
    // 0x241178: 0xc04c0c4  jal         func_130310
label_24117c:
    if (ctx->pc == 0x24117Cu) {
        ctx->pc = 0x24117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241178u;
        // 0x24117c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241180u;
        goto label_241180;
    }
    ctx->pc = 0x241178u;
    SET_GPR_U32(ctx, 31, 0x241180u);
    ctx->pc = 0x24117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241178u;
    // 0x24117c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130310u, 0x241178u, 0x241180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241180u;
label_241180:
    // 0x241180: 0xae2000b0  sw          $zero, 0xB0($s1)
    ctx->pc = 0x241180u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 0));
label_241184:
    // 0x241184: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x241184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_241188:
    // 0x241188: 0xae2000b4  sw          $zero, 0xB4($s1)
    ctx->pc = 0x241188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 0));
label_24118c:
    // 0x24118c: 0xc04f58c  jal         func_13D630
label_241190:
    if (ctx->pc == 0x241190u) {
        ctx->pc = 0x241190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24118Cu;
        // 0x241190: 0xae710004  sw          $s1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241194u;
        goto label_241194;
    }
    ctx->pc = 0x24118Cu;
    SET_GPR_U32(ctx, 31, 0x241194u);
    ctx->pc = 0x241190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24118Cu;
    // 0x241190: 0xae710004  sw          $s1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x24118Cu, 0x241194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241194u;
label_241194:
    // 0x241194: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x241194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_241198:
    // 0x241198: 0xc08e23a  jal         func_2388E8
label_24119c:
    if (ctx->pc == 0x24119Cu) {
        ctx->pc = 0x24119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241198u;
        // 0x24119c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2411A0u;
        goto label_2411a0;
    }
    ctx->pc = 0x241198u;
    SET_GPR_U32(ctx, 31, 0x2411A0u);
    ctx->pc = 0x24119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241198u;
    // 0x24119c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2388E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388E8u, 0x241198u, 0x2411A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2411A0u;
label_2411a0:
    // 0x2411a0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2411a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2411a4:
    // 0x2411a4: 0x2610002c  addiu       $s0, $s0, 0x2C
    ctx->pc = 0x2411a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_2411a8:
    // 0x2411a8: 0xae3200b4  sw          $s2, 0xB4($s1)
    ctx->pc = 0x2411a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 18));
label_2411ac:
    // 0x2411ac: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x2411acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_2411b0:
    // 0x2411b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2411b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2411b4:
    // 0x2411b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2411b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2411b8:
    // 0x2411b8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2411b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2411bc:
    // 0x2411bc: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x2411bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_2411c0:
    // 0x2411c0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2411c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2411c4:
    // 0x2411c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2411c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2411c8:
    // 0x2411c8: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2411c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2411cc:
    // 0x2411cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2411ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2411d0:
    // 0x2411d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2411d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2411d4:
    // 0x2411d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2411d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2411d8:
    // 0x2411d8: 0x3e00008  jr          $ra
label_2411dc:
    if (ctx->pc == 0x2411DCu) {
        ctx->pc = 0x2411DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411D8u;
        // 0x2411dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2411E0u;
        goto label_fallthrough_0x2411d8;
    }
    ctx->pc = 0x2411D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2411DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411D8u;
        // 0x2411dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2411D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2411d8:
    ctx->pc = 0x2411E0u;
}
