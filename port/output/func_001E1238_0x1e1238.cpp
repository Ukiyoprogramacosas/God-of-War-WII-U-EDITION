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

// Function: func_001E1238
// Address: 0x1e1238 - 0x1e12c8
void func_001E1238_0x1e1238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E1238_0x1e1238");
#endif

    switch (ctx->pc) {
        case 0x1e1238u: goto label_1e1238;
        case 0x1e123cu: goto label_1e123c;
        case 0x1e1240u: goto label_1e1240;
        case 0x1e1244u: goto label_1e1244;
        case 0x1e1248u: goto label_1e1248;
        case 0x1e124cu: goto label_1e124c;
        case 0x1e1250u: goto label_1e1250;
        case 0x1e1254u: goto label_1e1254;
        case 0x1e1258u: goto label_1e1258;
        case 0x1e125cu: goto label_1e125c;
        case 0x1e1260u: goto label_1e1260;
        case 0x1e1264u: goto label_1e1264;
        case 0x1e1268u: goto label_1e1268;
        case 0x1e126cu: goto label_1e126c;
        case 0x1e1270u: goto label_1e1270;
        case 0x1e1274u: goto label_1e1274;
        case 0x1e1278u: goto label_1e1278;
        case 0x1e127cu: goto label_1e127c;
        case 0x1e1280u: goto label_1e1280;
        case 0x1e1284u: goto label_1e1284;
        case 0x1e1288u: goto label_1e1288;
        case 0x1e128cu: goto label_1e128c;
        case 0x1e1290u: goto label_1e1290;
        case 0x1e1294u: goto label_1e1294;
        case 0x1e1298u: goto label_1e1298;
        case 0x1e129cu: goto label_1e129c;
        case 0x1e12a0u: goto label_1e12a0;
        case 0x1e12a4u: goto label_1e12a4;
        case 0x1e12a8u: goto label_1e12a8;
        case 0x1e12acu: goto label_1e12ac;
        case 0x1e12b0u: goto label_1e12b0;
        case 0x1e12b4u: goto label_1e12b4;
        case 0x1e12b8u: goto label_1e12b8;
        case 0x1e12bcu: goto label_1e12bc;
        case 0x1e12c0u: goto label_1e12c0;
        case 0x1e12c4u: goto label_1e12c4;
        default: break;
    }

    ctx->pc = 0x1e1238u;

label_1e1238:
    // 0x1e1238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e1238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1e123c:
    // 0x1e123c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1e1240:
    // 0x1e1240: 0x8ca6002c  lw          $a2, 0x2C($a1)
    ctx->pc = 0x1e1240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_1e1244:
    // 0x1e1244: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
label_1e1248:
    if (ctx->pc == 0x1E1248u) {
        ctx->pc = 0x1E1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1244u;
        // 0x1e1248: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E124Cu;
        goto label_1e124c;
    }
    ctx->pc = 0x1E1244u;
    {
        const bool branch_taken_0x1e1244 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1244u;
        // 0x1e1248: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1244) {
            ctx->pc = 0x1E12B8u;
            goto label_1e12b8;
        }
    }
    ctx->pc = 0x1E124Cu;
label_1e124c:
    // 0x1e124c: 0x8ce20174  lw          $v0, 0x174($a3)
    ctx->pc = 0x1e124cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 372)));
label_1e1250:
    // 0x1e1250: 0x4430005  bgezl       $v0, . + 4 + (0x5 << 2)
label_1e1254:
    if (ctx->pc == 0x1E1254u) {
        ctx->pc = 0x1E1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1250u;
        // 0x1e1254: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1258u;
        goto label_1e1258;
    }
    ctx->pc = 0x1E1250u;
    {
        const bool branch_taken_0x1e1250 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e1250) {
            ctx->pc = 0x1E1254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1250u;
            // 0x1e1254: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1268u;
            goto label_1e1268;
        }
    }
    ctx->pc = 0x1E1258u;
label_1e1258:
    // 0x1e1258: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1e1258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1e125c:
    // 0x1e125c: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e1260:
    if (ctx->pc == 0x1E1260u) {
        ctx->pc = 0x1E1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E125Cu;
        // 0x1e1260: 0x8c425e88  lw          $v0, 0x5E88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1264u;
        goto label_1e1264;
    }
    ctx->pc = 0x1E125Cu;
    {
        const bool branch_taken_0x1e125c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E125Cu;
        // 0x1e1260: 0x8c425e88  lw          $v0, 0x5E88($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e125c) {
            ctx->pc = 0x1E1270u;
            goto label_1e1270;
        }
    }
    ctx->pc = 0x1E1264u;
label_1e1264:
    // 0x1e1264: 0x0  nop
    ctx->pc = 0x1e1264u;
    // NOP
label_1e1268:
    // 0x1e1268: 0x8c425e8c  lw          $v0, 0x5E8C($v0)
    ctx->pc = 0x1e1268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24204)));
label_1e126c:
    // 0x1e126c: 0x0  nop
    ctx->pc = 0x1e126cu;
    // NOP
label_1e1270:
    // 0x1e1270: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1e1270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1e1274:
    // 0x1e1274: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e1274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e1278:
    // 0x1e1278: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_1e127c:
    if (ctx->pc == 0x1E127Cu) {
        ctx->pc = 0x1E127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1278u;
        // 0x1e127c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1280u;
        goto label_1e1280;
    }
    ctx->pc = 0x1E1278u;
    {
        const bool branch_taken_0x1e1278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1278u;
        // 0x1e127c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1278) {
            ctx->pc = 0x1E12BCu;
            goto label_1e12bc;
        }
    }
    ctx->pc = 0x1E1280u;
label_1e1280:
    // 0x1e1280: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x1e1280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_1e1284:
    // 0x1e1284: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x1e1284u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1e1288:
    // 0x1e1288: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1e1288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1e128c:
    // 0x1e128c: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x1e128cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_1e1290:
    // 0x1e1290: 0x8c425e7c  lw          $v0, 0x5E7C($v0)
    ctx->pc = 0x1e1290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24188)));
label_1e1294:
    // 0x1e1294: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1e1294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1e1298:
    // 0x1e1298: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x1e1298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_1e129c:
    // 0x1e129c: 0x8c6300ac  lw          $v1, 0xAC($v1)
    ctx->pc = 0x1e129cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_1e12a0:
    // 0x1e12a0: 0x78a50010  lq          $a1, 0x10($a1)
    ctx->pc = 0x1e12a0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_1e12a4:
    // 0x1e12a4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1e12a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1e12a8:
    // 0x1e12a8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1e12a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e12ac:
    // 0x1e12ac: 0x60f809  jalr        $v1
label_1e12b0:
    if (ctx->pc == 0x1E12B0u) {
        ctx->pc = 0x1E12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12ACu;
        // 0x1e12b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E12B4u;
        goto label_1e12b4;
    }
    ctx->pc = 0x1E12ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E12B4u);
        ctx->pc = 0x1E12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12ACu;
        // 0x1e12b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E12ACu, 0x1E12B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E12B4u;
label_1e12b4:
    // 0x1e12b4: 0x0  nop
    ctx->pc = 0x1e12b4u;
    // NOP
label_1e12b8:
    // 0x1e12b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e12b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e12bc:
    // 0x1e12bc: 0x3e00008  jr          $ra
label_1e12c0:
    if (ctx->pc == 0x1E12C0u) {
        ctx->pc = 0x1E12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12BCu;
        // 0x1e12c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E12C4u;
        goto label_1e12c4;
    }
    ctx->pc = 0x1E12BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12BCu;
        // 0x1e12c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E12BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E12C4u;
label_1e12c4:
    // 0x1e12c4: 0x0  nop
    ctx->pc = 0x1e12c4u;
    // NOP
    ctx->pc = 0x1e12c8u;
}
