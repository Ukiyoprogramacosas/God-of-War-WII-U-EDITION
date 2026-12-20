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

// Function: func_0019BFC8
// Address: 0x19bfc8 - 0x19c0a0
void func_0019BFC8_0x19bfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019BFC8_0x19bfc8");
#endif

    switch (ctx->pc) {
        case 0x19bfc8u: goto label_19bfc8;
        case 0x19bfccu: goto label_19bfcc;
        case 0x19bfd0u: goto label_19bfd0;
        case 0x19bfd4u: goto label_19bfd4;
        case 0x19bfd8u: goto label_19bfd8;
        case 0x19bfdcu: goto label_19bfdc;
        case 0x19bfe0u: goto label_19bfe0;
        case 0x19bfe4u: goto label_19bfe4;
        case 0x19bfe8u: goto label_19bfe8;
        case 0x19bfecu: goto label_19bfec;
        case 0x19bff0u: goto label_19bff0;
        case 0x19bff4u: goto label_19bff4;
        case 0x19bff8u: goto label_19bff8;
        case 0x19bffcu: goto label_19bffc;
        case 0x19c000u: goto label_19c000;
        case 0x19c004u: goto label_19c004;
        case 0x19c008u: goto label_19c008;
        case 0x19c00cu: goto label_19c00c;
        case 0x19c010u: goto label_19c010;
        case 0x19c014u: goto label_19c014;
        case 0x19c018u: goto label_19c018;
        case 0x19c01cu: goto label_19c01c;
        case 0x19c020u: goto label_19c020;
        case 0x19c024u: goto label_19c024;
        case 0x19c028u: goto label_19c028;
        case 0x19c02cu: goto label_19c02c;
        case 0x19c030u: goto label_19c030;
        case 0x19c034u: goto label_19c034;
        case 0x19c038u: goto label_19c038;
        case 0x19c03cu: goto label_19c03c;
        case 0x19c040u: goto label_19c040;
        case 0x19c044u: goto label_19c044;
        case 0x19c048u: goto label_19c048;
        case 0x19c04cu: goto label_19c04c;
        case 0x19c050u: goto label_19c050;
        case 0x19c054u: goto label_19c054;
        case 0x19c058u: goto label_19c058;
        case 0x19c05cu: goto label_19c05c;
        case 0x19c060u: goto label_19c060;
        case 0x19c064u: goto label_19c064;
        case 0x19c068u: goto label_19c068;
        case 0x19c06cu: goto label_19c06c;
        case 0x19c070u: goto label_19c070;
        case 0x19c074u: goto label_19c074;
        case 0x19c078u: goto label_19c078;
        case 0x19c07cu: goto label_19c07c;
        case 0x19c080u: goto label_19c080;
        case 0x19c084u: goto label_19c084;
        case 0x19c088u: goto label_19c088;
        case 0x19c08cu: goto label_19c08c;
        case 0x19c090u: goto label_19c090;
        case 0x19c094u: goto label_19c094;
        case 0x19c098u: goto label_19c098;
        case 0x19c09cu: goto label_19c09c;
        default: break;
    }

    ctx->pc = 0x19bfc8u;

label_19bfc8:
    // 0x19bfc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19bfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19bfcc:
    // 0x19bfcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_19bfd0:
    // 0x19bfd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_19bfd4:
    // 0x19bfd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19bfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19bfd8:
    // 0x19bfd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19bfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19bfdc:
    // 0x19bfdc: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x19bfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_19bfe0:
    // 0x19bfe0: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19bfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19bfe4:
    // 0x19bfe4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19bfe8:
    if (ctx->pc == 0x19BFE8u) {
        ctx->pc = 0x19BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFE4u;
        // 0x19bfe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BFECu;
        goto label_19bfec;
    }
    ctx->pc = 0x19BFE4u;
    {
        const bool branch_taken_0x19bfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BFE4u;
        // 0x19bfe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bfe4) {
            ctx->pc = 0x19C01Cu;
            goto label_19c01c;
        }
    }
    ctx->pc = 0x19BFECu;
label_19bfec:
    // 0x19bfec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19bff0:
    // 0x19bff0: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19bff4:
    // 0x19bff4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19bff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19bff8:
    // 0x19bff8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19bff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19bffc:
    // 0x19bffc: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19c000:
    // 0x19c000: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19c000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19c004:
    // 0x19c004: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19c004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19c008:
    // 0x19c008: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19c008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19c00c:
    // 0x19c00c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19c010:
    if (ctx->pc == 0x19C010u) {
        ctx->pc = 0x19C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C00Cu;
        // 0x19c010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C014u;
        goto label_19c014;
    }
    ctx->pc = 0x19C00Cu;
    {
        const bool branch_taken_0x19c00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C00Cu;
        // 0x19c010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c00c) {
            ctx->pc = 0x19C018u;
            goto label_19c018;
        }
    }
    ctx->pc = 0x19C014u;
label_19c014:
    // 0x19c014: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19c014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19c018:
    // 0x19c018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c01c:
    // 0x19c01c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19c01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19c020:
    // 0x19c020: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19c020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19c024:
    // 0x19c024: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19c024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19c028:
    // 0x19c028: 0x40f809  jalr        $v0
label_19c02c:
    if (ctx->pc == 0x19C02Cu) {
        ctx->pc = 0x19C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C028u;
        // 0x19c02c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C030u;
        goto label_19c030;
    }
    ctx->pc = 0x19C028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C030u);
        ctx->pc = 0x19C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C028u;
        // 0x19c02c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C028u, 0x19C030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C030u;
label_19c030:
    // 0x19c030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c034:
    // 0x19c034: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19c034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c038:
    // 0x19c038: 0xc081a18  jal         func_206860
label_19c03c:
    if (ctx->pc == 0x19C03Cu) {
        ctx->pc = 0x19C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C038u;
        // 0x19c03c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C040u;
        goto label_19c040;
    }
    ctx->pc = 0x19C038u;
    SET_GPR_U32(ctx, 31, 0x19C040u);
    ctx->pc = 0x19C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C038u;
    // 0x19c03c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x19C038u, 0x19C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C040u;
label_19c040:
    // 0x19c040: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_19c044:
    if (ctx->pc == 0x19C044u) {
        ctx->pc = 0x19C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C040u;
        // 0x19c044: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C048u;
        goto label_19c048;
    }
    ctx->pc = 0x19C040u;
    {
        const bool branch_taken_0x19c040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C040u;
        // 0x19c044: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c040) {
            ctx->pc = 0x19C058u;
            goto label_19c058;
        }
    }
    ctx->pc = 0x19C048u;
label_19c048:
    // 0x19c048: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19c048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19c04c:
    // 0x19c04c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c050:
    // 0x19c050: 0xac43c9b4  sw          $v1, -0x364C($v0)
    ctx->pc = 0x19c050u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953396), GPR_U32(ctx, 3));
label_19c054:
    // 0x19c054: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19c054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19c058:
    // 0x19c058: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19c058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19c05c:
    // 0x19c05c: 0x2442bf10  addiu       $v0, $v0, -0x40F0
    ctx->pc = 0x19c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950672));
label_19c060:
    // 0x19c060: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x19c060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_19c064:
    // 0x19c064: 0xa623002a  sh          $v1, 0x2A($s1)
    ctx->pc = 0x19c064u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 3));
label_19c068:
    // 0x19c068: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19c068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19c06c:
    // 0x19c06c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19c06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19c070:
    // 0x19c070: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19c070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19c074:
    // 0x19c074: 0x40f809  jalr        $v0
label_19c078:
    if (ctx->pc == 0x19C078u) {
        ctx->pc = 0x19C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C074u;
        // 0x19c078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C07Cu;
        goto label_19c07c;
    }
    ctx->pc = 0x19C074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C07Cu);
        ctx->pc = 0x19C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C074u;
        // 0x19c078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C074u, 0x19C07Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C07Cu;
label_19c07c:
    // 0x19c07c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19c07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c080:
    // 0x19c080: 0xc081a44  jal         func_206910
label_19c084:
    if (ctx->pc == 0x19C084u) {
        ctx->pc = 0x19C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C080u;
        // 0x19c084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C088u;
        goto label_19c088;
    }
    ctx->pc = 0x19C080u;
    SET_GPR_U32(ctx, 31, 0x19C088u);
    ctx->pc = 0x19C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C080u;
    // 0x19c084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x19C080u, 0x19C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C088u;
label_19c088:
    // 0x19c088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19c088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19c08c:
    // 0x19c08c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19c090:
    // 0x19c090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19c094:
    // 0x19c094: 0x3e00008  jr          $ra
label_19c098:
    if (ctx->pc == 0x19C098u) {
        ctx->pc = 0x19C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C094u;
        // 0x19c098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C09Cu;
        goto label_19c09c;
    }
    ctx->pc = 0x19C094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C094u;
        // 0x19c098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C09Cu;
label_19c09c:
    // 0x19c09c: 0x0  nop
    ctx->pc = 0x19c09cu;
    // NOP
    ctx->pc = 0x19c0a0u;
}
