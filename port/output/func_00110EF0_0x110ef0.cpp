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

// Function: func_00110EF0
// Address: 0x110ef0 - 0x111010
void func_00110EF0_0x110ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00110EF0_0x110ef0");
#endif

    switch (ctx->pc) {
        case 0x110f30u: goto label_110f30;
        case 0x110f80u: goto label_110f80;
        default: break;
    }

    ctx->pc = 0x110ef0u;

    // 0x110ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x110ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x110ef4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x110ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x110ef8: 0x8c900060  lw          $s0, 0x60($a0)
    ctx->pc = 0x110ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x110efc: 0x8c820070  lw          $v0, 0x70($a0)
    ctx->pc = 0x110efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x110f00: 0x8c980064  lw          $t8, 0x64($a0)
    ctx->pc = 0x110f00u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x110f04: 0x24590030  addiu       $t9, $v0, 0x30
    ctx->pc = 0x110f04u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x110f08: 0x24820084  addiu       $v0, $a0, 0x84
    ctx->pc = 0x110f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 132));
    // 0x110f0c: 0x24830104  addiu       $v1, $a0, 0x104
    ctx->pc = 0x110f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    // 0x110f10: 0x24850184  addiu       $a1, $a0, 0x184
    ctx->pc = 0x110f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
    // 0x110f14: 0x8c8f0204  lw          $t7, 0x204($a0)
    ctx->pc = 0x110f14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 516)));
    // 0x110f18: 0x11e00039  beqz        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x110F18u;
    {
        const bool branch_taken_0x110f18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x110F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F18u;
        // 0x110f1c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f18) {
            ctx->pc = 0x111000u;
            goto label_111000;
        }
    }
    ctx->pc = 0x110F20u;
    // 0x110f20: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x110f20u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110f24: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x110f24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110f28: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x110f28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110f2c: 0x0  nop
    ctx->pc = 0x110f2cu;
    // NOP
label_110f30:
    // 0x110f30: 0x95220000  lhu         $v0, 0x0($t1)
    ctx->pc = 0x110f30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x110f34: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x110f34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x110f38: 0x95440000  lhu         $a0, 0x0($t2)
    ctx->pc = 0x110f38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x110f3c: 0x95630000  lhu         $v1, 0x0($t3)
    ctx->pc = 0x110f3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x110f40: 0x441027  nor         $v0, $v0, $a0
    ctx->pc = 0x110f40u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 4)));
    // 0x110f44: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x110f44u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x110f48: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x110f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x110f4c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x110f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x110f50: 0x27403  sra         $t6, $v0, 16
    ctx->pc = 0x110f50u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 2), 16));
    // 0x110f54: 0x36c03  sra         $t5, $v1, 16
    ctx->pc = 0x110f54u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 3), 16));
    // 0x110f58: 0x1cd3025  or          $a2, $t6, $t5
    ctx->pc = 0x110f58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x110f5c: 0x10c00022  beqz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x110F5Cu;
    {
        const bool branch_taken_0x110f5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x110F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F5Cu;
        // 0x110f60: 0x83880  sll         $a3, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f5c) {
            ctx->pc = 0x110FE8u;
            goto label_110fe8;
        }
    }
    ctx->pc = 0x110F64u;
    // 0x110f64: 0xf8102b  sltu        $v0, $a3, $t8
    ctx->pc = 0x110f64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x110f68: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x110F68u;
    {
        const bool branch_taken_0x110f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F68u;
        // 0x110f6c: 0x81200  sll         $v0, $t0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f68) {
            ctx->pc = 0x110FE8u;
            goto label_110fe8;
        }
    }
    ctx->pc = 0x110F70u;
    // 0x110f70: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x110f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x110f74: 0x592021  addu        $a0, $v0, $t9
    ctx->pc = 0x110f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x110f78: 0x1cc1024  and         $v0, $t6, $t4
    ctx->pc = 0x110f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x110f7c: 0x0  nop
    ctx->pc = 0x110f7cu;
    // NOP
label_110f80:
    // 0x110f80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x110F80u;
    {
        const bool branch_taken_0x110f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110F80u;
        // 0x110f84: 0x1ac1024  and         $v0, $t5, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110f80) {
            ctx->pc = 0x110FA4u;
            goto label_110fa4;
        }
    }
    ctx->pc = 0x110F88u;
    // 0x110f88: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x110f88u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x110f8c: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x110f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x110f90: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x110f90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x110f94: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x110f94u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x110f98: 0x78820020  lq          $v0, 0x20($a0)
    ctx->pc = 0x110f98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x110f9c: 0x7ca20020  sq          $v0, 0x20($a1)
    ctx->pc = 0x110f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
    // 0x110fa0: 0x1ac1024  and         $v0, $t5, $t4
    ctx->pc = 0x110fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
label_110fa4:
    // 0x110fa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110FA4u;
    {
        const bool branch_taken_0x110fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FA4u;
        // 0x110fa8: 0xc1027  nor         $v0, $zero, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110fa4) {
            ctx->pc = 0x110FB8u;
            goto label_110fb8;
        }
    }
    ctx->pc = 0x110FACu;
    // 0x110fac: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x110facu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x110fb0: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x110fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    // 0x110fb4: 0xc1027  nor         $v0, $zero, $t4
    ctx->pc = 0x110fb4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 12)));
label_110fb8:
    // 0x110fb8: 0xc1900  sll         $v1, $t4, 4
    ctx->pc = 0x110fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x110fbc: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x110fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x110fc0: 0x306cfff0  andi        $t4, $v1, 0xFFF0
    ctx->pc = 0x110fc0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x110fc4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x110fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x110fc8: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x110fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x110fcc: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x110fccu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x110fd0: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x110fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x110fd4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x110FD4u;
    {
        const bool branch_taken_0x110fd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x110FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FD4u;
        // 0x110fd8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110fd4) {
            ctx->pc = 0x110FE8u;
            goto label_110fe8;
        }
    }
    ctx->pc = 0x110FDCu;
    // 0x110fdc: 0xf8102b  sltu        $v0, $a3, $t8
    ctx->pc = 0x110fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x110fe0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x110FE0u;
    {
        const bool branch_taken_0x110fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FE0u;
        // 0x110fe4: 0x1cc1024  and         $v0, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110fe0) {
            ctx->pc = 0x110F80u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_110f80;
        }
    }
    ctx->pc = 0x110FE8u;
label_110fe8:
    // 0x110fe8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x110fe8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x110fec: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x110fecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x110ff0: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x110ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x110ff4: 0x10f102b  sltu        $v0, $t0, $t7
    ctx->pc = 0x110ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x110ff8: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x110FF8u;
    {
        const bool branch_taken_0x110ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110FF8u;
        // 0x110ffc: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ff8) {
            ctx->pc = 0x110F30u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_110f30;
        }
    }
    ctx->pc = 0x111000u;
label_111000:
    // 0x111000: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x111000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111004: 0x3e00008  jr          $ra
    ctx->pc = 0x111004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111004u;
        // 0x111008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11100Cu;
    // 0x11100c: 0x0  nop
    ctx->pc = 0x11100cu;
    // NOP
    ctx->pc = 0x111010u;
}
