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

// Function: func_001AB928
// Address: 0x1ab928 - 0x1abb00
void func_001AB928_0x1ab928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AB928_0x1ab928");
#endif

    switch (ctx->pc) {
        case 0x1ab980u: goto label_1ab980;
        case 0x1ab9b0u: goto label_1ab9b0;
        case 0x1ab9e0u: goto label_1ab9e0;
        case 0x1aba30u: goto label_1aba30;
        case 0x1aba58u: goto label_1aba58;
        case 0x1aba8cu: goto label_1aba8c;
        case 0x1abaa4u: goto label_1abaa4;
        case 0x1abad8u: goto label_1abad8;
        default: break;
    }

    ctx->pc = 0x1ab928u;

    // 0x1ab928: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ab928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ab92c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1ab92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1ab930: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ab930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1ab934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ab934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab938: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1ab938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1ab93c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ab93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab940: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ab940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ab944: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ab944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ab948: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1ab948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1ab94c: 0x12200062  beqz        $s1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1AB94Cu;
    {
        const bool branch_taken_0x1ab94c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB94Cu;
        // 0x1ab950: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab94c) {
            ctx->pc = 0x1ABAD8u;
            goto label_1abad8;
        }
    }
    ctx->pc = 0x1AB954u;
    // 0x1ab954: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x1ab954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1ab958: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x1ab958u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ab95c: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB95Cu;
    {
        const bool branch_taken_0x1ab95c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x1AB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB95Cu;
        // 0x1ab960: 0x261200b0  addiu       $s2, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab95c) {
            ctx->pc = 0x1AB984u;
            goto label_1ab984;
        }
    }
    ctx->pc = 0x1AB964u;
    // 0x1ab964: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab968: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab96c: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab96cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab970: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab974: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab978: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB978u;
    SET_GPR_U32(ctx, 31, 0x1AB980u);
    ctx->pc = 0x1AB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB978u;
    // 0x1ab97c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB978u, 0x1AB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB980u;
label_1ab980:
    // 0x1ab980: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ab980u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1ab984:
    // 0x1ab984: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x1ab984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1ab988: 0x261300b8  addiu       $s3, $s0, 0xB8
    ctx->pc = 0x1ab988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    // 0x1ab98c: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB98Cu;
    {
        const bool branch_taken_0x1ab98c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x1AB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB98Cu;
        // 0x1ab990: 0x8e540004  lw          $s4, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab98c) {
            ctx->pc = 0x1AB9B4u;
            goto label_1ab9b4;
        }
    }
    ctx->pc = 0x1AB994u;
    // 0x1ab994: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab998: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab99c: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab99cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab9a0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab9a4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab9a8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB9A8u;
    SET_GPR_U32(ctx, 31, 0x1AB9B0u);
    ctx->pc = 0x1AB9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9A8u;
    // 0x1ab9ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB9A8u, 0x1AB9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9B0u;
label_1ab9b0:
    // 0x1ab9b0: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1ab9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_1ab9b4:
    // 0x1ab9b4: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x1ab9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1ab9b8: 0x261200c0  addiu       $s2, $s0, 0xC0
    ctx->pc = 0x1ab9b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1ab9bc: 0x10750009  beq         $v1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AB9BCu;
    {
        const bool branch_taken_0x1ab9bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x1AB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9BCu;
        // 0x1ab9c0: 0x8e730004  lw          $s3, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9bc) {
            ctx->pc = 0x1AB9E4u;
            goto label_1ab9e4;
        }
    }
    ctx->pc = 0x1AB9C4u;
    // 0x1ab9c4: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1ab9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1ab9c8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab9cc: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1ab9ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ab9d0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1ab9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1ab9d4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ab9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ab9d8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AB9D8u;
    SET_GPR_U32(ctx, 31, 0x1AB9E0u);
    ctx->pc = 0x1AB9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB9D8u;
    // 0x1ab9dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AB9D8u, 0x1AB9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB9E0u;
label_1ab9e0:
    // 0x1ab9e0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1ab9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1ab9e4:
    // 0x1ab9e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ab9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ab9e8: 0x8c42caa4  lw          $v0, -0x355C($v0)
    ctx->pc = 0x1ab9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CAA4u));
    // 0x1ab9ec: 0x16220012  bne         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AB9ECu;
    {
        const bool branch_taken_0x1ab9ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9ECu;
        // 0x1ab9f0: 0x8e520004  lw          $s2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9ec) {
            ctx->pc = 0x1ABA38u;
            goto label_1aba38;
        }
    }
    ctx->pc = 0x1AB9F4u;
    // 0x1ab9f4: 0x2682fc07  addiu       $v0, $s4, -0x3F9
    ctx->pc = 0x1ab9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294966279));
    // 0x1ab9f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1ab9f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ab9fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1AB9FCu;
    {
        const bool branch_taken_0x1ab9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9FCu;
        // 0x1aba00: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9fc) {
            ctx->pc = 0x1ABA38u;
            goto label_1aba38;
        }
    }
    ctx->pc = 0x1ABA04u;
    // 0x1aba04: 0x240303f9  addiu       $v1, $zero, 0x3F9
    ctx->pc = 0x1aba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1aba08: 0x16830004  bne         $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABA08u;
    {
        const bool branch_taken_0x1aba08 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1ABA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA08u;
        // 0x1aba0c: 0x24464328  addiu       $a2, $v0, 0x4328 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba08) {
            ctx->pc = 0x1ABA1Cu;
            goto label_1aba1c;
        }
    }
    ctx->pc = 0x1ABA10u;
    // 0x1aba10: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1aba10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1aba14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABA14u;
    {
        const bool branch_taken_0x1aba14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA14u;
        // 0x1aba18: 0x24471300  addiu       $a3, $v0, 0x1300 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba14) {
            ctx->pc = 0x1ABA24u;
            goto label_1aba24;
        }
    }
    ctx->pc = 0x1ABA1Cu;
label_1aba1c:
    // 0x1aba1c: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1aba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1aba20: 0x24474348  addiu       $a3, $v0, 0x4348
    ctx->pc = 0x1aba20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17224));
label_1aba24:
    // 0x1aba24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aba24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba28: 0xc091258  jal         func_244960
    ctx->pc = 0x1ABA28u;
    SET_GPR_U32(ctx, 31, 0x1ABA30u);
    ctx->pc = 0x1ABA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA28u;
    // 0x1aba2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1ABA28u, 0x1ABA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA30u;
label_1aba30:
    // 0x1aba30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1ABA30u;
    {
        const bool branch_taken_0x1aba30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA30u;
        // 0x1aba34: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba30) {
            ctx->pc = 0x1ABA5Cu;
            goto label_1aba5c;
        }
    }
    ctx->pc = 0x1ABA38u;
label_1aba38:
    // 0x1aba38: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x1aba38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1aba3c: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aba3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1aba40: 0x24c64350  addiu       $a2, $a2, 0x4350
    ctx->pc = 0x1aba40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17232));
    // 0x1aba44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aba44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba48: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x1aba48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x1aba4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aba4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba50: 0xc091258  jal         func_244960
    ctx->pc = 0x1ABA50u;
    SET_GPR_U32(ctx, 31, 0x1ABA58u);
    ctx->pc = 0x1ABA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA50u;
    // 0x1aba54: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1ABA50u, 0x1ABA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA58u;
label_1aba58:
    // 0x1aba58: 0x240203f0  addiu       $v0, $zero, 0x3F0
    ctx->pc = 0x1aba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
label_1aba5c:
    // 0x1aba5c: 0x56820014  bnel        $s4, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1ABA5Cu;
    {
        const bool branch_taken_0x1aba5c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aba5c) {
            ctx->pc = 0x1ABA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABA5Cu;
            // 0x1aba60: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABAB0u;
            goto label_1abab0;
        }
    }
    ctx->pc = 0x1ABA64u;
    // 0x1aba64: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1aba64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1aba68: 0x8c42ecb4  lw          $v0, -0x134C($v0)
    ctx->pc = 0x1aba68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ECB4u));
    // 0x1aba6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1aba70: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1aba70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1aba74: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x1aba74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1aba78: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1ABA78u;
    {
        const bool branch_taken_0x1aba78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aba78) {
            ctx->pc = 0x1ABA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABA78u;
            // 0x1aba7c: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABAB0u;
            goto label_1abab0;
        }
    }
    ctx->pc = 0x1ABA80u;
    // 0x1aba80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aba80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba84: 0xc04c576  jal         func_1315D8
    ctx->pc = 0x1ABA84u;
    SET_GPR_U32(ctx, 31, 0x1ABA8Cu);
    ctx->pc = 0x1ABA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA84u;
    // 0x1aba88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315D8u, 0x1ABA84u, 0x1ABA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA8Cu;
label_1aba8c:
    // 0x1aba8c: 0x3c03001b  lui         $v1, 0x1B
    ctx->pc = 0x1aba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27 << 16));
    // 0x1aba90: 0x2463d7c8  addiu       $v1, $v1, -0x2838
    ctx->pc = 0x1aba90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957000));
    // 0x1aba94: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABA94u;
    {
        const bool branch_taken_0x1aba94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aba94) {
            ctx->pc = 0x1ABA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABA94u;
            // 0x1aba98: 0x8e020054  lw          $v0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABAB0u;
            goto label_1abab0;
        }
    }
    ctx->pc = 0x1ABA9Cu;
    // 0x1aba9c: 0xc06b74c  jal         func_1ADD30
    ctx->pc = 0x1ABA9Cu;
    SET_GPR_U32(ctx, 31, 0x1ABAA4u);
    ctx->pc = 0x1ABAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA9Cu;
    // 0x1abaa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADD30u, 0x1ABA9Cu, 0x1ABAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABAA4u;
label_1abaa4:
    // 0x1abaa4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1ABAA4u;
    {
        const bool branch_taken_0x1abaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABAA4u;
        // 0x1abaa8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abaa4) {
            ctx->pc = 0x1ABADCu;
            goto label_1abadc;
        }
    }
    ctx->pc = 0x1ABAACu;
    // 0x1abaac: 0x0  nop
    ctx->pc = 0x1abaacu;
    // NOP
label_1abab0:
    // 0x1abab0: 0xa7b40000  sh          $s4, 0x0($sp)
    ctx->pc = 0x1abab0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x1abab4: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x1abab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x1abab8: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1abab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1ababc: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x1ababcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x1abac0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1abac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1abac4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1abac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1abac8: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1abac8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x1abacc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1abaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abad0: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x1ABAD0u;
    SET_GPR_U32(ctx, 31, 0x1ABAD8u);
    ctx->pc = 0x1ABAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABAD0u;
    // 0x1abad4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1ABAD0u, 0x1ABAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABAD8u;
label_1abad8:
    // 0x1abad8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1abad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1abadc:
    // 0x1abadc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1abadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1abae0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1abae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1abae4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1abae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1abae8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1abae8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1abaec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1abaecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1abaf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1abaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABAF4u;
        // 0x1abaf8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABAFCu;
    // 0x1abafc: 0x0  nop
    ctx->pc = 0x1abafcu;
    // NOP
    ctx->pc = 0x1abb00u;
}
