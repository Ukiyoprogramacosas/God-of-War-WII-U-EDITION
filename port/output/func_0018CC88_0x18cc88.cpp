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

// Function: func_0018CC88
// Address: 0x18cc88 - 0x18cdb0
void func_0018CC88_0x18cc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018CC88_0x18cc88");
#endif

    switch (ctx->pc) {
        case 0x18cc88u: goto label_18cc88;
        case 0x18cc8cu: goto label_18cc8c;
        case 0x18cc90u: goto label_18cc90;
        case 0x18cc94u: goto label_18cc94;
        case 0x18cc98u: goto label_18cc98;
        case 0x18cc9cu: goto label_18cc9c;
        case 0x18cca0u: goto label_18cca0;
        case 0x18cca4u: goto label_18cca4;
        case 0x18cca8u: goto label_18cca8;
        case 0x18ccacu: goto label_18ccac;
        case 0x18ccb0u: goto label_18ccb0;
        case 0x18ccb4u: goto label_18ccb4;
        case 0x18ccb8u: goto label_18ccb8;
        case 0x18ccbcu: goto label_18ccbc;
        case 0x18ccc0u: goto label_18ccc0;
        case 0x18ccc4u: goto label_18ccc4;
        case 0x18ccc8u: goto label_18ccc8;
        case 0x18ccccu: goto label_18cccc;
        case 0x18ccd0u: goto label_18ccd0;
        case 0x18ccd4u: goto label_18ccd4;
        case 0x18ccd8u: goto label_18ccd8;
        case 0x18ccdcu: goto label_18ccdc;
        case 0x18cce0u: goto label_18cce0;
        case 0x18cce4u: goto label_18cce4;
        case 0x18cce8u: goto label_18cce8;
        case 0x18ccecu: goto label_18ccec;
        case 0x18ccf0u: goto label_18ccf0;
        case 0x18ccf4u: goto label_18ccf4;
        case 0x18ccf8u: goto label_18ccf8;
        case 0x18ccfcu: goto label_18ccfc;
        case 0x18cd00u: goto label_18cd00;
        case 0x18cd04u: goto label_18cd04;
        case 0x18cd08u: goto label_18cd08;
        case 0x18cd0cu: goto label_18cd0c;
        case 0x18cd10u: goto label_18cd10;
        case 0x18cd14u: goto label_18cd14;
        case 0x18cd18u: goto label_18cd18;
        case 0x18cd1cu: goto label_18cd1c;
        case 0x18cd20u: goto label_18cd20;
        case 0x18cd24u: goto label_18cd24;
        case 0x18cd28u: goto label_18cd28;
        case 0x18cd2cu: goto label_18cd2c;
        case 0x18cd30u: goto label_18cd30;
        case 0x18cd34u: goto label_18cd34;
        case 0x18cd38u: goto label_18cd38;
        case 0x18cd3cu: goto label_18cd3c;
        case 0x18cd40u: goto label_18cd40;
        case 0x18cd44u: goto label_18cd44;
        case 0x18cd48u: goto label_18cd48;
        case 0x18cd4cu: goto label_18cd4c;
        case 0x18cd50u: goto label_18cd50;
        case 0x18cd54u: goto label_18cd54;
        case 0x18cd58u: goto label_18cd58;
        case 0x18cd5cu: goto label_18cd5c;
        case 0x18cd60u: goto label_18cd60;
        case 0x18cd64u: goto label_18cd64;
        case 0x18cd68u: goto label_18cd68;
        case 0x18cd6cu: goto label_18cd6c;
        case 0x18cd70u: goto label_18cd70;
        case 0x18cd74u: goto label_18cd74;
        case 0x18cd78u: goto label_18cd78;
        case 0x18cd7cu: goto label_18cd7c;
        case 0x18cd80u: goto label_18cd80;
        case 0x18cd84u: goto label_18cd84;
        case 0x18cd88u: goto label_18cd88;
        case 0x18cd8cu: goto label_18cd8c;
        case 0x18cd90u: goto label_18cd90;
        case 0x18cd94u: goto label_18cd94;
        case 0x18cd98u: goto label_18cd98;
        case 0x18cd9cu: goto label_18cd9c;
        case 0x18cda0u: goto label_18cda0;
        case 0x18cda4u: goto label_18cda4;
        case 0x18cda8u: goto label_18cda8;
        case 0x18cdacu: goto label_18cdac;
        default: break;
    }

    ctx->pc = 0x18cc88u;

label_18cc88:
    // 0x18cc88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x18cc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_18cc8c:
    // 0x18cc8c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x18cc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_18cc90:
    // 0x18cc90: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x18cc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_18cc94:
    // 0x18cc94: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x18cc94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_18cc98:
    // 0x18cc98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18cc98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18cc9c:
    // 0x18cc9c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x18cc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_18cca0:
    // 0x18cca0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18cca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_18cca4:
    // 0x18cca4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18cca8:
    // 0x18cca8: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x18cca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18ccac:
    // 0x18ccac: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x18ccacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_18ccb0:
    // 0x18ccb0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x18ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18ccb4:
    // 0x18ccb4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18ccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18ccb8:
    // 0x18ccb8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18ccb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18ccbc:
    // 0x18ccbc: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18ccc0:
    // 0x18ccc0: 0x40f809  jalr        $v0
label_18ccc4:
    if (ctx->pc == 0x18CCC4u) {
        ctx->pc = 0x18CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCC0u;
        // 0x18ccc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CCC8u;
        goto label_18ccc8;
    }
    ctx->pc = 0x18CCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18CCC8u);
        ctx->pc = 0x18CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCC0u;
        // 0x18ccc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CCC0u, 0x18CCC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18CCC8u;
label_18ccc8:
    // 0x18ccc8: 0x8c440088  lw          $a0, 0x88($v0)
    ctx->pc = 0x18ccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18cccc:
    // 0x18cccc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18ccccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_18ccd0:
    // 0x18ccd0: 0xc061a06  jal         func_186818
label_18ccd4:
    if (ctx->pc == 0x18CCD4u) {
        ctx->pc = 0x18CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCD0u;
        // 0x18ccd4: 0x24a531c0  addiu       $a1, $a1, 0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CCD8u;
        goto label_18ccd8;
    }
    ctx->pc = 0x18CCD0u;
    SET_GPR_U32(ctx, 31, 0x18CCD8u);
    ctx->pc = 0x18CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCD0u;
    // 0x18ccd4: 0x24a531c0  addiu       $a1, $a1, 0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186818u, 0x18CCD0u, 0x18CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCD8u;
label_18ccd8:
    // 0x18ccd8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_18ccdc:
    if (ctx->pc == 0x18CCDCu) {
        ctx->pc = 0x18CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCD8u;
        // 0x18ccdc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CCE0u;
        goto label_18cce0;
    }
    ctx->pc = 0x18CCD8u;
    {
        const bool branch_taken_0x18ccd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCD8u;
        // 0x18ccdc: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ccd8) {
            ctx->pc = 0x18CD90u;
            goto label_18cd90;
        }
    }
    ctx->pc = 0x18CCE0u;
label_18cce0:
    // 0x18cce0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x18cce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_18cce4:
    // 0x18cce4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x18cce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18cce8:
    // 0x18cce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18cce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18ccec:
    // 0x18ccec: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x18ccecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
label_18ccf0:
    // 0x18ccf0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x18ccf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18ccf4:
    // 0x18ccf4: 0xc05c130  jal         func_1704C0
label_18ccf8:
    if (ctx->pc == 0x18CCF8u) {
        ctx->pc = 0x18CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCF4u;
        // 0x18ccf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CCFCu;
        goto label_18ccfc;
    }
    ctx->pc = 0x18CCF4u;
    SET_GPR_U32(ctx, 31, 0x18CCFCu);
    ctx->pc = 0x18CCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCF4u;
    // 0x18ccf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1704C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1704C0u, 0x18CCF4u, 0x18CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCFCu;
label_18ccfc:
    // 0x18ccfc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x18ccfcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_18cd00:
    // 0x18cd00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18cd04:
    // 0x18cd04: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18cd08:
    // 0x18cd08: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18cd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18cd0c:
    // 0x18cd0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18cd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18cd10:
    // 0x18cd10: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18cd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18cd14:
    // 0x18cd14: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x18cd14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_18cd18:
    // 0x18cd18: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x18cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_18cd1c:
    // 0x18cd1c: 0x40f809  jalr        $v0
label_18cd20:
    if (ctx->pc == 0x18CD20u) {
        ctx->pc = 0x18CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD1Cu;
        // 0x18cd20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CD24u;
        goto label_18cd24;
    }
    ctx->pc = 0x18CD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18CD24u);
        ctx->pc = 0x18CD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD1Cu;
        // 0x18cd20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD1Cu, 0x18CD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18CD24u;
label_18cd24:
    // 0x18cd24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18cd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18cd28:
    // 0x18cd28: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x18cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_18cd2c:
    // 0x18cd2c: 0xc05c46e  jal         func_1711B8
label_18cd30:
    if (ctx->pc == 0x18CD30u) {
        ctx->pc = 0x18CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD2Cu;
        // 0x18cd30: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CD34u;
        goto label_18cd34;
    }
    ctx->pc = 0x18CD2Cu;
    SET_GPR_U32(ctx, 31, 0x18CD34u);
    ctx->pc = 0x18CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CD2Cu;
    // 0x18cd30: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1711B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1711B8u, 0x18CD2Cu, 0x18CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD34u;
label_18cd34:
    // 0x18cd34: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x18cd34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
label_18cd38:
    // 0x18cd38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18cd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18cd3c:
    // 0x18cd3c: 0xdce2bdf8  ld          $v0, -0x4208($a3)
    ctx->pc = 0x18cd3cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 4294950392)));
label_18cd40:
    // 0x18cd40: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x18cd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_18cd44:
    // 0x18cd44: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x18cd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_18cd48:
    // 0x18cd48: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x18cd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_18cd4c:
    // 0x18cd4c: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x18cd4cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_18cd50:
    // 0x18cd50: 0xa4660060  sh          $a2, 0x60($v1)
    ctx->pc = 0x18cd50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 6));
label_18cd54:
    // 0x18cd54: 0xfce2bdf8  sd          $v0, -0x4208($a3)
    ctx->pc = 0x18cd54u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 4294950392), GPR_U64(ctx, 2));
label_18cd58:
    // 0x18cd58: 0xc04c492  jal         func_131248
label_18cd5c:
    if (ctx->pc == 0x18CD5Cu) {
        ctx->pc = 0x18CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD58u;
        // 0x18cd5c: 0xfc600068  sd          $zero, 0x68($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 104), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CD60u;
        goto label_18cd60;
    }
    ctx->pc = 0x18CD58u;
    SET_GPR_U32(ctx, 31, 0x18CD60u);
    ctx->pc = 0x18CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CD58u;
    // 0x18cd5c: 0xfc600068  sd          $zero, 0x68($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 104), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x18CD58u, 0x18CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD60u;
label_18cd60:
    // 0x18cd60: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18cd60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18cd64:
    // 0x18cd64: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x18cd64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18cd68:
    // 0x18cd68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18cd6c:
    // 0x18cd6c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x18cd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_18cd70:
    // 0x18cd70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18cd74:
    // 0x18cd74: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18cd78:
    // 0x18cd78: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18cd78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18cd7c:
    // 0x18cd7c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18cd80:
    // 0x18cd80: 0x40f809  jalr        $v0
label_18cd84:
    if (ctx->pc == 0x18CD84u) {
        ctx->pc = 0x18CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD80u;
        // 0x18cd84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CD88u;
        goto label_18cd88;
    }
    ctx->pc = 0x18CD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18CD88u);
        ctx->pc = 0x18CD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD80u;
        // 0x18cd84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD80u, 0x18CD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18CD88u;
label_18cd88:
    // 0x18cd88: 0x10000003  b           . + 4 + (0x3 << 2)
label_18cd8c:
    if (ctx->pc == 0x18CD8Cu) {
        ctx->pc = 0x18CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD88u;
        // 0x18cd8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CD90u;
        goto label_18cd90;
    }
    ctx->pc = 0x18CD88u;
    {
        const bool branch_taken_0x18cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD88u;
        // 0x18cd8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd88) {
            ctx->pc = 0x18CD98u;
            goto label_18cd98;
        }
    }
    ctx->pc = 0x18CD90u;
label_18cd90:
    // 0x18cd90: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x18cd90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_18cd94:
    // 0x18cd94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18cd94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18cd98:
    // 0x18cd98: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x18cd98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_18cd9c:
    // 0x18cd9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x18cd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_18cda0:
    // 0x18cda0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x18cda0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_18cda4:
    // 0x18cda4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18cda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_18cda8:
    // 0x18cda8: 0x3e00008  jr          $ra
label_18cdac:
    if (ctx->pc == 0x18CDACu) {
        ctx->pc = 0x18CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDA8u;
        // 0x18cdac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18CDB0u;
        goto label_fallthrough_0x18cda8;
    }
    ctx->pc = 0x18CDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDA8u;
        // 0x18cdac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18cda8:
    ctx->pc = 0x18CDB0u;
}
