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

// Function: func_00140578
// Address: 0x140578 - 0x140660
void func_00140578_0x140578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00140578_0x140578");
#endif

    switch (ctx->pc) {
        case 0x14059cu: goto label_14059c;
        case 0x1405bcu: goto label_1405bc;
        case 0x1405ccu: goto label_1405cc;
        case 0x1405f0u: goto label_1405f0;
        case 0x140618u: goto label_140618;
        case 0x140628u: goto label_140628;
        case 0x140648u: goto label_140648;
        default: break;
    }

    ctx->pc = 0x140578u;

    // 0x140578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14057c: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x14057cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x140580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x140580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x140584: 0x24c60660  addiu       $a2, $a2, 0x660
    ctx->pc = 0x140584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1632));
    // 0x140588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14058c: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x14058cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x140590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140594: 0xc04fed2  jal         func_13FB48
    ctx->pc = 0x140594u;
    SET_GPR_U32(ctx, 31, 0x14059Cu);
    ctx->pc = 0x140598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140594u;
    // 0x140598: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FB48u, 0x140594u, 0x14059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14059Cu;
label_14059c:
    // 0x14059c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x14059cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1405a0: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x1405a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x1405a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1405a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1405a8: 0xac62103c  sw          $v0, 0x103C($v1)
    ctx->pc = 0x1405a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x33103Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x33103Cu, _value); } while (0);
    // 0x1405ac: 0x24c60918  addiu       $a2, $a2, 0x918
    ctx->pc = 0x1405acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2328));
    // 0x1405b0: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1405b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1405b4: 0xc04fed2  jal         func_13FB48
    ctx->pc = 0x1405B4u;
    SET_GPR_U32(ctx, 31, 0x1405BCu);
    ctx->pc = 0x1405B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1405B4u;
    // 0x1405b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FB48u, 0x1405B4u, 0x1405BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405BCu;
label_1405bc:
    // 0x1405bc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1405bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1405c0: 0x24040660  addiu       $a0, $zero, 0x660
    ctx->pc = 0x1405c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1632));
    // 0x1405c4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x1405C4u;
    SET_GPR_U32(ctx, 31, 0x1405CCu);
    ctx->pc = 0x1405C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1405C4u;
    // 0x1405c8: 0xac621040  sw          $v0, 0x1040($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1405C4u, 0x1405CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405CCu;
label_1405cc:
    // 0x1405cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1405ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1405d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1405d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1405d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1405d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1405d8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x1405d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1405dc: 0x2442fd30  addiu       $v0, $v0, -0x2D0
    ctx->pc = 0x1405dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966576));
    // 0x1405e0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1405e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1405e4: 0xae020658  sw          $v0, 0x658($s0)
    ctx->pc = 0x1405e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1624), GPR_U32(ctx, 2));
    // 0x1405e8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1405e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1405ec: 0x0  nop
    ctx->pc = 0x1405ecu;
    // NOP
label_1405f0:
    // 0x1405f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1405f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1405f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1405f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1405f8: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1405f8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1405fc: 0x2ca20063  sltiu       $v0, $a1, 0x63
    ctx->pc = 0x1405fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x140600: 0x0  nop
    ctx->pc = 0x140600u;
    // NOP
    // 0x140604: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x140604u;
    {
        const bool branch_taken_0x140604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x140608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140604u;
        // 0x140608: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140604) {
            ctx->pc = 0x1405F0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1405f0;
        }
    }
    ctx->pc = 0x14060Cu;
    // 0x14060c: 0xfc800630  sd          $zero, 0x630($a0)
    ctx->pc = 0x14060cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 1584), GPR_U64(ctx, 0));
    // 0x140610: 0xc04f824  jal         func_13E090
    ctx->pc = 0x140610u;
    SET_GPR_U32(ctx, 31, 0x140618u);
    ctx->pc = 0x140614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140610u;
    // 0x140614: 0xfc800638  sd          $zero, 0x638($a0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 4), 1592), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x140610u, 0x140618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140618u;
label_140618:
    // 0x140618: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x140618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14061c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14061cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140620: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x140620u;
    SET_GPR_U32(ctx, 31, 0x140628u);
    ctx->pc = 0x140624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140620u;
    // 0x140624: 0x24051400  addiu       $a1, $zero, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x140620u, 0x140628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140628u;
label_140628:
    // 0x140628: 0x24431400  addiu       $v1, $v0, 0x1400
    ctx->pc = 0x140628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5120));
    // 0x14062c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140630: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x140630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x140634: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x140634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x140638: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x140638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x14063c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x14063cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x140640: 0xc08eaac  jal         func_23AAB0
    ctx->pc = 0x140640u;
    SET_GPR_U32(ctx, 31, 0x140648u);
    ctx->pc = 0x140644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140640u;
    // 0x140644: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AAB0u, 0x140640u, 0x140648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140648u;
label_140648:
    // 0x140648: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x140648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x14064c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14064cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140650: 0xac501044  sw          $s0, 0x1044($v0)
    ctx->pc = 0x140650u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x331044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x331044u, _value); } while (0);
    // 0x140654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x140654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140658: 0x3e00008  jr          $ra
    ctx->pc = 0x140658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140658u;
        // 0x14065c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140660u;
}
