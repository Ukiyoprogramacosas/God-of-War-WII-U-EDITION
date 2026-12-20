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

// Function: func_0018C168
// Address: 0x18c168 - 0x18c3e8
void func_0018C168_0x18c168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018C168_0x18c168");
#endif

    switch (ctx->pc) {
        case 0x18c1a4u: goto label_18c1a4;
        case 0x18c1b8u: goto label_18c1b8;
        case 0x18c1d8u: goto label_18c1d8;
        case 0x18c1f4u: goto label_18c1f4;
        case 0x18c200u: goto label_18c200;
        case 0x18c220u: goto label_18c220;
        case 0x18c248u: goto label_18c248;
        case 0x18c250u: goto label_18c250;
        case 0x18c258u: goto label_18c258;
        case 0x18c26cu: goto label_18c26c;
        case 0x18c2b0u: goto label_18c2b0;
        case 0x18c2dcu: goto label_18c2dc;
        case 0x18c2f0u: goto label_18c2f0;
        case 0x18c300u: goto label_18c300;
        case 0x18c318u: goto label_18c318;
        case 0x18c340u: goto label_18c340;
        case 0x18c350u: goto label_18c350;
        case 0x18c358u: goto label_18c358;
        case 0x18c378u: goto label_18c378;
        case 0x18c3a0u: goto label_18c3a0;
        default: break;
    }

    ctx->pc = 0x18c168u;

    // 0x18c168: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x18c168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x18c16c: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x18c16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x18c170: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x18c170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x18c174: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x18c174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x18c178: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x18c178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x18c17c: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x18c17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x18c180: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x18c180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x18c184: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x18c184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x18c188: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x18c188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x18c18c: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x18c18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x18c190: 0x8c930010  lw          $s3, 0x10($a0)
    ctx->pc = 0x18c190u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x18c194: 0x8e750000  lw          $s5, 0x0($s3)
    ctx->pc = 0x18c194u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18c198: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18c198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c19c: 0xc062ede  jal         func_18BB78
    ctx->pc = 0x18C19Cu;
    SET_GPR_U32(ctx, 31, 0x18C1A4u);
    ctx->pc = 0x18C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C19Cu;
    // 0x18c1a0: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB78u, 0x18C19Cu, 0x18C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1A4u;
label_18c1a4:
    // 0x18c1a4: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x18c1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x18c1a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18c1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18c1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1b0: 0xc06303a  jal         func_18C0E8
    ctx->pc = 0x18C1B0u;
    SET_GPR_U32(ctx, 31, 0x18C1B8u);
    ctx->pc = 0x18C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1B0u;
    // 0x18c1b4: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C0E8u, 0x18C1B0u, 0x18C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1B8u;
label_18c1b8:
    // 0x18c1b8: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x18c1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18c1bc: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C1BCu;
    {
        const bool branch_taken_0x18c1bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1BCu;
        // 0x18c1c0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c1bc) {
            ctx->pc = 0x18C1E0u;
            goto label_18c1e0;
        }
    }
    ctx->pc = 0x18C1C4u;
    // 0x18c1c4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18c1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18c1c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18c1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1cc: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x18c1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x18c1d0: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x18C1D0u;
    SET_GPR_U32(ctx, 31, 0x18C1D8u);
    ctx->pc = 0x18C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1D0u;
    // 0x18c1d4: 0x26a60024  addiu       $a2, $s5, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x18C1D0u, 0x18C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1D8u;
label_18c1d8:
    // 0x18c1d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18C1D8u;
    {
        const bool branch_taken_0x18c1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1D8u;
        // 0x18c1dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c1d8) {
            ctx->pc = 0x18C1F8u;
            goto label_18c1f8;
        }
    }
    ctx->pc = 0x18C1E0u;
label_18c1e0:
    // 0x18c1e0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18c1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18c1e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18c1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1e8: 0x24a530c0  addiu       $a1, $a1, 0x30C0
    ctx->pc = 0x18c1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12480));
    // 0x18c1ec: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x18C1ECu;
    SET_GPR_U32(ctx, 31, 0x18C1F4u);
    ctx->pc = 0x18C1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1ECu;
    // 0x18c1f0: 0x26a60024  addiu       $a2, $s5, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x18C1ECu, 0x18C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1F4u;
label_18c1f4:
    // 0x18c1f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18c1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18c1f8:
    // 0x18c1f8: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x18C1F8u;
    SET_GPR_U32(ctx, 31, 0x18C200u);
    ctx->pc = 0x18C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1F8u;
    // 0x18c1fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x18C1F8u, 0x18C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C200u;
label_18c200:
    // 0x18c200: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x18c200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c204: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18c204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c208: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x18c208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x18c20c: 0x282202a  slt         $a0, $s4, $v0
    ctx->pc = 0x18c20cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18c210: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x18c210u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x18c214: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x18c214u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18c218: 0x10600069  beqz        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x18C218u;
    {
        const bool branch_taken_0x18c218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C218u;
        // 0x18c21c: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c218) {
            ctx->pc = 0x18C3C0u;
            goto label_18c3c0;
        }
    }
    ctx->pc = 0x18C220u;
label_18c220:
    // 0x18c220: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x18c220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x18c224: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x18c224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x18c228: 0x2e63018  mult        $a2, $s7, $a2
    ctx->pc = 0x18c228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x18c22c: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x18c22cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18c230: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18c230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18c234: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x18c234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c238: 0x24a530e8  addiu       $a1, $a1, 0x30E8
    ctx->pc = 0x18c238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12520));
    // 0x18c23c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c240: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x18C240u;
    SET_GPR_U32(ctx, 31, 0x18C248u);
    ctx->pc = 0x18C244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C240u;
    // 0x18c244: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x18C240u, 0x18C248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C248u;
label_18c248:
    // 0x18c248: 0xc05fa5e  jal         func_17E978
    ctx->pc = 0x18C248u;
    SET_GPR_U32(ctx, 31, 0x18C250u);
    ctx->pc = 0x17E978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E978u, 0x18C248u, 0x18C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C250u;
label_18c250:
    // 0x18c250: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x18C250u;
    SET_GPR_U32(ctx, 31, 0x18C258u);
    ctx->pc = 0x18C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C250u;
    // 0x18c254: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18C250u, 0x18C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C258u;
label_18c258:
    // 0x18c258: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18c258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c25c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18c25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c264: 0xc060284  jal         func_180A10
    ctx->pc = 0x18C264u;
    SET_GPR_U32(ctx, 31, 0x18C26Cu);
    ctx->pc = 0x18C268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C264u;
    // 0x18c268: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x18C264u, 0x18C26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C26Cu;
label_18c26c:
    // 0x18c26c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x18c270: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18c270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18c274: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x18c274u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x18c278: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x18c278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x18c27c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x18c27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c280: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x18c280u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x18c284: 0xa643001c  sh          $v1, 0x1C($s2)
    ctx->pc = 0x18c284u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x18c288: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x18c288u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
    // 0x18c28c: 0xa6400020  sh          $zero, 0x20($s2)
    ctx->pc = 0x18c28cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x18c290: 0xa6400022  sh          $zero, 0x22($s2)
    ctx->pc = 0x18c290u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x18c294: 0xae560004  sw          $s6, 0x4($s2)
    ctx->pc = 0x18c294u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 22));
    // 0x18c298: 0xa643001e  sh          $v1, 0x1E($s2)
    ctx->pc = 0x18c298u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x18c29c: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x18c29cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x18c2a0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C2A0u;
    {
        const bool branch_taken_0x18c2a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C2A0u;
        // 0x18c2a4: 0xae440010  sw          $a0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c2a0) {
            ctx->pc = 0x18C2B0u;
            goto label_18c2b0;
        }
    }
    ctx->pc = 0x18C2A8u;
    // 0x18c2a8: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x18C2A8u;
    SET_GPR_U32(ctx, 31, 0x18C2B0u);
    ctx->pc = 0x18C2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2A8u;
    // 0x18c2ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x18C2A8u, 0x18C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2B0u;
label_18c2b0:
    // 0x18c2b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18c2b4: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x18c2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x18c2b8: 0x2442eb60  addiu       $v0, $v0, -0x14A0
    ctx->pc = 0x18c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962016));
    // 0x18c2bc: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x18c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x18c2c0: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x18c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x18c2c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18c2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2c8: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x18c2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x18c2cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18c2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c2d0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x18c2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x18c2d4: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x18C2D4u;
    SET_GPR_U32(ctx, 31, 0x18C2DCu);
    ctx->pc = 0x18C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2D4u;
    // 0x18c2d8: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x18C2D4u, 0x18C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2DCu;
label_18c2dc:
    // 0x18c2dc: 0x8e02c708  lw          $v0, -0x38F8($s0)
    ctx->pc = 0x18c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294952712)));
    // 0x18c2e0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18C2E0u;
    {
        const bool branch_taken_0x18c2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c2e0) {
            ctx->pc = 0x18C2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C2E0u;
            // 0x18c2e4: 0x8e04c708  lw          $a0, -0x38F8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294952712)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C2F8u;
            goto label_18c2f8;
        }
    }
    ctx->pc = 0x18C2E8u;
    // 0x18c2e8: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x18C2E8u;
    SET_GPR_U32(ctx, 31, 0x18C2F0u);
    ctx->pc = 0x18C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2E8u;
    // 0x18c2ec: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x18C2E8u, 0x18C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2F0u;
label_18c2f0:
    // 0x18c2f0: 0xae02c708  sw          $v0, -0x38F8($s0)
    ctx->pc = 0x18c2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294952712), GPR_U32(ctx, 2));
    // 0x18c2f4: 0x8e04c708  lw          $a0, -0x38F8($s0)
    ctx->pc = 0x18c2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294952712)));
label_18c2f8:
    // 0x18c2f8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x18C2F8u;
    SET_GPR_U32(ctx, 31, 0x18C300u);
    ctx->pc = 0x18C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2F8u;
    // 0x18c2fc: 0x26710018  addiu       $s1, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18C2F8u, 0x18C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C300u;
label_18c300:
    // 0x18c300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c304: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18c304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18c308: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x18c308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18c30c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c310: 0xc060284  jal         func_180A10
    ctx->pc = 0x18C310u;
    SET_GPR_U32(ctx, 31, 0x18C318u);
    ctx->pc = 0x18C314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C310u;
    // 0x18c314: 0x24a530f8  addiu       $a1, $a1, 0x30F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x18C310u, 0x18C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C318u;
label_18c318:
    // 0x18c318: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18c318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18c31c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18c31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18c320: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x18c320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x18c324: 0x24420290  addiu       $v0, $v0, 0x290
    ctx->pc = 0x18c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 656));
    // 0x18c328: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x18c328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x18c32c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18c32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c330: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x18c330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x18c334: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c338: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x18C338u;
    SET_GPR_U32(ctx, 31, 0x18C340u);
    ctx->pc = 0x18C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C338u;
    // 0x18c33c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x18C338u, 0x18C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C340u;
label_18c340:
    // 0x18c340: 0xae50002c  sw          $s0, 0x2C($s2)
    ctx->pc = 0x18c340u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 16));
    // 0x18c344: 0xae540030  sw          $s4, 0x30($s2)
    ctx->pc = 0x18c344u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 20));
    // 0x18c348: 0xc05fa66  jal         func_17E998
    ctx->pc = 0x18C348u;
    SET_GPR_U32(ctx, 31, 0x18C350u);
    ctx->pc = 0x18C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C348u;
    // 0x18c34c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E998u, 0x18C348u, 0x18C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C350u;
label_18c350:
    // 0x18c350: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x18C350u;
    SET_GPR_U32(ctx, 31, 0x18C358u);
    ctx->pc = 0x18C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C350u;
    // 0x18c354: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18C350u, 0x18C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C358u;
label_18c358:
    // 0x18c358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18c358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c35c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18c35cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x18c360: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x18c360u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
    // 0x18c364: 0x24a52d68  addiu       $a1, $a1, 0x2D68
    ctx->pc = 0x18c364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11624));
    // 0x18c368: 0x2631c8b0  addiu       $s1, $s1, -0x3750
    ctx->pc = 0x18c368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953136));
    // 0x18c36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c370: 0xc060284  jal         func_180A10
    ctx->pc = 0x18C370u;
    SET_GPR_U32(ctx, 31, 0x18C378u);
    ctx->pc = 0x18C374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C370u;
    // 0x18c374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x18C370u, 0x18C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C378u;
label_18c378:
    // 0x18c378: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18c378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18c37c: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x18c37cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x18c380: 0x24420430  addiu       $v0, $v0, 0x430
    ctx->pc = 0x18c380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1072));
    // 0x18c384: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x18c384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
    // 0x18c388: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x18c388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
    // 0x18c38c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c390: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x18c390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x18c394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18c394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c398: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x18C398u;
    SET_GPR_U32(ctx, 31, 0x18C3A0u);
    ctx->pc = 0x18C39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C398u;
    // 0x18c39c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x18C398u, 0x18C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C3A0u;
label_18c3a0:
    // 0x18c3a0: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x18c3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x18c3a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c3a8: 0x4182a  slt         $v1, $zero, $a0
    ctx->pc = 0x18c3a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x18c3ac: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x18c3acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x18c3b0: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x18c3b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18c3b4: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x18C3B4u;
    {
        const bool branch_taken_0x18c3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3B4u;
        // 0x18c3b8: 0xae500024  sw          $s0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c3b4) {
            ctx->pc = 0x18C220u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_18c220;
        }
    }
    ctx->pc = 0x18C3BCu;
    // 0x18c3bc: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x18c3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_18c3c0:
    // 0x18c3c0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x18c3c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x18c3c4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x18c3c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x18c3c8: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x18c3c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x18c3cc: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x18c3ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x18c3d0: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x18c3d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x18c3d4: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x18c3d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18c3d8: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x18c3d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18c3dc: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x18c3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18c3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x18C3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C3E0u;
        // 0x18c3e4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C3E8u;
}
