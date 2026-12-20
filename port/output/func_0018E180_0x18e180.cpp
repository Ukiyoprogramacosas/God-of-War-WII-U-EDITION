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

// Function: func_0018E180
// Address: 0x18e180 - 0x18e290
void func_0018E180_0x18e180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018E180_0x18e180");
#endif

    switch (ctx->pc) {
        case 0x18e180u: goto label_18e180;
        case 0x18e184u: goto label_18e184;
        case 0x18e188u: goto label_18e188;
        case 0x18e18cu: goto label_18e18c;
        case 0x18e190u: goto label_18e190;
        case 0x18e194u: goto label_18e194;
        case 0x18e198u: goto label_18e198;
        case 0x18e19cu: goto label_18e19c;
        case 0x18e1a0u: goto label_18e1a0;
        case 0x18e1a4u: goto label_18e1a4;
        case 0x18e1a8u: goto label_18e1a8;
        case 0x18e1acu: goto label_18e1ac;
        case 0x18e1b0u: goto label_18e1b0;
        case 0x18e1b4u: goto label_18e1b4;
        case 0x18e1b8u: goto label_18e1b8;
        case 0x18e1bcu: goto label_18e1bc;
        case 0x18e1c0u: goto label_18e1c0;
        case 0x18e1c4u: goto label_18e1c4;
        case 0x18e1c8u: goto label_18e1c8;
        case 0x18e1ccu: goto label_18e1cc;
        case 0x18e1d0u: goto label_18e1d0;
        case 0x18e1d4u: goto label_18e1d4;
        case 0x18e1d8u: goto label_18e1d8;
        case 0x18e1dcu: goto label_18e1dc;
        case 0x18e1e0u: goto label_18e1e0;
        case 0x18e1e4u: goto label_18e1e4;
        case 0x18e1e8u: goto label_18e1e8;
        case 0x18e1ecu: goto label_18e1ec;
        case 0x18e1f0u: goto label_18e1f0;
        case 0x18e1f4u: goto label_18e1f4;
        case 0x18e1f8u: goto label_18e1f8;
        case 0x18e1fcu: goto label_18e1fc;
        case 0x18e200u: goto label_18e200;
        case 0x18e204u: goto label_18e204;
        case 0x18e208u: goto label_18e208;
        case 0x18e20cu: goto label_18e20c;
        case 0x18e210u: goto label_18e210;
        case 0x18e214u: goto label_18e214;
        case 0x18e218u: goto label_18e218;
        case 0x18e21cu: goto label_18e21c;
        case 0x18e220u: goto label_18e220;
        case 0x18e224u: goto label_18e224;
        case 0x18e228u: goto label_18e228;
        case 0x18e22cu: goto label_18e22c;
        case 0x18e230u: goto label_18e230;
        case 0x18e234u: goto label_18e234;
        case 0x18e238u: goto label_18e238;
        case 0x18e23cu: goto label_18e23c;
        case 0x18e240u: goto label_18e240;
        case 0x18e244u: goto label_18e244;
        case 0x18e248u: goto label_18e248;
        case 0x18e24cu: goto label_18e24c;
        case 0x18e250u: goto label_18e250;
        case 0x18e254u: goto label_18e254;
        case 0x18e258u: goto label_18e258;
        case 0x18e25cu: goto label_18e25c;
        case 0x18e260u: goto label_18e260;
        case 0x18e264u: goto label_18e264;
        case 0x18e268u: goto label_18e268;
        case 0x18e26cu: goto label_18e26c;
        case 0x18e270u: goto label_18e270;
        case 0x18e274u: goto label_18e274;
        case 0x18e278u: goto label_18e278;
        case 0x18e27cu: goto label_18e27c;
        case 0x18e280u: goto label_18e280;
        case 0x18e284u: goto label_18e284;
        case 0x18e288u: goto label_18e288;
        case 0x18e28cu: goto label_18e28c;
        default: break;
    }

    ctx->pc = 0x18e180u;

label_18e180:
    // 0x18e180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18e180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_18e184:
    // 0x18e184: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18e184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_18e188:
    // 0x18e188: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18e188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_18e18c:
    // 0x18e18c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18e18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18e190:
    // 0x18e190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18e194:
    // 0x18e194: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x18e194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_18e198:
    // 0x18e198: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x18e198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_18e19c:
    // 0x18e19c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_18e1a0:
    if (ctx->pc == 0x18E1A0u) {
        ctx->pc = 0x18E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E19Cu;
        // 0x18e1a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E1A4u;
        goto label_18e1a4;
    }
    ctx->pc = 0x18E19Cu;
    {
        const bool branch_taken_0x18e19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E19Cu;
        // 0x18e1a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e19c) {
            ctx->pc = 0x18E1D4u;
            goto label_18e1d4;
        }
    }
    ctx->pc = 0x18E1A4u;
label_18e1a4:
    // 0x18e1a4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18e1a8:
    // 0x18e1a8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x18e1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_18e1ac:
    // 0x18e1ac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18e1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18e1b0:
    // 0x18e1b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18e1b4:
    // 0x18e1b4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18e1b8:
    // 0x18e1b8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18e1bc:
    // 0x18e1bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18e1c0:
    // 0x18e1c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18e1c4:
    // 0x18e1c4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_18e1c8:
    if (ctx->pc == 0x18E1C8u) {
        ctx->pc = 0x18E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1C4u;
        // 0x18e1c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E1CCu;
        goto label_18e1cc;
    }
    ctx->pc = 0x18E1C4u;
    {
        const bool branch_taken_0x18e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x18E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1C4u;
        // 0x18e1c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e1c4) {
            ctx->pc = 0x18E1D0u;
            goto label_18e1d0;
        }
    }
    ctx->pc = 0x18E1CCu;
label_18e1cc:
    // 0x18e1cc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18e1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18e1d0:
    // 0x18e1d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18e1d4:
    // 0x18e1d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x18e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18e1d8:
    // 0x18e1d8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18e1d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18e1dc:
    // 0x18e1dc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18e1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18e1e0:
    // 0x18e1e0: 0x40f809  jalr        $v0
label_18e1e4:
    if (ctx->pc == 0x18E1E4u) {
        ctx->pc = 0x18E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1E0u;
        // 0x18e1e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E1E8u;
        goto label_18e1e8;
    }
    ctx->pc = 0x18E1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E1E8u);
        ctx->pc = 0x18E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1E0u;
        // 0x18e1e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E1E0u, 0x18E1E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E1E8u;
label_18e1e8:
    // 0x18e1e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18e1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e1ec:
    // 0x18e1ec: 0xc081a44  jal         func_206910
label_18e1f0:
    if (ctx->pc == 0x18E1F0u) {
        ctx->pc = 0x18E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E1ECu;
        // 0x18e1f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E1F4u;
        goto label_18e1f4;
    }
    ctx->pc = 0x18E1ECu;
    SET_GPR_U32(ctx, 31, 0x18E1F4u);
    ctx->pc = 0x18E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E1ECu;
    // 0x18e1f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x18E1ECu, 0x18E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1F4u;
label_18e1f4:
    // 0x18e1f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x18e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18e1f8:
    // 0x18e1f8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18e1f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18e1fc:
    // 0x18e1fc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18e200:
    // 0x18e200: 0x40f809  jalr        $v0
label_18e204:
    if (ctx->pc == 0x18E204u) {
        ctx->pc = 0x18E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E200u;
        // 0x18e204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E208u;
        goto label_18e208;
    }
    ctx->pc = 0x18E200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18E208u);
        ctx->pc = 0x18E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E200u;
        // 0x18e204: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E200u, 0x18E208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18E208u;
label_18e208:
    // 0x18e208: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18e208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18e20c:
    // 0x18e20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18e20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e210:
    // 0x18e210: 0xc081a18  jal         func_206860
label_18e214:
    if (ctx->pc == 0x18E214u) {
        ctx->pc = 0x18E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E210u;
        // 0x18e214: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E218u;
        goto label_18e218;
    }
    ctx->pc = 0x18E210u;
    SET_GPR_U32(ctx, 31, 0x18E218u);
    ctx->pc = 0x18E214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E210u;
    // 0x18e214: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x18E210u, 0x18E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E218u;
label_18e218:
    // 0x18e218: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18e218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18e21c:
    // 0x18e21c: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_18e220:
    if (ctx->pc == 0x18E220u) {
        ctx->pc = 0x18E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E21Cu;
        // 0x18e220: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E224u;
        goto label_18e224;
    }
    ctx->pc = 0x18E21Cu;
    {
        const bool branch_taken_0x18e21c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E21Cu;
        // 0x18e220: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e21c) {
            ctx->pc = 0x18E258u;
            goto label_18e258;
        }
    }
    ctx->pc = 0x18E224u;
label_18e224:
    // 0x18e224: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x18e224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_18e228:
    // 0x18e228: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x18e228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_18e22c:
    // 0x18e22c: 0x8ca2006c  lw          $v0, 0x6C($a1)
    ctx->pc = 0x18e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
label_18e230:
    // 0x18e230: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x18e230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
label_18e234:
    // 0x18e234: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x18e234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_18e238:
    // 0x18e238: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x18e238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_18e23c:
    // 0x18e23c: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x18e23cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
label_18e240:
    // 0x18e240: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x18e240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_18e244:
    // 0x18e244: 0x84a2002a  lh          $v0, 0x2A($a1)
    ctx->pc = 0x18e244u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
label_18e248:
    // 0x18e248: 0x5044000b  beql        $v0, $a0, . + 4 + (0xB << 2)
label_18e24c:
    if (ctx->pc == 0x18E24Cu) {
        ctx->pc = 0x18E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E248u;
        // 0x18e24c: 0xa622002a  sh          $v0, 0x2A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E250u;
        goto label_18e250;
    }
    ctx->pc = 0x18E248u;
    {
        const bool branch_taken_0x18e248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x18e248) {
            ctx->pc = 0x18E24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E248u;
            // 0x18e24c: 0xa622002a  sh          $v0, 0x2A($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E278u;
            goto label_18e278;
        }
    }
    ctx->pc = 0x18E250u;
label_18e250:
    // 0x18e250: 0x1000000a  b           . + 4 + (0xA << 2)
label_18e254:
    if (ctx->pc == 0x18E254u) {
        ctx->pc = 0x18E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E250u;
        // 0x18e254: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E258u;
        goto label_18e258;
    }
    ctx->pc = 0x18E250u;
    {
        const bool branch_taken_0x18e250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E250u;
        // 0x18e254: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e250) {
            ctx->pc = 0x18E27Cu;
            goto label_18e27c;
        }
    }
    ctx->pc = 0x18E258u;
label_18e258:
    // 0x18e258: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18e258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18e25c:
    // 0x18e25c: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x18e25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
label_18e260:
    // 0x18e260: 0x2442d748  addiu       $v0, $v0, -0x28B8
    ctx->pc = 0x18e260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956872));
label_18e264:
    // 0x18e264: 0x2463dd88  addiu       $v1, $v1, -0x2278
    ctx->pc = 0x18e264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958472));
label_18e268:
    // 0x18e268: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x18e268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_18e26c:
    // 0x18e26c: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x18e26cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_18e270:
    // 0x18e270: 0xac804f24  sw          $zero, 0x4F24($a0)
    ctx->pc = 0x18e270u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20260), GPR_U32(ctx, 0));
label_18e274:
    // 0x18e274: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x18e274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_18e278:
    // 0x18e278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18e278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18e27c:
    // 0x18e27c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18e27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18e280:
    // 0x18e280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18e284:
    // 0x18e284: 0x3e00008  jr          $ra
label_18e288:
    if (ctx->pc == 0x18E288u) {
        ctx->pc = 0x18E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E284u;
        // 0x18e288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18E28Cu;
        goto label_18e28c;
    }
    ctx->pc = 0x18E284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E284u;
        // 0x18e288: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E28Cu;
label_18e28c:
    // 0x18e28c: 0x0  nop
    ctx->pc = 0x18e28cu;
    // NOP
    ctx->pc = 0x18e290u;
}
