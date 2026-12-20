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

// Function: func_00122310
// Address: 0x122310 - 0x122430
void func_00122310_0x122310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00122310_0x122310");
#endif

    ctx->pc = 0x122310u;

    // 0x122310: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x122310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x122314: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x122314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122318: 0xacc500a8  sw          $a1, 0xA8($a2)
    ctx->pc = 0x122318u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 168), GPR_U32(ctx, 5));
    // 0x12231c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12231cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x122320: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x122320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x122324: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x122324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122328: 0x0  nop
    ctx->pc = 0x122328u;
    // NOP
    // 0x12232c: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x12232Cu;
    {
        const bool branch_taken_0x12232c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12232c) {
            ctx->pc = 0x122330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12232Cu;
            // 0x122330: 0x8cc300a8  lw          $v1, 0xA8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122358u;
            goto label_122358;
        }
    }
    ctx->pc = 0x122334u;
    // 0x122334: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x122334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x122338: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x122338u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12233c: 0x0  nop
    ctx->pc = 0x12233cu;
    // NOP
    // 0x122340: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x122340u;
    {
        const bool branch_taken_0x122340 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122340) {
            ctx->pc = 0x122344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x122340u;
            // 0x122344: 0x8cc300a8  lw          $v1, 0xA8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122358u;
            goto label_122358;
        }
    }
    ctx->pc = 0x122348u;
    // 0x122348: 0x8cc200bc  lw          $v0, 0xBC($a2)
    ctx->pc = 0x122348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 188)));
    // 0x12234c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x12234cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x122350: 0xacc200bc  sw          $v0, 0xBC($a2)
    ctx->pc = 0x122350u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 188), GPR_U32(ctx, 2));
    // 0x122354: 0x8cc300a8  lw          $v1, 0xA8($a2)
    ctx->pc = 0x122354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 168)));
label_122358:
    // 0x122358: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12235c: 0xacc200c0  sw          $v0, 0xC0($a2)
    ctx->pc = 0x12235cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 192), GPR_U32(ctx, 2));
    // 0x122360: 0x24630148  addiu       $v1, $v1, 0x148
    ctx->pc = 0x122360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 328));
    // 0x122364: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x122364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x122368: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x122368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x12236c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x12236cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x122370: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x122370u;
    {
        const bool branch_taken_0x122370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122370u;
        // 0x122374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122370) {
            ctx->pc = 0x122388u;
            goto label_122388;
        }
    }
    ctx->pc = 0x122378u;
    // 0x122378: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x122378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12237c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x12237Cu;
    {
        const bool branch_taken_0x12237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12237Cu;
        // 0x122380: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12237c) {
            ctx->pc = 0x122400u;
            goto label_122400;
        }
    }
    ctx->pc = 0x122384u;
    // 0x122384: 0x0  nop
    ctx->pc = 0x122384u;
    // NOP
label_122388:
    // 0x122388: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x122388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12238c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x12238cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x122390: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x122390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x122394: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x122394u;
    {
        const bool branch_taken_0x122394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122394u;
        // 0x122398: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122394) {
            ctx->pc = 0x1223A8u;
            goto label_1223a8;
        }
    }
    ctx->pc = 0x12239Cu;
    // 0x12239c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x12239Cu;
    {
        const bool branch_taken_0x12239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12239Cu;
        // 0x1223a0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12239c) {
            ctx->pc = 0x122400u;
            goto label_122400;
        }
    }
    ctx->pc = 0x1223A4u;
    // 0x1223a4: 0x0  nop
    ctx->pc = 0x1223a4u;
    // NOP
label_1223a8:
    // 0x1223a8: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x1223a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1223ac: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1223acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1223b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1223b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1223b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1223B4u;
    {
        const bool branch_taken_0x1223b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223B4u;
        // 0x1223b8: 0x90620004  lbu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223b4) {
            ctx->pc = 0x1223E4u;
            goto label_1223e4;
        }
    }
    ctx->pc = 0x1223BCu;
    // 0x1223bc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1223bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1223c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1223c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1223c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1223C4u;
    {
        const bool branch_taken_0x1223c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223C4u;
        // 0x1223c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223c4) {
            ctx->pc = 0x1223D8u;
            goto label_1223d8;
        }
    }
    ctx->pc = 0x1223CCu;
    // 0x1223cc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1223CCu;
    {
        const bool branch_taken_0x1223cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223CCu;
        // 0x1223d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223cc) {
            ctx->pc = 0x122400u;
            goto label_122400;
        }
    }
    ctx->pc = 0x1223D4u;
    // 0x1223d4: 0x0  nop
    ctx->pc = 0x1223d4u;
    // NOP
label_1223d8:
    // 0x1223d8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1223d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1223dc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1223DCu;
    {
        const bool branch_taken_0x1223dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223DCu;
        // 0x1223e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223dc) {
            ctx->pc = 0x122400u;
            goto label_122400;
        }
    }
    ctx->pc = 0x1223E4u;
label_1223e4:
    // 0x1223e4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x1223e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x1223e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1223e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1223ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1223ECu;
    {
        const bool branch_taken_0x1223ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1223F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223ECu;
        // 0x1223f0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223ec) {
            ctx->pc = 0x122408u;
            goto label_122408;
        }
    }
    ctx->pc = 0x1223F4u;
    // 0x1223f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1223f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1223f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1223f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1223fc: 0x0  nop
    ctx->pc = 0x1223fcu;
    // NOP
label_122400:
    // 0x122400: 0xacc200c0  sw          $v0, 0xC0($a2)
    ctx->pc = 0x122400u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 192), GPR_U32(ctx, 2));
    // 0x122404: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x122404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_122408:
    // 0x122408: 0x8cc200c8  lw          $v0, 0xC8($a2)
    ctx->pc = 0x122408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 200)));
    // 0x12240c: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x12240cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x122410: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x122410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x122414: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122418: 0x2463bd50  addiu       $v1, $v1, -0x42B0
    ctx->pc = 0x122418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950224));
    // 0x12241c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x12241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x122420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x122420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122424: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x122424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x122428: 0x3e00008  jr          $ra
    ctx->pc = 0x122428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122428u;
        // 0x12242c: 0xacc200c4  sw          $v0, 0xC4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122430u;
}
