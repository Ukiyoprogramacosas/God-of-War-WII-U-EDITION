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

// Function: func_0018BDC0
// Address: 0x18bdc0 - 0x18bf40
void func_0018BDC0_0x18bdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018BDC0_0x18bdc0");
#endif

    switch (ctx->pc) {
        case 0x18bdc0u: goto label_18bdc0;
        case 0x18bdc4u: goto label_18bdc4;
        case 0x18bdc8u: goto label_18bdc8;
        case 0x18bdccu: goto label_18bdcc;
        case 0x18bdd0u: goto label_18bdd0;
        case 0x18bdd4u: goto label_18bdd4;
        case 0x18bdd8u: goto label_18bdd8;
        case 0x18bddcu: goto label_18bddc;
        case 0x18bde0u: goto label_18bde0;
        case 0x18bde4u: goto label_18bde4;
        case 0x18bde8u: goto label_18bde8;
        case 0x18bdecu: goto label_18bdec;
        case 0x18bdf0u: goto label_18bdf0;
        case 0x18bdf4u: goto label_18bdf4;
        case 0x18bdf8u: goto label_18bdf8;
        case 0x18bdfcu: goto label_18bdfc;
        case 0x18be00u: goto label_18be00;
        case 0x18be04u: goto label_18be04;
        case 0x18be08u: goto label_18be08;
        case 0x18be0cu: goto label_18be0c;
        case 0x18be10u: goto label_18be10;
        case 0x18be14u: goto label_18be14;
        case 0x18be18u: goto label_18be18;
        case 0x18be1cu: goto label_18be1c;
        case 0x18be20u: goto label_18be20;
        case 0x18be24u: goto label_18be24;
        case 0x18be28u: goto label_18be28;
        case 0x18be2cu: goto label_18be2c;
        case 0x18be30u: goto label_18be30;
        case 0x18be34u: goto label_18be34;
        case 0x18be38u: goto label_18be38;
        case 0x18be3cu: goto label_18be3c;
        case 0x18be40u: goto label_18be40;
        case 0x18be44u: goto label_18be44;
        case 0x18be48u: goto label_18be48;
        case 0x18be4cu: goto label_18be4c;
        case 0x18be50u: goto label_18be50;
        case 0x18be54u: goto label_18be54;
        case 0x18be58u: goto label_18be58;
        case 0x18be5cu: goto label_18be5c;
        case 0x18be60u: goto label_18be60;
        case 0x18be64u: goto label_18be64;
        case 0x18be68u: goto label_18be68;
        case 0x18be6cu: goto label_18be6c;
        case 0x18be70u: goto label_18be70;
        case 0x18be74u: goto label_18be74;
        case 0x18be78u: goto label_18be78;
        case 0x18be7cu: goto label_18be7c;
        case 0x18be80u: goto label_18be80;
        case 0x18be84u: goto label_18be84;
        case 0x18be88u: goto label_18be88;
        case 0x18be8cu: goto label_18be8c;
        case 0x18be90u: goto label_18be90;
        case 0x18be94u: goto label_18be94;
        case 0x18be98u: goto label_18be98;
        case 0x18be9cu: goto label_18be9c;
        case 0x18bea0u: goto label_18bea0;
        case 0x18bea4u: goto label_18bea4;
        case 0x18bea8u: goto label_18bea8;
        case 0x18beacu: goto label_18beac;
        case 0x18beb0u: goto label_18beb0;
        case 0x18beb4u: goto label_18beb4;
        case 0x18beb8u: goto label_18beb8;
        case 0x18bebcu: goto label_18bebc;
        case 0x18bec0u: goto label_18bec0;
        case 0x18bec4u: goto label_18bec4;
        case 0x18bec8u: goto label_18bec8;
        case 0x18beccu: goto label_18becc;
        case 0x18bed0u: goto label_18bed0;
        case 0x18bed4u: goto label_18bed4;
        case 0x18bed8u: goto label_18bed8;
        case 0x18bedcu: goto label_18bedc;
        case 0x18bee0u: goto label_18bee0;
        case 0x18bee4u: goto label_18bee4;
        case 0x18bee8u: goto label_18bee8;
        case 0x18beecu: goto label_18beec;
        case 0x18bef0u: goto label_18bef0;
        case 0x18bef4u: goto label_18bef4;
        case 0x18bef8u: goto label_18bef8;
        case 0x18befcu: goto label_18befc;
        case 0x18bf00u: goto label_18bf00;
        case 0x18bf04u: goto label_18bf04;
        case 0x18bf08u: goto label_18bf08;
        case 0x18bf0cu: goto label_18bf0c;
        case 0x18bf10u: goto label_18bf10;
        case 0x18bf14u: goto label_18bf14;
        case 0x18bf18u: goto label_18bf18;
        case 0x18bf1cu: goto label_18bf1c;
        case 0x18bf20u: goto label_18bf20;
        case 0x18bf24u: goto label_18bf24;
        case 0x18bf28u: goto label_18bf28;
        case 0x18bf2cu: goto label_18bf2c;
        case 0x18bf30u: goto label_18bf30;
        case 0x18bf34u: goto label_18bf34;
        case 0x18bf38u: goto label_18bf38;
        case 0x18bf3cu: goto label_18bf3c;
        default: break;
    }

    ctx->pc = 0x18bdc0u;

label_18bdc0:
    // 0x18bdc0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18bdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_18bdc4:
    // 0x18bdc4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x18bdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_18bdc8:
    // 0x18bdc8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x18bdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_18bdcc:
    // 0x18bdcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18bdccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18bdd0:
    // 0x18bdd0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_18bdd4:
    // 0x18bdd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x18bdd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_18bdd8:
    // 0x18bdd8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x18bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_18bddc:
    // 0x18bddc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x18bddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_18bde0:
    // 0x18bde0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x18bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_18bde4:
    // 0x18bde4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x18bde4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_18bde8:
    // 0x18bde8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x18bde8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18bdec:
    // 0x18bdec: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x18bdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_18bdf0:
    // 0x18bdf0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x18bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_18bdf4:
    // 0x18bdf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18bdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_18bdf8:
    // 0x18bdf8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x18bdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_18bdfc:
    // 0x18bdfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18bdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18be00:
    // 0x18be00: 0x24a53098  addiu       $a1, $a1, 0x3098
    ctx->pc = 0x18be00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12440));
label_18be04:
    // 0x18be04: 0xc0a28ac  jal         func_28A2B0
label_18be08:
    if (ctx->pc == 0x18BE08u) {
        ctx->pc = 0x18BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE04u;
        // 0x18be08: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE0Cu;
        goto label_18be0c;
    }
    ctx->pc = 0x18BE04u;
    SET_GPR_U32(ctx, 31, 0x18BE0Cu);
    ctx->pc = 0x18BE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE04u;
    // 0x18be08: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x18BE04u, 0x18BE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE0Cu;
label_18be0c:
    // 0x18be0c: 0xc05e996  jal         func_17A658
label_18be10:
    if (ctx->pc == 0x18BE10u) {
        ctx->pc = 0x18BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE0Cu;
        // 0x18be10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE14u;
        goto label_18be14;
    }
    ctx->pc = 0x18BE0Cu;
    SET_GPR_U32(ctx, 31, 0x18BE14u);
    ctx->pc = 0x18BE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE0Cu;
    // 0x18be10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x18BE0Cu, 0x18BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE14u;
label_18be14:
    // 0x18be14: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
label_18be18:
    if (ctx->pc == 0x18BE18u) {
        ctx->pc = 0x18BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE14u;
        // 0x18be18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE1Cu;
        goto label_18be1c;
    }
    ctx->pc = 0x18BE14u;
    {
        const bool branch_taken_0x18be14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18be14) {
            ctx->pc = 0x18BE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BE14u;
            // 0x18be18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BF18u;
            goto label_18bf18;
        }
    }
    ctx->pc = 0x18BE1Cu;
label_18be1c:
    // 0x18be1c: 0xc05e9ea  jal         func_17A7A8
label_18be20:
    if (ctx->pc == 0x18BE20u) {
        ctx->pc = 0x18BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE1Cu;
        // 0x18be20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE24u;
        goto label_18be24;
    }
    ctx->pc = 0x18BE1Cu;
    SET_GPR_U32(ctx, 31, 0x18BE24u);
    ctx->pc = 0x18BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE1Cu;
    // 0x18be20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7A8u, 0x18BE1Cu, 0x18BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE24u;
label_18be24:
    // 0x18be24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18be24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18be28:
    // 0x18be28: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x18be28u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_18be2c:
    // 0x18be2c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x18be2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_18be30:
    // 0x18be30: 0x2673e848  addiu       $s3, $s3, -0x17B8
    ctx->pc = 0x18be30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_18be34:
    // 0x18be34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18be34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18be38:
    // 0x18be38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18be38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18be3c:
    // 0x18be3c: 0x2652007c  addiu       $s2, $s2, 0x7C
    ctx->pc = 0x18be3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
label_18be40:
    // 0x18be40: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x18be40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_18be44:
    // 0x18be44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18be44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18be48:
    // 0x18be48: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18be48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18be4c:
    // 0x18be4c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x18be4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_18be50:
    // 0x18be50: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x18be50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_18be54:
    // 0x18be54: 0x40f809  jalr        $v0
label_18be58:
    if (ctx->pc == 0x18BE58u) {
        ctx->pc = 0x18BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE54u;
        // 0x18be58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE5Cu;
        goto label_18be5c;
    }
    ctx->pc = 0x18BE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18BE5Cu);
        ctx->pc = 0x18BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE54u;
        // 0x18be58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BE54u, 0x18BE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18BE5Cu;
label_18be5c:
    // 0x18be5c: 0xc062ea6  jal         func_18BA98
label_18be60:
    if (ctx->pc == 0x18BE60u) {
        ctx->pc = 0x18BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE5Cu;
        // 0x18be60: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE64u;
        goto label_18be64;
    }
    ctx->pc = 0x18BE5Cu;
    SET_GPR_U32(ctx, 31, 0x18BE64u);
    ctx->pc = 0x18BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE5Cu;
    // 0x18be60: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BA98u, 0x18BE5Cu, 0x18BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE64u;
label_18be64:
    // 0x18be64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18be64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18be68:
    // 0x18be68: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x18be68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18be6c:
    // 0x18be6c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x18be6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_18be70:
    // 0x18be70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18be70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18be74:
    // 0x18be74: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x18be74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18be78:
    // 0x18be78: 0xc062efc  jal         func_18BBF0
label_18be7c:
    if (ctx->pc == 0x18BE7Cu) {
        ctx->pc = 0x18BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE78u;
        // 0x18be7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE80u;
        goto label_18be80;
    }
    ctx->pc = 0x18BE78u;
    SET_GPR_U32(ctx, 31, 0x18BE80u);
    ctx->pc = 0x18BE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BE78u;
    // 0x18be7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BBF0u, 0x18BE78u, 0x18BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BE80u;
label_18be80:
    // 0x18be80: 0x8e63006c  lw          $v1, 0x6C($s3)
    ctx->pc = 0x18be80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
label_18be84:
    // 0x18be84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18be84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18be88:
    // 0x18be88: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18be88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18be8c:
    // 0x18be8c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x18be8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_18be90:
    // 0x18be90: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x18be90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_18be94:
    // 0x18be94: 0x40f809  jalr        $v0
label_18be98:
    if (ctx->pc == 0x18BE98u) {
        ctx->pc = 0x18BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE94u;
        // 0x18be98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BE9Cu;
        goto label_18be9c;
    }
    ctx->pc = 0x18BE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18BE9Cu);
        ctx->pc = 0x18BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BE94u;
        // 0x18be98: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BE94u, 0x18BE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18BE9Cu;
label_18be9c:
    // 0x18be9c: 0x8c44004c  lw          $a0, 0x4C($v0)
    ctx->pc = 0x18be9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_18bea0:
    // 0x18bea0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18bea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18bea4:
    // 0x18bea4: 0xc05d6ce  jal         func_175B38
label_18bea8:
    if (ctx->pc == 0x18BEA8u) {
        ctx->pc = 0x18BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEA4u;
        // 0x18bea8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BEACu;
        goto label_18beac;
    }
    ctx->pc = 0x18BEA4u;
    SET_GPR_U32(ctx, 31, 0x18BEACu);
    ctx->pc = 0x18BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BEA4u;
    // 0x18bea8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x18BEA4u, 0x18BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEACu;
label_18beac:
    // 0x18beac: 0x3c100019  lui         $s0, 0x19
    ctx->pc = 0x18beacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25 << 16));
label_18beb0:
    // 0x18beb0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x18beb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18beb4:
    // 0x18beb4: 0xc04f58c  jal         func_13D630
label_18beb8:
    if (ctx->pc == 0x18BEB8u) {
        ctx->pc = 0x18BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEB4u;
        // 0x18beb8: 0x2610bd88  addiu       $s0, $s0, -0x4278 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BEBCu;
        goto label_18bebc;
    }
    ctx->pc = 0x18BEB4u;
    SET_GPR_U32(ctx, 31, 0x18BEBCu);
    ctx->pc = 0x18BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BEB4u;
    // 0x18beb8: 0x2610bd88  addiu       $s0, $s0, -0x4278 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x18BEB4u, 0x18BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEBCu;
label_18bebc:
    // 0x18bebc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_18bec0:
    // 0x18bec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18bec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18bec4:
    // 0x18bec4: 0x8c647910  lw          $a0, 0x7910($v1)
    ctx->pc = 0x18bec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30992)));
label_18bec8:
    // 0x18bec8: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x18bec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_18becc:
    // 0x18becc: 0xc04f684  jal         func_13DA10
label_18bed0:
    if (ctx->pc == 0x18BED0u) {
        ctx->pc = 0x18BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BECCu;
        // 0x18bed0: 0xae340004  sw          $s4, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BED4u;
        goto label_18bed4;
    }
    ctx->pc = 0x18BECCu;
    SET_GPR_U32(ctx, 31, 0x18BED4u);
    ctx->pc = 0x18BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BECCu;
    // 0x18bed0: 0xae340004  sw          $s4, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18BECCu, 0x18BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BED4u;
label_18bed4:
    // 0x18bed4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x18bed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_18bed8:
    // 0x18bed8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x18bed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_18bedc:
    // 0x18bedc: 0x8e65006c  lw          $a1, 0x6C($s3)
    ctx->pc = 0x18bedcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
label_18bee0:
    // 0x18bee0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x18bee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_18bee4:
    // 0x18bee4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x18bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_18bee8:
    // 0x18bee8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x18bee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_18beec:
    // 0x18beec: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x18beecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_18bef0:
    // 0x18bef0: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x18bef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_18bef4:
    // 0x18bef4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x18bef4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_18bef8:
    // 0x18bef8: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x18bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_18befc:
    // 0x18befc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x18befcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_18bf00:
    // 0x18bf00: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x18bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_18bf04:
    // 0x18bf04: 0x40f809  jalr        $v0
label_18bf08:
    if (ctx->pc == 0x18BF08u) {
        ctx->pc = 0x18BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF04u;
        // 0x18bf08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BF0Cu;
        goto label_18bf0c;
    }
    ctx->pc = 0x18BF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18BF0Cu);
        ctx->pc = 0x18BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF04u;
        // 0x18bf08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF04u, 0x18BF0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18BF0Cu;
label_18bf0c:
    // 0x18bf0c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x18bf0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18bf10:
    // 0x18bf10: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x18bf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_18bf14:
    // 0x18bf14: 0x0  nop
    ctx->pc = 0x18bf14u;
    // NOP
label_18bf18:
    // 0x18bf18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x18bf18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_18bf1c:
    // 0x18bf1c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x18bf1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18bf20:
    // 0x18bf20: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x18bf20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_18bf24:
    // 0x18bf24: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18bf24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18bf28:
    // 0x18bf28: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x18bf28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_18bf2c:
    // 0x18bf2c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x18bf2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18bf30:
    // 0x18bf30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18bf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_18bf34:
    // 0x18bf34: 0x3e00008  jr          $ra
label_18bf38:
    if (ctx->pc == 0x18BF38u) {
        ctx->pc = 0x18BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF34u;
        // 0x18bf38: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18BF3Cu;
        goto label_18bf3c;
    }
    ctx->pc = 0x18BF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF34u;
        // 0x18bf38: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF3Cu;
label_18bf3c:
    // 0x18bf3c: 0x0  nop
    ctx->pc = 0x18bf3cu;
    // NOP
    ctx->pc = 0x18bf40u;
}
