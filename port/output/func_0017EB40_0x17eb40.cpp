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

// Function: func_0017EB40
// Address: 0x17eb40 - 0x17eca8
void func_0017EB40_0x17eb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017EB40_0x17eb40");
#endif

    switch (ctx->pc) {
        case 0x17ebccu: goto label_17ebcc;
        case 0x17ebd8u: goto label_17ebd8;
        case 0x17ebe4u: goto label_17ebe4;
        case 0x17ec18u: goto label_17ec18;
        case 0x17ec2cu: goto label_17ec2c;
        case 0x17ec48u: goto label_17ec48;
        case 0x17ec58u: goto label_17ec58;
        case 0x17ec68u: goto label_17ec68;
        case 0x17ec78u: goto label_17ec78;
        case 0x17ec84u: goto label_17ec84;
        default: break;
    }

    ctx->pc = 0x17eb40u;

    // 0x17eb40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x17eb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x17eb44: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x17eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x17eb48: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x17eb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x17eb4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17eb4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb50: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x17eb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x17eb54: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x17eb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x17eb58: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17eb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x17eb5c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x17eb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x17eb60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17eb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17eb64: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x17eb64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x17eb68: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x17eb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
    // 0x17eb6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17EB6Cu;
    {
        const bool branch_taken_0x17eb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EB6Cu;
        // 0x17eb70: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eb6c) {
            ctx->pc = 0x17EB80u;
            goto label_17eb80;
        }
    }
    ctx->pc = 0x17EB74u;
    // 0x17eb74: 0x34621000  ori         $v0, $v1, 0x1000
    ctx->pc = 0x17eb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x17eb78: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x17eb78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x17eb7c: 0x0  nop
    ctx->pc = 0x17eb7cu;
    // NOP
label_17eb80:
    // 0x17eb80: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x17eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17eb84: 0x3c02fedc  lui         $v0, 0xFEDC
    ctx->pc = 0x17eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65244 << 16));
    // 0x17eb88: 0x3442ba98  ori         $v0, $v0, 0xBA98
    ctx->pc = 0x17eb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47768);
    // 0x17eb8c: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x17eb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x17eb90: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x17eb90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x17eb94: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x17eb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x17eb98: 0x244180b  movn        $v1, $s2, $a0
    ctx->pc = 0x17eb98u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x17eb9c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x17eb9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17eba0: 0x14450039  bne         $v0, $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x17EBA0u;
    {
        const bool branch_taken_0x17eba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x17EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EBA0u;
        // 0x17eba4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eba0) {
            ctx->pc = 0x17EC88u;
            goto label_17ec88;
        }
    }
    ctx->pc = 0x17EBA8u;
    // 0x17eba8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x17eba8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x17ebac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x17ebacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ebb0: 0x8e05c740  lw          $a1, -0x38C0($s0)
    ctx->pc = 0x17ebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x29C740u));
    // 0x17ebb4: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x17ebb4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x17ebb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x17ebb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x17ebbc: 0x26340008  addiu       $s4, $s1, 0x8
    ctx->pc = 0x17ebbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x17ebc0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x17ebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x17ebc4: 0xc060342  jal         func_180D08
    ctx->pc = 0x17EBC4u;
    SET_GPR_U32(ctx, 31, 0x17EBCCu);
    ctx->pc = 0x17EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EBC4u;
    // 0x17ebc8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180D08u, 0x17EBC4u, 0x17EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBCCu;
label_17ebcc:
    // 0x17ebcc: 0x8e05c740  lw          $a1, -0x38C0($s0)
    ctx->pc = 0x17ebccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294952768)));
    // 0x17ebd0: 0xc060336  jal         func_180CD8
    ctx->pc = 0x17EBD0u;
    SET_GPR_U32(ctx, 31, 0x17EBD8u);
    ctx->pc = 0x17EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EBD0u;
    // 0x17ebd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180CD8u, 0x17EBD0u, 0x17EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBD8u;
label_17ebd8:
    // 0x17ebd8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x17ebd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17ebdc: 0xc05eb30  jal         func_17ACC0
    ctx->pc = 0x17EBDCu;
    SET_GPR_U32(ctx, 31, 0x17EBE4u);
    ctx->pc = 0x17EBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EBDCu;
    // 0x17ebe0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACC0u, 0x17EBDCu, 0x17EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EBE4u;
label_17ebe4:
    // 0x17ebe4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x17ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x17ebe8: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x17ebe8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17ebec: 0x2442d8a8  addiu       $v0, $v0, -0x2758
    ctx->pc = 0x17ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957224));
    // 0x17ebf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ebf4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x17ebf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x17ebf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17ebf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ebfc: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x17ebfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x17ec00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x17ec00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec04: 0xaea3c73c  sw          $v1, -0x38C4($s5)
    ctx->pc = 0x17ec04u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294952764), GPR_U32(ctx, 3));
    // 0x17ec08: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x17ec08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec0c: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x17ec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x17ec10: 0xc060024  jal         func_180090
    ctx->pc = 0x17EC10u;
    SET_GPR_U32(ctx, 31, 0x17EC18u);
    ctx->pc = 0x17EC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC10u;
    // 0x17ec14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180090u, 0x17EC10u, 0x17EC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC18u;
label_17ec18:
    // 0x17ec18: 0x4430015  bgezl       $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x17EC18u;
    {
        const bool branch_taken_0x17ec18 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x17ec18) {
            ctx->pc = 0x17EC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EC18u;
            // 0x17ec1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17EC70u;
            goto label_17ec70;
        }
    }
    ctx->pc = 0x17EC20u;
    // 0x17ec20: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x17ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17ec24: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x17EC24u;
    SET_GPR_U32(ctx, 31, 0x17EC2Cu);
    ctx->pc = 0x17EC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC24u;
    // 0x17ec28: 0x24840005  addiu       $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x17EC24u, 0x17EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC2Cu;
label_17ec2c:
    // 0x17ec2c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x17ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17ec30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x17ec30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17ec34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec38: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x17ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17ec3c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x17ec3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec40: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x17EC40u;
    SET_GPR_U32(ctx, 31, 0x17EC48u);
    ctx->pc = 0x17EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC40u;
    // 0x17ec44: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x17EC40u, 0x17EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC48u;
label_17ec48:
    // 0x17ec48: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x17ec48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17ec4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x17ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x17ec50: 0xc05d656  jal         func_175958
    ctx->pc = 0x17EC50u;
    SET_GPR_U32(ctx, 31, 0x17EC58u);
    ctx->pc = 0x17EC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC50u;
    // 0x17ec54: 0xa0400004  sb          $zero, 0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x17EC50u, 0x17EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC58u;
label_17ec58:
    // 0x17ec58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17ec58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x17ec5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec60: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x17EC60u;
    SET_GPR_U32(ctx, 31, 0x17EC68u);
    ctx->pc = 0x17EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC60u;
    // 0x17ec64: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x17EC60u, 0x17EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC68u;
label_17ec68:
    // 0x17ec68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17ec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec6c: 0x0  nop
    ctx->pc = 0x17ec6cu;
    // NOP
label_17ec70:
    // 0x17ec70: 0xc05ebba  jal         func_17AEE8
    ctx->pc = 0x17EC70u;
    SET_GPR_U32(ctx, 31, 0x17EC78u);
    ctx->pc = 0x17EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC70u;
    // 0x17ec74: 0xaea0c73c  sw          $zero, -0x38C4($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294952764), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AEE8u, 0x17EC70u, 0x17EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC78u;
label_17ec78:
    // 0x17ec78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x17ec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ec7c: 0xc08f5f4  jal         func_23D7D0
    ctx->pc = 0x17EC7Cu;
    SET_GPR_U32(ctx, 31, 0x17EC84u);
    ctx->pc = 0x17EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EC7Cu;
    // 0x17ec80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D7D0u, 0x17EC7Cu, 0x17EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EC84u;
label_17ec84:
    // 0x17ec84: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x17ec84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_17ec88:
    // 0x17ec88: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x17ec88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x17ec8c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x17ec8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x17ec90: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x17ec90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ec94: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17ec94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17ec98: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x17ec98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17ec9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17ec9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17eca0: 0x3e00008  jr          $ra
    ctx->pc = 0x17ECA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECA0u;
        // 0x17eca4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ECA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ECA8u;
}
