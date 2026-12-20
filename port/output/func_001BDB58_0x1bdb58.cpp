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

// Function: func_001BDB58
// Address: 0x1bdb58 - 0x1bdd20
void func_001BDB58_0x1bdb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BDB58_0x1bdb58");
#endif

    switch (ctx->pc) {
        case 0x1bdb58u: goto label_1bdb58;
        case 0x1bdb5cu: goto label_1bdb5c;
        case 0x1bdb60u: goto label_1bdb60;
        case 0x1bdb64u: goto label_1bdb64;
        case 0x1bdb68u: goto label_1bdb68;
        case 0x1bdb6cu: goto label_1bdb6c;
        case 0x1bdb70u: goto label_1bdb70;
        case 0x1bdb74u: goto label_1bdb74;
        case 0x1bdb78u: goto label_1bdb78;
        case 0x1bdb7cu: goto label_1bdb7c;
        case 0x1bdb80u: goto label_1bdb80;
        case 0x1bdb84u: goto label_1bdb84;
        case 0x1bdb88u: goto label_1bdb88;
        case 0x1bdb8cu: goto label_1bdb8c;
        case 0x1bdb90u: goto label_1bdb90;
        case 0x1bdb94u: goto label_1bdb94;
        case 0x1bdb98u: goto label_1bdb98;
        case 0x1bdb9cu: goto label_1bdb9c;
        case 0x1bdba0u: goto label_1bdba0;
        case 0x1bdba4u: goto label_1bdba4;
        case 0x1bdba8u: goto label_1bdba8;
        case 0x1bdbacu: goto label_1bdbac;
        case 0x1bdbb0u: goto label_1bdbb0;
        case 0x1bdbb4u: goto label_1bdbb4;
        case 0x1bdbb8u: goto label_1bdbb8;
        case 0x1bdbbcu: goto label_1bdbbc;
        case 0x1bdbc0u: goto label_1bdbc0;
        case 0x1bdbc4u: goto label_1bdbc4;
        case 0x1bdbc8u: goto label_1bdbc8;
        case 0x1bdbccu: goto label_1bdbcc;
        case 0x1bdbd0u: goto label_1bdbd0;
        case 0x1bdbd4u: goto label_1bdbd4;
        case 0x1bdbd8u: goto label_1bdbd8;
        case 0x1bdbdcu: goto label_1bdbdc;
        case 0x1bdbe0u: goto label_1bdbe0;
        case 0x1bdbe4u: goto label_1bdbe4;
        case 0x1bdbe8u: goto label_1bdbe8;
        case 0x1bdbecu: goto label_1bdbec;
        case 0x1bdbf0u: goto label_1bdbf0;
        case 0x1bdbf4u: goto label_1bdbf4;
        case 0x1bdbf8u: goto label_1bdbf8;
        case 0x1bdbfcu: goto label_1bdbfc;
        case 0x1bdc00u: goto label_1bdc00;
        case 0x1bdc04u: goto label_1bdc04;
        case 0x1bdc08u: goto label_1bdc08;
        case 0x1bdc0cu: goto label_1bdc0c;
        case 0x1bdc10u: goto label_1bdc10;
        case 0x1bdc14u: goto label_1bdc14;
        case 0x1bdc18u: goto label_1bdc18;
        case 0x1bdc1cu: goto label_1bdc1c;
        case 0x1bdc20u: goto label_1bdc20;
        case 0x1bdc24u: goto label_1bdc24;
        case 0x1bdc28u: goto label_1bdc28;
        case 0x1bdc2cu: goto label_1bdc2c;
        case 0x1bdc30u: goto label_1bdc30;
        case 0x1bdc34u: goto label_1bdc34;
        case 0x1bdc38u: goto label_1bdc38;
        case 0x1bdc3cu: goto label_1bdc3c;
        case 0x1bdc40u: goto label_1bdc40;
        case 0x1bdc44u: goto label_1bdc44;
        case 0x1bdc48u: goto label_1bdc48;
        case 0x1bdc4cu: goto label_1bdc4c;
        case 0x1bdc50u: goto label_1bdc50;
        case 0x1bdc54u: goto label_1bdc54;
        case 0x1bdc58u: goto label_1bdc58;
        case 0x1bdc5cu: goto label_1bdc5c;
        case 0x1bdc60u: goto label_1bdc60;
        case 0x1bdc64u: goto label_1bdc64;
        case 0x1bdc68u: goto label_1bdc68;
        case 0x1bdc6cu: goto label_1bdc6c;
        case 0x1bdc70u: goto label_1bdc70;
        case 0x1bdc74u: goto label_1bdc74;
        case 0x1bdc78u: goto label_1bdc78;
        case 0x1bdc7cu: goto label_1bdc7c;
        case 0x1bdc80u: goto label_1bdc80;
        case 0x1bdc84u: goto label_1bdc84;
        case 0x1bdc88u: goto label_1bdc88;
        case 0x1bdc8cu: goto label_1bdc8c;
        case 0x1bdc90u: goto label_1bdc90;
        case 0x1bdc94u: goto label_1bdc94;
        case 0x1bdc98u: goto label_1bdc98;
        case 0x1bdc9cu: goto label_1bdc9c;
        case 0x1bdca0u: goto label_1bdca0;
        case 0x1bdca4u: goto label_1bdca4;
        case 0x1bdca8u: goto label_1bdca8;
        case 0x1bdcacu: goto label_1bdcac;
        case 0x1bdcb0u: goto label_1bdcb0;
        case 0x1bdcb4u: goto label_1bdcb4;
        case 0x1bdcb8u: goto label_1bdcb8;
        case 0x1bdcbcu: goto label_1bdcbc;
        case 0x1bdcc0u: goto label_1bdcc0;
        case 0x1bdcc4u: goto label_1bdcc4;
        case 0x1bdcc8u: goto label_1bdcc8;
        case 0x1bdcccu: goto label_1bdccc;
        case 0x1bdcd0u: goto label_1bdcd0;
        case 0x1bdcd4u: goto label_1bdcd4;
        case 0x1bdcd8u: goto label_1bdcd8;
        case 0x1bdcdcu: goto label_1bdcdc;
        case 0x1bdce0u: goto label_1bdce0;
        case 0x1bdce4u: goto label_1bdce4;
        case 0x1bdce8u: goto label_1bdce8;
        case 0x1bdcecu: goto label_1bdcec;
        case 0x1bdcf0u: goto label_1bdcf0;
        case 0x1bdcf4u: goto label_1bdcf4;
        case 0x1bdcf8u: goto label_1bdcf8;
        case 0x1bdcfcu: goto label_1bdcfc;
        case 0x1bdd00u: goto label_1bdd00;
        case 0x1bdd04u: goto label_1bdd04;
        case 0x1bdd08u: goto label_1bdd08;
        case 0x1bdd0cu: goto label_1bdd0c;
        case 0x1bdd10u: goto label_1bdd10;
        case 0x1bdd14u: goto label_1bdd14;
        case 0x1bdd18u: goto label_1bdd18;
        case 0x1bdd1cu: goto label_1bdd1c;
        default: break;
    }

    ctx->pc = 0x1bdb58u;

label_1bdb58:
    // 0x1bdb58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bdb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1bdb5c:
    // 0x1bdb5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1bdb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1bdb60:
    // 0x1bdb60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bdb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1bdb64:
    // 0x1bdb64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1bdb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1bdb68:
    // 0x1bdb68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1bdb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1bdb6c:
    // 0x1bdb6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bdb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1bdb70:
    // 0x1bdb70: 0xc05ea2e  jal         func_17A8B8
label_1bdb74:
    if (ctx->pc == 0x1BDB74u) {
        ctx->pc = 0x1BDB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB70u;
        // 0x1bdb74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB78u;
        goto label_1bdb78;
    }
    ctx->pc = 0x1BDB70u;
    SET_GPR_U32(ctx, 31, 0x1BDB78u);
    ctx->pc = 0x1BDB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDB70u;
    // 0x1bdb74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A8B8u, 0x1BDB70u, 0x1BDB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB78u;
label_1bdb78:
    // 0x1bdb78: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bdb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1bdb7c:
    // 0x1bdb7c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1bdb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1bdb80:
    // 0x1bdb80: 0x24425280  addiu       $v0, $v0, 0x5280
    ctx->pc = 0x1bdb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21120));
label_1bdb84:
    // 0x1bdb84: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1bdb84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1bdb88:
    // 0x1bdb88: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1bdb88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bdb8c:
    // 0x1bdb8c: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x1bdb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1bdb90:
    // 0x1bdb90: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x1bdb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_1bdb94:
    // 0x1bdb94: 0xc061c54  jal         func_187150
label_1bdb98:
    if (ctx->pc == 0x1BDB98u) {
        ctx->pc = 0x1BDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDB94u;
        // 0x1bdb98: 0x24520038  addiu       $s2, $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDB9Cu;
        goto label_1bdb9c;
    }
    ctx->pc = 0x1BDB94u;
    SET_GPR_U32(ctx, 31, 0x1BDB9Cu);
    ctx->pc = 0x1BDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDB94u;
    // 0x1bdb98: 0x24520038  addiu       $s2, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187150u, 0x1BDB94u, 0x1BDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB9Cu;
label_1bdb9c:
    // 0x1bdb9c: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x1bdb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1bdba0:
    // 0x1bdba0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1bdba0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1bdba4:
    // 0x1bdba4: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x1bdba4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_1bdba8:
    // 0x1bdba8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bdba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1bdbac:
    // 0x1bdbac: 0x2663e848  addiu       $v1, $s3, -0x17B8
    ctx->pc = 0x1bdbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_1bdbb0:
    // 0x1bdbb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bdbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1bdbb4:
    // 0x1bdbb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1bdbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bdbb8:
    // 0x1bdbb8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1bdbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1bdbbc:
    // 0x1bdbbc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1bdbbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1bdbc0:
    // 0x1bdbc0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1bdbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1bdbc4:
    // 0x1bdbc4: 0x40f809  jalr        $v0
label_1bdbc8:
    if (ctx->pc == 0x1BDBC8u) {
        ctx->pc = 0x1BDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBC4u;
        // 0x1bdbc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBCCu;
        goto label_1bdbcc;
    }
    ctx->pc = 0x1BDBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDBCCu);
        ctx->pc = 0x1BDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBC4u;
        // 0x1bdbc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDBC4u, 0x1BDBCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDBCCu;
label_1bdbcc:
    // 0x1bdbcc: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x1bdbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1bdbd0:
    // 0x1bdbd0: 0x8c420194  lw          $v0, 0x194($v0)
    ctx->pc = 0x1bdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 404)));
label_1bdbd4:
    // 0x1bdbd4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
label_1bdbd8:
    if (ctx->pc == 0x1BDBD8u) {
        ctx->pc = 0x1BDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBD4u;
        // 0x1bdbd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBDCu;
        goto label_1bdbdc;
    }
    ctx->pc = 0x1BDBD4u;
    {
        const bool branch_taken_0x1bdbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdbd4) {
            ctx->pc = 0x1BDBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDBD4u;
            // 0x1bdbd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDBE0u;
            goto label_1bdbe0;
        }
    }
    ctx->pc = 0x1BDBDCu;
label_1bdbdc:
    // 0x1bdbdc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1bdbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1bdbe0:
    // 0x1bdbe0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1bdbe4:
    if (ctx->pc == 0x1BDBE4u) {
        ctx->pc = 0x1BDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBE0u;
        // 0x1bdbe4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBE8u;
        goto label_1bdbe8;
    }
    ctx->pc = 0x1BDBE0u;
    {
        const bool branch_taken_0x1bdbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBE0u;
        // 0x1bdbe4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdbe0) {
            ctx->pc = 0x1BDC04u;
            goto label_1bdc04;
        }
    }
    ctx->pc = 0x1BDBE8u;
label_1bdbe8:
    // 0x1bdbe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bdbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bdbec:
    // 0x1bdbec: 0xc060aec  jal         func_182BB0
label_1bdbf0:
    if (ctx->pc == 0x1BDBF0u) {
        ctx->pc = 0x1BDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBECu;
        // 0x1bdbf0: 0x8c441204  lw          $a0, 0x1204($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDBF4u;
        goto label_1bdbf4;
    }
    ctx->pc = 0x1BDBECu;
    SET_GPR_U32(ctx, 31, 0x1BDBF4u);
    ctx->pc = 0x1BDBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDBECu;
    // 0x1bdbf0: 0x8c441204  lw          $a0, 0x1204($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BB0u, 0x1BDBECu, 0x1BDBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDBF4u;
label_1bdbf4:
    // 0x1bdbf4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1bdbf8:
    if (ctx->pc == 0x1BDBF8u) {
        ctx->pc = 0x1BDBFCu;
        goto label_1bdbfc;
    }
    ctx->pc = 0x1BDBF4u;
    {
        const bool branch_taken_0x1bdbf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bdbf4) {
            ctx->pc = 0x1BDC04u;
            goto label_1bdc04;
        }
    }
    ctx->pc = 0x1BDBFCu;
label_1bdbfc:
    // 0x1bdbfc: 0xc08aeb8  jal         func_22BAE0
label_1bdc00:
    if (ctx->pc == 0x1BDC00u) {
        ctx->pc = 0x1BDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDBFCu;
        // 0x1bdc00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC04u;
        goto label_1bdc04;
    }
    ctx->pc = 0x1BDBFCu;
    SET_GPR_U32(ctx, 31, 0x1BDC04u);
    ctx->pc = 0x1BDC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDBFCu;
    // 0x1bdc00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BAE0u, 0x1BDBFCu, 0x1BDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC04u;
label_1bdc04:
    // 0x1bdc04: 0xc06cc62  jal         func_1B3188
label_1bdc08:
    if (ctx->pc == 0x1BDC08u) {
        ctx->pc = 0x1BDC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC04u;
        // 0x1bdc08: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC0Cu;
        goto label_1bdc0c;
    }
    ctx->pc = 0x1BDC04u;
    SET_GPR_U32(ctx, 31, 0x1BDC0Cu);
    ctx->pc = 0x1BDC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC04u;
    // 0x1bdc08: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3188u, 0x1BDC04u, 0x1BDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC0Cu;
label_1bdc0c:
    // 0x1bdc0c: 0xc05d656  jal         func_175958
label_1bdc10:
    if (ctx->pc == 0x1BDC10u) {
        ctx->pc = 0x1BDC14u;
        goto label_1bdc14;
    }
    ctx->pc = 0x1BDC0Cu;
    SET_GPR_U32(ctx, 31, 0x1BDC14u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1BDC0Cu, 0x1BDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC14u;
label_1bdc14:
    // 0x1bdc14: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x1bdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
label_1bdc18:
    // 0x1bdc18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdc1c:
    // 0x1bdc1c: 0x24715ab0  addiu       $s1, $v1, 0x5AB0
    ctx->pc = 0x1bdc1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 23216));
label_1bdc20:
    // 0x1bdc20: 0xc05d69c  jal         func_175A70
label_1bdc24:
    if (ctx->pc == 0x1BDC24u) {
        ctx->pc = 0x1BDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC20u;
        // 0x1bdc24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC28u;
        goto label_1bdc28;
    }
    ctx->pc = 0x1BDC20u;
    SET_GPR_U32(ctx, 31, 0x1BDC28u);
    ctx->pc = 0x1BDC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC20u;
    // 0x1bdc24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A70u, 0x1BDC20u, 0x1BDC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC28u;
label_1bdc28:
    // 0x1bdc28: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_1bdc2c:
    if (ctx->pc == 0x1BDC2Cu) {
        ctx->pc = 0x1BDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC28u;
        // 0x1bdc2c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC30u;
        goto label_1bdc30;
    }
    ctx->pc = 0x1BDC28u;
    {
        const bool branch_taken_0x1bdc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC28u;
        // 0x1bdc2c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc28) {
            ctx->pc = 0x1BDCC8u;
            goto label_1bdcc8;
        }
    }
    ctx->pc = 0x1BDC30u;
label_1bdc30:
    // 0x1bdc30: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x1bdc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_1bdc34:
    // 0x1bdc34: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_1bdc38:
    if (ctx->pc == 0x1BDC38u) {
        ctx->pc = 0x1BDC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC34u;
        // 0x1bdc38: 0x8e050060  lw          $a1, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC3Cu;
        goto label_1bdc3c;
    }
    ctx->pc = 0x1BDC34u;
    {
        const bool branch_taken_0x1bdc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdc34) {
            ctx->pc = 0x1BDC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BDC34u;
            // 0x1bdc38: 0x8e050060  lw          $a1, 0x60($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BDC88u;
            goto label_1bdc88;
        }
    }
    ctx->pc = 0x1BDC3Cu;
label_1bdc3c:
    // 0x1bdc3c: 0xc05d656  jal         func_175958
label_1bdc40:
    if (ctx->pc == 0x1BDC40u) {
        ctx->pc = 0x1BDC44u;
        goto label_1bdc44;
    }
    ctx->pc = 0x1BDC3Cu;
    SET_GPR_U32(ctx, 31, 0x1BDC44u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1BDC3Cu, 0x1BDC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC44u;
label_1bdc44:
    // 0x1bdc44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bdc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdc48:
    // 0x1bdc48: 0xc05d6a4  jal         func_175A90
label_1bdc4c:
    if (ctx->pc == 0x1BDC4Cu) {
        ctx->pc = 0x1BDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC48u;
        // 0x1bdc4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC50u;
        goto label_1bdc50;
    }
    ctx->pc = 0x1BDC48u;
    SET_GPR_U32(ctx, 31, 0x1BDC50u);
    ctx->pc = 0x1BDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDC48u;
    // 0x1bdc4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A90u, 0x1BDC48u, 0x1BDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDC50u;
label_1bdc50:
    // 0x1bdc50: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1bdc50u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1bdc54:
    // 0x1bdc54: 0x2664e848  addiu       $a0, $s3, -0x17B8
    ctx->pc = 0x1bdc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_1bdc58:
    // 0x1bdc58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1bdc58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1bdc5c:
    // 0x1bdc5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bdc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bdc60:
    // 0x1bdc60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bdc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1bdc64:
    // 0x1bdc64: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bdc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1bdc68:
    // 0x1bdc68: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1bdc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1bdc6c:
    // 0x1bdc6c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1bdc6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1bdc70:
    // 0x1bdc70: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1bdc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1bdc74:
    // 0x1bdc74: 0x40f809  jalr        $v0
label_1bdc78:
    if (ctx->pc == 0x1BDC78u) {
        ctx->pc = 0x1BDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC74u;
        // 0x1bdc78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC7Cu;
        goto label_1bdc7c;
    }
    ctx->pc = 0x1BDC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDC7Cu);
        ctx->pc = 0x1BDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC74u;
        // 0x1bdc78: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDC74u, 0x1BDC7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDC7Cu;
label_1bdc7c:
    // 0x1bdc7c: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x1bdc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_1bdc80:
    // 0x1bdc80: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1bdc80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_1bdc84:
    // 0x1bdc84: 0x0  nop
    ctx->pc = 0x1bdc84u;
    // NOP
label_1bdc88:
    // 0x1bdc88: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x1bdc88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1bdc8c:
    // 0x1bdc8c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1bdc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1bdc90:
    // 0x1bdc90: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1bdc94:
    if (ctx->pc == 0x1BDC94u) {
        ctx->pc = 0x1BDC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC90u;
        // 0x1bdc94: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDC98u;
        goto label_1bdc98;
    }
    ctx->pc = 0x1BDC90u;
    {
        const bool branch_taken_0x1bdc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC90u;
        // 0x1bdc94: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc90) {
            ctx->pc = 0x1BDCC8u;
            goto label_1bdcc8;
        }
    }
    ctx->pc = 0x1BDC98u;
label_1bdc98:
    // 0x1bdc98: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1bdc98u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1bdc9c:
    // 0x1bdc9c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bdc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1bdca0:
    // 0x1bdca0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1bdca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1bdca4:
    // 0x1bdca4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1bdca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1bdca8:
    // 0x1bdca8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bdca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1bdcac:
    // 0x1bdcac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bdcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1bdcb0:
    // 0x1bdcb0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1bdcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1bdcb4:
    // 0x1bdcb4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1bdcb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1bdcb8:
    // 0x1bdcb8: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1bdcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1bdcbc:
    // 0x1bdcbc: 0x40f809  jalr        $v0
label_1bdcc0:
    if (ctx->pc == 0x1BDCC0u) {
        ctx->pc = 0x1BDCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCBCu;
        // 0x1bdcc0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCC4u;
        goto label_1bdcc4;
    }
    ctx->pc = 0x1BDCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDCC4u);
        ctx->pc = 0x1BDCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCBCu;
        // 0x1bdcc0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDCBCu, 0x1BDCC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDCC4u;
label_1bdcc4:
    // 0x1bdcc4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1bdcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1bdcc8:
    // 0x1bdcc8: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x1bdcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_1bdccc:
    // 0x1bdccc: 0xc047ba2  jal         func_11EE88
label_1bdcd0:
    if (ctx->pc == 0x1BDCD0u) {
        ctx->pc = 0x1BDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCCCu;
        // 0x1bdcd0: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCD4u;
        goto label_1bdcd4;
    }
    ctx->pc = 0x1BDCCCu;
    SET_GPR_U32(ctx, 31, 0x1BDCD4u);
    ctx->pc = 0x1BDCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDCCCu;
    // 0x1bdcd0: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EE88u, 0x1BDCCCu, 0x1BDCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCD4u;
label_1bdcd4:
    // 0x1bdcd4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1bdcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1bdcd8:
    // 0x1bdcd8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bdcd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bdcdc:
    // 0x1bdcdc: 0xc06df38  jal         func_1B7CE0
label_1bdce0:
    if (ctx->pc == 0x1BDCE0u) {
        ctx->pc = 0x1BDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCDCu;
        // 0x1bdce0: 0x8c44cb94  lw          $a0, -0x346C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDCE4u;
        goto label_1bdce4;
    }
    ctx->pc = 0x1BDCDCu;
    SET_GPR_U32(ctx, 31, 0x1BDCE4u);
    ctx->pc = 0x1BDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDCDCu;
    // 0x1bdce0: 0x8c44cb94  lw          $a0, -0x346C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7CE0u, 0x1BDCDCu, 0x1BDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCE4u;
label_1bdce4:
    // 0x1bdce4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bdce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1bdce8:
    // 0x1bdce8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1bdce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1bdcec:
    // 0x1bdcec: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1bdcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1bdcf0:
    // 0x1bdcf0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1bdcf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1bdcf4:
    // 0x1bdcf4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1bdcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1bdcf8:
    // 0x1bdcf8: 0x40f809  jalr        $v0
label_1bdcfc:
    if (ctx->pc == 0x1BDCFCu) {
        ctx->pc = 0x1BDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCF8u;
        // 0x1bdcfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD00u;
        goto label_1bdd00;
    }
    ctx->pc = 0x1BDCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDD00u);
        ctx->pc = 0x1BDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCF8u;
        // 0x1bdcfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDCF8u, 0x1BDD00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDD00u;
label_1bdd00:
    // 0x1bdd00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1bdd00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1bdd04:
    // 0x1bdd04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1bdd04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1bdd08:
    // 0x1bdd08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bdd08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bdd0c:
    // 0x1bdd0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1bdd0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bdd10:
    // 0x1bdd10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bdd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bdd14:
    // 0x1bdd14: 0x3e00008  jr          $ra
label_1bdd18:
    if (ctx->pc == 0x1BDD18u) {
        ctx->pc = 0x1BDD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD14u;
        // 0x1bdd18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDD1Cu;
        goto label_1bdd1c;
    }
    ctx->pc = 0x1BDD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD14u;
        // 0x1bdd18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDD1Cu;
label_1bdd1c:
    // 0x1bdd1c: 0x0  nop
    ctx->pc = 0x1bdd1cu;
    // NOP
    ctx->pc = 0x1bdd20u;
}
