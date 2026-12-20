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

// Function: func_0024DAF0
// Address: 0x24daf0 - 0x24dc28
void func_0024DAF0_0x24daf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024DAF0_0x24daf0");
#endif

    switch (ctx->pc) {
        case 0x24db34u: goto label_24db34;
        case 0x24db40u: goto label_24db40;
        case 0x24db48u: goto label_24db48;
        case 0x24db64u: goto label_24db64;
        case 0x24dba8u: goto label_24dba8;
        case 0x24dbc4u: goto label_24dbc4;
        case 0x24dbd0u: goto label_24dbd0;
        case 0x24dbf4u: goto label_24dbf4;
        case 0x24dc00u: goto label_24dc00;
        default: break;
    }

    ctx->pc = 0x24daf0u;

    // 0x24daf0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x24daf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x24daf4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x24daf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x24daf8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x24daf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x24dafc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x24dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x24db00: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24db00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db04: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x24db04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x24db08: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x24db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x24db0c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24db0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db10: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x24db10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x24db14: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24db14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db18: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24db18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24db1c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24db1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24db20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db24: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x24db24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x24db28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24db28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24db2c: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24DB2Cu;
    SET_GPR_U32(ctx, 31, 0x24DB34u);
    ctx->pc = 0x24DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB2Cu;
    // 0x24db30: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24DB2Cu, 0x24DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB34u;
label_24db34:
    // 0x24db34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24db34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db38: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24DB38u;
    SET_GPR_U32(ctx, 31, 0x24DB40u);
    ctx->pc = 0x24DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB38u;
    // 0x24db3c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24DB38u, 0x24DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB40u;
label_24db40:
    // 0x24db40: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24DB40u;
    SET_GPR_U32(ctx, 31, 0x24DB48u);
    ctx->pc = 0x24DB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB40u;
    // 0x24db44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24DB40u, 0x24DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB48u;
label_24db48:
    // 0x24db48: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x24db48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24db4c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24db4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24db50: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24db50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24db54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24db54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24db58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db5c: 0xc060284  jal         func_180A10
    ctx->pc = 0x24DB5Cu;
    SET_GPR_U32(ctx, 31, 0x24DB64u);
    ctx->pc = 0x24DB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB5Cu;
    // 0x24db60: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24DB5Cu, 0x24DB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB64u;
label_24db64:
    // 0x24db64: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24db64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24db68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24db68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24db6c: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24db6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24db70: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24db70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24db74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24db74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24db78: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24db78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24db7c: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x24db7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24db80: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x24db80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x24db84: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x24db84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24db88: 0xa6000022  sh          $zero, 0x22($s0)
    ctx->pc = 0x24db88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24db8c: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x24db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x24db90: 0xa603001e  sh          $v1, 0x1E($s0)
    ctx->pc = 0x24db90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24db94: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x24db94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x24db98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DB98u;
    {
        const bool branch_taken_0x24db98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB98u;
        // 0x24db9c: 0xae040010  sw          $a0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24db98) {
            ctx->pc = 0x24DBA8u;
            goto label_24dba8;
        }
    }
    ctx->pc = 0x24DBA0u;
    // 0x24dba0: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24DBA0u;
    SET_GPR_U32(ctx, 31, 0x24DBA8u);
    ctx->pc = 0x24DBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBA0u;
    // 0x24dba4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24DBA0u, 0x24DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBA8u;
label_24dba8:
    // 0x24dba8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24dbac: 0xae150024  sw          $s5, 0x24($s0)
    ctx->pc = 0x24dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 21));
    // 0x24dbb0: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24dbb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24dbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbb8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24dbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24dbbc: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24DBBCu;
    SET_GPR_U32(ctx, 31, 0x24DBC4u);
    ctx->pc = 0x24DBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBBCu;
    // 0x24dbc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24DBBCu, 0x24DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBC4u;
label_24dbc4:
    // 0x24dbc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24dbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbc8: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24DBC8u;
    SET_GPR_U32(ctx, 31, 0x24DBD0u);
    ctx->pc = 0x24DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBC8u;
    // 0x24dbcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24DBC8u, 0x24DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBD0u;
label_24dbd0:
    // 0x24dbd0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24dbd4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24dbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24dbd8: 0x24420d18  addiu       $v0, $v0, 0xD18
    ctx->pc = 0x24dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3352));
    // 0x24dbdc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24dbdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbe0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24dbe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24dbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbe8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x24dbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x24dbec: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24DBECu;
    SET_GPR_U32(ctx, 31, 0x24DBF4u);
    ctx->pc = 0x24DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBECu;
    // 0x24dbf0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24DBECu, 0x24DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DBF4u;
label_24dbf4:
    // 0x24dbf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24dbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dbf8: 0xc063918  jal         func_18E460
    ctx->pc = 0x24DBF8u;
    SET_GPR_U32(ctx, 31, 0x24DC00u);
    ctx->pc = 0x24DBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DBF8u;
    // 0x24dbfc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E460u, 0x24DBF8u, 0x24DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC00u;
label_24dc00:
    // 0x24dc00: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x24dc00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24dc04: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x24dc04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24dc08: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x24dc08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24dc0c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x24dc0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24dc10: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x24dc10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24dc14: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x24dc14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24dc18: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24dc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24dc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC1Cu;
        // 0x24dc20: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DC24u;
    // 0x24dc24: 0x0  nop
    ctx->pc = 0x24dc24u;
    // NOP
    ctx->pc = 0x24dc28u;
}
