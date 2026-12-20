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

// Function: func_0023BEA0
// Address: 0x23bea0 - 0x23c030
void func_0023BEA0_0x23bea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023BEA0_0x23bea0");
#endif

    switch (ctx->pc) {
        case 0x23bedcu: goto label_23bedc;
        case 0x23bf18u: goto label_23bf18;
        case 0x23bf38u: goto label_23bf38;
        case 0x23bf74u: goto label_23bf74;
        case 0x23bfb4u: goto label_23bfb4;
        case 0x23bfc8u: goto label_23bfc8;
        case 0x23bfe0u: goto label_23bfe0;
        case 0x23bff4u: goto label_23bff4;
        default: break;
    }

    ctx->pc = 0x23bea0u;

    // 0x23bea0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x23bea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x23bea4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bea8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x23bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x23beac: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x23beacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
    // 0x23beb0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x23beb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x23beb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23beb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23beb8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x23beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x23bebc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x23bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x23bec0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x23bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x23bec4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x23bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x23bec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23bec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23becc: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x23beccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x23bed0: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x23bed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x23bed4: 0xc04060a  jal         func_101828
    ctx->pc = 0x23BED4u;
    SET_GPR_U32(ctx, 31, 0x23BEDCu);
    ctx->pc = 0x23BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BED4u;
    // 0x23bed8: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23BED4u, 0x23BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEDCu;
label_23bedc:
    // 0x23bedc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x23bedcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bee0: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x23bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x23bee4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23bee8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x23bee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23beec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23beecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bef0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x23bef0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x23bef4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BEF4u;
    {
        const bool branch_taken_0x23bef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bef4) {
            ctx->pc = 0x23BEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BEF4u;
            // 0x23bef8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BEFCu;
            goto label_23befc;
        }
    }
    ctx->pc = 0x23BEFCu;
label_23befc:
    // 0x23befc: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x23befcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x23bf00: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x23bf00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x23bf04: 0x1012  mflo        $v0
    ctx->pc = 0x23bf04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x23bf08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23bf08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23bf0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23bf10: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BF10u;
    SET_GPR_U32(ctx, 31, 0x23BF18u);
    ctx->pc = 0x23BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF10u;
    // 0x23bf14: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BF10u, 0x23BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF18u;
label_23bf18:
    // 0x23bf18: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x23bf18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x23bf1c: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x23bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23bf20: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x23BF20u;
    {
        const bool branch_taken_0x23bf20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF20u;
        // 0x23bf24: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf20) {
            ctx->pc = 0x23BF80u;
            goto label_23bf80;
        }
    }
    ctx->pc = 0x23BF28u;
    // 0x23bf28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23bf28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bf2c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x23bf2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bf30: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x23bf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23bf34: 0x0  nop
    ctx->pc = 0x23bf34u;
    // NOP
label_23bf38:
    // 0x23bf38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23bf3c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x23bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23bf40: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23bf40u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23bf44: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BF44u;
    {
        const bool branch_taken_0x23bf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bf44) {
            ctx->pc = 0x23BF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF44u;
            // 0x23bf48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BF4Cu;
            goto label_23bf4c;
        }
    }
    ctx->pc = 0x23BF4Cu;
label_23bf4c:
    // 0x23bf4c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x23bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x23bf50: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x23bf50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x23bf54: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x23bf54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23bf58: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x23bf58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x23bf5c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x23bf5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x23bf60: 0x1812  mflo        $v1
    ctx->pc = 0x23bf60u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x23bf64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23bf64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23bf68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23bf6c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BF6Cu;
    SET_GPR_U32(ctx, 31, 0x23BF74u);
    ctx->pc = 0x23BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF6Cu;
    // 0x23bf70: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BF6Cu, 0x23BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF74u;
label_23bf74:
    // 0x23bf74: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x23bf74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x23bf78: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x23BF78u;
    {
        const bool branch_taken_0x23bf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bf78) {
            ctx->pc = 0x23BF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF78u;
            // 0x23bf7c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BF38u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_23bf38;
        }
    }
    ctx->pc = 0x23BF80u;
label_23bf80:
    // 0x23bf80: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x23bf80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23bf84: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x23bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x23bf88: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23bf88u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23bf8c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BF8Cu;
    {
        const bool branch_taken_0x23bf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bf8c) {
            ctx->pc = 0x23BF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BF8Cu;
            // 0x23bf90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BF94u;
            goto label_23bf94;
        }
    }
    ctx->pc = 0x23BF94u;
label_23bf94:
    // 0x23bf94: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x23bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x23bf98: 0x26110044  addiu       $s1, $s0, 0x44
    ctx->pc = 0x23bf98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x23bf9c: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x23bf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x23bfa0: 0x1812  mflo        $v1
    ctx->pc = 0x23bfa0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x23bfa4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23bfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23bfa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23bfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23bfac: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BFACu;
    SET_GPR_U32(ctx, 31, 0x23BFB4u);
    ctx->pc = 0x23BFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFACu;
    // 0x23bfb0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BFACu, 0x23BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFB4u;
label_23bfb4:
    // 0x23bfb4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bfb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfbc: 0x2442fa28  addiu       $v0, $v0, -0x5D8
    ctx->pc = 0x23bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965800));
    // 0x23bfc0: 0xc045d1c  jal         func_117470
    ctx->pc = 0x23BFC0u;
    SET_GPR_U32(ctx, 31, 0x23BFC8u);
    ctx->pc = 0x23BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFC0u;
    // 0x23bfc4: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117470u, 0x23BFC0u, 0x23BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFC8u;
label_23bfc8:
    // 0x23bfc8: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x23bfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x23bfcc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x23bfccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x23bfd0: 0x1051000c  beq         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x23BFD0u;
    {
        const bool branch_taken_0x23bfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x23BFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BFD0u;
        // 0x23bfd4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bfd0) {
            ctx->pc = 0x23C004u;
            goto label_23c004;
        }
    }
    ctx->pc = 0x23BFD8u;
    // 0x23bfd8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x23bfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23bfdc: 0x0  nop
    ctx->pc = 0x23bfdcu;
    // NOP
label_23bfe0:
    // 0x23bfe0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bfe4: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23bfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2C7910u));
    // 0x23bfe8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23bfec: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BFECu;
    SET_GPR_U32(ctx, 31, 0x23BFF4u);
    ctx->pc = 0x23BFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFECu;
    // 0x23bff0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BFECu, 0x23BFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFF4u;
label_23bff4:
    // 0x23bff4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23bff8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bffc: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23BFFCu;
    {
        const bool branch_taken_0x23bffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BFFCu;
        // 0x23c000: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bffc) {
            ctx->pc = 0x23BFE0u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23bfe0;
        }
    }
    ctx->pc = 0x23C004u;
label_23c004:
    // 0x23c004: 0xae310004  sw          $s1, 0x4($s1)
    ctx->pc = 0x23c004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 17));
    // 0x23c008: 0xae310000  sw          $s1, 0x0($s1)
    ctx->pc = 0x23c008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 17));
    // 0x23c00c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x23c00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23c010: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x23c010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23c014: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x23c014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c018: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x23c018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c01c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x23c01cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c020: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x23c020u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c028: 0x3e00008  jr          $ra
    ctx->pc = 0x23C028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C028u;
        // 0x23c02c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C030u;
}
