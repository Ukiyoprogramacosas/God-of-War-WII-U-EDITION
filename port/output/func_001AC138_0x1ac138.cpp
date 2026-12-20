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

// Function: func_001AC138
// Address: 0x1ac138 - 0x1ac358
void func_001AC138_0x1ac138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AC138_0x1ac138");
#endif

    switch (ctx->pc) {
        case 0x1ac180u: goto label_1ac180;
        case 0x1ac1bcu: goto label_1ac1bc;
        case 0x1ac1f0u: goto label_1ac1f0;
        case 0x1ac224u: goto label_1ac224;
        case 0x1ac258u: goto label_1ac258;
        case 0x1ac290u: goto label_1ac290;
        case 0x1ac2b4u: goto label_1ac2b4;
        case 0x1ac2ccu: goto label_1ac2cc;
        case 0x1ac2fcu: goto label_1ac2fc;
        case 0x1ac304u: goto label_1ac304;
        case 0x1ac31cu: goto label_1ac31c;
        case 0x1ac330u: goto label_1ac330;
        case 0x1ac33cu: goto label_1ac33c;
        default: break;
    }

    ctx->pc = 0x1ac138u;

    // 0x1ac138: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ac138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ac13c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1ac13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1ac140: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1ac140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1ac144: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1ac144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1ac148: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1ac148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ac14c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1ac14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1ac150: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ac150u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac154: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1ac154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1ac158: 0x8e6300d0  lw          $v1, 0xD0($s3)
    ctx->pc = 0x1ac158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
    // 0x1ac15c: 0x10710009  beq         $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC15Cu;
    {
        const bool branch_taken_0x1ac15c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC15Cu;
        // 0x1ac160: 0x267000d0  addiu       $s0, $s3, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac15c) {
            ctx->pc = 0x1AC184u;
            goto label_1ac184;
        }
    }
    ctx->pc = 0x1AC164u;
    // 0x1ac164: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x1ac164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ac168: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ac16c: 0xac53cac8  sw          $s3, -0x3538($v0)
    ctx->pc = 0x1ac16cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ac170: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x1ac170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1ac174: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ac178: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AC178u;
    SET_GPR_U32(ctx, 31, 0x1AC180u);
    ctx->pc = 0x1AC17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC178u;
    // 0x1ac17c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC178u, 0x1AC180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC180u;
label_1ac180:
    // 0x1ac180: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac184:
    // 0x1ac184: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ac188: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1ac188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1ac18c: 0x1860006b  blez        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x1AC18Cu;
    {
        const bool branch_taken_0x1ac18c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1AC190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC18Cu;
        // 0x1ac190: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac18c) {
            ctx->pc = 0x1AC33Cu;
            goto label_1ac33c;
        }
    }
    ctx->pc = 0x1AC194u;
    // 0x1ac194: 0x8e6300e8  lw          $v1, 0xE8($s3)
    ctx->pc = 0x1ac194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 232)));
    // 0x1ac198: 0x10710009  beq         $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC198u;
    {
        const bool branch_taken_0x1ac198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC198u;
        // 0x1ac19c: 0x267000e8  addiu       $s0, $s3, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac198) {
            ctx->pc = 0x1AC1C0u;
            goto label_1ac1c0;
        }
    }
    ctx->pc = 0x1AC1A0u;
    // 0x1ac1a0: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x1ac1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ac1a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ac1a8: 0xac53cac8  sw          $s3, -0x3538($v0)
    ctx->pc = 0x1ac1a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ac1ac: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x1ac1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1ac1b0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ac1b4: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AC1B4u;
    SET_GPR_U32(ctx, 31, 0x1AC1BCu);
    ctx->pc = 0x1AC1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1B4u;
    // 0x1ac1b8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC1B4u, 0x1AC1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1BCu;
label_1ac1bc:
    // 0x1ac1bc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac1c0:
    // 0x1ac1c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ac1c4: 0x8e6300d8  lw          $v1, 0xD8($s3)
    ctx->pc = 0x1ac1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 216)));
    // 0x1ac1c8: 0x267000d8  addiu       $s0, $s3, 0xD8
    ctx->pc = 0x1ac1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 216));
    // 0x1ac1cc: 0x10710009  beq         $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC1CCu;
    {
        const bool branch_taken_0x1ac1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1CCu;
        // 0x1ac1d0: 0xa7a20006  sh          $v0, 0x6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1cc) {
            ctx->pc = 0x1AC1F4u;
            goto label_1ac1f4;
        }
    }
    ctx->pc = 0x1AC1D4u;
    // 0x1ac1d4: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x1ac1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ac1d8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ac1dc: 0xac53cac8  sw          $s3, -0x3538($v0)
    ctx->pc = 0x1ac1dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ac1e0: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x1ac1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1ac1e4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ac1e8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AC1E8u;
    SET_GPR_U32(ctx, 31, 0x1AC1F0u);
    ctx->pc = 0x1AC1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1E8u;
    // 0x1ac1ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC1E8u, 0x1AC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1F0u;
label_1ac1f0:
    // 0x1ac1f0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac1f4:
    // 0x1ac1f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ac1f8: 0x8e6300e0  lw          $v1, 0xE0($s3)
    ctx->pc = 0x1ac1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 224)));
    // 0x1ac1fc: 0x267000e0  addiu       $s0, $s3, 0xE0
    ctx->pc = 0x1ac1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 224));
    // 0x1ac200: 0x10710009  beq         $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC200u;
    {
        const bool branch_taken_0x1ac200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC200u;
        // 0x1ac204: 0xa7a20002  sh          $v0, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac200) {
            ctx->pc = 0x1AC228u;
            goto label_1ac228;
        }
    }
    ctx->pc = 0x1AC208u;
    // 0x1ac208: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x1ac208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ac20c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ac210: 0xac53cac8  sw          $s3, -0x3538($v0)
    ctx->pc = 0x1ac210u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ac214: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x1ac214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1ac218: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ac21c: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AC21Cu;
    SET_GPR_U32(ctx, 31, 0x1AC224u);
    ctx->pc = 0x1AC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC21Cu;
    // 0x1ac220: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC21Cu, 0x1AC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC224u;
label_1ac224:
    // 0x1ac224: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac228:
    // 0x1ac228: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ac22c: 0x8e6300f0  lw          $v1, 0xF0($s3)
    ctx->pc = 0x1ac22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
    // 0x1ac230: 0x267000f0  addiu       $s0, $s3, 0xF0
    ctx->pc = 0x1ac230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 240));
    // 0x1ac234: 0x10710009  beq         $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC234u;
    {
        const bool branch_taken_0x1ac234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC234u;
        // 0x1ac238: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac234) {
            ctx->pc = 0x1AC25Cu;
            goto label_1ac25c;
        }
    }
    ctx->pc = 0x1AC23Cu;
    // 0x1ac23c: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x1ac23cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ac240: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ac244: 0xac53cac8  sw          $s3, -0x3538($v0)
    ctx->pc = 0x1ac244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ac248: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x1ac248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1ac24c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ac250: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AC250u;
    SET_GPR_U32(ctx, 31, 0x1AC258u);
    ctx->pc = 0x1AC254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC250u;
    // 0x1ac254: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC250u, 0x1AC258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC258u;
label_1ac258:
    // 0x1ac258: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac25c:
    // 0x1ac25c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ac260: 0x8e6300f8  lw          $v1, 0xF8($s3)
    ctx->pc = 0x1ac260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 248)));
    // 0x1ac264: 0x267000f8  addiu       $s0, $s3, 0xF8
    ctx->pc = 0x1ac264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x1ac268: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x1ac268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ac26c: 0x10710009  beq         $v1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC26Cu;
    {
        const bool branch_taken_0x1ac26c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x1AC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC26Cu;
        // 0x1ac270: 0xa7b1000a  sh          $s1, 0xA($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac26c) {
            ctx->pc = 0x1AC294u;
            goto label_1ac294;
        }
    }
    ctx->pc = 0x1AC274u;
    // 0x1ac274: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x1ac274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x1ac278: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1ac27c: 0xac53cac8  sw          $s3, -0x3538($v0)
    ctx->pc = 0x1ac27cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1ac280: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x1ac280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
    // 0x1ac284: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ac288: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1AC288u;
    SET_GPR_U32(ctx, 31, 0x1AC290u);
    ctx->pc = 0x1AC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC288u;
    // 0x1ac28c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC288u, 0x1AC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC290u;
label_1ac290:
    // 0x1ac290: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac294:
    // 0x1ac294: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1ac294u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ac298: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AC298u;
    {
        const bool branch_taken_0x1ac298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC298u;
        // 0x1ac29c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac298) {
            ctx->pc = 0x1AC2D8u;
            goto label_1ac2d8;
        }
    }
    ctx->pc = 0x1AC2A0u;
    // 0x1ac2a0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1ac2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1ac2a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ac2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac2a8: 0x24a54228  addiu       $a1, $a1, 0x4228
    ctx->pc = 0x1ac2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16936));
    // 0x1ac2ac: 0xc0a34bc  jal         func_28D2F0
    ctx->pc = 0x1AC2ACu;
    SET_GPR_U32(ctx, 31, 0x1AC2B4u);
    ctx->pc = 0x1AC2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2ACu;
    // 0x1ac2b0: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D2F0u, 0x1AC2ACu, 0x1AC2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2B4u;
label_1ac2b4:
    // 0x1ac2b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC2B4u;
    {
        const bool branch_taken_0x1ac2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC2B4u;
        // 0x1ac2b8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac2b4) {
            ctx->pc = 0x1AC2D8u;
            goto label_1ac2d8;
        }
    }
    ctx->pc = 0x1AC2BCu;
    // 0x1ac2bc: 0x26040006  addiu       $a0, $s0, 0x6
    ctx->pc = 0x1ac2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x1ac2c0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1ac2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ac2c4: 0xc0a441e  jal         func_291078
    ctx->pc = 0x1AC2C4u;
    SET_GPR_U32(ctx, 31, 0x1AC2CCu);
    ctx->pc = 0x1AC2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2C4u;
    // 0x1ac2c8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291078u, 0x1AC2C4u, 0x1AC2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2CCu;
label_1ac2cc:
    // 0x1ac2cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ac2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ac2d0: 0xa7a2000a  sh          $v0, 0xA($sp)
    ctx->pc = 0x1ac2d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ac2d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ac2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ac2d8:
    // 0x1ac2d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ac2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ac2dc: 0xa7a2000c  sh          $v0, 0xC($sp)
    ctx->pc = 0x1ac2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ac2e0: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x1ac2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ac2e4: 0xa3a3000e  sb          $v1, 0xE($sp)
    ctx->pc = 0x1ac2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ac2e8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x1ac2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ac2ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ac2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac2f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ac2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac2f4: 0xc06a576  jal         func_1A95D8
    ctx->pc = 0x1AC2F4u;
    SET_GPR_U32(ctx, 31, 0x1AC2FCu);
    ctx->pc = 0x1AC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2F4u;
    // 0x1ac2f8: 0x96710042  lhu         $s1, 0x42($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 66)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D8u, 0x1AC2F4u, 0x1AC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2FCu;
label_1ac2fc:
    // 0x1ac2fc: 0xc06a732  jal         func_1A9CC8
    ctx->pc = 0x1AC2FCu;
    SET_GPR_U32(ctx, 31, 0x1AC304u);
    ctx->pc = 0x1AC300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2FCu;
    // 0x1ac300: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9CC8u, 0x1AC2FCu, 0x1AC304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC304u;
label_1ac304:
    // 0x1ac304: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1ac304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac308: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x1ac308u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ac30c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ac30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac310: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ac310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac314: 0xc0691ae  jal         func_1A46B8
    ctx->pc = 0x1AC314u;
    SET_GPR_U32(ctx, 31, 0x1AC31Cu);
    ctx->pc = 0x1AC318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC314u;
    // 0x1ac318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A46B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A46B8u, 0x1AC314u, 0x1AC31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC31Cu;
label_1ac31c:
    // 0x1ac31c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ac31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ac320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac324: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac328: 0xc0691e4  jal         func_1A4790
    ctx->pc = 0x1AC328u;
    SET_GPR_U32(ctx, 31, 0x1AC330u);
    ctx->pc = 0x1AC32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC328u;
    // 0x1ac32c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4790u, 0x1AC328u, 0x1AC330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC330u;
label_1ac330:
    // 0x1ac330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ac330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac334: 0xc090904  jal         func_242410
    ctx->pc = 0x1AC334u;
    SET_GPR_U32(ctx, 31, 0x1AC33Cu);
    ctx->pc = 0x1AC338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC334u;
    // 0x1ac338: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242410u, 0x1AC334u, 0x1AC33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC33Cu;
label_1ac33c:
    // 0x1ac33c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1ac33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ac340: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1ac340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ac344: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1ac344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ac348: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1ac348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ac34c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ac34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ac350: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC350u;
        // 0x1ac354: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC358u;
}
