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

// Function: func_001DA158
// Address: 0x1da158 - 0x1da300
void func_001DA158_0x1da158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DA158_0x1da158");
#endif

    switch (ctx->pc) {
        case 0x1da158u: goto label_1da158;
        case 0x1da15cu: goto label_1da15c;
        case 0x1da160u: goto label_1da160;
        case 0x1da164u: goto label_1da164;
        case 0x1da168u: goto label_1da168;
        case 0x1da16cu: goto label_1da16c;
        case 0x1da170u: goto label_1da170;
        case 0x1da174u: goto label_1da174;
        case 0x1da178u: goto label_1da178;
        case 0x1da17cu: goto label_1da17c;
        case 0x1da180u: goto label_1da180;
        case 0x1da184u: goto label_1da184;
        case 0x1da188u: goto label_1da188;
        case 0x1da18cu: goto label_1da18c;
        case 0x1da190u: goto label_1da190;
        case 0x1da194u: goto label_1da194;
        case 0x1da198u: goto label_1da198;
        case 0x1da19cu: goto label_1da19c;
        case 0x1da1a0u: goto label_1da1a0;
        case 0x1da1a4u: goto label_1da1a4;
        case 0x1da1a8u: goto label_1da1a8;
        case 0x1da1acu: goto label_1da1ac;
        case 0x1da1b0u: goto label_1da1b0;
        case 0x1da1b4u: goto label_1da1b4;
        case 0x1da1b8u: goto label_1da1b8;
        case 0x1da1bcu: goto label_1da1bc;
        case 0x1da1c0u: goto label_1da1c0;
        case 0x1da1c4u: goto label_1da1c4;
        case 0x1da1c8u: goto label_1da1c8;
        case 0x1da1ccu: goto label_1da1cc;
        case 0x1da1d0u: goto label_1da1d0;
        case 0x1da1d4u: goto label_1da1d4;
        case 0x1da1d8u: goto label_1da1d8;
        case 0x1da1dcu: goto label_1da1dc;
        case 0x1da1e0u: goto label_1da1e0;
        case 0x1da1e4u: goto label_1da1e4;
        case 0x1da1e8u: goto label_1da1e8;
        case 0x1da1ecu: goto label_1da1ec;
        case 0x1da1f0u: goto label_1da1f0;
        case 0x1da1f4u: goto label_1da1f4;
        case 0x1da1f8u: goto label_1da1f8;
        case 0x1da1fcu: goto label_1da1fc;
        case 0x1da200u: goto label_1da200;
        case 0x1da204u: goto label_1da204;
        case 0x1da208u: goto label_1da208;
        case 0x1da20cu: goto label_1da20c;
        case 0x1da210u: goto label_1da210;
        case 0x1da214u: goto label_1da214;
        case 0x1da218u: goto label_1da218;
        case 0x1da21cu: goto label_1da21c;
        case 0x1da220u: goto label_1da220;
        case 0x1da224u: goto label_1da224;
        case 0x1da228u: goto label_1da228;
        case 0x1da22cu: goto label_1da22c;
        case 0x1da230u: goto label_1da230;
        case 0x1da234u: goto label_1da234;
        case 0x1da238u: goto label_1da238;
        case 0x1da23cu: goto label_1da23c;
        case 0x1da240u: goto label_1da240;
        case 0x1da244u: goto label_1da244;
        case 0x1da248u: goto label_1da248;
        case 0x1da24cu: goto label_1da24c;
        case 0x1da250u: goto label_1da250;
        case 0x1da254u: goto label_1da254;
        case 0x1da258u: goto label_1da258;
        case 0x1da25cu: goto label_1da25c;
        case 0x1da260u: goto label_1da260;
        case 0x1da264u: goto label_1da264;
        case 0x1da268u: goto label_1da268;
        case 0x1da26cu: goto label_1da26c;
        case 0x1da270u: goto label_1da270;
        case 0x1da274u: goto label_1da274;
        case 0x1da278u: goto label_1da278;
        case 0x1da27cu: goto label_1da27c;
        case 0x1da280u: goto label_1da280;
        case 0x1da284u: goto label_1da284;
        case 0x1da288u: goto label_1da288;
        case 0x1da28cu: goto label_1da28c;
        case 0x1da290u: goto label_1da290;
        case 0x1da294u: goto label_1da294;
        case 0x1da298u: goto label_1da298;
        case 0x1da29cu: goto label_1da29c;
        case 0x1da2a0u: goto label_1da2a0;
        case 0x1da2a4u: goto label_1da2a4;
        case 0x1da2a8u: goto label_1da2a8;
        case 0x1da2acu: goto label_1da2ac;
        case 0x1da2b0u: goto label_1da2b0;
        case 0x1da2b4u: goto label_1da2b4;
        case 0x1da2b8u: goto label_1da2b8;
        case 0x1da2bcu: goto label_1da2bc;
        case 0x1da2c0u: goto label_1da2c0;
        case 0x1da2c4u: goto label_1da2c4;
        case 0x1da2c8u: goto label_1da2c8;
        case 0x1da2ccu: goto label_1da2cc;
        case 0x1da2d0u: goto label_1da2d0;
        case 0x1da2d4u: goto label_1da2d4;
        case 0x1da2d8u: goto label_1da2d8;
        case 0x1da2dcu: goto label_1da2dc;
        case 0x1da2e0u: goto label_1da2e0;
        case 0x1da2e4u: goto label_1da2e4;
        case 0x1da2e8u: goto label_1da2e8;
        case 0x1da2ecu: goto label_1da2ec;
        case 0x1da2f0u: goto label_1da2f0;
        case 0x1da2f4u: goto label_1da2f4;
        case 0x1da2f8u: goto label_1da2f8;
        case 0x1da2fcu: goto label_1da2fc;
        default: break;
    }

    ctx->pc = 0x1da158u;

label_1da158:
    // 0x1da158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1da158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1da15c:
    // 0x1da15c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1da15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1da160:
    // 0x1da160: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1da160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1da164:
    // 0x1da164: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1da164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1da168:
    // 0x1da168: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1da168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1da16c:
    // 0x1da16c: 0x10a00033  beqz        $a1, . + 4 + (0x33 << 2)
label_1da170:
    if (ctx->pc == 0x1DA170u) {
        ctx->pc = 0x1DA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA16Cu;
        // 0x1da170: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA174u;
        goto label_1da174;
    }
    ctx->pc = 0x1DA16Cu;
    {
        const bool branch_taken_0x1da16c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA16Cu;
        // 0x1da170: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da16c) {
            ctx->pc = 0x1DA23Cu;
            goto label_1da23c;
        }
    }
    ctx->pc = 0x1DA174u;
label_1da174:
    // 0x1da174: 0xc090c5c  jal         func_243170
label_1da178:
    if (ctx->pc == 0x1DA178u) {
        ctx->pc = 0x1DA178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA174u;
        // 0x1da178: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA17Cu;
        goto label_1da17c;
    }
    ctx->pc = 0x1DA174u;
    SET_GPR_U32(ctx, 31, 0x1DA17Cu);
    ctx->pc = 0x1DA178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA174u;
    // 0x1da178: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243170u, 0x1DA174u, 0x1DA17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA17Cu;
label_1da17c:
    // 0x1da17c: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
label_1da180:
    if (ctx->pc == 0x1DA180u) {
        ctx->pc = 0x1DA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA17Cu;
        // 0x1da180: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA184u;
        goto label_1da184;
    }
    ctx->pc = 0x1DA17Cu;
    {
        const bool branch_taken_0x1da17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da17c) {
            ctx->pc = 0x1DA180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA17Cu;
            // 0x1da180: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA234u;
            goto label_1da234;
        }
    }
    ctx->pc = 0x1DA184u;
label_1da184:
    // 0x1da184: 0xc0767d2  jal         func_1D9F48
label_1da188:
    if (ctx->pc == 0x1DA188u) {
        ctx->pc = 0x1DA188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA184u;
        // 0x1da188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA18Cu;
        goto label_1da18c;
    }
    ctx->pc = 0x1DA184u;
    SET_GPR_U32(ctx, 31, 0x1DA18Cu);
    ctx->pc = 0x1DA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA184u;
    // 0x1da188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9F48u, 0x1DA184u, 0x1DA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA18Cu;
label_1da18c:
    // 0x1da18c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1da18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1da190:
    // 0x1da190: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1da190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1da194:
    // 0x1da194: 0x24522be8  addiu       $s2, $v0, 0x2BE8
    ctx->pc = 0x1da194u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
label_1da198:
    // 0x1da198: 0x8c7101a0  lw          $s1, 0x1A0($v1)
    ctx->pc = 0x1da198u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 416)));
label_1da19c:
    // 0x1da19c: 0xc05e996  jal         func_17A658
label_1da1a0:
    if (ctx->pc == 0x1DA1A0u) {
        ctx->pc = 0x1DA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA19Cu;
        // 0x1da1a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA1A4u;
        goto label_1da1a4;
    }
    ctx->pc = 0x1DA19Cu;
    SET_GPR_U32(ctx, 31, 0x1DA1A4u);
    ctx->pc = 0x1DA1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA19Cu;
    // 0x1da1a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1DA19Cu, 0x1DA1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1A4u;
label_1da1a4:
    // 0x1da1a4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1da1a8:
    if (ctx->pc == 0x1DA1A8u) {
        ctx->pc = 0x1DA1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1A4u;
        // 0x1da1a8: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA1ACu;
        goto label_1da1ac;
    }
    ctx->pc = 0x1DA1A4u;
    {
        const bool branch_taken_0x1da1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da1a4) {
            ctx->pc = 0x1DA1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA1A4u;
            // 0x1da1a8: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA1C0u;
            goto label_1da1c0;
        }
    }
    ctx->pc = 0x1DA1ACu;
label_1da1ac:
    // 0x1da1ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1da1b0:
    // 0x1da1b0: 0xc05c294  jal         func_170A50
label_1da1b4:
    if (ctx->pc == 0x1DA1B4u) {
        ctx->pc = 0x1DA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1B0u;
        // 0x1da1b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA1B8u;
        goto label_1da1b8;
    }
    ctx->pc = 0x1DA1B0u;
    SET_GPR_U32(ctx, 31, 0x1DA1B8u);
    ctx->pc = 0x1DA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1B0u;
    // 0x1da1b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1DA1B0u, 0x1DA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1B8u;
label_1da1b8:
    // 0x1da1b8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1da1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1da1bc:
    // 0x1da1bc: 0x0  nop
    ctx->pc = 0x1da1bcu;
    // NOP
label_1da1c0:
    // 0x1da1c0: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x1da1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1da1c4:
    // 0x1da1c4: 0x90422d3d  lbu         $v0, 0x2D3D($v0)
    ctx->pc = 0x1da1c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11581)));
label_1da1c8:
    // 0x1da1c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1da1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1da1cc:
    // 0x1da1cc: 0x442818  mult        $a1, $v0, $a0
    ctx->pc = 0x1da1ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_1da1d0:
    // 0x1da1d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1da1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1da1d4:
    // 0x1da1d4: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x1da1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
label_1da1d8:
    // 0x1da1d8: 0xc077e00  jal         func_1DF800
label_1da1dc:
    if (ctx->pc == 0x1DA1DCu) {
        ctx->pc = 0x1DA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1D8u;
        // 0x1da1dc: 0x7845fd78  lq          $a1, -0x288($v0) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 4294966648)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA1E0u;
        goto label_1da1e0;
    }
    ctx->pc = 0x1DA1D8u;
    SET_GPR_U32(ctx, 31, 0x1DA1E0u);
    ctx->pc = 0x1DA1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1D8u;
    // 0x1da1dc: 0x7845fd78  lq          $a1, -0x288($v0) (Delay Slot)
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 4294966648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF800u, 0x1DA1D8u, 0x1DA1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1E0u;
label_1da1e0:
    // 0x1da1e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1da1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1da1e4:
    // 0x1da1e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1da1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1da1e8:
    // 0x1da1e8: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x1da1e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_1da1ec:
    // 0x1da1ec: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x1da1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1da1f0:
    // 0x1da1f0: 0x40f809  jalr        $v0
label_1da1f4:
    if (ctx->pc == 0x1DA1F4u) {
        ctx->pc = 0x1DA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1F0u;
        // 0x1da1f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA1F8u;
        goto label_1da1f8;
    }
    ctx->pc = 0x1DA1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA1F8u);
        ctx->pc = 0x1DA1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1F0u;
        // 0x1da1f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA1F0u, 0x1DA1F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA1F8u;
label_1da1f8:
    // 0x1da1f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1da1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da1fc:
    // 0x1da1fc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1da1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1da200:
    // 0x1da200: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1da204:
    if (ctx->pc == 0x1DA204u) {
        ctx->pc = 0x1DA204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA200u;
        // 0x1da204: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA208u;
        goto label_1da208;
    }
    ctx->pc = 0x1DA200u;
    {
        const bool branch_taken_0x1da200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da200) {
            ctx->pc = 0x1DA204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA200u;
            // 0x1da204: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA214u;
            goto label_1da214;
        }
    }
    ctx->pc = 0x1DA208u;
label_1da208:
    // 0x1da208: 0xc07e77a  jal         func_1F9DE8
label_1da20c:
    if (ctx->pc == 0x1DA20Cu) {
        ctx->pc = 0x1DA210u;
        goto label_1da210;
    }
    ctx->pc = 0x1DA208u;
    SET_GPR_U32(ctx, 31, 0x1DA210u);
    ctx->pc = 0x1F9DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9DE8u, 0x1DA208u, 0x1DA210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA210u;
label_1da210:
    // 0x1da210: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x1da210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_1da214:
    // 0x1da214: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1da218:
    if (ctx->pc == 0x1DA218u) {
        ctx->pc = 0x1DA21Cu;
        goto label_1da21c;
    }
    ctx->pc = 0x1DA214u;
    {
        const bool branch_taken_0x1da214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da214) {
            ctx->pc = 0x1DA224u;
            goto label_1da224;
        }
    }
    ctx->pc = 0x1DA21Cu;
label_1da21c:
    // 0x1da21c: 0xc07e77a  jal         func_1F9DE8
label_1da220:
    if (ctx->pc == 0x1DA220u) {
        ctx->pc = 0x1DA224u;
        goto label_1da224;
    }
    ctx->pc = 0x1DA21Cu;
    SET_GPR_U32(ctx, 31, 0x1DA224u);
    ctx->pc = 0x1F9DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9DE8u, 0x1DA21Cu, 0x1DA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA224u;
label_1da224:
    // 0x1da224: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x1da224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
label_1da228:
    // 0x1da228: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1da228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1da22c:
    // 0x1da22c: 0xe6000050  swc1        $f0, 0x50($s0)
    ctx->pc = 0x1da22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
label_1da230:
    // 0x1da230: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1da230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1da234:
    // 0x1da234: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1da238:
    if (ctx->pc == 0x1DA238u) {
        ctx->pc = 0x1DA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA234u;
        // 0x1da238: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA23Cu;
        goto label_1da23c;
    }
    ctx->pc = 0x1DA234u;
    {
        const bool branch_taken_0x1da234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA234u;
        // 0x1da238: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da234) {
            ctx->pc = 0x1DA2E0u;
            goto label_1da2e0;
        }
    }
    ctx->pc = 0x1DA23Cu;
label_1da23c:
    // 0x1da23c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1da23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1da240:
    // 0x1da240: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1da240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1da244:
    // 0x1da244: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_1da248:
    if (ctx->pc == 0x1DA248u) {
        ctx->pc = 0x1DA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA244u;
        // 0x1da248: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA24Cu;
        goto label_1da24c;
    }
    ctx->pc = 0x1DA244u;
    {
        const bool branch_taken_0x1da244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da244) {
            ctx->pc = 0x1DA248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA244u;
            // 0x1da248: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA2D8u;
            goto label_1da2d8;
        }
    }
    ctx->pc = 0x1DA24Cu;
label_1da24c:
    // 0x1da24c: 0xc07680e  jal         func_1DA038
label_1da250:
    if (ctx->pc == 0x1DA250u) {
        ctx->pc = 0x1DA250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA24Cu;
        // 0x1da250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA254u;
        goto label_1da254;
    }
    ctx->pc = 0x1DA24Cu;
    SET_GPR_U32(ctx, 31, 0x1DA254u);
    ctx->pc = 0x1DA250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA24Cu;
    // 0x1da250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA038u, 0x1DA24Cu, 0x1DA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA254u;
label_1da254:
    // 0x1da254: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1da254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1da258:
    // 0x1da258: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1da258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_1da25c:
    // 0x1da25c: 0x24842be8  addiu       $a0, $a0, 0x2BE8
    ctx->pc = 0x1da25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11240));
label_1da260:
    // 0x1da260: 0xc05e996  jal         func_17A658
label_1da264:
    if (ctx->pc == 0x1DA264u) {
        ctx->pc = 0x1DA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA260u;
        // 0x1da264: 0x8c5101a0  lw          $s1, 0x1A0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA268u;
        goto label_1da268;
    }
    ctx->pc = 0x1DA260u;
    SET_GPR_U32(ctx, 31, 0x1DA268u);
    ctx->pc = 0x1DA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA260u;
    // 0x1da264: 0x8c5101a0  lw          $s1, 0x1A0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1DA260u, 0x1DA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA268u;
label_1da268:
    // 0x1da268: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1da26c:
    if (ctx->pc == 0x1DA26Cu) {
        ctx->pc = 0x1DA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA268u;
        // 0x1da26c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA270u;
        goto label_1da270;
    }
    ctx->pc = 0x1DA268u;
    {
        const bool branch_taken_0x1da268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da268) {
            ctx->pc = 0x1DA26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA268u;
            // 0x1da26c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA280u;
            goto label_1da280;
        }
    }
    ctx->pc = 0x1DA270u;
label_1da270:
    // 0x1da270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1da270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1da274:
    // 0x1da274: 0xc05c302  jal         func_170C08
label_1da278:
    if (ctx->pc == 0x1DA278u) {
        ctx->pc = 0x1DA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA274u;
        // 0x1da278: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA27Cu;
        goto label_1da27c;
    }
    ctx->pc = 0x1DA274u;
    SET_GPR_U32(ctx, 31, 0x1DA27Cu);
    ctx->pc = 0x1DA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA274u;
    // 0x1da278: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170C08u, 0x1DA274u, 0x1DA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA27Cu;
label_1da27c:
    // 0x1da27c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1da27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1da280:
    // 0x1da280: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1da280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1da284:
    // 0x1da284: 0x4be00053  vmaxw.xyzw  $vf1, $vf0, $vf0w
    ctx->pc = 0x1da284u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1da288:
    // 0x1da288: 0xc077e00  jal         func_1DF800
label_1da28c:
    if (ctx->pc == 0x1DA28Cu) {
        ctx->pc = 0x1DA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA288u;
        // 0x1da28c: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA290u;
        goto label_1da290;
    }
    ctx->pc = 0x1DA288u;
    SET_GPR_U32(ctx, 31, 0x1DA290u);
    ctx->pc = 0x1DA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA288u;
    // 0x1da28c: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF800u, 0x1DA288u, 0x1DA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA290u;
label_1da290:
    // 0x1da290: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1da290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1da294:
    // 0x1da294: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1da294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1da298:
    // 0x1da298: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x1da298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_1da29c:
    // 0x1da29c: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x1da29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_1da2a0:
    // 0x1da2a0: 0x40f809  jalr        $v0
label_1da2a4:
    if (ctx->pc == 0x1DA2A4u) {
        ctx->pc = 0x1DA2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2A0u;
        // 0x1da2a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA2A8u;
        goto label_1da2a8;
    }
    ctx->pc = 0x1DA2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA2A8u);
        ctx->pc = 0x1DA2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2A0u;
        // 0x1da2a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA2A0u, 0x1DA2A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA2A8u;
label_1da2a8:
    // 0x1da2a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1da2a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da2ac:
    // 0x1da2ac: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1da2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1da2b0:
    // 0x1da2b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1da2b4:
    if (ctx->pc == 0x1DA2B4u) {
        ctx->pc = 0x1DA2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2B0u;
        // 0x1da2b4: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA2B8u;
        goto label_1da2b8;
    }
    ctx->pc = 0x1DA2B0u;
    {
        const bool branch_taken_0x1da2b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2b0) {
            ctx->pc = 0x1DA2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA2B0u;
            // 0x1da2b4: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA2C4u;
            goto label_1da2c4;
        }
    }
    ctx->pc = 0x1DA2B8u;
label_1da2b8:
    // 0x1da2b8: 0xc07e788  jal         func_1F9E20
label_1da2bc:
    if (ctx->pc == 0x1DA2BCu) {
        ctx->pc = 0x1DA2C0u;
        goto label_1da2c0;
    }
    ctx->pc = 0x1DA2B8u;
    SET_GPR_U32(ctx, 31, 0x1DA2C0u);
    ctx->pc = 0x1F9E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9E20u, 0x1DA2B8u, 0x1DA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2C0u;
label_1da2c0:
    // 0x1da2c0: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x1da2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_1da2c4:
    // 0x1da2c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1da2c8:
    if (ctx->pc == 0x1DA2C8u) {
        ctx->pc = 0x1DA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2C4u;
        // 0x1da2c8: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA2CCu;
        goto label_1da2cc;
    }
    ctx->pc = 0x1DA2C4u;
    {
        const bool branch_taken_0x1da2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2c4) {
            ctx->pc = 0x1DA2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA2C4u;
            // 0x1da2c8: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA2D8u;
            goto label_1da2d8;
        }
    }
    ctx->pc = 0x1DA2CCu;
label_1da2cc:
    // 0x1da2cc: 0xc07e788  jal         func_1F9E20
label_1da2d0:
    if (ctx->pc == 0x1DA2D0u) {
        ctx->pc = 0x1DA2D4u;
        goto label_1da2d4;
    }
    ctx->pc = 0x1DA2CCu;
    SET_GPR_U32(ctx, 31, 0x1DA2D4u);
    ctx->pc = 0x1F9E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9E20u, 0x1DA2CCu, 0x1DA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2D4u;
label_1da2d4:
    // 0x1da2d4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1da2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1da2d8:
    // 0x1da2d8: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1da2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_1da2dc:
    // 0x1da2dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1da2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1da2e0:
    // 0x1da2e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1da2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_1da2e4:
    // 0x1da2e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1da2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1da2e8:
    // 0x1da2e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1da2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1da2ec:
    // 0x1da2ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1da2ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1da2f0:
    // 0x1da2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1da2f4:
    // 0x1da2f4: 0x3e00008  jr          $ra
label_1da2f8:
    if (ctx->pc == 0x1DA2F8u) {
        ctx->pc = 0x1DA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2F4u;
        // 0x1da2f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA2FCu;
        goto label_1da2fc;
    }
    ctx->pc = 0x1DA2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2F4u;
        // 0x1da2f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA2FCu;
label_1da2fc:
    // 0x1da2fc: 0x0  nop
    ctx->pc = 0x1da2fcu;
    // NOP
    ctx->pc = 0x1da300u;
}
