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

// Function: func_00252170
// Address: 0x252170 - 0x2522c0
void func_00252170_0x252170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252170_0x252170");
#endif

    switch (ctx->pc) {
        case 0x252170u: goto label_252170;
        case 0x252174u: goto label_252174;
        case 0x252178u: goto label_252178;
        case 0x25217cu: goto label_25217c;
        case 0x252180u: goto label_252180;
        case 0x252184u: goto label_252184;
        case 0x252188u: goto label_252188;
        case 0x25218cu: goto label_25218c;
        case 0x252190u: goto label_252190;
        case 0x252194u: goto label_252194;
        case 0x252198u: goto label_252198;
        case 0x25219cu: goto label_25219c;
        case 0x2521a0u: goto label_2521a0;
        case 0x2521a4u: goto label_2521a4;
        case 0x2521a8u: goto label_2521a8;
        case 0x2521acu: goto label_2521ac;
        case 0x2521b0u: goto label_2521b0;
        case 0x2521b4u: goto label_2521b4;
        case 0x2521b8u: goto label_2521b8;
        case 0x2521bcu: goto label_2521bc;
        case 0x2521c0u: goto label_2521c0;
        case 0x2521c4u: goto label_2521c4;
        case 0x2521c8u: goto label_2521c8;
        case 0x2521ccu: goto label_2521cc;
        case 0x2521d0u: goto label_2521d0;
        case 0x2521d4u: goto label_2521d4;
        case 0x2521d8u: goto label_2521d8;
        case 0x2521dcu: goto label_2521dc;
        case 0x2521e0u: goto label_2521e0;
        case 0x2521e4u: goto label_2521e4;
        case 0x2521e8u: goto label_2521e8;
        case 0x2521ecu: goto label_2521ec;
        case 0x2521f0u: goto label_2521f0;
        case 0x2521f4u: goto label_2521f4;
        case 0x2521f8u: goto label_2521f8;
        case 0x2521fcu: goto label_2521fc;
        case 0x252200u: goto label_252200;
        case 0x252204u: goto label_252204;
        case 0x252208u: goto label_252208;
        case 0x25220cu: goto label_25220c;
        case 0x252210u: goto label_252210;
        case 0x252214u: goto label_252214;
        case 0x252218u: goto label_252218;
        case 0x25221cu: goto label_25221c;
        case 0x252220u: goto label_252220;
        case 0x252224u: goto label_252224;
        case 0x252228u: goto label_252228;
        case 0x25222cu: goto label_25222c;
        case 0x252230u: goto label_252230;
        case 0x252234u: goto label_252234;
        case 0x252238u: goto label_252238;
        case 0x25223cu: goto label_25223c;
        case 0x252240u: goto label_252240;
        case 0x252244u: goto label_252244;
        case 0x252248u: goto label_252248;
        case 0x25224cu: goto label_25224c;
        case 0x252250u: goto label_252250;
        case 0x252254u: goto label_252254;
        case 0x252258u: goto label_252258;
        case 0x25225cu: goto label_25225c;
        case 0x252260u: goto label_252260;
        case 0x252264u: goto label_252264;
        case 0x252268u: goto label_252268;
        case 0x25226cu: goto label_25226c;
        case 0x252270u: goto label_252270;
        case 0x252274u: goto label_252274;
        case 0x252278u: goto label_252278;
        case 0x25227cu: goto label_25227c;
        case 0x252280u: goto label_252280;
        case 0x252284u: goto label_252284;
        case 0x252288u: goto label_252288;
        case 0x25228cu: goto label_25228c;
        case 0x252290u: goto label_252290;
        case 0x252294u: goto label_252294;
        case 0x252298u: goto label_252298;
        case 0x25229cu: goto label_25229c;
        case 0x2522a0u: goto label_2522a0;
        case 0x2522a4u: goto label_2522a4;
        case 0x2522a8u: goto label_2522a8;
        case 0x2522acu: goto label_2522ac;
        case 0x2522b0u: goto label_2522b0;
        case 0x2522b4u: goto label_2522b4;
        case 0x2522b8u: goto label_2522b8;
        case 0x2522bcu: goto label_2522bc;
        default: break;
    }

    ctx->pc = 0x252170u;

label_252170:
    // 0x252170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x252170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_252174:
    // 0x252174: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x252174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_252178:
    // 0x252178: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_25217c:
    // 0x25217c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25217cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_252180:
    // 0x252180: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x252180u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_252184:
    // 0x252184: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x252184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_252188:
    // 0x252188: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x252188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_25218c:
    // 0x25218c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25218cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_252190:
    // 0x252190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x252190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_252194:
    // 0x252194: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x252194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_252198:
    // 0x252198: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x252198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_25219c:
    // 0x25219c: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x25219cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_2521a0:
    // 0x2521a0: 0x848400b0  lh          $a0, 0xB0($a0)
    ctx->pc = 0x2521a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 176)));
label_2521a4:
    // 0x2521a4: 0x40f809  jalr        $v0
label_2521a8:
    if (ctx->pc == 0x2521A8u) {
        ctx->pc = 0x2521A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2521A4u;
        // 0x2521a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2521ACu;
        goto label_2521ac;
    }
    ctx->pc = 0x2521A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2521ACu);
        ctx->pc = 0x2521A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2521A4u;
        // 0x2521a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2521A4u, 0x2521ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2521ACu;
label_2521ac:
    // 0x2521ac: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x2521acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_2521b0:
    // 0x2521b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2521b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2521b4:
    // 0x2521b4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2521b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2521b8:
    // 0x2521b8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2521b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2521bc:
    // 0x2521bc: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_2521c0:
    if (ctx->pc == 0x2521C0u) {
        ctx->pc = 0x2521C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2521BCu;
        // 0x2521c0: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2521C4u;
        goto label_2521c4;
    }
    ctx->pc = 0x2521BCu;
    {
        const bool branch_taken_0x2521bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2521bc) {
            ctx->pc = 0x2521C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2521BCu;
            // 0x2521c0: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2521E8u;
            goto label_2521e8;
        }
    }
    ctx->pc = 0x2521C4u;
label_2521c4:
    // 0x2521c4: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x2521c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2521c8:
    // 0x2521c8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2521c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2521cc:
    // 0x2521cc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2521ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2521d0:
    // 0x2521d0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2521d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2521d4:
    // 0x2521d4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2521d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2521d8:
    // 0x2521d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2521d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2521dc:
    // 0x2521dc: 0x1000000a  b           . + 4 + (0xA << 2)
label_2521e0:
    if (ctx->pc == 0x2521E0u) {
        ctx->pc = 0x2521E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2521DCu;
        // 0x2521e0: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2521E4u;
        goto label_2521e4;
    }
    ctx->pc = 0x2521DCu;
    {
        const bool branch_taken_0x2521dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2521E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2521DCu;
        // 0x2521e0: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2521dc) {
            ctx->pc = 0x252208u;
            goto label_252208;
        }
    }
    ctx->pc = 0x2521E4u;
label_2521e4:
    // 0x2521e4: 0x0  nop
    ctx->pc = 0x2521e4u;
    // NOP
label_2521e8:
    // 0x2521e8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2521e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2521ec:
    // 0x2521ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2521ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2521f0:
    // 0x2521f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2521f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2521f4:
    // 0x2521f4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x2521f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2521f8:
    // 0x2521f8: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x2521f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_2521fc:
    // 0x2521fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2521fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_252200:
    // 0x252200: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x252200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_252204:
    // 0x252204: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x252204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_252208:
    // 0x252208: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25220c:
    // 0x25220c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_252210:
    if (ctx->pc == 0x252210u) {
        ctx->pc = 0x252210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25220Cu;
        // 0x252210: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252214u;
        goto label_252214;
    }
    ctx->pc = 0x25220Cu;
    {
        const bool branch_taken_0x25220c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25220c) {
            ctx->pc = 0x252210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25220Cu;
            // 0x252210: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x252248u;
            goto label_252248;
        }
    }
    ctx->pc = 0x252214u;
label_252214:
    // 0x252214: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x252214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_252218:
    // 0x252218: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x252218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25221c:
    // 0x25221c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x25221cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_252220:
    // 0x252220: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x252220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_252224:
    // 0x252224: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x252224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_252228:
    // 0x252228: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x252228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_25222c:
    // 0x25222c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x25222cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_252230:
    // 0x252230: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x252230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_252234:
    // 0x252234: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x252234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_252238:
    // 0x252238: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x252238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25223c:
    // 0x25223c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x25223cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_252240:
    // 0x252240: 0x10000009  b           . + 4 + (0x9 << 2)
label_252244:
    if (ctx->pc == 0x252244u) {
        ctx->pc = 0x252244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252240u;
        // 0x252244: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252248u;
        goto label_252248;
    }
    ctx->pc = 0x252240u;
    {
        const bool branch_taken_0x252240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252240u;
        // 0x252244: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252240) {
            ctx->pc = 0x252268u;
            goto label_252268;
        }
    }
    ctx->pc = 0x252248u;
label_252248:
    // 0x252248: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x252248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25224c:
    // 0x25224c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x25224cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_252250:
    // 0x252250: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x252250u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_252254:
    // 0x252254: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x252254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_252258:
    // 0x252258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25225c:
    // 0x25225c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25225cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252260:
    // 0x252260: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x252260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_252264:
    // 0x252264: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x252264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_252268:
    // 0x252268: 0xae0600d4  sw          $a2, 0xD4($s0)
    ctx->pc = 0x252268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 6));
label_25226c:
    // 0x25226c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x25226cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_252270:
    // 0x252270: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252274:
    // 0x252274: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x252274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_252278:
    // 0x252278: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x252278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_25227c:
    // 0x25227c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x25227cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_252280:
    // 0x252280: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x252280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_252284:
    // 0x252284: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252288:
    // 0x252288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x252288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25228c:
    // 0x25228c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_252290:
    // 0x252290: 0xac900030  sw          $s0, 0x30($a0)
    ctx->pc = 0x252290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 16));
label_252294:
    // 0x252294: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x252294u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
label_252298:
    // 0x252298: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x252298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_25229c:
    // 0x25229c: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x25229cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2522a0:
    // 0x2522a0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2522a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2522a4:
    // 0x2522a4: 0x40f809  jalr        $v0
label_2522a8:
    if (ctx->pc == 0x2522A8u) {
        ctx->pc = 0x2522A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522A4u;
        // 0x2522a8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2522ACu;
        goto label_2522ac;
    }
    ctx->pc = 0x2522A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2522ACu);
        ctx->pc = 0x2522A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522A4u;
        // 0x2522a8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2522A4u, 0x2522ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2522ACu;
label_2522ac:
    // 0x2522ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2522acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2522b0:
    // 0x2522b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2522b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2522b4:
    // 0x2522b4: 0x3e00008  jr          $ra
label_2522b8:
    if (ctx->pc == 0x2522B8u) {
        ctx->pc = 0x2522B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522B4u;
        // 0x2522b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2522BCu;
        goto label_2522bc;
    }
    ctx->pc = 0x2522B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2522B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522B4u;
        // 0x2522b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2522B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2522BCu;
label_2522bc:
    // 0x2522bc: 0x0  nop
    ctx->pc = 0x2522bcu;
    // NOP
    ctx->pc = 0x2522c0u;
}
