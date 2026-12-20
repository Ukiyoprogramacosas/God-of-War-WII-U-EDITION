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

// Function: func_0011D1D0
// Address: 0x11d1d0 - 0x11d2b8
void func_0011D1D0_0x11d1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D1D0_0x11d1d0");
#endif

    switch (ctx->pc) {
        case 0x11d228u: goto label_11d228;
        case 0x11d23cu: goto label_11d23c;
        case 0x11d278u: goto label_11d278;
        default: break;
    }

    ctx->pc = 0x11d1d0u;

    // 0x11d1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11d1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11d1d4: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x11d1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x11d1d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11d1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x11d1dc: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x11d1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x11d1e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11d1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11d1e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11d1e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11d1ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11d1ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d1f0: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x11d1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x11d1f4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x11d1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11d1f8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x11d1f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11d1fc: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x11d1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x11d200: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x11d200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x11d204: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x11d204u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11d208: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x11d208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x11d20c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x11d20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x11d210: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x11d210u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x11d214: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x11d214u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x11d218: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x11d218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x11d21c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x11d21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x11d220: 0xc08e222  jal         func_238888
    ctx->pc = 0x11D220u;
    SET_GPR_U32(ctx, 31, 0x11D228u);
    ctx->pc = 0x11D224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D220u;
    // 0x11d224: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x11D220u, 0x11D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D228u;
label_11d228:
    // 0x11d228: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11d228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11d22c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11d22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d234: 0xc08e222  jal         func_238888
    ctx->pc = 0x11D234u;
    SET_GPR_U32(ctx, 31, 0x11D23Cu);
    ctx->pc = 0x11D238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D234u;
    // 0x11d238: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x11D234u, 0x11D23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D23Cu;
label_11d23c:
    // 0x11d23c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x11d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11d240: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x11d240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x11d244: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11d244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11d248: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x11d248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x11d24c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11d24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11d250: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x11d250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x11d254: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x11d254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x11d258: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x11d258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x11d25c: 0x2463fc10  addiu       $v1, $v1, -0x3F0
    ctx->pc = 0x11d25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966288));
    // 0x11d260: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x11d260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x11d264: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x11d264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11d268: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x11d268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x11d26c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x11d26cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x11d270: 0xc08e43a  jal         func_2390E8
    ctx->pc = 0x11D270u;
    SET_GPR_U32(ctx, 31, 0x11D278u);
    ctx->pc = 0x11D274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D270u;
    // 0x11d274: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390E8u, 0x11D270u, 0x11D278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D278u;
label_11d278:
    // 0x11d278: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x11d278u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11d27c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11d27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11d280: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x11d280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x11d284: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x11d284u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x11d288: 0x2463df70  addiu       $v1, $v1, -0x2090
    ctx->pc = 0x11d288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958960));
    // 0x11d28c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11d28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d290: 0xa6050002  sh          $a1, 0x2($s0)
    ctx->pc = 0x11d290u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x11d294: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11d294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d298: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x11d298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x11d29c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x11d29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x11d2a0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x11d2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x11d2a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11d2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d2a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11d2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x11D2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2B0u;
        // 0x11d2b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D2B8u;
}
