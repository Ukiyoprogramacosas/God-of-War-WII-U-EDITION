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

// Function: func_0019C0A0
// Address: 0x19c0a0 - 0x19c228
void func_0019C0A0_0x19c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C0A0_0x19c0a0");
#endif

    switch (ctx->pc) {
        case 0x19c0a0u: goto label_19c0a0;
        case 0x19c0a4u: goto label_19c0a4;
        case 0x19c0a8u: goto label_19c0a8;
        case 0x19c0acu: goto label_19c0ac;
        case 0x19c0b0u: goto label_19c0b0;
        case 0x19c0b4u: goto label_19c0b4;
        case 0x19c0b8u: goto label_19c0b8;
        case 0x19c0bcu: goto label_19c0bc;
        case 0x19c0c0u: goto label_19c0c0;
        case 0x19c0c4u: goto label_19c0c4;
        case 0x19c0c8u: goto label_19c0c8;
        case 0x19c0ccu: goto label_19c0cc;
        case 0x19c0d0u: goto label_19c0d0;
        case 0x19c0d4u: goto label_19c0d4;
        case 0x19c0d8u: goto label_19c0d8;
        case 0x19c0dcu: goto label_19c0dc;
        case 0x19c0e0u: goto label_19c0e0;
        case 0x19c0e4u: goto label_19c0e4;
        case 0x19c0e8u: goto label_19c0e8;
        case 0x19c0ecu: goto label_19c0ec;
        case 0x19c0f0u: goto label_19c0f0;
        case 0x19c0f4u: goto label_19c0f4;
        case 0x19c0f8u: goto label_19c0f8;
        case 0x19c0fcu: goto label_19c0fc;
        case 0x19c100u: goto label_19c100;
        case 0x19c104u: goto label_19c104;
        case 0x19c108u: goto label_19c108;
        case 0x19c10cu: goto label_19c10c;
        case 0x19c110u: goto label_19c110;
        case 0x19c114u: goto label_19c114;
        case 0x19c118u: goto label_19c118;
        case 0x19c11cu: goto label_19c11c;
        case 0x19c120u: goto label_19c120;
        case 0x19c124u: goto label_19c124;
        case 0x19c128u: goto label_19c128;
        case 0x19c12cu: goto label_19c12c;
        case 0x19c130u: goto label_19c130;
        case 0x19c134u: goto label_19c134;
        case 0x19c138u: goto label_19c138;
        case 0x19c13cu: goto label_19c13c;
        case 0x19c140u: goto label_19c140;
        case 0x19c144u: goto label_19c144;
        case 0x19c148u: goto label_19c148;
        case 0x19c14cu: goto label_19c14c;
        case 0x19c150u: goto label_19c150;
        case 0x19c154u: goto label_19c154;
        case 0x19c158u: goto label_19c158;
        case 0x19c15cu: goto label_19c15c;
        case 0x19c160u: goto label_19c160;
        case 0x19c164u: goto label_19c164;
        case 0x19c168u: goto label_19c168;
        case 0x19c16cu: goto label_19c16c;
        case 0x19c170u: goto label_19c170;
        case 0x19c174u: goto label_19c174;
        case 0x19c178u: goto label_19c178;
        case 0x19c17cu: goto label_19c17c;
        case 0x19c180u: goto label_19c180;
        case 0x19c184u: goto label_19c184;
        case 0x19c188u: goto label_19c188;
        case 0x19c18cu: goto label_19c18c;
        case 0x19c190u: goto label_19c190;
        case 0x19c194u: goto label_19c194;
        case 0x19c198u: goto label_19c198;
        case 0x19c19cu: goto label_19c19c;
        case 0x19c1a0u: goto label_19c1a0;
        case 0x19c1a4u: goto label_19c1a4;
        case 0x19c1a8u: goto label_19c1a8;
        case 0x19c1acu: goto label_19c1ac;
        case 0x19c1b0u: goto label_19c1b0;
        case 0x19c1b4u: goto label_19c1b4;
        case 0x19c1b8u: goto label_19c1b8;
        case 0x19c1bcu: goto label_19c1bc;
        case 0x19c1c0u: goto label_19c1c0;
        case 0x19c1c4u: goto label_19c1c4;
        case 0x19c1c8u: goto label_19c1c8;
        case 0x19c1ccu: goto label_19c1cc;
        case 0x19c1d0u: goto label_19c1d0;
        case 0x19c1d4u: goto label_19c1d4;
        case 0x19c1d8u: goto label_19c1d8;
        case 0x19c1dcu: goto label_19c1dc;
        case 0x19c1e0u: goto label_19c1e0;
        case 0x19c1e4u: goto label_19c1e4;
        case 0x19c1e8u: goto label_19c1e8;
        case 0x19c1ecu: goto label_19c1ec;
        case 0x19c1f0u: goto label_19c1f0;
        case 0x19c1f4u: goto label_19c1f4;
        case 0x19c1f8u: goto label_19c1f8;
        case 0x19c1fcu: goto label_19c1fc;
        case 0x19c200u: goto label_19c200;
        case 0x19c204u: goto label_19c204;
        case 0x19c208u: goto label_19c208;
        case 0x19c20cu: goto label_19c20c;
        case 0x19c210u: goto label_19c210;
        case 0x19c214u: goto label_19c214;
        case 0x19c218u: goto label_19c218;
        case 0x19c21cu: goto label_19c21c;
        case 0x19c220u: goto label_19c220;
        case 0x19c224u: goto label_19c224;
        default: break;
    }

    ctx->pc = 0x19c0a0u;

label_19c0a0:
    // 0x19c0a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x19c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_19c0a4:
    // 0x19c0a4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c0a8:
    // 0x19c0a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x19c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_19c0ac:
    // 0x19c0ac: 0x8c42c9b0  lw          $v0, -0x3650($v0)
    ctx->pc = 0x19c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953392)));
label_19c0b0:
    // 0x19c0b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19c0b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c0b4:
    // 0x19c0b4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x19c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_19c0b8:
    // 0x19c0b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x19c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_19c0bc:
    // 0x19c0bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x19c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_19c0c0:
    // 0x19c0c0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19c0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_19c0c4:
    // 0x19c0c4: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
label_19c0c8:
    if (ctx->pc == 0x19C0C8u) {
        ctx->pc = 0x19C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0C4u;
        // 0x19c0c8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C0CCu;
        goto label_19c0cc;
    }
    ctx->pc = 0x19C0C4u;
    {
        const bool branch_taken_0x19c0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0C4u;
        // 0x19c0c8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0c4) {
            ctx->pc = 0x19C200u;
            goto label_19c200;
        }
    }
    ctx->pc = 0x19C0CCu;
label_19c0cc:
    // 0x19c0cc: 0xc066ebe  jal         func_19BAF8
label_19c0d0:
    if (ctx->pc == 0x19C0D0u) {
        ctx->pc = 0x19C0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0CCu;
        // 0x19c0d0: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C0D4u;
        goto label_19c0d4;
    }
    ctx->pc = 0x19C0CCu;
    SET_GPR_U32(ctx, 31, 0x19C0D4u);
    ctx->pc = 0x19C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C0CCu;
    // 0x19c0d0: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x19C0CCu, 0x19C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C0D4u;
label_19c0d4:
    // 0x19c0d4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x19c0d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_19c0d8:
    // 0x19c0d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19c0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_19c0dc:
    // 0x19c0dc: 0x2684e848  addiu       $a0, $s4, -0x17B8
    ctx->pc = 0x19c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_19c0e0:
    // 0x19c0e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x19c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_19c0e4:
    // 0x19c0e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19c0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c0e8:
    // 0x19c0e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19c0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19c0ec:
    // 0x19c0ec: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19c0f0:
    // 0x19c0f0: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x19c0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_19c0f4:
    // 0x19c0f4: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x19c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19c0f8:
    // 0x19c0f8: 0x40f809  jalr        $v0
label_19c0fc:
    if (ctx->pc == 0x19C0FCu) {
        ctx->pc = 0x19C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0F8u;
        // 0x19c0fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C100u;
        goto label_19c100;
    }
    ctx->pc = 0x19C0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C100u);
        ctx->pc = 0x19C0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0F8u;
        // 0x19c0fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C0F8u, 0x19C100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C100u;
label_19c100:
    // 0x19c100: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x19c100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_19c104:
    // 0x19c104: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x19c104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_19c108:
    // 0x19c108: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19c10c:
    if (ctx->pc == 0x19C10Cu) {
        ctx->pc = 0x19C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C108u;
        // 0x19c10c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C110u;
        goto label_19c110;
    }
    ctx->pc = 0x19C108u;
    {
        const bool branch_taken_0x19c108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C108u;
        // 0x19c10c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c108) {
            ctx->pc = 0x19C144u;
            goto label_19c144;
        }
    }
    ctx->pc = 0x19C110u;
label_19c110:
    // 0x19c110: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19c110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19c114:
    // 0x19c114: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x19c114u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_19c118:
    // 0x19c118: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19c118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19c11c:
    // 0x19c11c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c120:
    // 0x19c120: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19c120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19c124:
    // 0x19c124: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19c124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19c128:
    // 0x19c128: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19c128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19c12c:
    // 0x19c12c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19c130:
    // 0x19c130: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_19c134:
    if (ctx->pc == 0x19C134u) {
        ctx->pc = 0x19C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C130u;
        // 0x19c134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C138u;
        goto label_19c138;
    }
    ctx->pc = 0x19C130u;
    {
        const bool branch_taken_0x19c130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C130u;
        // 0x19c134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c130) {
            ctx->pc = 0x19C140u;
            goto label_19c140;
        }
    }
    ctx->pc = 0x19C138u;
label_19c138:
    // 0x19c138: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x19c138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19c13c:
    // 0x19c13c: 0x0  nop
    ctx->pc = 0x19c13cu;
    // NOP
label_19c140:
    // 0x19c140: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x19c140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19c144:
    // 0x19c144: 0x8cf20000  lw          $s2, 0x0($a3)
    ctx->pc = 0x19c144u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_19c148:
    // 0x19c148: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x19c148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_19c14c:
    // 0x19c14c: 0x24843ae8  addiu       $a0, $a0, 0x3AE8
    ctx->pc = 0x19c14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15080));
label_19c150:
    // 0x19c150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c154:
    // 0x19c154: 0xc05d5e0  jal         func_175780
label_19c158:
    if (ctx->pc == 0x19C158u) {
        ctx->pc = 0x19C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C154u;
        // 0x19c158: 0x8e500104  lw          $s0, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C15Cu;
        goto label_19c15c;
    }
    ctx->pc = 0x19C154u;
    SET_GPR_U32(ctx, 31, 0x19C15Cu);
    ctx->pc = 0x19C158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C154u;
    // 0x19c158: 0x8e500104  lw          $s0, 0x104($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19C154u, 0x19C15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C15Cu;
label_19c15c:
    // 0x19c15c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c160:
    // 0x19c160: 0xc04e0d8  jal         func_138360
label_19c164:
    if (ctx->pc == 0x19C164u) {
        ctx->pc = 0x19C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C160u;
        // 0x19c164: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C168u;
        goto label_19c168;
    }
    ctx->pc = 0x19C160u;
    SET_GPR_U32(ctx, 31, 0x19C168u);
    ctx->pc = 0x19C164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C160u;
    // 0x19c164: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19C160u, 0x19C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C168u;
label_19c168:
    // 0x19c168: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19c168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c16c:
    // 0x19c16c: 0x620001d  bltz        $s1, . + 4 + (0x1D << 2)
label_19c170:
    if (ctx->pc == 0x19C170u) {
        ctx->pc = 0x19C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C16Cu;
        // 0x19c170: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C174u;
        goto label_19c174;
    }
    ctx->pc = 0x19C16Cu;
    {
        const bool branch_taken_0x19c16c = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x19C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C16Cu;
        // 0x19c170: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c16c) {
            ctx->pc = 0x19C1E4u;
            goto label_19c1e4;
        }
    }
    ctx->pc = 0x19C174u;
label_19c174:
    // 0x19c174: 0x8e500104  lw          $s0, 0x104($s2)
    ctx->pc = 0x19c174u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
label_19c178:
    // 0x19c178: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19c178u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19c17c:
    // 0x19c17c: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x19c17cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_19c180:
    // 0x19c180: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
label_19c184:
    if (ctx->pc == 0x19C184u) {
        ctx->pc = 0x19C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C180u;
        // 0x19c184: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C188u;
        goto label_19c188;
    }
    ctx->pc = 0x19C180u;
    {
        const bool branch_taken_0x19c180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x19c180) {
            ctx->pc = 0x19C184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C180u;
            // 0x19c184: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C198u;
            goto label_19c198;
        }
    }
    ctx->pc = 0x19C188u;
label_19c188:
    // 0x19c188: 0xc04da64  jal         func_136990
label_19c18c:
    if (ctx->pc == 0x19C18Cu) {
        ctx->pc = 0x19C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C188u;
        // 0x19c18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C190u;
        goto label_19c190;
    }
    ctx->pc = 0x19C188u;
    SET_GPR_U32(ctx, 31, 0x19C190u);
    ctx->pc = 0x19C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C188u;
    // 0x19c18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19C188u, 0x19C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C190u;
label_19c190:
    // 0x19c190: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x19c190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_19c194:
    // 0x19c194: 0x0  nop
    ctx->pc = 0x19c194u;
    // NOP
label_19c198:
    // 0x19c198: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x19c198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_19c19c:
    // 0x19c19c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x19c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_19c1a0:
    // 0x19c1a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19c1a4:
    // 0x19c1a4: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x19c1a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_19c1a8:
    // 0x19c1a8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x19c1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_19c1ac:
    // 0x19c1ac: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x19c1acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_19c1b0:
    // 0x19c1b0: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x19c1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_19c1b4:
    // 0x19c1b4: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x19c1b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_19c1b8:
    // 0x19c1b8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x19c1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_19c1bc:
    // 0x19c1bc: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x19c1bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_19c1c0:
    // 0x19c1c0: 0xc089990  jal         func_226640
label_19c1c4:
    if (ctx->pc == 0x19C1C4u) {
        ctx->pc = 0x19C1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1C0u;
        // 0x19c1c4: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1C8u;
        goto label_19c1c8;
    }
    ctx->pc = 0x19C1C0u;
    SET_GPR_U32(ctx, 31, 0x19C1C8u);
    ctx->pc = 0x19C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1C0u;
    // 0x19c1c4: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x19C1C0u, 0x19C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C1C8u;
label_19c1c8:
    // 0x19c1c8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x19c1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_19c1cc:
    // 0x19c1cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c1d0:
    // 0x19c1d0: 0x24a53af0  addiu       $a1, $a1, 0x3AF0
    ctx->pc = 0x19c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15088));
label_19c1d4:
    // 0x19c1d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x19c1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19c1d8:
    // 0x19c1d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19c1d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c1dc:
    // 0x19c1dc: 0xc089df8  jal         func_2277E0
label_19c1e0:
    if (ctx->pc == 0x19C1E0u) {
        ctx->pc = 0x19C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1DCu;
        // 0x19c1e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1E4u;
        goto label_19c1e4;
    }
    ctx->pc = 0x19C1DCu;
    SET_GPR_U32(ctx, 31, 0x19C1E4u);
    ctx->pc = 0x19C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C1DCu;
    // 0x19c1e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2277E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2277E0u, 0x19C1DCu, 0x19C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C1E4u;
label_19c1e4:
    // 0x19c1e4: 0x2682e848  addiu       $v0, $s4, -0x17B8
    ctx->pc = 0x19c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961224));
label_19c1e8:
    // 0x19c1e8: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x19c1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_19c1ec:
    // 0x19c1ec: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19c1f0:
    // 0x19c1f0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x19c1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_19c1f4:
    // 0x19c1f4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x19c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_19c1f8:
    // 0x19c1f8: 0x40f809  jalr        $v0
label_19c1fc:
    if (ctx->pc == 0x19C1FCu) {
        ctx->pc = 0x19C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1F8u;
        // 0x19c1fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C200u;
        goto label_19c200;
    }
    ctx->pc = 0x19C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C200u);
        ctx->pc = 0x19C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1F8u;
        // 0x19c1fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C1F8u, 0x19C200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C200u;
label_19c200:
    // 0x19c200: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19c204:
    // 0x19c204: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x19c204u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
label_19c208:
    // 0x19c208: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x19c208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19c20c:
    // 0x19c20c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x19c20cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19c210:
    // 0x19c210: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x19c210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19c214:
    // 0x19c214: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x19c214u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19c218:
    // 0x19c218: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19c218u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19c21c:
    // 0x19c21c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19c21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19c220:
    // 0x19c220: 0x3e00008  jr          $ra
label_19c224:
    if (ctx->pc == 0x19C224u) {
        ctx->pc = 0x19C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C220u;
        // 0x19c224: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C228u;
        goto label_fallthrough_0x19c220;
    }
    ctx->pc = 0x19C220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C220u;
        // 0x19c224: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19c220:
    ctx->pc = 0x19C228u;
}
