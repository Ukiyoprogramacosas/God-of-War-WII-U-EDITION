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

// Function: func_002767C0
// Address: 0x2767c0 - 0x276928
void func_002767C0_0x2767c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002767C0_0x2767c0");
#endif

    switch (ctx->pc) {
        case 0x276848u: goto label_276848;
        case 0x2768a4u: goto label_2768a4;
        case 0x2768c8u: goto label_2768c8;
        case 0x2768dcu: goto label_2768dc;
        default: break;
    }

    ctx->pc = 0x2767c0u;

    // 0x2767c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2767c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2767c4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2767c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2767c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2767c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2767cc: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x2767ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x2767d0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2767d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2767d4: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x2767d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x2767d8: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x2767d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x2767dc: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x2767dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x2767e0: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x2767e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x2767e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2767e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2767e8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x2767e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x2767ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2767ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2767f0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x2767f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x2767f4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2767f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x2767f8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x2767f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x2767fc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2767fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x276800: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x276800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x276804: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x276804u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x276808: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x276808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27680c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x27680cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x276810: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x276810u;
    {
        const bool branch_taken_0x276810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x276810) {
            ctx->pc = 0x276814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276810u;
            // 0x276814: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2768F8u;
            goto label_2768f8;
        }
    }
    ctx->pc = 0x276818u;
    // 0x276818: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x276818u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x27681c: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x27681cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x276820: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x276820u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x276824: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x276824u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x276828: 0x36942020  ori         $s4, $s4, 0x2020
    ctx->pc = 0x276828u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)8224);
    // 0x27682c: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x27682cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x276830: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x276830u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x276834: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x276834u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x276838: 0x3673b420  ori         $s3, $s3, 0xB420
    ctx->pc = 0x276838u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46112);
    // 0x27683c: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x27683cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x276840: 0x36314000  ori         $s1, $s1, 0x4000
    ctx->pc = 0x276840u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16384);
    // 0x276844: 0x3c158000  lui         $s5, 0x8000
    ctx->pc = 0x276844u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)32768 << 16));
label_276848:
    // 0x276848: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x276848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27684c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x27684cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x276850: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x276850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x276854: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x276854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x276858: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x276858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x27685c: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x27685cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x276860: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x276860u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x276864: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x276864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x276868: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x276868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x27686c: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x27686Cu;
    {
        const bool branch_taken_0x27686c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x276870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27686Cu;
        // 0x276870: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27686c) {
            ctx->pc = 0x276884u;
            goto label_276884;
        }
    }
    ctx->pc = 0x276874u;
    // 0x276874: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x276874u;
    {
        const bool branch_taken_0x276874 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x276874) {
            ctx->pc = 0x276878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276874u;
            // 0x276878: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x276888u;
            goto label_276888;
        }
    }
    ctx->pc = 0x27687Cu;
    // 0x27687c: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x27687Cu;
    {
        const bool branch_taken_0x27687c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x27687c) {
            ctx->pc = 0x276880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27687Cu;
            // 0x276880: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2768B4u;
            goto label_2768b4;
        }
    }
    ctx->pc = 0x276884u;
label_276884:
    // 0x276884: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x276884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_276888:
    // 0x276888: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x276888u;
    {
        const bool branch_taken_0x276888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276888u;
        // 0x27688c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276888) {
            ctx->pc = 0x2768B4u;
            goto label_2768b4;
        }
    }
    ctx->pc = 0x276890u;
    // 0x276890: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x276890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x276894: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x276894u;
    {
        const bool branch_taken_0x276894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x276898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276894u;
        // 0x276898: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276894) {
            ctx->pc = 0x2768B4u;
            goto label_2768b4;
        }
    }
    ctx->pc = 0x27689Cu;
    // 0x27689c: 0xc09c012  jal         func_270048
    ctx->pc = 0x27689Cu;
    SET_GPR_U32(ctx, 31, 0x2768A4u);
    ctx->pc = 0x2768A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27689Cu;
    // 0x2768a0: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270048u, 0x27689Cu, 0x2768A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2768A4u;
label_2768a4:
    // 0x2768a4: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x2768a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x2768a8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2768A8u;
    {
        const bool branch_taken_0x2768a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2768ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768A8u;
        // 0x2768ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768a8) {
            ctx->pc = 0x2768D4u;
            goto label_2768d4;
        }
    }
    ctx->pc = 0x2768B0u;
    // 0x2768b0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2768b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2768b4:
    // 0x2768b4: 0x28421389  slti        $v0, $v0, 0x1389
    ctx->pc = 0x2768b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x2768b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2768B8u;
    {
        const bool branch_taken_0x2768b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2768BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768B8u;
        // 0x2768bc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768b8) {
            ctx->pc = 0x2768E4u;
            goto label_2768e4;
        }
    }
    ctx->pc = 0x2768C0u;
    // 0x2768c0: 0xc09c012  jal         func_270048
    ctx->pc = 0x2768C0u;
    SET_GPR_U32(ctx, 31, 0x2768C8u);
    ctx->pc = 0x2768C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2768C0u;
    // 0x2768c4: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270048u, 0x2768C0u, 0x2768C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2768C8u;
label_2768c8:
    // 0x2768c8: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x2768c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x2768cc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2768CCu;
    {
        const bool branch_taken_0x2768cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2768D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768CCu;
        // 0x2768d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768cc) {
            ctx->pc = 0x2768E4u;
            goto label_2768e4;
        }
    }
    ctx->pc = 0x2768D4u;
label_2768d4:
    // 0x2768d4: 0xc09d08c  jal         func_274230
    ctx->pc = 0x2768D4u;
    SET_GPR_U32(ctx, 31, 0x2768DCu);
    ctx->pc = 0x274230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274230u, 0x2768D4u, 0x2768DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2768DCu;
label_2768dc:
    // 0x2768dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2768DCu;
    {
        const bool branch_taken_0x2768dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2768E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2768DCu;
        // 0x2768e0: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2768dc) {
            ctx->pc = 0x2768F8u;
            goto label_2768f8;
        }
    }
    ctx->pc = 0x2768E4u;
label_2768e4:
    // 0x2768e4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2768e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2768e8: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x2768e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x2768ec: 0x1055ffd6  beq         $v0, $s5, . + 4 + (-0x2A << 2)
    ctx->pc = 0x2768ECu;
    {
        const bool branch_taken_0x2768ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x2768ec) {
            ctx->pc = 0x276848u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_276848;
        }
    }
    ctx->pc = 0x2768F4u;
    // 0x2768f4: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x2768f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_2768f8:
    // 0x2768f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2768f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2768fc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x2768fcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x276900: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x276900u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x276904: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x276904u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x276908: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x276908u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27690c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x27690cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x276910: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x276910u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x276914: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x276914u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x276918: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x276918u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27691c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x27691cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276920: 0x3e00008  jr          $ra
    ctx->pc = 0x276920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276920u;
        // 0x276924: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276928u;
}
