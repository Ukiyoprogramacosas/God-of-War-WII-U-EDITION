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

// Function: func_0023C0E0
// Address: 0x23c0e0 - 0x23c270
void func_0023C0E0_0x23c0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C0E0_0x23c0e0");
#endif

    switch (ctx->pc) {
        case 0x23c10cu: goto label_23c10c;
        case 0x23c130u: goto label_23c130;
        case 0x23c15cu: goto label_23c15c;
        case 0x23c18cu: goto label_23c18c;
        case 0x23c1acu: goto label_23c1ac;
        case 0x23c1e4u: goto label_23c1e4;
        case 0x23c1f0u: goto label_23c1f0;
        case 0x23c224u: goto label_23c224;
        default: break;
    }

    ctx->pc = 0x23c0e0u;

    // 0x23c0e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23c0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23c0e4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x23c0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x23c0e8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x23c0e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x23c0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x23c0f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x23c0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x23c0f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x23c0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x23c0f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23c0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23c0fc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x23c0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x23c100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c104: 0xc045f20  jal         func_117C80
    ctx->pc = 0x23C104u;
    SET_GPR_U32(ctx, 31, 0x23C10Cu);
    ctx->pc = 0x23C108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C104u;
    // 0x23c108: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x23C104u, 0x23C10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C10Cu;
label_23c10c:
    // 0x23c10c: 0x8eb30020  lw          $s3, 0x20($s5)
    ctx->pc = 0x23c10cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x23c110: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x23c110u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23c114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c118: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23c118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c11c: 0x8eb00030  lw          $s0, 0x30($s5)
    ctx->pc = 0x23c11cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x23c120: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x23c120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c124: 0x8eb10034  lw          $s1, 0x34($s5)
    ctx->pc = 0x23c124u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x23c128: 0xc045b42  jal         func_116D08
    ctx->pc = 0x23C128u;
    SET_GPR_U32(ctx, 31, 0x23C130u);
    ctx->pc = 0x23C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C128u;
    // 0x23c12c: 0x8eb2003c  lw          $s2, 0x3C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x23C128u, 0x23C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C130u;
label_23c130:
    // 0x23c130: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23c130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23c134: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x23c134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x23c138: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x23c138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
    // 0x23c13c: 0xae900064  sw          $s0, 0x64($s4)
    ctx->pc = 0x23c13cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 16));
    // 0x23c140: 0xae910068  sw          $s1, 0x68($s4)
    ctx->pc = 0x23c140u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 17));
    // 0x23c144: 0xae920078  sw          $s2, 0x78($s4)
    ctx->pc = 0x23c144u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 18));
    // 0x23c148: 0xae80005c  sw          $zero, 0x5C($s4)
    ctx->pc = 0x23c148u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 0));
    // 0x23c14c: 0xae800060  sw          $zero, 0x60($s4)
    ctx->pc = 0x23c14cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 0));
    // 0x23c150: 0xae80006c  sw          $zero, 0x6C($s4)
    ctx->pc = 0x23c150u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 0));
    // 0x23c154: 0xc04060a  jal         func_101828
    ctx->pc = 0x23C154u;
    SET_GPR_U32(ctx, 31, 0x23C15Cu);
    ctx->pc = 0x23C158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C154u;
    // 0x23c158: 0xae820058  sw          $v0, 0x58($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23C154u, 0x23C15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C15Cu;
label_23c15c:
    // 0x23c15c: 0x8e840078  lw          $a0, 0x78($s4)
    ctx->pc = 0x23c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x23c160: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x23c160u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x23c164: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c168: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23c168u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23c16c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C16Cu;
    {
        const bool branch_taken_0x23c16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c16c) {
            ctx->pc = 0x23C170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C16Cu;
            // 0x23c170: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C174u;
            goto label_23c174;
        }
    }
    ctx->pc = 0x23C174u;
label_23c174:
    // 0x23c174: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23c174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23c178: 0x2012  mflo        $a0
    ctx->pc = 0x23c178u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23c17c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23c17cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23c180: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23c180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c184: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x23C184u;
    SET_GPR_U32(ctx, 31, 0x23C18Cu);
    ctx->pc = 0x23C188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C184u;
    // 0x23c188: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23C184u, 0x23C18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C18Cu;
label_23c18c:
    // 0x23c18c: 0x8eb0002c  lw          $s0, 0x2C($s5)
    ctx->pc = 0x23c18cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x23c190: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23c190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c194: 0x8e83004c  lw          $v1, 0x4C($s4)
    ctx->pc = 0x23c194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
    // 0x23c198: 0xae900060  sw          $s0, 0x60($s4)
    ctx->pc = 0x23c198u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 96), GPR_U32(ctx, 16));
    // 0x23c19c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x23c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x23c1a0: 0xae820074  sw          $v0, 0x74($s4)
    ctx->pc = 0x23c1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 116), GPR_U32(ctx, 2));
    // 0x23c1a4: 0xc04060a  jal         func_101828
    ctx->pc = 0x23C1A4u;
    SET_GPR_U32(ctx, 31, 0x23C1ACu);
    ctx->pc = 0x23C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1A4u;
    // 0x23c1a8: 0xae85006c  sw          $a1, 0x6C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 108), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23C1A4u, 0x23C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1ACu;
label_23c1ac:
    // 0x23c1ac: 0x8e930068  lw          $s3, 0x68($s4)
    ctx->pc = 0x23c1acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x23c1b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23c1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c1b4: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x23c1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x23c1b8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23c1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23c1bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23c1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c1c0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x23c1c0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x23c1c4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C1C4u;
    {
        const bool branch_taken_0x23c1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c1c4) {
            ctx->pc = 0x23C1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C1C4u;
            // 0x23c1c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C1CCu;
            goto label_23c1cc;
        }
    }
    ctx->pc = 0x23C1CCu;
label_23c1cc:
    // 0x23c1cc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x23c1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x23c1d0: 0x1012  mflo        $v0
    ctx->pc = 0x23c1d0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x23c1d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23c1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c1dc: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x23C1DCu;
    SET_GPR_U32(ctx, 31, 0x23C1E4u);
    ctx->pc = 0x23C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1DCu;
    // 0x23c1e0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23C1DCu, 0x23C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1E4u;
label_23c1e4:
    // 0x23c1e4: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x23C1E4u;
    {
        const bool branch_taken_0x23c1e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1E4u;
        // 0x23c1e8: 0xae82005c  sw          $v0, 0x5C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1e4) {
            ctx->pc = 0x23C240u;
            goto label_23c240;
        }
    }
    ctx->pc = 0x23C1ECu;
    // 0x23c1ec: 0x0  nop
    ctx->pc = 0x23c1ecu;
    // NOP
label_23c1f0:
    // 0x23c1f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x23c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c1f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c1f8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x23c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23c1fc: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x23c1fcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x23c200: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C200u;
    {
        const bool branch_taken_0x23c200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c200) {
            ctx->pc = 0x23C204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C200u;
            // 0x23c204: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C208u;
            goto label_23c208;
        }
    }
    ctx->pc = 0x23C208u;
label_23c208:
    // 0x23c208: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x23c208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x23c20c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x23c20cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x23c210: 0x1812  mflo        $v1
    ctx->pc = 0x23c210u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x23c214: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23c214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c218: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23c218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c21c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x23C21Cu;
    SET_GPR_U32(ctx, 31, 0x23C224u);
    ctx->pc = 0x23C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C21Cu;
    // 0x23c220: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x23C21Cu, 0x23C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C224u;
label_23c224:
    // 0x23c224: 0x8e84005c  lw          $a0, 0x5C($s4)
    ctx->pc = 0x23c224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x23c228: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x23c228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23c22c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23c22cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c230: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23c230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23c234: 0x233202b  sltu        $a0, $s1, $s3
    ctx->pc = 0x23c234u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x23c238: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x23C238u;
    {
        const bool branch_taken_0x23c238 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C238u;
        // 0x23c23c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c238) {
            ctx->pc = 0x23C1F0u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_23c1f0;
        }
    }
    ctx->pc = 0x23C240u;
label_23c240:
    // 0x23c240: 0x8ea30038  lw          $v1, 0x38($s5)
    ctx->pc = 0x23c240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x23c244: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x23c244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c248: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x23c248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23c24c: 0xae830070  sw          $v1, 0x70($s4)
    ctx->pc = 0x23c24cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 3));
    // 0x23c250: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x23c250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c254: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x23c254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c258: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23c258u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c25c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x23c25cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c260: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x23c260u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c268: 0x3e00008  jr          $ra
    ctx->pc = 0x23C268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C268u;
        // 0x23c26c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C270u;
}
