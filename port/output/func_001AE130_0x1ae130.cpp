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

// Function: func_001AE130
// Address: 0x1ae130 - 0x1ae2c0
void func_001AE130_0x1ae130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AE130_0x1ae130");
#endif

    switch (ctx->pc) {
        case 0x1ae188u: goto label_1ae188;
        case 0x1ae1a0u: goto label_1ae1a0;
        case 0x1ae1ccu: goto label_1ae1cc;
        case 0x1ae1d4u: goto label_1ae1d4;
        case 0x1ae214u: goto label_1ae214;
        case 0x1ae224u: goto label_1ae224;
        case 0x1ae240u: goto label_1ae240;
        case 0x1ae254u: goto label_1ae254;
        case 0x1ae258u: goto label_1ae258;
        case 0x1ae280u: goto label_1ae280;
        case 0x1ae298u: goto label_1ae298;
        default: break;
    }

    ctx->pc = 0x1ae130u;

    // 0x1ae130: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ae130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ae134: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ae134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ae138: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ae138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ae13c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ae13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae140: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ae140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ae144: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ae144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae148: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae14c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1ae14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1ae150: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x1ae150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x1ae154: 0x16400035  bnez        $s2, . + 4 + (0x35 << 2)
    ctx->pc = 0x1AE154u;
    {
        const bool branch_taken_0x1ae154 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE154u;
        // 0x1ae158: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae154) {
            ctx->pc = 0x1AE22Cu;
            goto label_1ae22c;
        }
    }
    ctx->pc = 0x1AE15Cu;
    // 0x1ae15c: 0x86340044  lh          $s4, 0x44($s1)
    ctx->pc = 0x1ae15cu;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1ae160: 0x96330046  lhu         $s3, 0x46($s1)
    ctx->pc = 0x1ae160u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x1ae164: 0x86240048  lh          $a0, 0x48($s1)
    ctx->pc = 0x1ae164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1ae168: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1ae168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1ae16c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1ae16cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae170: 0x3c150030  lui         $s5, 0x30
    ctx->pc = 0x1ae170u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)48 << 16));
    // 0x1ae174: 0x26a22668  addiu       $v0, $s5, 0x2668
    ctx->pc = 0x1ae174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 9832));
    // 0x1ae178: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ae178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae17c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ae17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae180: 0xc06b946  jal         func_1AE518
    ctx->pc = 0x1AE180u;
    SET_GPR_U32(ctx, 31, 0x1AE188u);
    ctx->pc = 0x1AE184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE180u;
    // 0x1ae184: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE518u, 0x1AE180u, 0x1AE188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE188u;
label_1ae188:
    // 0x1ae188: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae18c: 0x8c50cad0  lw          $s0, -0x3530($v0)
    ctx->pc = 0x1ae18cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x29CAD0u));
    // 0x1ae190: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE190u;
    {
        const bool branch_taken_0x1ae190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE190u;
        // 0x1ae194: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae190) {
            ctx->pc = 0x1AE1E8u;
            goto label_1ae1e8;
        }
    }
    ctx->pc = 0x1AE198u;
    // 0x1ae198: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1AE198u;
    {
        const bool branch_taken_0x1ae198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE198u;
        // 0x1ae19c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae198) {
            ctx->pc = 0x1AE1E8u;
            goto label_1ae1e8;
        }
    }
    ctx->pc = 0x1AE1A0u;
label_1ae1a0:
    // 0x1ae1a0: 0x82070000  lb          $a3, 0x0($s0)
    ctx->pc = 0x1ae1a0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae1a4: 0x86240048  lh          $a0, 0x48($s1)
    ctx->pc = 0x1ae1a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x1ae1a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ae1a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ae1ac: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1ae1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1ae1b0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1ae1b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ae1b4: 0x2922821  addu        $a1, $s4, $s2
    ctx->pc = 0x1ae1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1ae1b8: 0x26a22668  addiu       $v0, $s5, 0x2668
    ctx->pc = 0x1ae1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 9832));
    // 0x1ae1bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ae1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae1c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ae1c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ae1c4: 0xc06b95c  jal         func_1AE570
    ctx->pc = 0x1AE1C4u;
    SET_GPR_U32(ctx, 31, 0x1AE1CCu);
    ctx->pc = 0x1AE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1C4u;
    // 0x1ae1c8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE570u, 0x1AE1C4u, 0x1AE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1CCu;
label_1ae1cc:
    // 0x1ae1cc: 0xc0a268a  jal         func_289A28
    ctx->pc = 0x1AE1CCu;
    SET_GPR_U32(ctx, 31, 0x1AE1D4u);
    ctx->pc = 0x1AE1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE1CCu;
    // 0x1ae1d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x1AE1CCu, 0x1AE1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE1D4u;
label_1ae1d4:
    // 0x1ae1d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ae1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ae1d8: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x1ae1d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1ae1dc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1AE1DCu;
    {
        const bool branch_taken_0x1ae1dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1DCu;
        // 0x1ae1e0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1dc) {
            ctx->pc = 0x1AE1A0u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_1ae1a0;
        }
    }
    ctx->pc = 0x1AE1E4u;
    // 0x1ae1e4: 0x0  nop
    ctx->pc = 0x1ae1e4u;
    // NOP
label_1ae1e8:
    // 0x1ae1e8: 0x8e2300b0  lw          $v1, 0xB0($s1)
    ctx->pc = 0x1ae1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x1ae1ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae1f0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE1F0u;
    {
        const bool branch_taken_0x1ae1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE1F0u;
        // 0x1ae1f4: 0x263000b0  addiu       $s0, $s1, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae1f0) {
            ctx->pc = 0x1AE218u;
            goto label_1ae218;
        }
    }
    ctx->pc = 0x1AE1F8u;
    // 0x1ae1f8: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ae1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1ae1fc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ae1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ae200: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ae200u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ae204: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ae204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1ae208: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ae208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ae20c: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AE20Cu;
    SET_GPR_U32(ctx, 31, 0x1AE214u);
    ctx->pc = 0x1AE210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE20Cu;
    // 0x1ae210: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AE20Cu, 0x1AE214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE214u;
label_1ae214:
    // 0x1ae214: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ae214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ae218:
    // 0x1ae218: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1ae218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ae21c: 0xc06a3bc  jal         func_1A8EF0
    ctx->pc = 0x1AE21Cu;
    SET_GPR_U32(ctx, 31, 0x1AE224u);
    ctx->pc = 0x1AE220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE21Cu;
    // 0x1ae220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EF0u, 0x1AE21Cu, 0x1AE224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE224u;
label_1ae224:
    // 0x1ae224: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1AE224u;
    {
        const bool branch_taken_0x1ae224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE224u;
        // 0x1ae228: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae224) {
            ctx->pc = 0x1AE29Cu;
            goto label_1ae29c;
        }
    }
    ctx->pc = 0x1AE22Cu;
label_1ae22c:
    // 0x1ae22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ae22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae230: 0x1642001a  bne         $s2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AE230u;
    {
        const bool branch_taken_0x1ae230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AE234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE230u;
        // 0x1ae234: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae230) {
            ctx->pc = 0x1AE29Cu;
            goto label_1ae29c;
        }
    }
    ctx->pc = 0x1AE238u;
    // 0x1ae238: 0xc06a60e  jal         func_1A9838
    ctx->pc = 0x1AE238u;
    SET_GPR_U32(ctx, 31, 0x1AE240u);
    ctx->pc = 0x1AE23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE238u;
    // 0x1ae23c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9838u, 0x1AE238u, 0x1AE240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE240u;
label_1ae240:
    // 0x1ae240: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AE240u;
    {
        const bool branch_taken_0x1ae240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE240u;
        // 0x1ae244: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae240) {
            ctx->pc = 0x1AE29Cu;
            goto label_1ae29c;
        }
    }
    ctx->pc = 0x1AE248u;
    // 0x1ae248: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ae248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae24c: 0xc06b958  jal         func_1AE560
    ctx->pc = 0x1AE24Cu;
    SET_GPR_U32(ctx, 31, 0x1AE254u);
    ctx->pc = 0x1AE250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE24Cu;
    // 0x1ae250: 0x263000b8  addiu       $s0, $s1, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE560u, 0x1AE24Cu, 0x1AE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE254u;
label_1ae254:
    // 0x1ae254: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1ae254u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1ae258:
    // 0x1ae258: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ae258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae25c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ae25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ae260: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE260u;
    {
        const bool branch_taken_0x1ae260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AE264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE260u;
        // 0x1ae264: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae260) {
            ctx->pc = 0x1AE284u;
            goto label_1ae284;
        }
    }
    ctx->pc = 0x1AE268u;
    // 0x1ae268: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ae268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1ae26c: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ae26cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
    // 0x1ae270: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ae270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x1ae274: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ae274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ae278: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AE278u;
    SET_GPR_U32(ctx, 31, 0x1AE280u);
    ctx->pc = 0x1AE27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE278u;
    // 0x1ae27c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AE278u, 0x1AE280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE280u;
label_1ae280:
    // 0x1ae280: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ae280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ae284:
    // 0x1ae284: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1ae284u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1ae288: 0x641fff3  bgez        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x1AE288u;
    {
        const bool branch_taken_0x1ae288 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1AE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE288u;
        // 0x1ae28c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae288) {
            ctx->pc = 0x1AE258u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_1ae258;
        }
    }
    ctx->pc = 0x1AE290u;
    // 0x1ae290: 0xc06b958  jal         func_1AE560
    ctx->pc = 0x1AE290u;
    SET_GPR_U32(ctx, 31, 0x1AE298u);
    ctx->pc = 0x1AE294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE290u;
    // 0x1ae294: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE560u, 0x1AE290u, 0x1AE298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE298u;
label_1ae298:
    // 0x1ae298: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ae298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ae29c:
    // 0x1ae29c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ae29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ae2a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ae2a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ae2a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae2a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae2a8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1ae2a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae2ac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1ae2acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ae2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE2B4u;
        // 0x1ae2b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE2BCu;
    // 0x1ae2bc: 0x0  nop
    ctx->pc = 0x1ae2bcu;
    // NOP
    ctx->pc = 0x1ae2c0u;
}
