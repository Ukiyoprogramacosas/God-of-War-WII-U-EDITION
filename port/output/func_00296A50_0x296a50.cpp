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

// Function: func_00296A50
// Address: 0x296a50 - 0x296b98
void func_00296A50_0x296a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00296A50_0x296a50");
#endif

    switch (ctx->pc) {
        case 0x296a50u: goto label_296a50;
        case 0x296a54u: goto label_296a54;
        case 0x296a58u: goto label_296a58;
        case 0x296a5cu: goto label_296a5c;
        case 0x296a60u: goto label_296a60;
        case 0x296a64u: goto label_296a64;
        case 0x296a68u: goto label_296a68;
        case 0x296a6cu: goto label_296a6c;
        case 0x296a70u: goto label_296a70;
        case 0x296a74u: goto label_296a74;
        case 0x296a78u: goto label_296a78;
        case 0x296a7cu: goto label_296a7c;
        case 0x296a80u: goto label_296a80;
        case 0x296a84u: goto label_296a84;
        case 0x296a88u: goto label_296a88;
        case 0x296a8cu: goto label_296a8c;
        case 0x296a90u: goto label_296a90;
        case 0x296a94u: goto label_296a94;
        case 0x296a98u: goto label_296a98;
        case 0x296a9cu: goto label_296a9c;
        case 0x296aa0u: goto label_296aa0;
        case 0x296aa4u: goto label_296aa4;
        case 0x296aa8u: goto label_296aa8;
        case 0x296aacu: goto label_296aac;
        case 0x296ab0u: goto label_296ab0;
        case 0x296ab4u: goto label_296ab4;
        case 0x296ab8u: goto label_296ab8;
        case 0x296abcu: goto label_296abc;
        case 0x296ac0u: goto label_296ac0;
        case 0x296ac4u: goto label_296ac4;
        case 0x296ac8u: goto label_296ac8;
        case 0x296accu: goto label_296acc;
        case 0x296ad0u: goto label_296ad0;
        case 0x296ad4u: goto label_296ad4;
        case 0x296ad8u: goto label_296ad8;
        case 0x296adcu: goto label_296adc;
        case 0x296ae0u: goto label_296ae0;
        case 0x296ae4u: goto label_296ae4;
        case 0x296ae8u: goto label_296ae8;
        case 0x296aecu: goto label_296aec;
        case 0x296af0u: goto label_296af0;
        case 0x296af4u: goto label_296af4;
        case 0x296af8u: goto label_296af8;
        case 0x296afcu: goto label_296afc;
        case 0x296b00u: goto label_296b00;
        case 0x296b04u: goto label_296b04;
        case 0x296b08u: goto label_296b08;
        case 0x296b0cu: goto label_296b0c;
        case 0x296b10u: goto label_296b10;
        case 0x296b14u: goto label_296b14;
        case 0x296b18u: goto label_296b18;
        case 0x296b1cu: goto label_296b1c;
        case 0x296b20u: goto label_296b20;
        case 0x296b24u: goto label_296b24;
        case 0x296b28u: goto label_296b28;
        case 0x296b2cu: goto label_296b2c;
        case 0x296b30u: goto label_296b30;
        case 0x296b34u: goto label_296b34;
        case 0x296b38u: goto label_296b38;
        case 0x296b3cu: goto label_296b3c;
        case 0x296b40u: goto label_296b40;
        case 0x296b44u: goto label_296b44;
        case 0x296b48u: goto label_296b48;
        case 0x296b4cu: goto label_296b4c;
        case 0x296b50u: goto label_296b50;
        case 0x296b54u: goto label_296b54;
        case 0x296b58u: goto label_296b58;
        case 0x296b5cu: goto label_296b5c;
        case 0x296b60u: goto label_296b60;
        case 0x296b64u: goto label_296b64;
        case 0x296b68u: goto label_296b68;
        case 0x296b6cu: goto label_296b6c;
        case 0x296b70u: goto label_296b70;
        case 0x296b74u: goto label_296b74;
        case 0x296b78u: goto label_296b78;
        case 0x296b7cu: goto label_296b7c;
        case 0x296b80u: goto label_296b80;
        case 0x296b84u: goto label_296b84;
        case 0x296b88u: goto label_296b88;
        case 0x296b8cu: goto label_296b8c;
        case 0x296b90u: goto label_296b90;
        case 0x296b94u: goto label_296b94;
        default: break;
    }

    ctx->pc = 0x296a50u;

label_296a50:
    // 0x296a50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x296a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_296a54:
    // 0x296a54: 0x3c030032  lui         $v1, 0x32
    ctx->pc = 0x296a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50 << 16));
label_296a58:
    // 0x296a58: 0xffb10080  sd          $s1, 0x80($sp)
    ctx->pc = 0x296a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 17));
label_296a5c:
    // 0x296a5c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x296a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_296a60:
    // 0x296a60: 0x24717898  addiu       $s1, $v1, 0x7898
    ctx->pc = 0x296a60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 30872));
label_296a64:
    // 0x296a64: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x296a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_296a68:
    // 0x296a68: 0x8c677898  lw          $a3, 0x7898($v1)
    ctx->pc = 0x296a68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30872)));
label_296a6c:
    // 0x296a6c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x296a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_296a70:
    // 0x296a70: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x296a70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_296a74:
    // 0x296a74: 0x10a00043  beqz        $a1, . + 4 + (0x43 << 2)
label_296a78:
    if (ctx->pc == 0x296A78u) {
        ctx->pc = 0x296A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A74u;
        // 0x296a78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296A7Cu;
        goto label_296a7c;
    }
    ctx->pc = 0x296A74u;
    {
        const bool branch_taken_0x296a74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A74u;
        // 0x296a78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a74) {
            ctx->pc = 0x296B84u;
            goto label_296b84;
        }
    }
    ctx->pc = 0x296A7Cu;
label_296a7c:
    // 0x296a7c: 0x24a2000f  addiu       $v0, $a1, 0xF
    ctx->pc = 0x296a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
label_296a80:
    // 0x296a80: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x296a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_296a84:
    // 0x296a84: 0x24a4001e  addiu       $a0, $a1, 0x1E
    ctx->pc = 0x296a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 30));
label_296a88:
    // 0x296a88: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x296a88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_296a8c:
    // 0x296a8c: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x296a8cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_296a90:
    // 0x296a90: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x296a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_296a94:
    // 0x296a94: 0x42903  sra         $a1, $a0, 4
    ctx->pc = 0x296a94u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 4));
label_296a98:
    // 0x296a98: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x296a98u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_296a9c:
    // 0x296a9c: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
label_296aa0:
    if (ctx->pc == 0x296AA0u) {
        ctx->pc = 0x296AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A9Cu;
        // 0x296aa0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296AA4u;
        goto label_296aa4;
    }
    ctx->pc = 0x296A9Cu;
    {
        const bool branch_taken_0x296a9c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x296AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A9Cu;
        // 0x296aa0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a9c) {
            ctx->pc = 0x296AC4u;
            goto label_296ac4;
        }
    }
    ctx->pc = 0x296AA4u;
label_296aa4:
    // 0x296aa4: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x296aa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_296aa8:
    // 0x296aa8: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x296aa8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_296aac:
    // 0x296aac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x296aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_296ab0:
    // 0x296ab0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x296ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_296ab4:
    // 0x296ab4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x296ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_296ab8:
    // 0x296ab8: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x296ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_296abc:
    // 0x296abc: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_296ac0:
    if (ctx->pc == 0x296AC0u) {
        ctx->pc = 0x296AC4u;
        goto label_296ac4;
    }
    ctx->pc = 0x296ABCu;
    {
        const bool branch_taken_0x296abc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x296abc) {
            ctx->pc = 0x296AA8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_296aa8;
        }
    }
    ctx->pc = 0x296AC4u;
label_296ac4:
    // 0x296ac4: 0xc0a5004  jal         func_294010
label_296ac8:
    if (ctx->pc == 0x296AC8u) {
        ctx->pc = 0x296ACCu;
        goto label_296acc;
    }
    ctx->pc = 0x296AC4u;
    SET_GPR_U32(ctx, 31, 0x296ACCu);
    ctx->pc = 0x294010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294010u, 0x296AC4u, 0x296ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296ACCu;
label_296acc:
    // 0x296acc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x296accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_296ad0:
    // 0x296ad0: 0x4610014  bgez        $v1, . + 4 + (0x14 << 2)
label_296ad4:
    if (ctx->pc == 0x296AD4u) {
        ctx->pc = 0x296AD8u;
        goto label_296ad8;
    }
    ctx->pc = 0x296AD0u;
    {
        const bool branch_taken_0x296ad0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x296ad0) {
            ctx->pc = 0x296B24u;
            goto label_296b24;
        }
    }
    ctx->pc = 0x296AD8u;
label_296ad8:
    // 0x296ad8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x296ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_296adc:
    // 0x296adc: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x296adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
label_296ae0:
    // 0x296ae0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x296ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_296ae4:
    // 0x296ae4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x296ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_296ae8:
    // 0x296ae8: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x296ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_296aec:
    // 0x296aec: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x296aecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_296af0:
    // 0x296af0: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
label_296af4:
    if (ctx->pc == 0x296AF4u) {
        ctx->pc = 0x296AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AF0u;
        // 0x296af4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296AF8u;
        goto label_296af8;
    }
    ctx->pc = 0x296AF0u;
    {
        const bool branch_taken_0x296af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x296AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AF0u;
        // 0x296af4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296af0) {
            ctx->pc = 0x296B78u;
            goto label_296b78;
        }
    }
    ctx->pc = 0x296AF8u;
label_296af8:
    // 0x296af8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x296af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_296afc:
    // 0x296afc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x296afcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_296b00:
    // 0x296b00: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x296b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_296b04:
    // 0x296b04: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x296b04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_296b08:
    // 0x296b08: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_296b0c:
    if (ctx->pc == 0x296B0Cu) {
        ctx->pc = 0x296B10u;
        goto label_296b10;
    }
    ctx->pc = 0x296B08u;
    {
        const bool branch_taken_0x296b08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x296b08) {
            ctx->pc = 0x296B78u;
            goto label_296b78;
        }
    }
    ctx->pc = 0x296B10u;
label_296b10:
    // 0x296b10: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x296b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_296b14:
    // 0x296b14: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x296b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_296b18:
    // 0x296b18: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x296b18u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_296b1c:
    // 0x296b1c: 0x10000010  b           . + 4 + (0x10 << 2)
label_296b20:
    if (ctx->pc == 0x296B20u) {
        ctx->pc = 0x296B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B1Cu;
        // 0x296b20: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296B24u;
        goto label_296b24;
    }
    ctx->pc = 0x296B1Cu;
    {
        const bool branch_taken_0x296b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B1Cu;
        // 0x296b20: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b1c) {
            ctx->pc = 0x296B60u;
            goto label_296b60;
        }
    }
    ctx->pc = 0x296B24u;
label_296b24:
    // 0x296b24: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x296b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_296b28:
    // 0x296b28: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x296b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_296b2c:
    // 0x296b2c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x296b2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_296b30:
    // 0x296b30: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_296b34:
    if (ctx->pc == 0x296B34u) {
        ctx->pc = 0x296B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B30u;
        // 0x296b34: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296B38u;
        goto label_296b38;
    }
    ctx->pc = 0x296B30u;
    {
        const bool branch_taken_0x296b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B30u;
        // 0x296b34: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296b30) {
            ctx->pc = 0x296B78u;
            goto label_296b78;
        }
    }
    ctx->pc = 0x296B38u;
label_296b38:
    // 0x296b38: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x296b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_296b3c:
    // 0x296b3c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x296b3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_296b40:
    // 0x296b40: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x296b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_296b44:
    // 0x296b44: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x296b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_296b48:
    // 0x296b48: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_296b4c:
    if (ctx->pc == 0x296B4Cu) {
        ctx->pc = 0x296B50u;
        goto label_296b50;
    }
    ctx->pc = 0x296B48u;
    {
        const bool branch_taken_0x296b48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x296b48) {
            ctx->pc = 0x296B78u;
            goto label_296b78;
        }
    }
    ctx->pc = 0x296B50u;
label_296b50:
    // 0x296b50: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x296b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_296b54:
    // 0x296b54: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x296b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_296b58:
    // 0x296b58: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x296b58u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_296b5c:
    // 0x296b5c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x296b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_296b60:
    // 0x296b60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x296b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_296b64:
    // 0x296b64: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x296b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_296b68:
    // 0x296b68: 0xc0f809  jalr        $a2
label_296b6c:
    if (ctx->pc == 0x296B6Cu) {
        ctx->pc = 0x296B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B68u;
        // 0x296b6c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296B70u;
        goto label_296b70;
    }
    ctx->pc = 0x296B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x296B70u);
        ctx->pc = 0x296B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B68u;
        // 0x296b6c: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296B68u, 0x296B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x296B70u;
label_296b70:
    // 0x296b70: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x296b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_296b74:
    // 0x296b74: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x296b74u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_296b78:
    // 0x296b78: 0xf  sync
    ctx->pc = 0x296b78u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_296b7c:
    // 0x296b7c: 0x42000038  ei
    ctx->pc = 0x296b7cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_296b80:
    // 0x296b80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x296b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_296b84:
    // 0x296b84: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x296b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_296b88:
    // 0x296b88: 0xdfb10080  ld          $s1, 0x80($sp)
    ctx->pc = 0x296b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_296b8c:
    // 0x296b8c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x296b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_296b90:
    // 0x296b90: 0x3e00008  jr          $ra
label_296b94:
    if (ctx->pc == 0x296B94u) {
        ctx->pc = 0x296B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B90u;
        // 0x296b94: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x296B98u;
        goto label_fallthrough_0x296b90;
    }
    ctx->pc = 0x296B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296B90u;
        // 0x296b94: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x296b90:
    ctx->pc = 0x296B98u;
}
