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

// Function: func_0015D160
// Address: 0x15d160 - 0x15d2d8
void func_0015D160_0x15d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D160_0x15d160");
#endif

    switch (ctx->pc) {
        case 0x15d160u: goto label_15d160;
        case 0x15d164u: goto label_15d164;
        case 0x15d168u: goto label_15d168;
        case 0x15d16cu: goto label_15d16c;
        case 0x15d170u: goto label_15d170;
        case 0x15d174u: goto label_15d174;
        case 0x15d178u: goto label_15d178;
        case 0x15d17cu: goto label_15d17c;
        case 0x15d180u: goto label_15d180;
        case 0x15d184u: goto label_15d184;
        case 0x15d188u: goto label_15d188;
        case 0x15d18cu: goto label_15d18c;
        case 0x15d190u: goto label_15d190;
        case 0x15d194u: goto label_15d194;
        case 0x15d198u: goto label_15d198;
        case 0x15d19cu: goto label_15d19c;
        case 0x15d1a0u: goto label_15d1a0;
        case 0x15d1a4u: goto label_15d1a4;
        case 0x15d1a8u: goto label_15d1a8;
        case 0x15d1acu: goto label_15d1ac;
        case 0x15d1b0u: goto label_15d1b0;
        case 0x15d1b4u: goto label_15d1b4;
        case 0x15d1b8u: goto label_15d1b8;
        case 0x15d1bcu: goto label_15d1bc;
        case 0x15d1c0u: goto label_15d1c0;
        case 0x15d1c4u: goto label_15d1c4;
        case 0x15d1c8u: goto label_15d1c8;
        case 0x15d1ccu: goto label_15d1cc;
        case 0x15d1d0u: goto label_15d1d0;
        case 0x15d1d4u: goto label_15d1d4;
        case 0x15d1d8u: goto label_15d1d8;
        case 0x15d1dcu: goto label_15d1dc;
        case 0x15d1e0u: goto label_15d1e0;
        case 0x15d1e4u: goto label_15d1e4;
        case 0x15d1e8u: goto label_15d1e8;
        case 0x15d1ecu: goto label_15d1ec;
        case 0x15d1f0u: goto label_15d1f0;
        case 0x15d1f4u: goto label_15d1f4;
        case 0x15d1f8u: goto label_15d1f8;
        case 0x15d1fcu: goto label_15d1fc;
        case 0x15d200u: goto label_15d200;
        case 0x15d204u: goto label_15d204;
        case 0x15d208u: goto label_15d208;
        case 0x15d20cu: goto label_15d20c;
        case 0x15d210u: goto label_15d210;
        case 0x15d214u: goto label_15d214;
        case 0x15d218u: goto label_15d218;
        case 0x15d21cu: goto label_15d21c;
        case 0x15d220u: goto label_15d220;
        case 0x15d224u: goto label_15d224;
        case 0x15d228u: goto label_15d228;
        case 0x15d22cu: goto label_15d22c;
        case 0x15d230u: goto label_15d230;
        case 0x15d234u: goto label_15d234;
        case 0x15d238u: goto label_15d238;
        case 0x15d23cu: goto label_15d23c;
        case 0x15d240u: goto label_15d240;
        case 0x15d244u: goto label_15d244;
        case 0x15d248u: goto label_15d248;
        case 0x15d24cu: goto label_15d24c;
        case 0x15d250u: goto label_15d250;
        case 0x15d254u: goto label_15d254;
        case 0x15d258u: goto label_15d258;
        case 0x15d25cu: goto label_15d25c;
        case 0x15d260u: goto label_15d260;
        case 0x15d264u: goto label_15d264;
        case 0x15d268u: goto label_15d268;
        case 0x15d26cu: goto label_15d26c;
        case 0x15d270u: goto label_15d270;
        case 0x15d274u: goto label_15d274;
        case 0x15d278u: goto label_15d278;
        case 0x15d27cu: goto label_15d27c;
        case 0x15d280u: goto label_15d280;
        case 0x15d284u: goto label_15d284;
        case 0x15d288u: goto label_15d288;
        case 0x15d28cu: goto label_15d28c;
        case 0x15d290u: goto label_15d290;
        case 0x15d294u: goto label_15d294;
        case 0x15d298u: goto label_15d298;
        case 0x15d29cu: goto label_15d29c;
        case 0x15d2a0u: goto label_15d2a0;
        case 0x15d2a4u: goto label_15d2a4;
        case 0x15d2a8u: goto label_15d2a8;
        case 0x15d2acu: goto label_15d2ac;
        case 0x15d2b0u: goto label_15d2b0;
        case 0x15d2b4u: goto label_15d2b4;
        case 0x15d2b8u: goto label_15d2b8;
        case 0x15d2bcu: goto label_15d2bc;
        case 0x15d2c0u: goto label_15d2c0;
        case 0x15d2c4u: goto label_15d2c4;
        case 0x15d2c8u: goto label_15d2c8;
        case 0x15d2ccu: goto label_15d2cc;
        case 0x15d2d0u: goto label_15d2d0;
        case 0x15d2d4u: goto label_15d2d4;
        default: break;
    }

    ctx->pc = 0x15d160u;

label_15d160:
    // 0x15d160: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x15d160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_15d164:
    // 0x15d164: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x15d164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_15d168:
    // 0x15d168: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x15d168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_15d16c:
    // 0x15d16c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x15d16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_15d170:
    // 0x15d170: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x15d170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_15d174:
    // 0x15d174: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x15d174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_15d178:
    // 0x15d178: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x15d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_15d17c:
    // 0x15d17c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x15d17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_15d180:
    // 0x15d180: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x15d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_15d184:
    // 0x15d184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15d188:
    // 0x15d188: 0xc0543e0  jal         func_150F80
label_15d18c:
    if (ctx->pc == 0x15D18Cu) {
        ctx->pc = 0x15D18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D188u;
        // 0x15d18c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D190u;
        goto label_15d190;
    }
    ctx->pc = 0x15D188u;
    SET_GPR_U32(ctx, 31, 0x15D190u);
    ctx->pc = 0x15D18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D188u;
    // 0x15d18c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F80u, 0x15D188u, 0x15D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D190u;
label_15d190:
    // 0x15d190: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x15d190u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
label_15d194:
    // 0x15d194: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15d194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_15d198:
    // 0x15d198: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x15d198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_15d19c:
    // 0x15d19c: 0x2463cdc0  addiu       $v1, $v1, -0x3240
    ctx->pc = 0x15d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954432));
label_15d1a0:
    // 0x15d1a0: 0x8c84c820  lw          $a0, -0x37E0($a0)
    ctx->pc = 0x15d1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294952992)));
label_15d1a4:
    // 0x15d1a4: 0x3042ffdf  andi        $v0, $v0, 0xFFDF
    ctx->pc = 0x15d1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65503);
label_15d1a8:
    // 0x15d1a8: 0xaea30020  sw          $v1, 0x20($s5)
    ctx->pc = 0x15d1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 3));
label_15d1ac:
    // 0x15d1ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_15d1b0:
    if (ctx->pc == 0x15D1B0u) {
        ctx->pc = 0x15D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1ACu;
        // 0x15d1b0: 0xa6a20004  sh          $v0, 0x4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1B4u;
        goto label_15d1b4;
    }
    ctx->pc = 0x15D1ACu;
    {
        const bool branch_taken_0x15d1ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1ACu;
        // 0x15d1b0: 0xa6a20004  sh          $v0, 0x4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d1ac) {
            ctx->pc = 0x15D1BCu;
            goto label_15d1bc;
        }
    }
    ctx->pc = 0x15D1B4u;
label_15d1b4:
    // 0x15d1b4: 0x1000000a  b           . + 4 + (0xA << 2)
label_15d1b8:
    if (ctx->pc == 0x15D1B8u) {
        ctx->pc = 0x15D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1B4u;
        // 0x15d1b8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1BCu;
        goto label_15d1bc;
    }
    ctx->pc = 0x15D1B4u;
    {
        const bool branch_taken_0x15d1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1B4u;
        // 0x15d1b8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d1b4) {
            ctx->pc = 0x15D1E0u;
            goto label_15d1e0;
        }
    }
    ctx->pc = 0x15D1BCu;
label_15d1bc:
    // 0x15d1bc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_15d1c0:
    // 0x15d1c0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x15d1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_15d1c4:
    // 0x15d1c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d1c8:
    // 0x15d1c8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x15d1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_15d1cc:
    // 0x15d1cc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x15d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_15d1d0:
    // 0x15d1d0: 0x40f809  jalr        $v0
label_15d1d4:
    if (ctx->pc == 0x15D1D4u) {
        ctx->pc = 0x15D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1D0u;
        // 0x15d1d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1D8u;
        goto label_15d1d8;
    }
    ctx->pc = 0x15D1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D1D8u);
        ctx->pc = 0x15D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1D0u;
        // 0x15d1d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D1D0u, 0x15D1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D1D8u;
label_15d1d8:
    // 0x15d1d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x15d1d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d1dc:
    // 0x15d1dc: 0x0  nop
    ctx->pc = 0x15d1dcu;
    // NOP
label_15d1e0:
    // 0x15d1e0: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x15d1e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d1e4:
    // 0x15d1e4: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x15d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_15d1e8:
    // 0x15d1e8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_15d1ec:
    if (ctx->pc == 0x15D1ECu) {
        ctx->pc = 0x15D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1E8u;
        // 0x15d1ec: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1F0u;
        goto label_15d1f0;
    }
    ctx->pc = 0x15D1E8u;
    {
        const bool branch_taken_0x15d1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15d1e8) {
            ctx->pc = 0x15D1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D1E8u;
            // 0x15d1ec: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D20Cu;
            goto label_15d20c;
        }
    }
    ctx->pc = 0x15D1F0u;
label_15d1f0:
    // 0x15d1f0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
label_15d1f4:
    if (ctx->pc == 0x15D1F4u) {
        ctx->pc = 0x15D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1F0u;
        // 0x15d1f4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D1F8u;
        goto label_15d1f8;
    }
    ctx->pc = 0x15D1F0u;
    {
        const bool branch_taken_0x15d1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D1F0u;
        // 0x15d1f4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d1f0) {
            ctx->pc = 0x15D1E4u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_15d1e4;
        }
    }
    ctx->pc = 0x15D1F8u;
label_15d1f8:
    // 0x15d1f8: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x15d1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_15d1fc:
    // 0x15d1fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x15d1fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_15d200:
    // 0x15d200: 0x8c760008  lw          $s6, 0x8($v1)
    ctx->pc = 0x15d200u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_15d204:
    // 0x15d204: 0x1000001b  b           . + 4 + (0x1B << 2)
label_15d208:
    if (ctx->pc == 0x15D208u) {
        ctx->pc = 0x15D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D204u;
        // 0x15d208: 0x8c570004  lw          $s7, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D20Cu;
        goto label_15d20c;
    }
    ctx->pc = 0x15D204u;
    {
        const bool branch_taken_0x15d204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D204u;
        // 0x15d208: 0x8c570004  lw          $s7, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d204) {
            ctx->pc = 0x15D274u;
            goto label_15d274;
        }
    }
    ctx->pc = 0x15D20Cu;
label_15d20c:
    // 0x15d20c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d210:
    // 0x15d210: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x15d210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15d214:
    // 0x15d214: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x15d214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_15d218:
    // 0x15d218: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
label_15d21c:
    if (ctx->pc == 0x15D21Cu) {
        ctx->pc = 0x15D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D218u;
        // 0x15d21c: 0x8e630044  lw          $v1, 0x44($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D220u;
        goto label_15d220;
    }
    ctx->pc = 0x15D218u;
    {
        const bool branch_taken_0x15d218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d218) {
            ctx->pc = 0x15D21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D218u;
            // 0x15d21c: 0x8e630044  lw          $v1, 0x44($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D2A0u;
            goto label_15d2a0;
        }
    }
    ctx->pc = 0x15D220u;
label_15d220:
    // 0x15d220: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x15d220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_15d224:
    // 0x15d224: 0xc04f58c  jal         func_13D630
label_15d228:
    if (ctx->pc == 0x15D228u) {
        ctx->pc = 0x15D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D224u;
        // 0x15d228: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D22Cu;
        goto label_15d22c;
    }
    ctx->pc = 0x15D224u;
    SET_GPR_U32(ctx, 31, 0x15D22Cu);
    ctx->pc = 0x15D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D224u;
    // 0x15d228: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15D224u, 0x15D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D22Cu;
label_15d22c:
    // 0x15d22c: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x15d22cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_15d230:
    // 0x15d230: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x15d230u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d234:
    // 0x15d234: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x15d234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15d238:
    // 0x15d238: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15d238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15d23c:
    // 0x15d23c: 0x0  nop
    ctx->pc = 0x15d23cu;
    // NOP
label_15d240:
    // 0x15d240: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x15d240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_15d244:
    // 0x15d244: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x15d244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_15d248:
    // 0x15d248: 0x2471c0a0  addiu       $s1, $v1, -0x3F60
    ctx->pc = 0x15d248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951072));
label_15d24c:
    // 0x15d24c: 0x8e650034  lw          $a1, 0x34($s3)
    ctx->pc = 0x15d24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_15d250:
    // 0x15d250: 0x24a50034  addiu       $a1, $a1, 0x34
    ctx->pc = 0x15d250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_15d254:
    // 0x15d254: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x15d254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_15d258:
    // 0x15d258: 0xc0a349c  jal         func_28D270
label_15d25c:
    if (ctx->pc == 0x15D25Cu) {
        ctx->pc = 0x15D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D258u;
        // 0x15d25c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D260u;
        goto label_15d260;
    }
    ctx->pc = 0x15D258u;
    SET_GPR_U32(ctx, 31, 0x15D260u);
    ctx->pc = 0x15D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D258u;
    // 0x15d25c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x15D258u, 0x15D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D260u;
label_15d260:
    // 0x15d260: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
label_15d264:
    if (ctx->pc == 0x15D264u) {
        ctx->pc = 0x15D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D260u;
        // 0x15d264: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D268u;
        goto label_15d268;
    }
    ctx->pc = 0x15D260u;
    {
        const bool branch_taken_0x15d260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D260u;
        // 0x15d264: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d260) {
            ctx->pc = 0x15D1F8u;
            if (runtime->eeCheckpointDue(28u)) {
                return;
            }
            goto label_15d1f8;
        }
    }
    ctx->pc = 0x15D268u;
label_15d268:
    // 0x15d268: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x15d268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_15d26c:
    // 0x15d26c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_15d270:
    if (ctx->pc == 0x15D270u) {
        ctx->pc = 0x15D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D26Cu;
        // 0x15d270: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D274u;
        goto label_15d274;
    }
    ctx->pc = 0x15D26Cu;
    {
        const bool branch_taken_0x15d26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D26Cu;
        // 0x15d270: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d26c) {
            ctx->pc = 0x15D240u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_15d240;
        }
    }
    ctx->pc = 0x15D274u;
label_15d274:
    // 0x15d274: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x15d274u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_15d278:
    // 0x15d278: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x15d278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_15d27c:
    // 0x15d27c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x15d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_15d280:
    // 0x15d280: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x15d280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_15d284:
    // 0x15d284: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x15d284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_15d288:
    // 0x15d288: 0xc061e1a  jal         func_187868
label_15d28c:
    if (ctx->pc == 0x15D28Cu) {
        ctx->pc = 0x15D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D288u;
        // 0x15d28c: 0x24090040  addiu       $t1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D290u;
        goto label_15d290;
    }
    ctx->pc = 0x15D288u;
    SET_GPR_U32(ctx, 31, 0x15D290u);
    ctx->pc = 0x15D28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D288u;
    // 0x15d28c: 0x24090040  addiu       $t1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187868u, 0x15D288u, 0x15D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D290u;
label_15d290:
    // 0x15d290: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x15d290u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_15d294:
    // 0x15d294: 0xae740044  sw          $s4, 0x44($s3)
    ctx->pc = 0x15d294u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 20));
label_15d298:
    // 0x15d298: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x15d298u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_15d29c:
    // 0x15d29c: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x15d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_15d2a0:
    // 0x15d2a0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x15d2a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_15d2a4:
    // 0x15d2a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x15d2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_15d2a8:
    // 0x15d2a8: 0xaea30050  sw          $v1, 0x50($s5)
    ctx->pc = 0x15d2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 80), GPR_U32(ctx, 3));
label_15d2ac:
    // 0x15d2ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x15d2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_15d2b0:
    // 0x15d2b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x15d2b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_15d2b4:
    // 0x15d2b4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x15d2b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15d2b8:
    // 0x15d2b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x15d2b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_15d2bc:
    // 0x15d2bc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x15d2bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15d2c0:
    // 0x15d2c0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x15d2c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15d2c4:
    // 0x15d2c4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x15d2c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15d2c8:
    // 0x15d2c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d2cc:
    // 0x15d2cc: 0x3e00008  jr          $ra
label_15d2d0:
    if (ctx->pc == 0x15D2D0u) {
        ctx->pc = 0x15D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2CCu;
        // 0x15d2d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D2D4u;
        goto label_15d2d4;
    }
    ctx->pc = 0x15D2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D2CCu;
        // 0x15d2d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D2D4u;
label_15d2d4:
    // 0x15d2d4: 0x0  nop
    ctx->pc = 0x15d2d4u;
    // NOP
    ctx->pc = 0x15d2d8u;
}
