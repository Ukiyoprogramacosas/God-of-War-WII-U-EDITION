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

// Function: func_00264DB8
// Address: 0x264db8 - 0x264fa8
void func_00264DB8_0x264db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264DB8_0x264db8");
#endif

    switch (ctx->pc) {
        case 0x264db8u: goto label_264db8;
        case 0x264dbcu: goto label_264dbc;
        case 0x264dc0u: goto label_264dc0;
        case 0x264dc4u: goto label_264dc4;
        case 0x264dc8u: goto label_264dc8;
        case 0x264dccu: goto label_264dcc;
        case 0x264dd0u: goto label_264dd0;
        case 0x264dd4u: goto label_264dd4;
        case 0x264dd8u: goto label_264dd8;
        case 0x264ddcu: goto label_264ddc;
        case 0x264de0u: goto label_264de0;
        case 0x264de4u: goto label_264de4;
        case 0x264de8u: goto label_264de8;
        case 0x264decu: goto label_264dec;
        case 0x264df0u: goto label_264df0;
        case 0x264df4u: goto label_264df4;
        case 0x264df8u: goto label_264df8;
        case 0x264dfcu: goto label_264dfc;
        case 0x264e00u: goto label_264e00;
        case 0x264e04u: goto label_264e04;
        case 0x264e08u: goto label_264e08;
        case 0x264e0cu: goto label_264e0c;
        case 0x264e10u: goto label_264e10;
        case 0x264e14u: goto label_264e14;
        case 0x264e18u: goto label_264e18;
        case 0x264e1cu: goto label_264e1c;
        case 0x264e20u: goto label_264e20;
        case 0x264e24u: goto label_264e24;
        case 0x264e28u: goto label_264e28;
        case 0x264e2cu: goto label_264e2c;
        case 0x264e30u: goto label_264e30;
        case 0x264e34u: goto label_264e34;
        case 0x264e38u: goto label_264e38;
        case 0x264e3cu: goto label_264e3c;
        case 0x264e40u: goto label_264e40;
        case 0x264e44u: goto label_264e44;
        case 0x264e48u: goto label_264e48;
        case 0x264e4cu: goto label_264e4c;
        case 0x264e50u: goto label_264e50;
        case 0x264e54u: goto label_264e54;
        case 0x264e58u: goto label_264e58;
        case 0x264e5cu: goto label_264e5c;
        case 0x264e60u: goto label_264e60;
        case 0x264e64u: goto label_264e64;
        case 0x264e68u: goto label_264e68;
        case 0x264e6cu: goto label_264e6c;
        case 0x264e70u: goto label_264e70;
        case 0x264e74u: goto label_264e74;
        case 0x264e78u: goto label_264e78;
        case 0x264e7cu: goto label_264e7c;
        case 0x264e80u: goto label_264e80;
        case 0x264e84u: goto label_264e84;
        case 0x264e88u: goto label_264e88;
        case 0x264e8cu: goto label_264e8c;
        case 0x264e90u: goto label_264e90;
        case 0x264e94u: goto label_264e94;
        case 0x264e98u: goto label_264e98;
        case 0x264e9cu: goto label_264e9c;
        case 0x264ea0u: goto label_264ea0;
        case 0x264ea4u: goto label_264ea4;
        case 0x264ea8u: goto label_264ea8;
        case 0x264eacu: goto label_264eac;
        case 0x264eb0u: goto label_264eb0;
        case 0x264eb4u: goto label_264eb4;
        case 0x264eb8u: goto label_264eb8;
        case 0x264ebcu: goto label_264ebc;
        case 0x264ec0u: goto label_264ec0;
        case 0x264ec4u: goto label_264ec4;
        case 0x264ec8u: goto label_264ec8;
        case 0x264eccu: goto label_264ecc;
        case 0x264ed0u: goto label_264ed0;
        case 0x264ed4u: goto label_264ed4;
        case 0x264ed8u: goto label_264ed8;
        case 0x264edcu: goto label_264edc;
        case 0x264ee0u: goto label_264ee0;
        case 0x264ee4u: goto label_264ee4;
        case 0x264ee8u: goto label_264ee8;
        case 0x264eecu: goto label_264eec;
        case 0x264ef0u: goto label_264ef0;
        case 0x264ef4u: goto label_264ef4;
        case 0x264ef8u: goto label_264ef8;
        case 0x264efcu: goto label_264efc;
        case 0x264f00u: goto label_264f00;
        case 0x264f04u: goto label_264f04;
        case 0x264f08u: goto label_264f08;
        case 0x264f0cu: goto label_264f0c;
        case 0x264f10u: goto label_264f10;
        case 0x264f14u: goto label_264f14;
        case 0x264f18u: goto label_264f18;
        case 0x264f1cu: goto label_264f1c;
        case 0x264f20u: goto label_264f20;
        case 0x264f24u: goto label_264f24;
        case 0x264f28u: goto label_264f28;
        case 0x264f2cu: goto label_264f2c;
        case 0x264f30u: goto label_264f30;
        case 0x264f34u: goto label_264f34;
        case 0x264f38u: goto label_264f38;
        case 0x264f3cu: goto label_264f3c;
        case 0x264f40u: goto label_264f40;
        case 0x264f44u: goto label_264f44;
        case 0x264f48u: goto label_264f48;
        case 0x264f4cu: goto label_264f4c;
        case 0x264f50u: goto label_264f50;
        case 0x264f54u: goto label_264f54;
        case 0x264f58u: goto label_264f58;
        case 0x264f5cu: goto label_264f5c;
        case 0x264f60u: goto label_264f60;
        case 0x264f64u: goto label_264f64;
        case 0x264f68u: goto label_264f68;
        case 0x264f6cu: goto label_264f6c;
        case 0x264f70u: goto label_264f70;
        case 0x264f74u: goto label_264f74;
        case 0x264f78u: goto label_264f78;
        case 0x264f7cu: goto label_264f7c;
        case 0x264f80u: goto label_264f80;
        case 0x264f84u: goto label_264f84;
        case 0x264f88u: goto label_264f88;
        case 0x264f8cu: goto label_264f8c;
        case 0x264f90u: goto label_264f90;
        case 0x264f94u: goto label_264f94;
        case 0x264f98u: goto label_264f98;
        case 0x264f9cu: goto label_264f9c;
        case 0x264fa0u: goto label_264fa0;
        case 0x264fa4u: goto label_264fa4;
        default: break;
    }

    ctx->pc = 0x264db8u;

label_264db8:
    // 0x264db8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x264db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_264dbc:
    // 0x264dbc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x264dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_264dc0:
    // 0x264dc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x264dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_264dc4:
    // 0x264dc4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x264dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_264dc8:
    // 0x264dc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264dcc:
    // 0x264dcc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x264dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_264dd0:
    // 0x264dd0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x264dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264dd4:
    // 0x264dd4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x264dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_264dd8:
    // 0x264dd8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x264dd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_264ddc:
    // 0x264ddc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x264ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_264de0:
    // 0x264de0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x264de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_264de4:
    // 0x264de4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x264de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_264de8:
    // 0x264de8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x264de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_264dec:
    // 0x264dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_264df0:
    // 0x264df0: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x264df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_264df4:
    // 0x264df4: 0x96740000  lhu         $s4, 0x0($s3)
    ctx->pc = 0x264df4u;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_264df8:
    // 0x264df8: 0x16820029  bne         $s4, $v0, . + 4 + (0x29 << 2)
label_264dfc:
    if (ctx->pc == 0x264DFCu) {
        ctx->pc = 0x264DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DF8u;
        // 0x264dfc: 0x24750010  addiu       $s5, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E00u;
        goto label_264e00;
    }
    ctx->pc = 0x264DF8u;
    {
        const bool branch_taken_0x264df8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x264DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DF8u;
        // 0x264dfc: 0x24750010  addiu       $s5, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264df8) {
            ctx->pc = 0x264EA0u;
            goto label_264ea0;
        }
    }
    ctx->pc = 0x264E00u;
label_264e00:
    // 0x264e00: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x264e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_264e04:
    // 0x264e04: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x264e04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264e08:
    // 0x264e08: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x264e08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_264e0c:
    // 0x264e0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x264e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_264e10:
    // 0x264e10: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x264e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_264e14:
    // 0x264e14: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x264e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_264e18:
    // 0x264e18: 0x40f809  jalr        $v0
label_264e1c:
    if (ctx->pc == 0x264E1Cu) {
        ctx->pc = 0x264E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E18u;
        // 0x264e1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E20u;
        goto label_264e20;
    }
    ctx->pc = 0x264E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264E20u);
        ctx->pc = 0x264E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E18u;
        // 0x264e1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264E18u, 0x264E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264E20u;
label_264e20:
    // 0x264e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x264e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_264e24:
    // 0x264e24: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x264e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_264e28:
    // 0x264e28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_264e2c:
    if (ctx->pc == 0x264E2Cu) {
        ctx->pc = 0x264E30u;
        goto label_264e30;
    }
    ctx->pc = 0x264E28u;
    {
        const bool branch_taken_0x264e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x264e28) {
            ctx->pc = 0x264E50u;
            goto label_264e50;
        }
    }
    ctx->pc = 0x264E30u;
label_264e30:
    // 0x264e30: 0xc090d58  jal         func_243560
label_264e34:
    if (ctx->pc == 0x264E34u) {
        ctx->pc = 0x264E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E30u;
        // 0x264e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E38u;
        goto label_264e38;
    }
    ctx->pc = 0x264E30u;
    SET_GPR_U32(ctx, 31, 0x264E38u);
    ctx->pc = 0x264E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E30u;
    // 0x264e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243560u, 0x264E30u, 0x264E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E38u;
label_264e38:
    // 0x264e38: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x264e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_264e3c:
    // 0x264e3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x264e3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_264e40:
    // 0x264e40: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x264e40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_264e44:
    // 0x264e44: 0x0  nop
    ctx->pc = 0x264e44u;
    // NOP
label_264e48:
    // 0x264e48: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_264e4c:
    if (ctx->pc == 0x264E4Cu) {
        ctx->pc = 0x264E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E48u;
        // 0x264e4c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E50u;
        goto label_264e50;
    }
    ctx->pc = 0x264E48u;
    {
        const bool branch_taken_0x264e48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x264e48) {
            ctx->pc = 0x264E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264E48u;
            // 0x264e4c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264E50u;
            goto label_264e50;
        }
    }
    ctx->pc = 0x264E50u;
label_264e50:
    // 0x264e50: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
label_264e54:
    if (ctx->pc == 0x264E54u) {
        ctx->pc = 0x264E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E50u;
        // 0x264e54: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E58u;
        goto label_264e58;
    }
    ctx->pc = 0x264E50u;
    {
        const bool branch_taken_0x264e50 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x264E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E50u;
        // 0x264e54: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264e50) {
            ctx->pc = 0x264E98u;
            goto label_264e98;
        }
    }
    ctx->pc = 0x264E58u;
label_264e58:
    // 0x264e58: 0xc090d56  jal         func_243558
label_264e5c:
    if (ctx->pc == 0x264E5Cu) {
        ctx->pc = 0x264E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E58u;
        // 0x264e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E60u;
        goto label_264e60;
    }
    ctx->pc = 0x264E58u;
    SET_GPR_U32(ctx, 31, 0x264E60u);
    ctx->pc = 0x264E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E58u;
    // 0x264e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x264E58u, 0x264E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E60u;
label_264e60:
    // 0x264e60: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x264e60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_264e64:
    // 0x264e64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x264e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_264e68:
    // 0x264e68: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_264e6c:
    if (ctx->pc == 0x264E6Cu) {
        ctx->pc = 0x264E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E68u;
        // 0x264e6c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E70u;
        goto label_264e70;
    }
    ctx->pc = 0x264E68u;
    {
        const bool branch_taken_0x264e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E68u;
        // 0x264e6c: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264e68) {
            ctx->pc = 0x264E98u;
            goto label_264e98;
        }
    }
    ctx->pc = 0x264E70u;
label_264e70:
    // 0x264e70: 0xc09a7ee  jal         func_269FB8
label_264e74:
    if (ctx->pc == 0x264E74u) {
        ctx->pc = 0x264E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E70u;
        // 0x264e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E78u;
        goto label_264e78;
    }
    ctx->pc = 0x264E70u;
    SET_GPR_U32(ctx, 31, 0x264E78u);
    ctx->pc = 0x264E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E70u;
    // 0x264e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269FB8u, 0x264E70u, 0x264E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E78u;
label_264e78:
    // 0x264e78: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x264e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
label_264e7c:
    // 0x264e7c: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x264e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
label_264e80:
    // 0x264e80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x264e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_264e84:
    // 0x264e84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x264e84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_264e88:
    // 0x264e88: 0x0  nop
    ctx->pc = 0x264e88u;
    // NOP
label_264e8c:
    // 0x264e8c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_264e90:
    if (ctx->pc == 0x264E90u) {
        ctx->pc = 0x264E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E8Cu;
        // 0x264e90: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264E94u;
        goto label_264e94;
    }
    ctx->pc = 0x264E8Cu;
    {
        const bool branch_taken_0x264e8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x264e8c) {
            ctx->pc = 0x264E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264E8Cu;
            // 0x264e90: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264E94u;
            goto label_264e94;
        }
    }
    ctx->pc = 0x264E94u;
label_264e94:
    // 0x264e94: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x264e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_264e98:
    // 0x264e98: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_264e9c:
    if (ctx->pc == 0x264E9Cu) {
        ctx->pc = 0x264E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E98u;
        // 0x264e9c: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EA0u;
        goto label_264ea0;
    }
    ctx->pc = 0x264E98u;
    {
        const bool branch_taken_0x264e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x264e98) {
            ctx->pc = 0x264E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264E98u;
            // 0x264e9c: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264EB0u;
            goto label_264eb0;
        }
    }
    ctx->pc = 0x264EA0u;
label_264ea0:
    // 0x264ea0: 0x24020412  addiu       $v0, $zero, 0x412
    ctx->pc = 0x264ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1042));
label_264ea4:
    // 0x264ea4: 0x56820013  bnel        $s4, $v0, . + 4 + (0x13 << 2)
label_264ea8:
    if (ctx->pc == 0x264EA8u) {
        ctx->pc = 0x264EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EA4u;
        // 0x264ea8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EACu;
        goto label_264eac;
    }
    ctx->pc = 0x264EA4u;
    {
        const bool branch_taken_0x264ea4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x264ea4) {
            ctx->pc = 0x264EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264EA4u;
            // 0x264ea8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264EF4u;
            goto label_264ef4;
        }
    }
    ctx->pc = 0x264EACu;
label_264eac:
    // 0x264eac: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x264eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_264eb0:
    // 0x264eb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x264eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264eb4:
    // 0x264eb4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x264eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264eb8:
    // 0x264eb8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x264eb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264ebc:
    // 0x264ebc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264ec0:
    // 0x264ec0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264ec4:
    // 0x264ec4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264ec8:
    // 0x264ec8: 0x40f809  jalr        $v0
label_264ecc:
    if (ctx->pc == 0x264ECCu) {
        ctx->pc = 0x264ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EC8u;
        // 0x264ecc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264ED0u;
        goto label_264ed0;
    }
    ctx->pc = 0x264EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264ED0u);
        ctx->pc = 0x264ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EC8u;
        // 0x264ecc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264EC8u, 0x264ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264ED0u;
label_264ed0:
    // 0x264ed0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x264ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_264ed4:
    // 0x264ed4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264ed8:
    // 0x264ed8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x264ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_264edc:
    // 0x264edc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x264edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264ee0:
    // 0x264ee0: 0xc09aa3e  jal         func_26A8F8
label_264ee4:
    if (ctx->pc == 0x264EE4u) {
        ctx->pc = 0x264EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EE0u;
        // 0x264ee4: 0x24840088  addiu       $a0, $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EE8u;
        goto label_264ee8;
    }
    ctx->pc = 0x264EE0u;
    SET_GPR_U32(ctx, 31, 0x264EE8u);
    ctx->pc = 0x264EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EE0u;
    // 0x264ee4: 0x24840088  addiu       $a0, $a0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A8F8u, 0x264EE0u, 0x264EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264EE8u;
label_264ee8:
    // 0x264ee8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x264ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_264eec:
    // 0x264eec: 0x10000023  b           . + 4 + (0x23 << 2)
label_264ef0:
    if (ctx->pc == 0x264EF0u) {
        ctx->pc = 0x264EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EECu;
        // 0x264ef0: 0x24420088  addiu       $v0, $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EF4u;
        goto label_264ef4;
    }
    ctx->pc = 0x264EECu;
    {
        const bool branch_taken_0x264eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EECu;
        // 0x264ef0: 0x24420088  addiu       $v0, $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264eec) {
            ctx->pc = 0x264F7Cu;
            goto label_264f7c;
        }
    }
    ctx->pc = 0x264EF4u;
label_264ef4:
    // 0x264ef4: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
label_264ef8:
    if (ctx->pc == 0x264EF8u) {
        ctx->pc = 0x264EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EF4u;
        // 0x264ef8: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264EFCu;
        goto label_264efc;
    }
    ctx->pc = 0x264EF4u;
    {
        const bool branch_taken_0x264ef4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x264EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EF4u;
        // 0x264ef8: 0x24020405  addiu       $v0, $zero, 0x405 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264ef4) {
            ctx->pc = 0x264F0Cu;
            goto label_264f0c;
        }
    }
    ctx->pc = 0x264EFCu;
label_264efc:
    // 0x264efc: 0xc074092  jal         func_1D0248
label_264f00:
    if (ctx->pc == 0x264F00u) {
        ctx->pc = 0x264F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264EFCu;
        // 0x264f00: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F04u;
        goto label_264f04;
    }
    ctx->pc = 0x264EFCu;
    SET_GPR_U32(ctx, 31, 0x264F04u);
    ctx->pc = 0x264F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264EFCu;
    // 0x264f00: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0248u, 0x264EFCu, 0x264F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F04u;
label_264f04:
    // 0x264f04: 0x1000001d  b           . + 4 + (0x1D << 2)
label_264f08:
    if (ctx->pc == 0x264F08u) {
        ctx->pc = 0x264F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F04u;
        // 0x264f08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F0Cu;
        goto label_264f0c;
    }
    ctx->pc = 0x264F04u;
    {
        const bool branch_taken_0x264f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F04u;
        // 0x264f08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f04) {
            ctx->pc = 0x264F7Cu;
            goto label_264f7c;
        }
    }
    ctx->pc = 0x264F0Cu;
label_264f0c:
    // 0x264f0c: 0x1282000a  beq         $s4, $v0, . + 4 + (0xA << 2)
label_264f10:
    if (ctx->pc == 0x264F10u) {
        ctx->pc = 0x264F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F0Cu;
        // 0x264f10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F14u;
        goto label_264f14;
    }
    ctx->pc = 0x264F0Cu;
    {
        const bool branch_taken_0x264f0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x264F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F0Cu;
        // 0x264f10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f0c) {
            ctx->pc = 0x264F38u;
            goto label_264f38;
        }
    }
    ctx->pc = 0x264F14u;
label_264f14:
    // 0x264f14: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x264f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_264f18:
    // 0x264f18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264f1c:
    // 0x264f1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264f20:
    // 0x264f20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x264f20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_264f24:
    // 0x264f24: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x264f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_264f28:
    // 0x264f28: 0x40f809  jalr        $v0
label_264f2c:
    if (ctx->pc == 0x264F2Cu) {
        ctx->pc = 0x264F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F28u;
        // 0x264f2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F30u;
        goto label_264f30;
    }
    ctx->pc = 0x264F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264F30u);
        ctx->pc = 0x264F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F28u;
        // 0x264f2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264F28u, 0x264F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264F30u;
label_264f30:
    // 0x264f30: 0x10000013  b           . + 4 + (0x13 << 2)
label_264f34:
    if (ctx->pc == 0x264F34u) {
        ctx->pc = 0x264F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F30u;
        // 0x264f34: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F38u;
        goto label_264f38;
    }
    ctx->pc = 0x264F30u;
    {
        const bool branch_taken_0x264f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F30u;
        // 0x264f34: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264f30) {
            ctx->pc = 0x264F80u;
            goto label_264f80;
        }
    }
    ctx->pc = 0x264F38u;
label_264f38:
    // 0x264f38: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x264f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_264f3c:
    // 0x264f3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x264f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264f40:
    // 0x264f40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x264f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264f44:
    // 0x264f44: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x264f44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264f48:
    // 0x264f48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264f4c:
    // 0x264f4c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264f50:
    // 0x264f50: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264f54:
    // 0x264f54: 0x40f809  jalr        $v0
label_264f58:
    if (ctx->pc == 0x264F58u) {
        ctx->pc = 0x264F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F54u;
        // 0x264f58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F5Cu;
        goto label_264f5c;
    }
    ctx->pc = 0x264F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264F5Cu);
        ctx->pc = 0x264F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F54u;
        // 0x264f58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264F54u, 0x264F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264F5Cu;
label_264f5c:
    // 0x264f5c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x264f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_264f60:
    // 0x264f60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264f64:
    // 0x264f64: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x264f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_264f68:
    // 0x264f68: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x264f68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264f6c:
    // 0x264f6c: 0xc09aa58  jal         func_26A960
label_264f70:
    if (ctx->pc == 0x264F70u) {
        ctx->pc = 0x264F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264F6Cu;
        // 0x264f70: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264F74u;
        goto label_264f74;
    }
    ctx->pc = 0x264F6Cu;
    SET_GPR_U32(ctx, 31, 0x264F74u);
    ctx->pc = 0x264F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264F6Cu;
    // 0x264f70: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A960u, 0x264F6Cu, 0x264F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264F74u;
label_264f74:
    // 0x264f74: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x264f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_264f78:
    // 0x264f78: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x264f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_264f7c:
    // 0x264f7c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x264f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_264f80:
    // 0x264f80: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x264f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_264f84:
    // 0x264f84: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x264f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_264f88:
    // 0x264f88: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x264f88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_264f8c:
    // 0x264f8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x264f8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_264f90:
    // 0x264f90: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x264f90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_264f94:
    // 0x264f94: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x264f94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_264f98:
    // 0x264f98: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x264f98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_264f9c:
    // 0x264f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_264fa0:
    // 0x264fa0: 0x3e00008  jr          $ra
label_264fa4:
    if (ctx->pc == 0x264FA4u) {
        ctx->pc = 0x264FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FA0u;
        // 0x264fa4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264FA8u;
        goto label_fallthrough_0x264fa0;
    }
    ctx->pc = 0x264FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264FA0u;
        // 0x264fa4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x264fa0:
    ctx->pc = 0x264FA8u;
}
