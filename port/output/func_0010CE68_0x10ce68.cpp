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

// Function: func_0010CE68
// Address: 0x10ce68 - 0x10d3b8
void func_0010CE68_0x10ce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010CE68_0x10ce68");
#endif

    switch (ctx->pc) {
        case 0x10ced8u: goto label_10ced8;
        case 0x10cf10u: goto label_10cf10;
        case 0x10cf70u: goto label_10cf70;
        case 0x10cf9cu: goto label_10cf9c;
        default: break;
    }

    ctx->pc = 0x10ce68u;

    // 0x10ce68: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x10ce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x10ce6c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x10ce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x10ce70: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x10ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x10ce74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10ce74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ce78: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x10ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x10ce7c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x10ce7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x10ce80: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x10ce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x10ce84: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x10ce84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x10ce88: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x10ce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x10ce8c: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x10ce8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x10ce90: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x10ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x10ce94: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x10ce94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x10ce98: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x10ce98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x10ce9c: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10cea0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CEA0u;
    {
        const bool branch_taken_0x10cea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CEA0u;
        // 0x10cea4: 0xafa50094  sw          $a1, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cea0) {
            ctx->pc = 0x10CEB8u;
            goto label_10ceb8;
        }
    }
    ctx->pc = 0x10CEA8u;
    // 0x10cea8: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x10cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10ceac: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x10ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x10ceb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10CEB0u;
    {
        const bool branch_taken_0x10ceb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CEB0u;
        // 0x10ceb4: 0x8c56005c  lw          $s6, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ceb0) {
            ctx->pc = 0x10CED8u;
            goto label_10ced8;
        }
    }
    ctx->pc = 0x10CEB8u;
label_10ceb8:
    // 0x10ceb8: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10ceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10cebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10cebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cec0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10cec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cec4: 0x8c460060  lw          $a2, 0x60($v0)
    ctx->pc = 0x10cec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x10cec8: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x10cec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
    // 0x10cecc: 0x8c56005c  lw          $s6, 0x5C($v0)
    ctx->pc = 0x10ceccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10ced0: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10CED0u;
    SET_GPR_U32(ctx, 31, 0x10CED8u);
    ctx->pc = 0x10CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CED0u;
    // 0x10ced4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10CED0u, 0x10CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CED8u;
label_10ced8:
    // 0x10ced8: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x10ced8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10cedc: 0x8d080058  lw          $t0, 0x58($t0)
    ctx->pc = 0x10cedcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x10cee0: 0xafa8009c  sw          $t0, 0x9C($sp)
    ctx->pc = 0x10cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 8));
    // 0x10cee4: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10cee8: 0x26030104  addiu       $v1, $s0, 0x104
    ctx->pc = 0x10cee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10ceec: 0x8e040204  lw          $a0, 0x204($s0)
    ctx->pc = 0x10ceecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10cef0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10cef0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cef4: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x10cef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
    // 0x10cef8: 0x8e100210  lw          $s0, 0x210($s0)
    ctx->pc = 0x10cef8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x10cefc: 0x1080011c  beqz        $a0, . + 4 + (0x11C << 2)
    ctx->pc = 0x10CEFCu;
    {
        const bool branch_taken_0x10cefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CEFCu;
        // 0x10cf00: 0xafb000a0  sw          $s0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cefc) {
            ctx->pc = 0x10D370u;
            goto label_10d370;
        }
    }
    ctx->pc = 0x10CF04u;
    // 0x10cf04: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x10cf04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x10cf08: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x10cf08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x10cf0c: 0x0  nop
    ctx->pc = 0x10cf0cu;
    // NOP
label_10cf10:
    // 0x10cf10: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x10cf10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x10cf14: 0x8fa800b0  lw          $t0, 0xB0($sp)
    ctx->pc = 0x10cf14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10cf18: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x10cf18u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10cf1c: 0xafa600a8  sw          $a2, 0xA8($sp)
    ctx->pc = 0x10cf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    // 0x10cf20: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x10cf20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x10cf24: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x10cf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x10cf28: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10cf2c: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10cf2cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10cf30: 0x12400105  beqz        $s2, . + 4 + (0x105 << 2)
    ctx->pc = 0x10CF30u;
    {
        const bool branch_taken_0x10cf30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF30u;
        // 0x10cf34: 0x8fa600a0  lw          $a2, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf30) {
            ctx->pc = 0x10D348u;
            goto label_10d348;
        }
    }
    ctx->pc = 0x10CF38u;
    // 0x10cf38: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x10cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x10cf3c: 0x8fa8009c  lw          $t0, 0x9C($sp)
    ctx->pc = 0x10cf3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x10cf40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10cf40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cf44: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x10cf44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10cf48: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x10cf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10cf4c: 0x48a021  addu        $s4, $v0, $t0
    ctx->pc = 0x10cf4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x10cf50: 0x131a00  sll         $v1, $s3, 8
    ctx->pc = 0x10cf50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x10cf54: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x10cf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x10cf58: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x10cf58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10cf5c: 0xafa600ac  sw          $a2, 0xAC($sp)
    ctx->pc = 0x10cf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 6));
    // 0x10cf60: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10cf60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10cf64: 0x222f021  addu        $fp, $s1, $v0
    ctx->pc = 0x10cf64u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x10cf68: 0x236b821  addu        $s7, $s1, $s6
    ctx->pc = 0x10cf68u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x10cf6c: 0x0  nop
    ctx->pc = 0x10cf6cu;
    // NOP
label_10cf70:
    // 0x10cf70: 0xf21024  and         $v0, $a3, $s2
    ctx->pc = 0x10cf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 18));
    // 0x10cf74: 0x104000e6  beqz        $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x10CF74u;
    {
        const bool branch_taken_0x10cf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF74u;
        // 0x10cf78: 0x71027  nor         $v0, $zero, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf74) {
            ctx->pc = 0x10D310u;
            goto label_10d310;
        }
    }
    ctx->pc = 0x10CF7Cu;
    // 0x10cf7c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x10cf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x10cf80: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10cf80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10cf84: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10CF84u;
    {
        const bool branch_taken_0x10cf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF84u;
        // 0x10cf88: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf84) {
            ctx->pc = 0x10CFA4u;
            goto label_10cfa4;
        }
    }
    ctx->pc = 0x10CF8Cu;
    // 0x10cf8c: 0x7fa700c0  sq          $a3, 0xC0($sp)
    ctx->pc = 0x10cf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 7));
    // 0x10cf90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x10cf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cf94: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10CF94u;
    SET_GPR_U32(ctx, 31, 0x10CF9Cu);
    ctx->pc = 0x10CF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CF94u;
    // 0x10cf98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10CF94u, 0x10CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CF9Cu;
label_10cf9c:
    // 0x10cf9c: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10CF9Cu;
    {
        const bool branch_taken_0x10cf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CF9Cu;
        // 0x10cfa0: 0x7ba700c0  lq          $a3, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cf9c) {
            ctx->pc = 0x10D2B0u;
            goto label_10d2b0;
        }
    }
    ctx->pc = 0x10CFA4u;
label_10cfa4:
    // 0x10cfa4: 0x2363021  addu        $a2, $s1, $s6
    ctx->pc = 0x10cfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x10cfa8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10cfa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10cfac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10cfacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10cfb0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10cfb4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10cfb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10cfb8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10cfb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10cfbc: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10cfc0: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10cfc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10cfc4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10CFC4u;
    {
        const bool branch_taken_0x10cfc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CFC4u;
        // 0x10cfc8: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cfc4) {
            ctx->pc = 0x10CFD8u;
            goto label_10cfd8;
        }
    }
    ctx->pc = 0x10CFCCu;
    // 0x10cfcc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10cfccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10cfd0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10cfd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10cfd4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10cfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10cfd8:
    // 0x10cfd8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cfd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cfdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CFDCu;
    {
        const bool branch_taken_0x10cfdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CFDCu;
        // 0x10cfe0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cfdc) {
            ctx->pc = 0x10CFF8u;
            goto label_10cff8;
        }
    }
    ctx->pc = 0x10CFE4u;
    // 0x10cfe4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10cfe8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10cfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10cfec: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10cfecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10cff0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CFF0u;
    {
        const bool branch_taken_0x10cff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CFF0u;
        // 0x10cff4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cff0) {
            ctx->pc = 0x10D00Cu;
            goto label_10d00c;
        }
    }
    ctx->pc = 0x10CFF8u;
label_10cff8:
    // 0x10cff8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10cffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d000: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d004: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D004u;
    {
        const bool branch_taken_0x10d004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D004u;
        // 0x10d008: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d004) {
            ctx->pc = 0x10D010u;
            goto label_10d010;
        }
    }
    ctx->pc = 0x10D00Cu;
label_10d00c:
    // 0x10d00c: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10d00cu;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10d010:
    // 0x10d010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d014: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d018: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10d018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d01c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D01Cu;
    {
        const bool branch_taken_0x10d01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D01Cu;
        // 0x10d020: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d01c) {
            ctx->pc = 0x10D034u;
            goto label_10d034;
        }
    }
    ctx->pc = 0x10D024u;
    // 0x10d024: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d028: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d02c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10d02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10d030: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10d034:
    // 0x10d034: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D034u;
    {
        const bool branch_taken_0x10d034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D034u;
        // 0x10d038: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d034) {
            ctx->pc = 0x10D050u;
            goto label_10d050;
        }
    }
    ctx->pc = 0x10D03Cu;
    // 0x10d03c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d040: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10d040u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10d044: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d048: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D048u;
    {
        const bool branch_taken_0x10d048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D048u;
        // 0x10d04c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d048) {
            ctx->pc = 0x10D064u;
            goto label_10d064;
        }
    }
    ctx->pc = 0x10D050u;
label_10d050:
    // 0x10d050: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d058: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d05c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D05Cu;
    {
        const bool branch_taken_0x10d05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D05Cu;
        // 0x10d060: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d05c) {
            ctx->pc = 0x10D068u;
            goto label_10d068;
        }
    }
    ctx->pc = 0x10D064u;
label_10d064:
    // 0x10d064: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10d064u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10d068:
    // 0x10d068: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10d068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10d06c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d070: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10d070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d074: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10d074u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10d078: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10d078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10d07c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10d080: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10d080u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d084: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D084u;
    {
        const bool branch_taken_0x10d084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D084u;
        // 0x10d088: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d084) {
            ctx->pc = 0x10D098u;
            goto label_10d098;
        }
    }
    ctx->pc = 0x10D08Cu;
    // 0x10d08c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d090: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10d090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10d094: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10d094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10d098:
    // 0x10d098: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d09c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D09Cu;
    {
        const bool branch_taken_0x10d09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D09Cu;
        // 0x10d0a0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d09c) {
            ctx->pc = 0x10D0B8u;
            goto label_10d0b8;
        }
    }
    ctx->pc = 0x10D0A4u;
    // 0x10d0a4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d0a8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10d0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10d0ac: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d0b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D0B0u;
    {
        const bool branch_taken_0x10d0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0B0u;
        // 0x10d0b4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0b0) {
            ctx->pc = 0x10D0CCu;
            goto label_10d0cc;
        }
    }
    ctx->pc = 0x10D0B8u;
label_10d0b8:
    // 0x10d0b8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d0bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d0c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d0c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D0C4u;
    {
        const bool branch_taken_0x10d0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0C4u;
        // 0x10d0c8: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0c4) {
            ctx->pc = 0x10D0D0u;
            goto label_10d0d0;
        }
    }
    ctx->pc = 0x10D0CCu;
label_10d0cc:
    // 0x10d0cc: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10d0ccu;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10d0d0:
    // 0x10d0d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d0d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d0d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d0d8: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10d0d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d0dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D0DCu;
    {
        const bool branch_taken_0x10d0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0DCu;
        // 0x10d0e0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0dc) {
            ctx->pc = 0x10D0F4u;
            goto label_10d0f4;
        }
    }
    ctx->pc = 0x10D0E4u;
    // 0x10d0e4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d0e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d0e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d0e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d0ec: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10d0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10d0f0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10d0f4:
    // 0x10d0f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D0F4u;
    {
        const bool branch_taken_0x10d0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D0F4u;
        // 0x10d0f8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d0f4) {
            ctx->pc = 0x10D110u;
            goto label_10d110;
        }
    }
    ctx->pc = 0x10D0FCu;
    // 0x10d0fc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d100: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10d100u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10d104: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d108: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D108u;
    {
        const bool branch_taken_0x10d108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D108u;
        // 0x10d10c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d108) {
            ctx->pc = 0x10D124u;
            goto label_10d124;
        }
    }
    ctx->pc = 0x10D110u;
label_10d110:
    // 0x10d110: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d114: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d118: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d11c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D11Cu;
    {
        const bool branch_taken_0x10d11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D11Cu;
        // 0x10d120: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d11c) {
            ctx->pc = 0x10D128u;
            goto label_10d128;
        }
    }
    ctx->pc = 0x10D124u;
label_10d124:
    // 0x10d124: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10d124u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10d128:
    // 0x10d128: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10d128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10d12c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d130: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d134: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10d134u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10d138: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10d138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10d13c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10d140: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10d140u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d144: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D144u;
    {
        const bool branch_taken_0x10d144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D144u;
        // 0x10d148: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d144) {
            ctx->pc = 0x10D158u;
            goto label_10d158;
        }
    }
    ctx->pc = 0x10D14Cu;
    // 0x10d14c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d150: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d154: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10d154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10d158:
    // 0x10d158: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d15c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D15Cu;
    {
        const bool branch_taken_0x10d15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D15Cu;
        // 0x10d160: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d15c) {
            ctx->pc = 0x10D178u;
            goto label_10d178;
        }
    }
    ctx->pc = 0x10D164u;
    // 0x10d164: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d168: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10d168u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10d16c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10d16cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d170: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D170u;
    {
        const bool branch_taken_0x10d170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D170u;
        // 0x10d174: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d170) {
            ctx->pc = 0x10D18Cu;
            goto label_10d18c;
        }
    }
    ctx->pc = 0x10D178u;
label_10d178:
    // 0x10d178: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d180: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d184: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D184u;
    {
        const bool branch_taken_0x10d184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D184u;
        // 0x10d188: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d184) {
            ctx->pc = 0x10D190u;
            goto label_10d190;
        }
    }
    ctx->pc = 0x10D18Cu;
label_10d18c:
    // 0x10d18c: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10d18cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10d190:
    // 0x10d190: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10d190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10d194: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d198: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10d198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10d19c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10D19Cu;
    {
        const bool branch_taken_0x10d19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D19Cu;
        // 0x10d1a0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d19c) {
            ctx->pc = 0x10D1B4u;
            goto label_10d1b4;
        }
    }
    ctx->pc = 0x10D1A4u;
    // 0x10d1a4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10d1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10d1a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10d1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10d1ac: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10d1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10d1b0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d1b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10d1b4:
    // 0x10d1b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D1B4u;
    {
        const bool branch_taken_0x10d1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1B4u;
        // 0x10d1b8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1b4) {
            ctx->pc = 0x10D1D0u;
            goto label_10d1d0;
        }
    }
    ctx->pc = 0x10D1BCu;
    // 0x10d1bc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10d1c0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10d1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10d1c4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10d1c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10d1c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10D1C8u;
    {
        const bool branch_taken_0x10d1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1C8u;
        // 0x10d1cc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1c8) {
            ctx->pc = 0x10D1E4u;
            goto label_10d1e4;
        }
    }
    ctx->pc = 0x10D1D0u;
label_10d1d0:
    // 0x10d1d0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10d1d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10d1d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10d1d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10d1dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10D1DCu;
    {
        const bool branch_taken_0x10d1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D1DCu;
        // 0x10d1e0: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d1dc) {
            ctx->pc = 0x10D1E8u;
            goto label_10d1e8;
        }
    }
    ctx->pc = 0x10D1E4u;
label_10d1e4:
    // 0x10d1e4: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10d1e4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10d1e8:
    // 0x10d1e8: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10d1e8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10d1ec: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10d1ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10d1f0: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10d1f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10d1f4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10d1f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d1f8: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10d1f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10d1fc: 0x70c81b89  pcpyld      $v1, $a2, $t0
    ctx->pc = 0x10d1fcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10d200: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10d200u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10d204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d208: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10d208u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10d20c: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10d20cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10d210: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10d210u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10d214: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10d214u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10d218: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10d218u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10d21c: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10d21cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10d220: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10d220u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10d224: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10d224u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10d228: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10d228u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10d22c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10d22cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10d230: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10d230u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10d234: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10d234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10d238: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10d238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10d23c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10d23cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10d240: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10d240u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d244: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10d244u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d248: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10d248u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10d24c: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10d24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10d250: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10d250u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10d254: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10d254u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10d258: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x10d258u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x10d25c: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10d25cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10d260: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10d260u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10d264: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10d264u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10d268: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10d268u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10d26c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10d26cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10d270: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10d270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10d274: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10d274u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10d278: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x10d278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x10d27c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10d27cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10d280: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10d280u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10d284: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10d284u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10d288: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d28c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10d28cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10d290: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10d290u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10d294: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10d294u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10d298: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10d298u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10d29c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10d29cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10d2a0: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10d2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10d2a4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10d2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10d2a8: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10d2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10d2ac: 0x0  nop
    ctx->pc = 0x10d2acu;
    // NOP
label_10d2b0:
    // 0x10d2b0: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x10d2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x10d2b4: 0xe31024  and         $v0, $a3, $v1
    ctx->pc = 0x10d2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x10d2b8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D2B8u;
    {
        const bool branch_taken_0x10d2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10d2b8) {
            ctx->pc = 0x10D2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D2B8u;
            // 0x10d2bc: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D2CCu;
            goto label_10d2cc;
        }
    }
    ctx->pc = 0x10D2C0u;
    // 0x10d2c0: 0x7bc20000  lq          $v0, 0x0($fp)
    ctx->pc = 0x10d2c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10d2c4: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x10d2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x10d2c8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x10d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_10d2cc:
    // 0x10d2cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x10d2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x10d2d0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10D2D0u;
    {
        const bool branch_taken_0x10d2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D2D0u;
        // 0x10d2d4: 0x8fa400ac  lw          $a0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d2d0) {
            ctx->pc = 0x10D30Cu;
            goto label_10d30c;
        }
    }
    ctx->pc = 0x10D2D8u;
    // 0x10d2d8: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10d2d8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10d2dc: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x10d2dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10d2e0: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10d2e0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10d2e4: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10d2e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10d2e8: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10d2e8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10d2ec: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10d2ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10d2f0: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10d2f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10d2f4: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10d2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10d2f8: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10d2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10d2fc: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10d2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10d300: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x10d300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10d304: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x10d304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10d308: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x10d308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_10d30c:
    // 0x10d30c: 0x71027  nor         $v0, $zero, $a3
    ctx->pc = 0x10d30cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
label_10d310:
    // 0x10d310: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x10d310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x10d314: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10d314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10d318: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x10d318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x10d31c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10d320: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x10d320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x10d324: 0x3067fff0  andi        $a3, $v1, 0xFFF0
    ctx->pc = 0x10d324u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10d328: 0xafa600ac  sw          $a2, 0xAC($sp)
    ctx->pc = 0x10d328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 6));
    // 0x10d32c: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10d32cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10d330: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x10d330u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x10d334: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x10d334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x10d338: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x10d338u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x10d33c: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10d33cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10d340: 0x1640ff0b  bnez        $s2, . + 4 + (-0xF5 << 2)
    ctx->pc = 0x10D340u;
    {
        const bool branch_taken_0x10d340 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D340u;
        // 0x10d344: 0x26b50040  addiu       $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d340) {
            ctx->pc = 0x10CF70u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10cf70;
        }
    }
    ctx->pc = 0x10D348u;
label_10d348:
    // 0x10d348: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x10d348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x10d34c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x10d34cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x10d350: 0x8fa800b0  lw          $t0, 0xB0($sp)
    ctx->pc = 0x10d350u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10d354: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x10d354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x10d358: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x10d358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x10d35c: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x10d35cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x10d360: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x10d360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x10d364: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x10d364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10d368: 0x1440fee9  bnez        $v0, . + 4 + (-0x117 << 2)
    ctx->pc = 0x10D368u;
    {
        const bool branch_taken_0x10d368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D368u;
        // 0x10d36c: 0xafa800b0  sw          $t0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d368) {
            ctx->pc = 0x10CF10u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10cf10;
        }
    }
    ctx->pc = 0x10D370u;
label_10d370:
    // 0x10d370: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10d370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10d374: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x10d374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x10d378: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10d378u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10d37c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x10d37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10d380: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10d380u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10d384: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x10d384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10d388: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10d388u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10d38c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x10d38cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10d390: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x10d390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10d394: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x10d394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10d398: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x10d398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10d39c: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x10d39cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10d3a0: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x10d3a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10d3a4: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x10d3a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10d3a8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x10d3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10d3ac: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10d3acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10d3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x10D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3B0u;
        // 0x10d3b4: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D3B8u;
}
