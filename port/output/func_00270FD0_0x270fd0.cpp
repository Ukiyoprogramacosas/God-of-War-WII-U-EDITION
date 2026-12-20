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

// Function: func_00270FD0
// Address: 0x270fd0 - 0x2714a8
void func_00270FD0_0x270fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00270FD0_0x270fd0");
#endif

    switch (ctx->pc) {
        case 0x27101cu: goto label_27101c;
        case 0x271048u: goto label_271048;
        case 0x271088u: goto label_271088;
        case 0x2710b0u: goto label_2710b0;
        case 0x2710f0u: goto label_2710f0;
        case 0x27110cu: goto label_27110c;
        case 0x271114u: goto label_271114;
        case 0x271150u: goto label_271150;
        case 0x271190u: goto label_271190;
        case 0x2711b4u: goto label_2711b4;
        case 0x2711f8u: goto label_2711f8;
        case 0x271254u: goto label_271254;
        case 0x271260u: goto label_271260;
        case 0x271288u: goto label_271288;
        case 0x2712bcu: goto label_2712bc;
        case 0x2712c4u: goto label_2712c4;
        case 0x2712d0u: goto label_2712d0;
        case 0x2712e0u: goto label_2712e0;
        case 0x271320u: goto label_271320;
        case 0x271340u: goto label_271340;
        case 0x271364u: goto label_271364;
        case 0x2713a8u: goto label_2713a8;
        case 0x271404u: goto label_271404;
        case 0x271410u: goto label_271410;
        case 0x271438u: goto label_271438;
        case 0x27146cu: goto label_27146c;
        case 0x271480u: goto label_271480;
        default: break;
    }

    ctx->pc = 0x270fd0u;

    // 0x270fd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x270fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x270fd4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x270fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x270fd8: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x270fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x270fdc: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x270fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x270fe0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x270fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x270fe4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x270fe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270fe8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x270fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x270fec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x270fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ff0: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x270ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x270ff4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x270ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ff8: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x270ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x270ffc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x270ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x271000: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x271000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x271004: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x271004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x271008: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x271008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x27100c: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x27100cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x271010: 0x629818  mult        $s3, $v1, $v0
    ctx->pc = 0x271010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x271014: 0xc09bff4  jal         func_26FFD0
    ctx->pc = 0x271014u;
    SET_GPR_U32(ctx, 31, 0x27101Cu);
    ctx->pc = 0x271018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271014u;
    // 0x271018: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FFD0u, 0x271014u, 0x27101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27101Cu;
label_27101c:
    // 0x27101c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x27101cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271020: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x271020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x271024: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271024u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x271028: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x271028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x27102c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27102Cu;
    {
        const bool branch_taken_0x27102c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27102Cu;
        // 0x271030: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27102c) {
            ctx->pc = 0x27103Cu;
            goto label_27103c;
        }
    }
    ctx->pc = 0x271034u;
    // 0x271034: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x271034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x271038: 0xac222010  sw          $v0, 0x2010($at)
    ctx->pc = 0x271038u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2));
label_27103c:
    // 0x27103c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x27103cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271040: 0x2a750400  slti        $s5, $s3, 0x400
    ctx->pc = 0x271040u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x271044: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x271044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_271048:
    // 0x271048: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27104c: 0x0  nop
    ctx->pc = 0x27104cu;
    // NOP
    // 0x271050: 0x0  nop
    ctx->pc = 0x271050u;
    // NOP
    // 0x271054: 0x0  nop
    ctx->pc = 0x271054u;
    // NOP
    // 0x271058: 0x0  nop
    ctx->pc = 0x271058u;
    // NOP
    // 0x27105c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27105Cu;
    {
        const bool branch_taken_0x27105c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x27105c) {
            ctx->pc = 0x271048u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271048;
        }
    }
    ctx->pc = 0x271064u;
    // 0x271064: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x271064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x271068: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x271068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27106c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x27106cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x271070: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x271070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x271074: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x271074u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 0));
    // 0x271078: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x271078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x27107c: 0xae030828  sw          $v1, 0x828($s0)
    ctx->pc = 0x27107cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 3));
    // 0x271080: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x271080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
    // 0x271084: 0x0  nop
    ctx->pc = 0x271084u;
    // NOP
label_271088:
    // 0x271088: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x271088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27108c: 0x0  nop
    ctx->pc = 0x27108cu;
    // NOP
    // 0x271090: 0x0  nop
    ctx->pc = 0x271090u;
    // NOP
    // 0x271094: 0x0  nop
    ctx->pc = 0x271094u;
    // NOP
    // 0x271098: 0x0  nop
    ctx->pc = 0x271098u;
    // NOP
    // 0x27109c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27109Cu;
    {
        const bool branch_taken_0x27109c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x27109c) {
            ctx->pc = 0x271088u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271088;
        }
    }
    ctx->pc = 0x2710A4u;
    // 0x2710a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2710a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2710a8: 0xc0a4fa8  jal         func_293EA0
    ctx->pc = 0x2710A8u;
    SET_GPR_U32(ctx, 31, 0x2710B0u);
    ctx->pc = 0x2710ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2710A8u;
    // 0x2710ac: 0x3c110fff  lui         $s1, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293EA0u, 0x2710A8u, 0x2710B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2710B0u;
label_2710b0:
    // 0x2710b0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x2710b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x2710b4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2710b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2710b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2710b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2710bc: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x2710bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2710c0: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x2710c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2710c4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x2710c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x2710c8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2710c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2710cc: 0x283202b  sltu        $a0, $s4, $v1
    ctx->pc = 0x2710ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2710d0: 0x10800081  beqz        $a0, . + 4 + (0x81 << 2)
    ctx->pc = 0x2710D0u;
    {
        const bool branch_taken_0x2710d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2710D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2710D0u;
        // 0x2710d4: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2710d0) {
            ctx->pc = 0x2712D8u;
            goto label_2712d8;
        }
    }
    ctx->pc = 0x2710D8u;
    // 0x2710d8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x2710d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x2710dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2710dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2710e0: 0x24a515f0  addiu       $a1, $a1, 0x15F0
    ctx->pc = 0x2710e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5616));
    // 0x2710e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2710e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2710e8: 0xc0a4e50  jal         func_293940
    ctx->pc = 0x2710E8u;
    SET_GPR_U32(ctx, 31, 0x2710F0u);
    ctx->pc = 0x2710ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2710E8u;
    // 0x2710ec: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293940u, 0x2710E8u, 0x2710F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2710F0u;
label_2710f0:
    // 0x2710f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2710f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2710f4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2710f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2710f8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2710f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2710fc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2710fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x271100: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x271100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x271104: 0xc0a51d8  jal         func_294760
    ctx->pc = 0x271104u;
    SET_GPR_U32(ctx, 31, 0x27110Cu);
    ctx->pc = 0x271108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271104u;
    // 0x271108: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294760u, 0x271104u, 0x27110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27110Cu;
label_27110c:
    // 0x27110c: 0xc0a648c  jal         func_299230
    ctx->pc = 0x27110Cu;
    SET_GPR_U32(ctx, 31, 0x271114u);
    ctx->pc = 0x299230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299230u, 0x27110Cu, 0x271114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271114u;
label_271114:
    // 0x271114: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x271114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x271118: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x27111c: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x27111cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x271120: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x271120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x271124: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x271124u;
    (void)runtime->memory().eeDmaStore(0x1000B410u, GPR_U32(ctx, 5));
    // 0x271128: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x271128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x27112c: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x27112cu;
    (void)runtime->memory().eeDmaStore(0x1000B420u, GPR_U32(ctx, 20));
    // 0x271130: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271134: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x271134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x271138: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x271138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x27113c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x27113cu;
    (void)runtime->memory().eeDmaStore(0x1000B400u, GPR_U32(ctx, 4));
    // 0x271140: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x271140u;
    {
        const bool branch_taken_0x271140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271140u;
        // 0x271144: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271140) {
            ctx->pc = 0x271154u;
            goto label_271154;
        }
    }
    ctx->pc = 0x271148u;
    // 0x271148: 0xc0a64a0  jal         func_299280
    ctx->pc = 0x271148u;
    SET_GPR_U32(ctx, 31, 0x271150u);
    ctx->pc = 0x299280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299280u, 0x271148u, 0x271150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271150u;
label_271150:
    // 0x271150: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x271150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_271154:
    // 0x271154: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x271154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x271158: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x271158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27115c: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x27115cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
    // 0x271160: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x271160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x271164: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x271164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x271168: 0x942023  subu        $a0, $a0, $s4
    ctx->pc = 0x271168u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x27116c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x27116cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x271170: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x271170u;
    {
        const bool branch_taken_0x271170 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x271174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271170u;
        // 0x271174: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271170) {
            ctx->pc = 0x2712ACu;
            goto label_2712ac;
        }
    }
    ctx->pc = 0x271178u;
    // 0x271178: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x27117c: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x27117cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x271180: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x271180u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x271184: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x271184u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x271188: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x271188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x27118c: 0x0  nop
    ctx->pc = 0x27118cu;
    // NOP
label_271190:
    // 0x271190: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271194: 0x0  nop
    ctx->pc = 0x271194u;
    // NOP
    // 0x271198: 0x0  nop
    ctx->pc = 0x271198u;
    // NOP
    // 0x27119c: 0x0  nop
    ctx->pc = 0x27119cu;
    // NOP
    // 0x2711a0: 0x0  nop
    ctx->pc = 0x2711a0u;
    // NOP
    // 0x2711a4: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2711A4u;
    {
        const bool branch_taken_0x2711a4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2711a4) {
            ctx->pc = 0x271190u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271190;
        }
    }
    ctx->pc = 0x2711ACu;
    // 0x2711ac: 0xc0a648c  jal         func_299230
    ctx->pc = 0x2711ACu;
    SET_GPR_U32(ctx, 31, 0x2711B4u);
    ctx->pc = 0x299230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299230u, 0x2711ACu, 0x2711B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2711B4u;
label_2711b4:
    // 0x2711b4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x2711b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x2711b8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x2711b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x2711bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2711bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2711c0: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x2711c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x2711c4: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x2711c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x2711c8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x2711c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x2711cc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2711ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2711d0: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x2711d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x2711d4: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x2711d4u;
    (void)runtime->memory().eeDmaStore(0x1000B020u, GPR_U32(ctx, 18));
    // 0x2711d8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x2711d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x2711dc: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x2711dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x2711e0: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x2711e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x2711e4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2711e4u;
    (void)runtime->memory().eeDmaStore(0x1000B000u, GPR_U32(ctx, 4));
    // 0x2711e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2711E8u;
    {
        const bool branch_taken_0x2711e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2711ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2711E8u;
        // 0x2711ec: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2711e8) {
            ctx->pc = 0x2711FCu;
            goto label_2711fc;
        }
    }
    ctx->pc = 0x2711F0u;
    // 0x2711f0: 0xc0a64a0  jal         func_299280
    ctx->pc = 0x2711F0u;
    SET_GPR_U32(ctx, 31, 0x2711F8u);
    ctx->pc = 0x299280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299280u, 0x2711F0u, 0x2711F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2711F8u;
label_2711f8:
    // 0x2711f8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x2711f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_2711fc:
    // 0x2711fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2711fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x271200: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x271200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x271204: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x271204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x271208: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x271208u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x27120c: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x27120cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x271210: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x271210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x271214: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x271214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x271218: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x271218u;
    {
        const bool branch_taken_0x271218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271218u;
        // 0x27121c: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271218) {
            ctx->pc = 0x271234u;
            goto label_271234;
        }
    }
    ctx->pc = 0x271220u;
    // 0x271220: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x271220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x271224: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x271224u;
    {
        const bool branch_taken_0x271224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x271228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271224u;
        // 0x271228: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271224) {
            ctx->pc = 0x271234u;
            goto label_271234;
        }
    }
    ctx->pc = 0x27122Cu;
    // 0x27122c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27122Cu;
    {
        const bool branch_taken_0x27122c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x271230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27122Cu;
        // 0x271230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27122c) {
            ctx->pc = 0x27123Cu;
            goto label_27123c;
        }
    }
    ctx->pc = 0x271234u;
label_271234:
    // 0x271234: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x271234u;
    {
        const bool branch_taken_0x271234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271234u;
        // 0x271238: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271234) {
            ctx->pc = 0x271240u;
            goto label_271240;
        }
    }
    ctx->pc = 0x27123Cu;
label_27123c:
    // 0x27123c: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x27123cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_271240:
    // 0x271240: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x271240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x271244: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x271244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x271248: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x271248u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x27124c: 0xc09bff4  jal         func_26FFD0
    ctx->pc = 0x27124Cu;
    SET_GPR_U32(ctx, 31, 0x271254u);
    ctx->pc = 0x271250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27124Cu;
    // 0x271250: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FFD0u, 0x27124Cu, 0x271254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271254u;
label_271254:
    // 0x271254: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271258: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x271258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x27125c: 0x0  nop
    ctx->pc = 0x27125cu;
    // NOP
label_271260:
    // 0x271260: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271264: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x271264u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x271268: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x271268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x27126c: 0x0  nop
    ctx->pc = 0x27126cu;
    // NOP
    // 0x271270: 0x0  nop
    ctx->pc = 0x271270u;
    // NOP
    // 0x271274: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x271274u;
    {
        const bool branch_taken_0x271274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271274) {
            ctx->pc = 0x271260u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271260;
        }
    }
    ctx->pc = 0x27127Cu;
    // 0x27127c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x27127cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271280: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x271280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x271284: 0x0  nop
    ctx->pc = 0x271284u;
    // NOP
label_271288:
    // 0x271288: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27128c: 0x0  nop
    ctx->pc = 0x27128cu;
    // NOP
    // 0x271290: 0x0  nop
    ctx->pc = 0x271290u;
    // NOP
    // 0x271294: 0x0  nop
    ctx->pc = 0x271294u;
    // NOP
    // 0x271298: 0x0  nop
    ctx->pc = 0x271298u;
    // NOP
    // 0x27129c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27129Cu;
    {
        const bool branch_taken_0x27129c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x27129c) {
            ctx->pc = 0x271288u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271288;
        }
    }
    ctx->pc = 0x2712A4u;
    // 0x2712a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2712A4u;
    {
        const bool branch_taken_0x2712a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2712a4) {
            ctx->pc = 0x2712BCu;
            goto label_2712bc;
        }
    }
    ctx->pc = 0x2712ACu;
label_2712ac:
    // 0x2712ac: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x2712acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x2712b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2712b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2712b4: 0xc09c384  jal         func_270E10
    ctx->pc = 0x2712B4u;
    SET_GPR_U32(ctx, 31, 0x2712BCu);
    ctx->pc = 0x2712B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712B4u;
    // 0x2712b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270E10u, 0x2712B4u, 0x2712BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712BCu;
label_2712bc:
    // 0x2712bc: 0xc0a51be  jal         func_2946F8
    ctx->pc = 0x2712BCu;
    SET_GPR_U32(ctx, 31, 0x2712C4u);
    ctx->pc = 0x2712C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712BCu;
    // 0x2712c0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2946F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2946F8u, 0x2712BCu, 0x2712C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712C4u;
label_2712c4:
    // 0x2712c4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2712c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2712c8: 0xc0a4e54  jal         func_293950
    ctx->pc = 0x2712C8u;
    SET_GPR_U32(ctx, 31, 0x2712D0u);
    ctx->pc = 0x2712CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2712C8u;
    // 0x2712cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293950u, 0x2712C8u, 0x2712D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712D0u;
label_2712d0:
    // 0x2712d0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x2712D0u;
    {
        const bool branch_taken_0x2712d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2712D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2712D0u;
        // 0x2712d4: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2712d0) {
            ctx->pc = 0x271470u;
            goto label_271470;
        }
    }
    ctx->pc = 0x2712D8u;
label_2712d8:
    // 0x2712d8: 0xc0a648c  jal         func_299230
    ctx->pc = 0x2712D8u;
    SET_GPR_U32(ctx, 31, 0x2712E0u);
    ctx->pc = 0x299230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299230u, 0x2712D8u, 0x2712E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2712E0u;
label_2712e0:
    // 0x2712e0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x2712e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2712e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x2712e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x2712e8: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x2712e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x2712ec: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x2712ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x2712f0: 0xb12824  and         $a1, $a1, $s1
    ctx->pc = 0x2712f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    // 0x2712f4: 0x34c6b420  ori         $a2, $a2, 0xB420
    ctx->pc = 0x2712f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46112);
    // 0x2712f8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2712f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2712fc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x2712fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x271300: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x271300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x271304: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x271304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x271308: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x271308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27130c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x27130cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x271310: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x271310u;
    {
        const bool branch_taken_0x271310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271310u;
        // 0x271314: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271310) {
            ctx->pc = 0x271320u;
            goto label_271320;
        }
    }
    ctx->pc = 0x271318u;
    // 0x271318: 0xc0a64a0  jal         func_299280
    ctx->pc = 0x271318u;
    SET_GPR_U32(ctx, 31, 0x271320u);
    ctx->pc = 0x299280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299280u, 0x271318u, 0x271320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271320u;
label_271320:
    // 0x271320: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x271320u;
    {
        const bool branch_taken_0x271320 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x271324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271320u;
        // 0x271324: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271320) {
            ctx->pc = 0x27145Cu;
            goto label_27145c;
        }
    }
    ctx->pc = 0x271328u;
    // 0x271328: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x27132c: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x27132cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x271330: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x271330u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x271334: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x271334u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x271338: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x271338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x27133c: 0x0  nop
    ctx->pc = 0x27133cu;
    // NOP
label_271340:
    // 0x271340: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271344: 0x0  nop
    ctx->pc = 0x271344u;
    // NOP
    // 0x271348: 0x0  nop
    ctx->pc = 0x271348u;
    // NOP
    // 0x27134c: 0x0  nop
    ctx->pc = 0x27134cu;
    // NOP
    // 0x271350: 0x0  nop
    ctx->pc = 0x271350u;
    // NOP
    // 0x271354: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x271354u;
    {
        const bool branch_taken_0x271354 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x271354) {
            ctx->pc = 0x271340u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271340;
        }
    }
    ctx->pc = 0x27135Cu;
    // 0x27135c: 0xc0a648c  jal         func_299230
    ctx->pc = 0x27135Cu;
    SET_GPR_U32(ctx, 31, 0x271364u);
    ctx->pc = 0x299230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299230u, 0x27135Cu, 0x271364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271364u;
label_271364:
    // 0x271364: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x271364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x271368: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x271368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x27136c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27136cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x271370: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x271370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x271374: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x271374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x271378: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x271378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x27137c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x27137cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x271380: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x271380u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x271384: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x271384u;
    (void)runtime->memory().eeDmaStore(0x1000B020u, GPR_U32(ctx, 18));
    // 0x271388: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x27138c: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x27138cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x271390: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x271390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x271394: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x271394u;
    (void)runtime->memory().eeDmaStore(0x1000B000u, GPR_U32(ctx, 4));
    // 0x271398: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x271398u;
    {
        const bool branch_taken_0x271398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271398u;
        // 0x27139c: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271398) {
            ctx->pc = 0x2713ACu;
            goto label_2713ac;
        }
    }
    ctx->pc = 0x2713A0u;
    // 0x2713a0: 0xc0a64a0  jal         func_299280
    ctx->pc = 0x2713A0u;
    SET_GPR_U32(ctx, 31, 0x2713A8u);
    ctx->pc = 0x299280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299280u, 0x2713A0u, 0x2713A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2713A8u;
label_2713a8:
    // 0x2713a8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x2713a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_2713ac:
    // 0x2713ac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2713acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2713b0: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x2713b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x2713b4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2713b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2713b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2713b8u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3));
    // 0x2713bc: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x2713bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x2713c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2713c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2713c4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2713c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2713c8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2713C8u;
    {
        const bool branch_taken_0x2713c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2713CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713C8u;
        // 0x2713cc: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713c8) {
            ctx->pc = 0x2713E4u;
            goto label_2713e4;
        }
    }
    ctx->pc = 0x2713D0u;
    // 0x2713d0: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x2713d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x2713d4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2713D4u;
    {
        const bool branch_taken_0x2713d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2713D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713D4u;
        // 0x2713d8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713d4) {
            ctx->pc = 0x2713E4u;
            goto label_2713e4;
        }
    }
    ctx->pc = 0x2713DCu;
    // 0x2713dc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2713DCu;
    {
        const bool branch_taken_0x2713dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2713E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713DCu;
        // 0x2713e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713dc) {
            ctx->pc = 0x2713ECu;
            goto label_2713ec;
        }
    }
    ctx->pc = 0x2713E4u;
label_2713e4:
    // 0x2713e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2713E4u;
    {
        const bool branch_taken_0x2713e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2713E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2713E4u;
        // 0x2713e8: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2713e4) {
            ctx->pc = 0x2713F0u;
            goto label_2713f0;
        }
    }
    ctx->pc = 0x2713ECu;
label_2713ec:
    // 0x2713ec: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x2713ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_2713f0:
    // 0x2713f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2713f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2713f4: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x2713f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x2713f8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2713f8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x2713fc: 0xc09bff4  jal         func_26FFD0
    ctx->pc = 0x2713FCu;
    SET_GPR_U32(ctx, 31, 0x271404u);
    ctx->pc = 0x271400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2713FCu;
    // 0x271400: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FFD0u, 0x2713FCu, 0x271404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271404u;
label_271404:
    // 0x271404: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x271404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271408: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x271408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x27140c: 0x0  nop
    ctx->pc = 0x27140cu;
    // NOP
label_271410:
    // 0x271410: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271414: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x271414u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x271418: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x271418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x27141c: 0x0  nop
    ctx->pc = 0x27141cu;
    // NOP
    // 0x271420: 0x0  nop
    ctx->pc = 0x271420u;
    // NOP
    // 0x271424: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x271424u;
    {
        const bool branch_taken_0x271424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x271424) {
            ctx->pc = 0x271410u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271410;
        }
    }
    ctx->pc = 0x27142Cu;
    // 0x27142c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x27142cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271430: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x271430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x271434: 0x0  nop
    ctx->pc = 0x271434u;
    // NOP
label_271438:
    // 0x271438: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27143c: 0x0  nop
    ctx->pc = 0x27143cu;
    // NOP
    // 0x271440: 0x0  nop
    ctx->pc = 0x271440u;
    // NOP
    // 0x271444: 0x0  nop
    ctx->pc = 0x271444u;
    // NOP
    // 0x271448: 0x0  nop
    ctx->pc = 0x271448u;
    // NOP
    // 0x27144c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27144Cu;
    {
        const bool branch_taken_0x27144c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x27144c) {
            ctx->pc = 0x271438u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_271438;
        }
    }
    ctx->pc = 0x271454u;
    // 0x271454: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x271454u;
    {
        const bool branch_taken_0x271454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271454u;
        // 0x271458: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271454) {
            ctx->pc = 0x271470u;
            goto label_271470;
        }
    }
    ctx->pc = 0x27145Cu;
label_27145c:
    // 0x27145c: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x27145cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x271460: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x271460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271464: 0xc09c384  jal         func_270E10
    ctx->pc = 0x271464u;
    SET_GPR_U32(ctx, 31, 0x27146Cu);
    ctx->pc = 0x271468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271464u;
    // 0x271468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270E10u, 0x271464u, 0x27146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27146Cu;
label_27146c:
    // 0x27146c: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x27146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
label_271470:
    // 0x271470: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x271470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x271474: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x271474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x271478: 0xc09bff4  jal         func_26FFD0
    ctx->pc = 0x271478u;
    SET_GPR_U32(ctx, 31, 0x271480u);
    ctx->pc = 0x27147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271478u;
    // 0x27147c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FFD0u, 0x271478u, 0x271480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271480u;
label_271480:
    // 0x271480: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x271480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x271484: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x271484u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x271488: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x271488u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27148c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x27148cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x271490: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x271490u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x271494: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x271494u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x271498: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x271498u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27149c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x27149cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2714a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2714A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2714A0u;
        // 0x2714a4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2714A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2714A8u;
}
