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

// Function: func_00265220
// Address: 0x265220 - 0x265310
void func_00265220_0x265220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265220_0x265220");
#endif

    switch (ctx->pc) {
        case 0x265220u: goto label_265220;
        case 0x265224u: goto label_265224;
        case 0x265228u: goto label_265228;
        case 0x26522cu: goto label_26522c;
        case 0x265230u: goto label_265230;
        case 0x265234u: goto label_265234;
        case 0x265238u: goto label_265238;
        case 0x26523cu: goto label_26523c;
        case 0x265240u: goto label_265240;
        case 0x265244u: goto label_265244;
        case 0x265248u: goto label_265248;
        case 0x26524cu: goto label_26524c;
        case 0x265250u: goto label_265250;
        case 0x265254u: goto label_265254;
        case 0x265258u: goto label_265258;
        case 0x26525cu: goto label_26525c;
        case 0x265260u: goto label_265260;
        case 0x265264u: goto label_265264;
        case 0x265268u: goto label_265268;
        case 0x26526cu: goto label_26526c;
        case 0x265270u: goto label_265270;
        case 0x265274u: goto label_265274;
        case 0x265278u: goto label_265278;
        case 0x26527cu: goto label_26527c;
        case 0x265280u: goto label_265280;
        case 0x265284u: goto label_265284;
        case 0x265288u: goto label_265288;
        case 0x26528cu: goto label_26528c;
        case 0x265290u: goto label_265290;
        case 0x265294u: goto label_265294;
        case 0x265298u: goto label_265298;
        case 0x26529cu: goto label_26529c;
        case 0x2652a0u: goto label_2652a0;
        case 0x2652a4u: goto label_2652a4;
        case 0x2652a8u: goto label_2652a8;
        case 0x2652acu: goto label_2652ac;
        case 0x2652b0u: goto label_2652b0;
        case 0x2652b4u: goto label_2652b4;
        case 0x2652b8u: goto label_2652b8;
        case 0x2652bcu: goto label_2652bc;
        case 0x2652c0u: goto label_2652c0;
        case 0x2652c4u: goto label_2652c4;
        case 0x2652c8u: goto label_2652c8;
        case 0x2652ccu: goto label_2652cc;
        case 0x2652d0u: goto label_2652d0;
        case 0x2652d4u: goto label_2652d4;
        case 0x2652d8u: goto label_2652d8;
        case 0x2652dcu: goto label_2652dc;
        case 0x2652e0u: goto label_2652e0;
        case 0x2652e4u: goto label_2652e4;
        case 0x2652e8u: goto label_2652e8;
        case 0x2652ecu: goto label_2652ec;
        case 0x2652f0u: goto label_2652f0;
        case 0x2652f4u: goto label_2652f4;
        case 0x2652f8u: goto label_2652f8;
        case 0x2652fcu: goto label_2652fc;
        case 0x265300u: goto label_265300;
        case 0x265304u: goto label_265304;
        case 0x265308u: goto label_265308;
        case 0x26530cu: goto label_26530c;
        default: break;
    }

    ctx->pc = 0x265220u;

label_265220:
    // 0x265220: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x265220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_265224:
    // 0x265224: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x265224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_265228:
    // 0x265228: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x265228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_26522c:
    // 0x26522c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26522cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_265230:
    // 0x265230: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x265230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265234:
    // 0x265234: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x265234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_265238:
    // 0x265238: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x265238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26523c:
    // 0x26523c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26523cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_265240:
    // 0x265240: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x265240u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265244:
    // 0x265244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265248:
    // 0x265248: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x265248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_26524c:
    // 0x26524c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x26524cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_265250:
    // 0x265250: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_265254:
    if (ctx->pc == 0x265254u) {
        ctx->pc = 0x265254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265250u;
        // 0x265254: 0x24b30010  addiu       $s3, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265258u;
        goto label_265258;
    }
    ctx->pc = 0x265250u;
    {
        const bool branch_taken_0x265250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x265254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265250u;
        // 0x265254: 0x24b30010  addiu       $s3, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265250) {
            ctx->pc = 0x26528Cu;
            goto label_26528c;
        }
    }
    ctx->pc = 0x265258u;
label_265258:
    // 0x265258: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x265258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_26525c:
    // 0x26525c: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
label_265260:
    if (ctx->pc == 0x265260u) {
        ctx->pc = 0x265260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26525Cu;
        // 0x265260: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265264u;
        goto label_265264;
    }
    ctx->pc = 0x26525Cu;
    {
        const bool branch_taken_0x26525c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26525c) {
            ctx->pc = 0x265260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26525Cu;
            // 0x265260: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2652D4u;
            goto label_2652d4;
        }
    }
    ctx->pc = 0x265264u;
label_265264:
    // 0x265264: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x265264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_265268:
    // 0x265268: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x265268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_26526c:
    // 0x26526c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26526cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_265270:
    // 0x265270: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265274:
    // 0x265274: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265278:
    // 0x265278: 0x40f809  jalr        $v0
label_26527c:
    if (ctx->pc == 0x26527Cu) {
        ctx->pc = 0x26527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265278u;
        // 0x26527c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265280u;
        goto label_265280;
    }
    ctx->pc = 0x265278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265280u);
        ctx->pc = 0x26527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265278u;
        // 0x26527c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265278u, 0x265280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265280u;
label_265280:
    // 0x265280: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x265280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_265284:
    // 0x265284: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_265288:
    if (ctx->pc == 0x265288u) {
        ctx->pc = 0x265288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265284u;
        // 0x265288: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26528Cu;
        goto label_26528c;
    }
    ctx->pc = 0x265284u;
    {
        const bool branch_taken_0x265284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265284) {
            ctx->pc = 0x265288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265284u;
            // 0x265288: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2652D4u;
            goto label_2652d4;
        }
    }
    ctx->pc = 0x26528Cu;
label_26528c:
    // 0x26528c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x26528cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_265290:
    // 0x265290: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265294:
    // 0x265294: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x265294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265298:
    // 0x265298: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x265298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26529c:
    // 0x26529c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26529cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2652a0:
    // 0x2652a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2652a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2652a4:
    // 0x2652a4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2652a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2652a8:
    // 0x2652a8: 0x40f809  jalr        $v0
label_2652ac:
    if (ctx->pc == 0x2652ACu) {
        ctx->pc = 0x2652ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652A8u;
        // 0x2652ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652B0u;
        goto label_2652b0;
    }
    ctx->pc = 0x2652A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2652B0u);
        ctx->pc = 0x2652ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652A8u;
        // 0x2652ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2652A8u, 0x2652B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2652B0u;
label_2652b0:
    // 0x2652b0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2652b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2652b4:
    // 0x2652b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2652b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2652b8:
    // 0x2652b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2652b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2652bc:
    // 0x2652bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2652bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2652c0:
    // 0x2652c0: 0xc09aa58  jal         func_26A960
label_2652c4:
    if (ctx->pc == 0x2652C4u) {
        ctx->pc = 0x2652C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652C0u;
        // 0x2652c4: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652C8u;
        goto label_2652c8;
    }
    ctx->pc = 0x2652C0u;
    SET_GPR_U32(ctx, 31, 0x2652C8u);
    ctx->pc = 0x2652C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2652C0u;
    // 0x2652c4: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A960u, 0x2652C0u, 0x2652C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2652C8u;
label_2652c8:
    // 0x2652c8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2652c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2652cc:
    // 0x2652cc: 0x10000008  b           . + 4 + (0x8 << 2)
label_2652d0:
    if (ctx->pc == 0x2652D0u) {
        ctx->pc = 0x2652D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652CCu;
        // 0x2652d0: 0x24420090  addiu       $v0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652D4u;
        goto label_2652d4;
    }
    ctx->pc = 0x2652CCu;
    {
        const bool branch_taken_0x2652cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2652D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652CCu;
        // 0x2652d0: 0x24420090  addiu       $v0, $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2652cc) {
            ctx->pc = 0x2652F0u;
            goto label_2652f0;
        }
    }
    ctx->pc = 0x2652D4u;
label_2652d4:
    // 0x2652d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2652d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2652d8:
    // 0x2652d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2652d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2652dc:
    // 0x2652dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2652dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2652e0:
    // 0x2652e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2652e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2652e4:
    // 0x2652e4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2652e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2652e8:
    // 0x2652e8: 0x40f809  jalr        $v0
label_2652ec:
    if (ctx->pc == 0x2652ECu) {
        ctx->pc = 0x2652ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652E8u;
        // 0x2652ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2652F0u;
        goto label_2652f0;
    }
    ctx->pc = 0x2652E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2652F0u);
        ctx->pc = 0x2652ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2652E8u;
        // 0x2652ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2652E8u, 0x2652F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2652F0u;
label_2652f0:
    // 0x2652f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2652f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2652f4:
    // 0x2652f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2652f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2652f8:
    // 0x2652f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2652f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2652fc:
    // 0x2652fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2652fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265300:
    // 0x265300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265304:
    // 0x265304: 0x3e00008  jr          $ra
label_265308:
    if (ctx->pc == 0x265308u) {
        ctx->pc = 0x265308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265304u;
        // 0x265308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26530Cu;
        goto label_26530c;
    }
    ctx->pc = 0x265304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265304u;
        // 0x265308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26530Cu;
label_26530c:
    // 0x26530c: 0x0  nop
    ctx->pc = 0x26530cu;
    // NOP
    ctx->pc = 0x265310u;
}
