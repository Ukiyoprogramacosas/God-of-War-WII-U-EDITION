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

// Function: func_00197FB8
// Address: 0x197fb8 - 0x1980a8
void func_00197FB8_0x197fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00197FB8_0x197fb8");
#endif

    switch (ctx->pc) {
        case 0x197fb8u: goto label_197fb8;
        case 0x197fbcu: goto label_197fbc;
        case 0x197fc0u: goto label_197fc0;
        case 0x197fc4u: goto label_197fc4;
        case 0x197fc8u: goto label_197fc8;
        case 0x197fccu: goto label_197fcc;
        case 0x197fd0u: goto label_197fd0;
        case 0x197fd4u: goto label_197fd4;
        case 0x197fd8u: goto label_197fd8;
        case 0x197fdcu: goto label_197fdc;
        case 0x197fe0u: goto label_197fe0;
        case 0x197fe4u: goto label_197fe4;
        case 0x197fe8u: goto label_197fe8;
        case 0x197fecu: goto label_197fec;
        case 0x197ff0u: goto label_197ff0;
        case 0x197ff4u: goto label_197ff4;
        case 0x197ff8u: goto label_197ff8;
        case 0x197ffcu: goto label_197ffc;
        case 0x198000u: goto label_198000;
        case 0x198004u: goto label_198004;
        case 0x198008u: goto label_198008;
        case 0x19800cu: goto label_19800c;
        case 0x198010u: goto label_198010;
        case 0x198014u: goto label_198014;
        case 0x198018u: goto label_198018;
        case 0x19801cu: goto label_19801c;
        case 0x198020u: goto label_198020;
        case 0x198024u: goto label_198024;
        case 0x198028u: goto label_198028;
        case 0x19802cu: goto label_19802c;
        case 0x198030u: goto label_198030;
        case 0x198034u: goto label_198034;
        case 0x198038u: goto label_198038;
        case 0x19803cu: goto label_19803c;
        case 0x198040u: goto label_198040;
        case 0x198044u: goto label_198044;
        case 0x198048u: goto label_198048;
        case 0x19804cu: goto label_19804c;
        case 0x198050u: goto label_198050;
        case 0x198054u: goto label_198054;
        case 0x198058u: goto label_198058;
        case 0x19805cu: goto label_19805c;
        case 0x198060u: goto label_198060;
        case 0x198064u: goto label_198064;
        case 0x198068u: goto label_198068;
        case 0x19806cu: goto label_19806c;
        case 0x198070u: goto label_198070;
        case 0x198074u: goto label_198074;
        case 0x198078u: goto label_198078;
        case 0x19807cu: goto label_19807c;
        case 0x198080u: goto label_198080;
        case 0x198084u: goto label_198084;
        case 0x198088u: goto label_198088;
        case 0x19808cu: goto label_19808c;
        case 0x198090u: goto label_198090;
        case 0x198094u: goto label_198094;
        case 0x198098u: goto label_198098;
        case 0x19809cu: goto label_19809c;
        case 0x1980a0u: goto label_1980a0;
        case 0x1980a4u: goto label_1980a4;
        default: break;
    }

    ctx->pc = 0x197fb8u;

label_197fb8:
    // 0x197fb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_197fbc:
    // 0x197fbc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x197fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_197fc0:
    // 0x197fc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x197fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_197fc4:
    // 0x197fc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x197fc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_197fc8:
    // 0x197fc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_197fcc:
    // 0x197fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_197fd0:
    // 0x197fd0: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x197fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_197fd4:
    // 0x197fd4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x197fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_197fd8:
    // 0x197fd8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_197fdc:
    if (ctx->pc == 0x197FDCu) {
        ctx->pc = 0x197FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FD8u;
        // 0x197fdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197FE0u;
        goto label_197fe0;
    }
    ctx->pc = 0x197FD8u;
    {
        const bool branch_taken_0x197fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FD8u;
        // 0x197fdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197fd8) {
            ctx->pc = 0x198014u;
            goto label_198014;
        }
    }
    ctx->pc = 0x197FE0u;
label_197fe0:
    // 0x197fe0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x197fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_197fe4:
    // 0x197fe4: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x197fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_197fe8:
    // 0x197fe8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x197fe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_197fec:
    // 0x197fec: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x197fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_197ff0:
    // 0x197ff0: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x197ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_197ff4:
    // 0x197ff4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x197ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_197ff8:
    // 0x197ff8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x197ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_197ffc:
    // 0x197ffc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x197ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_198000:
    // 0x198000: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_198004:
    if (ctx->pc == 0x198004u) {
        ctx->pc = 0x198004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198000u;
        // 0x198004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198008u;
        goto label_198008;
    }
    ctx->pc = 0x198000u;
    {
        const bool branch_taken_0x198000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x198004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198000u;
        // 0x198004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198000) {
            ctx->pc = 0x198010u;
            goto label_198010;
        }
    }
    ctx->pc = 0x198008u;
label_198008:
    // 0x198008: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x198008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19800c:
    // 0x19800c: 0x0  nop
    ctx->pc = 0x19800cu;
    // NOP
label_198010:
    // 0x198010: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x198010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_198014:
    // 0x198014: 0xc065aba  jal         func_196AE8
label_198018:
    if (ctx->pc == 0x198018u) {
        ctx->pc = 0x19801Cu;
        goto label_19801c;
    }
    ctx->pc = 0x198014u;
    SET_GPR_U32(ctx, 31, 0x19801Cu);
    ctx->pc = 0x196AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AE8u, 0x198014u, 0x19801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19801Cu;
label_19801c:
    // 0x19801c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_198020:
    if (ctx->pc == 0x198020u) {
        ctx->pc = 0x198020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19801Cu;
        // 0x198020: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198024u;
        goto label_198024;
    }
    ctx->pc = 0x19801Cu;
    {
        const bool branch_taken_0x19801c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19801Cu;
        // 0x198020: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19801c) {
            ctx->pc = 0x198088u;
            goto label_198088;
        }
    }
    ctx->pc = 0x198024u;
label_198024:
    // 0x198024: 0xc065abe  jal         func_196AF8
label_198028:
    if (ctx->pc == 0x198028u) {
        ctx->pc = 0x198028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198024u;
        // 0x198028: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19802Cu;
        goto label_19802c;
    }
    ctx->pc = 0x198024u;
    SET_GPR_U32(ctx, 31, 0x19802Cu);
    ctx->pc = 0x198028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198024u;
    // 0x198028: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AF8u, 0x198024u, 0x19802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19802Cu;
label_19802c:
    // 0x19802c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x19802cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_198030:
    // 0x198030: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x198030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_198034:
    // 0x198034: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x198034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_198038:
    // 0x198038: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x198038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_19803c:
    // 0x19803c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19803cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_198040:
    // 0x198040: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x198040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_198044:
    // 0x198044: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x198044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_198048:
    // 0x198048: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x198048u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_19804c:
    // 0x19804c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x19804cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_198050:
    // 0x198050: 0x40f809  jalr        $v0
label_198054:
    if (ctx->pc == 0x198054u) {
        ctx->pc = 0x198054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198050u;
        // 0x198054: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198058u;
        goto label_198058;
    }
    ctx->pc = 0x198050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198058u);
        ctx->pc = 0x198054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198050u;
        // 0x198054: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198050u, 0x198058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198058u;
label_198058:
    // 0x198058: 0xc065774  jal         func_195DD0
label_19805c:
    if (ctx->pc == 0x19805Cu) {
        ctx->pc = 0x19805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198058u;
        // 0x19805c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198060u;
        goto label_198060;
    }
    ctx->pc = 0x198058u;
    SET_GPR_U32(ctx, 31, 0x198060u);
    ctx->pc = 0x19805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198058u;
    // 0x19805c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195DD0u, 0x198058u, 0x198060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198060u;
label_198060:
    // 0x198060: 0xc065cd2  jal         func_197348
label_198064:
    if (ctx->pc == 0x198064u) {
        ctx->pc = 0x198068u;
        goto label_198068;
    }
    ctx->pc = 0x198060u;
    SET_GPR_U32(ctx, 31, 0x198068u);
    ctx->pc = 0x197348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197348u, 0x198060u, 0x198068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198068u;
label_198068:
    // 0x198068: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x198068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_19806c:
    // 0x19806c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19806cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_198070:
    // 0x198070: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x198070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_198074:
    // 0x198074: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x198074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_198078:
    // 0x198078: 0x40f809  jalr        $v0
label_19807c:
    if (ctx->pc == 0x19807Cu) {
        ctx->pc = 0x19807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198078u;
        // 0x19807c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x198080u;
        goto label_198080;
    }
    ctx->pc = 0x198078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x198080u);
        ctx->pc = 0x19807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198078u;
        // 0x19807c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198078u, 0x198080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x198080u;
label_198080:
    // 0x198080: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x198080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_198084:
    // 0x198084: 0x0  nop
    ctx->pc = 0x198084u;
    // NOP
label_198088:
    // 0x198088: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x198088u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
label_19808c:
    // 0x19808c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19808cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_198090:
    // 0x198090: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x198090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_198094:
    // 0x198094: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x198094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_198098:
    // 0x198098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19809c:
    // 0x19809c: 0x3e00008  jr          $ra
label_1980a0:
    if (ctx->pc == 0x1980A0u) {
        ctx->pc = 0x1980A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19809Cu;
        // 0x1980a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1980A4u;
        goto label_1980a4;
    }
    ctx->pc = 0x19809Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1980A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19809Cu;
        // 0x1980a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19809Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1980A4u;
label_1980a4:
    // 0x1980a4: 0x0  nop
    ctx->pc = 0x1980a4u;
    // NOP
    ctx->pc = 0x1980a8u;
}
