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

// Function: func_00187E50
// Address: 0x187e50 - 0x187f48
void func_00187E50_0x187e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187E50_0x187e50");
#endif

    switch (ctx->pc) {
        case 0x187e6cu: goto label_187e6c;
        case 0x187eb8u: goto label_187eb8;
        case 0x187eccu: goto label_187ecc;
        case 0x187f08u: goto label_187f08;
        default: break;
    }

    ctx->pc = 0x187e50u;

    // 0x187e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x187e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x187e54: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x187e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x187e58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x187e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x187e5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x187e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x187e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x187e64: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x187E64u;
    SET_GPR_U32(ctx, 31, 0x187E6Cu);
    ctx->pc = 0x187E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187E64u;
    // 0x187e68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x187E64u, 0x187E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187E6Cu;
label_187e6c:
    // 0x187e6c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x187e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x187e70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x187e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e74: 0x3c06dead  lui         $a2, 0xDEAD
    ctx->pc = 0x187e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57005 << 16));
    // 0x187e78: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x187e78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x187e7c: 0x51402  srl         $v0, $a1, 16
    ctx->pc = 0x187e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x187e80: 0x24e70978  addiu       $a3, $a3, 0x978
    ctx->pc = 0x187e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2424));
    // 0x187e84: 0x34c6beef  ori         $a2, $a2, 0xBEEF
    ctx->pc = 0x187e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48879);
    // 0x187e88: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x187e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x187e8c: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x187e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x187e90: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x187e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x187e94: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x187e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x187e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187e9c: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x187e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
    // 0x187ea0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x187ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ea4: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x187ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x187ea8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x187ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x187eac: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x187eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x187eb0: 0xc08e222  jal         func_238888
    ctx->pc = 0x187EB0u;
    SET_GPR_U32(ctx, 31, 0x187EB8u);
    ctx->pc = 0x187EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187EB0u;
    // 0x187eb4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x187EB0u, 0x187EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187EB8u;
label_187eb8:
    // 0x187eb8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x187eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x187ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ec0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x187ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187ec4: 0xc08e222  jal         func_238888
    ctx->pc = 0x187EC4u;
    SET_GPR_U32(ctx, 31, 0x187ECCu);
    ctx->pc = 0x187EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187EC4u;
    // 0x187ec8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x187EC4u, 0x187ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187ECCu;
label_187ecc:
    // 0x187ecc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x187eccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x187ed0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x187ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x187ed4: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x187ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x187ed8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x187ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x187edc: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x187edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x187ee0: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x187ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x187ee4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x187ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x187ee8: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x187ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x187eec: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x187eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x187ef0: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x187ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x187ef4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x187ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x187ef8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x187ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x187efc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x187efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x187f00: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x187F00u;
    SET_GPR_U32(ctx, 31, 0x187F08u);
    ctx->pc = 0x187F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187F00u;
    // 0x187f04: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x187F00u, 0x187F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187F08u;
label_187f08:
    // 0x187f08: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x187f08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x187f0c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x187f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x187f10: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x187f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x187f14: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x187f14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x187f18: 0x2463b188  addiu       $v1, $v1, -0x4E78
    ctx->pc = 0x187f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947208));
    // 0x187f1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x187f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187f20: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x187f20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x187f24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x187f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187f28: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x187f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x187f2c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x187f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x187f30: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x187f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x187f34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x187f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187f38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x187f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187f40: 0x3e00008  jr          $ra
    ctx->pc = 0x187F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F40u;
        // 0x187f44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187F48u;
}
