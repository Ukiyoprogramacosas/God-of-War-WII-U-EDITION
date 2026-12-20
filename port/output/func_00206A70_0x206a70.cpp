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

// Function: func_00206A70
// Address: 0x206a70 - 0x206bf8
void func_00206A70_0x206a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00206A70_0x206a70");
#endif

    switch (ctx->pc) {
        case 0x206a70u: goto label_206a70;
        case 0x206a74u: goto label_206a74;
        case 0x206a78u: goto label_206a78;
        case 0x206a7cu: goto label_206a7c;
        case 0x206a80u: goto label_206a80;
        case 0x206a84u: goto label_206a84;
        case 0x206a88u: goto label_206a88;
        case 0x206a8cu: goto label_206a8c;
        case 0x206a90u: goto label_206a90;
        case 0x206a94u: goto label_206a94;
        case 0x206a98u: goto label_206a98;
        case 0x206a9cu: goto label_206a9c;
        case 0x206aa0u: goto label_206aa0;
        case 0x206aa4u: goto label_206aa4;
        case 0x206aa8u: goto label_206aa8;
        case 0x206aacu: goto label_206aac;
        case 0x206ab0u: goto label_206ab0;
        case 0x206ab4u: goto label_206ab4;
        case 0x206ab8u: goto label_206ab8;
        case 0x206abcu: goto label_206abc;
        case 0x206ac0u: goto label_206ac0;
        case 0x206ac4u: goto label_206ac4;
        case 0x206ac8u: goto label_206ac8;
        case 0x206accu: goto label_206acc;
        case 0x206ad0u: goto label_206ad0;
        case 0x206ad4u: goto label_206ad4;
        case 0x206ad8u: goto label_206ad8;
        case 0x206adcu: goto label_206adc;
        case 0x206ae0u: goto label_206ae0;
        case 0x206ae4u: goto label_206ae4;
        case 0x206ae8u: goto label_206ae8;
        case 0x206aecu: goto label_206aec;
        case 0x206af0u: goto label_206af0;
        case 0x206af4u: goto label_206af4;
        case 0x206af8u: goto label_206af8;
        case 0x206afcu: goto label_206afc;
        case 0x206b00u: goto label_206b00;
        case 0x206b04u: goto label_206b04;
        case 0x206b08u: goto label_206b08;
        case 0x206b0cu: goto label_206b0c;
        case 0x206b10u: goto label_206b10;
        case 0x206b14u: goto label_206b14;
        case 0x206b18u: goto label_206b18;
        case 0x206b1cu: goto label_206b1c;
        case 0x206b20u: goto label_206b20;
        case 0x206b24u: goto label_206b24;
        case 0x206b28u: goto label_206b28;
        case 0x206b2cu: goto label_206b2c;
        case 0x206b30u: goto label_206b30;
        case 0x206b34u: goto label_206b34;
        case 0x206b38u: goto label_206b38;
        case 0x206b3cu: goto label_206b3c;
        case 0x206b40u: goto label_206b40;
        case 0x206b44u: goto label_206b44;
        case 0x206b48u: goto label_206b48;
        case 0x206b4cu: goto label_206b4c;
        case 0x206b50u: goto label_206b50;
        case 0x206b54u: goto label_206b54;
        case 0x206b58u: goto label_206b58;
        case 0x206b5cu: goto label_206b5c;
        case 0x206b60u: goto label_206b60;
        case 0x206b64u: goto label_206b64;
        case 0x206b68u: goto label_206b68;
        case 0x206b6cu: goto label_206b6c;
        case 0x206b70u: goto label_206b70;
        case 0x206b74u: goto label_206b74;
        case 0x206b78u: goto label_206b78;
        case 0x206b7cu: goto label_206b7c;
        case 0x206b80u: goto label_206b80;
        case 0x206b84u: goto label_206b84;
        case 0x206b88u: goto label_206b88;
        case 0x206b8cu: goto label_206b8c;
        case 0x206b90u: goto label_206b90;
        case 0x206b94u: goto label_206b94;
        case 0x206b98u: goto label_206b98;
        case 0x206b9cu: goto label_206b9c;
        case 0x206ba0u: goto label_206ba0;
        case 0x206ba4u: goto label_206ba4;
        case 0x206ba8u: goto label_206ba8;
        case 0x206bacu: goto label_206bac;
        case 0x206bb0u: goto label_206bb0;
        case 0x206bb4u: goto label_206bb4;
        case 0x206bb8u: goto label_206bb8;
        case 0x206bbcu: goto label_206bbc;
        case 0x206bc0u: goto label_206bc0;
        case 0x206bc4u: goto label_206bc4;
        case 0x206bc8u: goto label_206bc8;
        case 0x206bccu: goto label_206bcc;
        case 0x206bd0u: goto label_206bd0;
        case 0x206bd4u: goto label_206bd4;
        case 0x206bd8u: goto label_206bd8;
        case 0x206bdcu: goto label_206bdc;
        case 0x206be0u: goto label_206be0;
        case 0x206be4u: goto label_206be4;
        case 0x206be8u: goto label_206be8;
        case 0x206becu: goto label_206bec;
        case 0x206bf0u: goto label_206bf0;
        case 0x206bf4u: goto label_206bf4;
        default: break;
    }

    ctx->pc = 0x206a70u;

label_206a70:
    // 0x206a70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x206a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_206a74:
    // 0x206a74: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x206a74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_206a78:
    // 0x206a78: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x206a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_206a7c:
    // 0x206a7c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x206a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_206a80:
    // 0x206a80: 0x8ce20048  lw          $v0, 0x48($a3)
    ctx->pc = 0x206a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_206a84:
    // 0x206a84: 0x24500050  addiu       $s0, $v0, 0x50
    ctx->pc = 0x206a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_206a88:
    // 0x206a88: 0x8ce60080  lw          $a2, 0x80($a3)
    ctx->pc = 0x206a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
label_206a8c:
    // 0x206a8c: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x206a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_206a90:
    // 0x206a90: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_206a94:
    if (ctx->pc == 0x206A94u) {
        ctx->pc = 0x206A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A90u;
        // 0x206a94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206A98u;
        goto label_206a98;
    }
    ctx->pc = 0x206A90u;
    {
        const bool branch_taken_0x206a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A90u;
        // 0x206a94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a90) {
            ctx->pc = 0x206ACCu;
            goto label_206acc;
        }
    }
    ctx->pc = 0x206A98u;
label_206a98:
    // 0x206a98: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x206a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_206a9c:
    // 0x206a9c: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x206a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_206aa0:
    // 0x206aa0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x206aa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_206aa4:
    // 0x206aa4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x206aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_206aa8:
    // 0x206aa8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x206aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_206aac:
    // 0x206aac: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x206aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_206ab0:
    // 0x206ab0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x206ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_206ab4:
    // 0x206ab4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x206ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_206ab8:
    // 0x206ab8: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_206abc:
    if (ctx->pc == 0x206ABCu) {
        ctx->pc = 0x206ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AB8u;
        // 0x206abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AC0u;
        goto label_206ac0;
    }
    ctx->pc = 0x206AB8u;
    {
        const bool branch_taken_0x206ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x206ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AB8u;
        // 0x206abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ab8) {
            ctx->pc = 0x206AC8u;
            goto label_206ac8;
        }
    }
    ctx->pc = 0x206AC0u;
label_206ac0:
    // 0x206ac0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x206ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_206ac4:
    // 0x206ac4: 0x0  nop
    ctx->pc = 0x206ac4u;
    // NOP
label_206ac8:
    // 0x206ac8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x206ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_206acc:
    // 0x206acc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_206ad0:
    if (ctx->pc == 0x206AD0u) {
        ctx->pc = 0x206AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ACCu;
        // 0x206ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AD4u;
        goto label_206ad4;
    }
    ctx->pc = 0x206ACCu;
    {
        const bool branch_taken_0x206acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x206AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ACCu;
        // 0x206ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206acc) {
            ctx->pc = 0x206B00u;
            goto label_206b00;
        }
    }
    ctx->pc = 0x206AD4u;
label_206ad4:
    // 0x206ad4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x206ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_206ad8:
    // 0x206ad8: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x206ad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_206adc:
    // 0x206adc: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x206adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_206ae0:
    // 0x206ae0: 0x40f809  jalr        $v0
label_206ae4:
    if (ctx->pc == 0x206AE4u) {
        ctx->pc = 0x206AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AE0u;
        // 0x206ae4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AE8u;
        goto label_206ae8;
    }
    ctx->pc = 0x206AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x206AE8u);
        ctx->pc = 0x206AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AE0u;
        // 0x206ae4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206AE0u, 0x206AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x206AE8u;
label_206ae8:
    // 0x206ae8: 0xda010030  lqc2        $vf1, 0x30($s0)
    ctx->pc = 0x206ae8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_206aec:
    // 0x206aec: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x206aecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_206af0:
    // 0x206af0: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x206af0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206af4:
    // 0x206af4: 0x1000002c  b           . + 4 + (0x2C << 2)
label_206af8:
    if (ctx->pc == 0x206AF8u) {
        ctx->pc = 0x206AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AF4u;
        // 0x206af8: 0xfba10060  sqc2        $vf1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206AFCu;
        goto label_206afc;
    }
    ctx->pc = 0x206AF4u;
    {
        const bool branch_taken_0x206af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AF4u;
        // 0x206af8: 0xfba10060  sqc2        $vf1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206af4) {
            ctx->pc = 0x206BA8u;
            goto label_206ba8;
        }
    }
    ctx->pc = 0x206AFCu;
label_206afc:
    // 0x206afc: 0x0  nop
    ctx->pc = 0x206afcu;
    // NOP
label_206b00:
    // 0x206b00: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x206b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_206b04:
    // 0x206b04: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x206b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_206b08:
    // 0x206b08: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x206b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_206b0c:
    // 0x206b0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x206b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_206b10:
    // 0x206b10: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x206b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_206b14:
    // 0x206b14: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x206b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_206b18:
    // 0x206b18: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x206b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_206b1c:
    // 0x206b1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x206b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_206b20:
    // 0x206b20: 0x50460001  beql        $v0, $a2, . + 4 + (0x1 << 2)
label_206b24:
    if (ctx->pc == 0x206B24u) {
        ctx->pc = 0x206B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B20u;
        // 0x206b24: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B28u;
        goto label_206b28;
    }
    ctx->pc = 0x206B20u;
    {
        const bool branch_taken_0x206b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x206b20) {
            ctx->pc = 0x206B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206B20u;
            // 0x206b24: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206B28u;
            goto label_206b28;
        }
    }
    ctx->pc = 0x206B28u;
label_206b28:
    // 0x206b28: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
label_206b2c:
    if (ctx->pc == 0x206B2Cu) {
        ctx->pc = 0x206B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B28u;
        // 0x206b2c: 0xda020020  lqc2        $vf2, 0x20($s0) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B30u;
        goto label_206b30;
    }
    ctx->pc = 0x206B28u;
    {
        const bool branch_taken_0x206b28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x206b28) {
            ctx->pc = 0x206B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206B28u;
            // 0x206b2c: 0xda020020  lqc2        $vf2, 0x20($s0) (Delay Slot)
            ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206B50u;
            goto label_206b50;
        }
    }
    ctx->pc = 0x206B30u;
label_206b30:
    // 0x206b30: 0xc04c612  jal         func_131848
label_206b34:
    if (ctx->pc == 0x206B34u) {
        ctx->pc = 0x206B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B30u;
        // 0x206b34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B38u;
        goto label_206b38;
    }
    ctx->pc = 0x206B30u;
    SET_GPR_U32(ctx, 31, 0x206B38u);
    ctx->pc = 0x206B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206B30u;
    // 0x206b34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131848u, 0x206B30u, 0x206B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206B38u;
label_206b38:
    // 0x206b38: 0xda020030  lqc2        $vf2, 0x30($s0)
    ctx->pc = 0x206b38u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_206b3c:
    // 0x206b3c: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x206b3cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_206b40:
    // 0x206b40: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x206b40u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206b44:
    // 0x206b44: 0x10000018  b           . + 4 + (0x18 << 2)
label_206b48:
    if (ctx->pc == 0x206B48u) {
        ctx->pc = 0x206B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B44u;
        // 0x206b48: 0xfba10060  sqc2        $vf1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B4Cu;
        goto label_206b4c;
    }
    ctx->pc = 0x206B44u;
    {
        const bool branch_taken_0x206b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B44u;
        // 0x206b48: 0xfba10060  sqc2        $vf1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b44) {
            ctx->pc = 0x206BA8u;
            goto label_206ba8;
        }
    }
    ctx->pc = 0x206B4Cu;
label_206b4c:
    // 0x206b4c: 0x0  nop
    ctx->pc = 0x206b4cu;
    // NOP
label_206b50:
    // 0x206b50: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x206b50u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206b54:
    // 0x206b54: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x206b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_206b58:
    // 0x206b58: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x206b58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206b5c:
    // 0x206b5c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x206b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_206b60:
    // 0x206b60: 0x8ce30048  lw          $v1, 0x48($a3)
    ctx->pc = 0x206b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_206b64:
    // 0x206b64: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x206b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_206b68:
    // 0x206b68: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x206b68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_206b6c:
    // 0x206b6c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x206b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_206b70:
    // 0x206b70: 0x40f809  jalr        $v0
label_206b74:
    if (ctx->pc == 0x206B74u) {
        ctx->pc = 0x206B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B70u;
        // 0x206b74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206B78u;
        goto label_206b78;
    }
    ctx->pc = 0x206B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x206B78u);
        ctx->pc = 0x206B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B70u;
        // 0x206b74: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206B70u, 0x206B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x206B78u;
label_206b78:
    // 0x206b78: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x206b78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_206b7c:
    // 0x206b7c: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x206b7cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206b80:
    // 0x206b80: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x206b80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
label_206b84:
    // 0x206b84: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x206b84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_206b88:
    // 0x206b88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x206b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_206b8c:
    // 0x206b8c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x206b8cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_206b90:
    // 0x206b90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x206b90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_206b94:
    // 0x206b94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x206b94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_206b98:
    // 0x206b98: 0x0  nop
    ctx->pc = 0x206b98u;
    // NOP
label_206b9c:
    // 0x206b9c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
label_206ba0:
    if (ctx->pc == 0x206BA0u) {
        ctx->pc = 0x206BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B9Cu;
        // 0x206ba0: 0xfba20060  sqc2        $vf2, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BA4u;
        goto label_206ba4;
    }
    ctx->pc = 0x206B9Cu;
    {
        const bool branch_taken_0x206b9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x206b9c) {
            ctx->pc = 0x206BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206B9Cu;
            // 0x206ba0: 0xfba20060  sqc2        $vf2, 0x60($sp) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
            ctx->in_delay_slot = false;
            ctx->pc = 0x206BA8u;
            goto label_206ba8;
        }
    }
    ctx->pc = 0x206BA4u;
label_206ba4:
    // 0x206ba4: 0x0  nop
    ctx->pc = 0x206ba4u;
    // NOP
label_206ba8:
    // 0x206ba8: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x206ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_206bac:
    // 0x206bac: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x206bacu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_206bb0:
    // 0x206bb0: 0xdba20060  lqc2        $vf2, 0x60($sp)
    ctx->pc = 0x206bb0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_206bb4:
    // 0x206bb4: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x206bb4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_206bb8:
    // 0x206bb8: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x206bb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_206bbc:
    // 0x206bbc: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x206bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_206bc0:
    // 0x206bc0: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x206bc0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206bc4:
    // 0x206bc4: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x206bc4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_206bc8:
    // 0x206bc8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x206bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_206bcc:
    // 0x206bcc: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x206bccu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_206bd0:
    // 0x206bd0: 0x4a0003bf  vwaitq
    ctx->pc = 0x206bd0u;
    // VWAITQ (Q already resolved in this runtime)
label_206bd4:
    // 0x206bd4: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x206bd4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_206bd8:
    // 0x206bd8: 0x4a0002ff  vnop
    ctx->pc = 0x206bd8u;
    // NOP operation, no action needed for VU0
label_206bdc:
    // 0x206bdc: 0x4a0002ff  vnop
    ctx->pc = 0x206bdcu;
    // NOP operation, no action needed for VU0
label_206be0:
    // 0x206be0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x206be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_206be4:
    // 0x206be4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x206be4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_206be8:
    // 0x206be8: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x206be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_206bec:
    // 0x206bec: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x206becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
label_206bf0:
    // 0x206bf0: 0x3e00008  jr          $ra
label_206bf4:
    if (ctx->pc == 0x206BF4u) {
        ctx->pc = 0x206BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BF0u;
        // 0x206bf4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x206BF8u;
        goto label_fallthrough_0x206bf0;
    }
    ctx->pc = 0x206BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x206BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BF0u;
        // 0x206bf4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x206bf0:
    ctx->pc = 0x206BF8u;
}
