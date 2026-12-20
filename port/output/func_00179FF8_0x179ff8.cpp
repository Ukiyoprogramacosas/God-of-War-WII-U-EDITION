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

// Function: func_00179FF8
// Address: 0x179ff8 - 0x17a0e0
void func_00179FF8_0x179ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00179FF8_0x179ff8");
#endif

    switch (ctx->pc) {
        case 0x17a010u: goto label_17a010;
        case 0x17a018u: goto label_17a018;
        case 0x17a038u: goto label_17a038;
        case 0x17a060u: goto label_17a060;
        case 0x17a070u: goto label_17a070;
        case 0x17a090u: goto label_17a090;
        default: break;
    }

    ctx->pc = 0x179ff8u;

    // 0x179ff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x179ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x179ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x179ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17a000: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17a000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x17a004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a008: 0xc08cbda  jal         func_232F68
    ctx->pc = 0x17A008u;
    SET_GPR_U32(ctx, 31, 0x17A010u);
    ctx->pc = 0x17A00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A008u;
    // 0x17a00c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232F68u, 0x17A008u, 0x17A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A010u;
label_17a010:
    // 0x17a010: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x17A010u;
    SET_GPR_U32(ctx, 31, 0x17A018u);
    ctx->pc = 0x17A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A010u;
    // 0x17a014: 0x24040670  addiu       $a0, $zero, 0x670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x17A010u, 0x17A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A018u;
label_17a018:
    // 0x17a018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17a018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a01c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17a01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a020: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17a020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17a024: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x17a024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x17a028: 0x2442fd30  addiu       $v0, $v0, -0x2D0
    ctx->pc = 0x17a028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966576));
    // 0x17a02c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x17a02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x17a030: 0xae020658  sw          $v0, 0x658($s0)
    ctx->pc = 0x17a030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1624), GPR_U32(ctx, 2));
    // 0x17a034: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x17a034u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17a038:
    // 0x17a038: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17a038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17a03c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x17a03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x17a040: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x17a040u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x17a044: 0x2ca20063  sltiu       $v0, $a1, 0x63
    ctx->pc = 0x17a044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x17a048: 0x0  nop
    ctx->pc = 0x17a048u;
    // NOP
    // 0x17a04c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17A04Cu;
    {
        const bool branch_taken_0x17a04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A04Cu;
        // 0x17a050: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a04c) {
            ctx->pc = 0x17A038u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_17a038;
        }
    }
    ctx->pc = 0x17A054u;
    // 0x17a054: 0xfc800630  sd          $zero, 0x630($a0)
    ctx->pc = 0x17a054u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 1584), GPR_U64(ctx, 0));
    // 0x17a058: 0xc04f824  jal         func_13E090
    ctx->pc = 0x17A058u;
    SET_GPR_U32(ctx, 31, 0x17A060u);
    ctx->pc = 0x17A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A058u;
    // 0x17a05c: 0xfc800638  sd          $zero, 0x638($a0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 4), 1592), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x17A058u, 0x17A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A060u;
label_17a060:
    // 0x17a060: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x17a060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x17a064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17a064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a068: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x17A068u;
    SET_GPR_U32(ctx, 31, 0x17A070u);
    ctx->pc = 0x17A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A068u;
    // 0x17a06c: 0x24050600  addiu       $a1, $zero, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x17A068u, 0x17A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A070u;
label_17a070:
    // 0x17a070: 0x24430600  addiu       $v1, $v0, 0x600
    ctx->pc = 0x17a070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1536));
    // 0x17a074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17a074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17a078: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x17a078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x17a07c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x17a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17a080: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x17a080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x17a084: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x17a084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x17a088: 0xc08eaac  jal         func_23AAB0
    ctx->pc = 0x17A088u;
    SET_GPR_U32(ctx, 31, 0x17A090u);
    ctx->pc = 0x17A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A088u;
    // 0x17a08c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AAB0u, 0x17A088u, 0x17A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A090u;
label_17a090:
    // 0x17a090: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x17a090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x17a094: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17a094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17a098: 0x2442fd10  addiu       $v0, $v0, -0x2F0
    ctx->pc = 0x17a098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966544));
    // 0x17a09c: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x17a09cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x17a0a0: 0x24650300  addiu       $a1, $v1, 0x300
    ctx->pc = 0x17a0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 768));
    // 0x17a0a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17a0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a0a8: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x17a0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x17a0ac: 0xae020658  sw          $v0, 0x658($s0)
    ctx->pc = 0x17a0acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1624), GPR_U32(ctx, 2));
    // 0x17a0b0: 0xae040660  sw          $a0, 0x660($s0)
    ctx->pc = 0x17a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1632), GPR_U32(ctx, 4));
    // 0x17a0b4: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x17a0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x17a0b8: 0xae060664  sw          $a2, 0x664($s0)
    ctx->pc = 0x17a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1636), GPR_U32(ctx, 6));
    // 0x17a0bc: 0xae00066c  sw          $zero, 0x66C($s0)
    ctx->pc = 0x17a0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1644), GPR_U32(ctx, 0));
    // 0x17a0c0: 0xae000668  sw          $zero, 0x668($s0)
    ctx->pc = 0x17a0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1640), GPR_U32(ctx, 0));
    // 0x17a0c4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x17a0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x17a0c8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x17a0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x17a0cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17a0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17a0d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17a0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x17A0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0D8u;
        // 0x17a0dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A0E0u;
}
