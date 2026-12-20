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

// Function: func_00138FD8
// Address: 0x138fd8 - 0x1391a8
void func_00138FD8_0x138fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138FD8_0x138fd8");
#endif

    switch (ctx->pc) {
        case 0x1390f8u: goto label_1390f8;
        case 0x13914cu: goto label_13914c;
        case 0x13915cu: goto label_13915c;
        case 0x139178u: goto label_139178;
        case 0x139188u: goto label_139188;
        default: break;
    }

    ctx->pc = 0x138fd8u;

    // 0x138fd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138fdc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x138fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x138fe0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x138fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x138fe4: 0x2442dc50  addiu       $v0, $v0, -0x23B0
    ctx->pc = 0x138fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958160));
    // 0x138fe8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x138fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x138fec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138ff0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x138ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x138ff4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138ff8: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x138ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x138ffc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x138ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x139000: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x139000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x139004: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x139004u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139008: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x139008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13900c: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x13900cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x139010: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x139010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x139014: 0x70662389  pcpyld      $a0, $v1, $a2
    ctx->pc = 0x139014u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 6)));
    // 0x139018: 0x8c490028  lw          $t1, 0x28($v0)
    ctx->pc = 0x139018u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x13901c: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x13901cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x139020: 0x8c4a0024  lw          $t2, 0x24($v0)
    ctx->pc = 0x139020u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x139024: 0xae260030  sw          $a2, 0x30($s1)
    ctx->pc = 0x139024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 6));
    // 0x139028: 0x712a1b89  pcpyld      $v1, $t1, $t2
    ctx->pc = 0x139028u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 10)));
    // 0x13902c: 0x70641cc8  ppacw       $v1, $v1, $a0
    ctx->pc = 0x13902cu;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x139030: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x139030u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x139034: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x139034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x139038: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x139038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x13903c: 0xae24003c  sw          $a0, 0x3C($s1)
    ctx->pc = 0x13903cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 4));
    // 0x139040: 0x7e230010  sq          $v1, 0x10($s1)
    ctx->pc = 0x139040u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 3));
    // 0x139044: 0x8c4a0018  lw          $t2, 0x18($v0)
    ctx->pc = 0x139044u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x139048: 0xae270034  sw          $a3, 0x34($s1)
    ctx->pc = 0x139048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 7));
    // 0x13904c: 0xae2a0040  sw          $t2, 0x40($s1)
    ctx->pc = 0x13904cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 10));
    // 0x139050: 0xae250038  sw          $a1, 0x38($s1)
    ctx->pc = 0x139050u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 5));
    // 0x139054: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x139054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x139058: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x139058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x13905c: 0xae230044  sw          $v1, 0x44($s1)
    ctx->pc = 0x13905cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 3));
    // 0x139060: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x139060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x139064: 0xae230048  sw          $v1, 0x48($s1)
    ctx->pc = 0x139064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
    // 0x139068: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x139068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x13906c: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x13906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x139070: 0x8c450044  lw          $a1, 0x44($v0)
    ctx->pc = 0x139070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x139074: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x139074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139078: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x139078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13907c: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x13907cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x139080: 0xae240050  sw          $a0, 0x50($s1)
    ctx->pc = 0x139080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 4));
    // 0x139084: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x139084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x139088: 0xae250054  sw          $a1, 0x54($s1)
    ctx->pc = 0x139088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 5));
    // 0x13908c: 0x8c430050  lw          $v1, 0x50($v0)
    ctx->pc = 0x13908cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x139090: 0x8c470048  lw          $a3, 0x48($v0)
    ctx->pc = 0x139090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x139094: 0x435821  addu        $t3, $v0, $v1
    ctx->pc = 0x139094u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x139098: 0x8c48004c  lw          $t0, 0x4C($v0)
    ctx->pc = 0x139098u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x13909c: 0x8c460054  lw          $a2, 0x54($v0)
    ctx->pc = 0x13909cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x1390a0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x1390a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1390a4: 0x8c440058  lw          $a0, 0x58($v0)
    ctx->pc = 0x1390a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x1390a8: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x1390a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1390ac: 0x8c45005c  lw          $a1, 0x5C($v0)
    ctx->pc = 0x1390acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x1390b0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1390b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1390b4: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x1390b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x1390b8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1390b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1390bc: 0x8c490064  lw          $t1, 0x64($v0)
    ctx->pc = 0x1390bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x1390c0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1390c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1390c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1390c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1390c8: 0xae270058  sw          $a3, 0x58($s1)
    ctx->pc = 0x1390c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 7));
    // 0x1390cc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1390ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1390d0: 0xae28005c  sw          $t0, 0x5C($s1)
    ctx->pc = 0x1390d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 8));
    // 0x1390d4: 0xae260064  sw          $a2, 0x64($s1)
    ctx->pc = 0x1390d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 6));
    // 0x1390d8: 0xae240068  sw          $a0, 0x68($s1)
    ctx->pc = 0x1390d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 4));
    // 0x1390dc: 0xae25006c  sw          $a1, 0x6C($s1)
    ctx->pc = 0x1390dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 5));
    // 0x1390e0: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x1390e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
    // 0x1390e4: 0xae220074  sw          $v0, 0x74($s1)
    ctx->pc = 0x1390e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
    // 0x1390e8: 0x1140000a  beqz        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x1390E8u;
    {
        const bool branch_taken_0x1390e8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1390ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1390E8u;
        // 0x1390ec: 0xae2b0060  sw          $t3, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1390e8) {
            ctx->pc = 0x139114u;
            goto label_139114;
        }
    }
    ctx->pc = 0x1390F0u;
    // 0x1390f0: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x1390f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1390f4: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x1390f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1390f8:
    // 0x1390f8: 0xac1021  addu        $v0, $a1, $t4
    ctx->pc = 0x1390f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1390fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1390fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x139100: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x139100u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x139104: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x139104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x139108: 0x0  nop
    ctx->pc = 0x139108u;
    // NOP
    // 0x13910c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13910Cu;
    {
        const bool branch_taken_0x13910c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x139110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13910Cu;
        // 0x139110: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13910c) {
            ctx->pc = 0x1390F8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1390f8;
        }
    }
    ctx->pc = 0x139114u;
label_139114:
    // 0x139114: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x139114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x139118: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x139118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13911c: 0x8e30003c  lw          $s0, 0x3C($s1)
    ctx->pc = 0x13911cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x139120: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x139120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x139124: 0x4180a  movz        $v1, $zero, $a0
    ctx->pc = 0x139124u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x139128: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x139128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x13912c: 0x10202b  sltu        $a0, $zero, $s0
    ctx->pc = 0x13912cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x139130: 0xae220090  sw          $v0, 0x90($s1)
    ctx->pc = 0x139130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 2));
    // 0x139134: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x139134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x139138: 0xfe200080  sd          $zero, 0x80($s1)
    ctx->pc = 0x139138u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 0));
    // 0x13913c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13913Cu;
    {
        const bool branch_taken_0x13913c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x139140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13913Cu;
        // 0x139140: 0xae230078  sw          $v1, 0x78($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13913c) {
            ctx->pc = 0x139164u;
            goto label_139164;
        }
    }
    ctx->pc = 0x139144u;
    // 0x139144: 0xc04f824  jal         func_13E090
    ctx->pc = 0x139144u;
    SET_GPR_U32(ctx, 31, 0x13914Cu);
    ctx->pc = 0x139148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139144u;
    // 0x139148: 0x108100  sll         $s0, $s0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x139144u, 0x13914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13914Cu;
label_13914c:
    // 0x13914c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13914cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139150: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x139150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139154: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x139154u;
    SET_GPR_U32(ctx, 31, 0x13915Cu);
    ctx->pc = 0x139158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139154u;
    // 0x139158: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x139154u, 0x13915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13915Cu;
label_13915c:
    // 0x13915c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13915Cu;
    {
        const bool branch_taken_0x13915c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13915Cu;
        // 0x139160: 0xae220088  sw          $v0, 0x88($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13915c) {
            ctx->pc = 0x139168u;
            goto label_139168;
        }
    }
    ctx->pc = 0x139164u;
label_139164:
    // 0x139164: 0xae200088  sw          $zero, 0x88($s1)
    ctx->pc = 0x139164u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 0));
label_139168:
    // 0x139168: 0x52400008  beql        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x139168u;
    {
        const bool branch_taken_0x139168 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x139168) {
            ctx->pc = 0x13916Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x139168u;
            // 0x13916c: 0xae20008c  sw          $zero, 0x8C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13918Cu;
            goto label_13918c;
        }
    }
    ctx->pc = 0x139170u;
    // 0x139170: 0xc04f824  jal         func_13E090
    ctx->pc = 0x139170u;
    SET_GPR_U32(ctx, 31, 0x139178u);
    ctx->pc = 0x139174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139170u;
    // 0x139174: 0x128100  sll         $s0, $s2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x139170u, 0x139178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139178u;
label_139178:
    // 0x139178: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13917c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13917cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139180: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x139180u;
    SET_GPR_U32(ctx, 31, 0x139188u);
    ctx->pc = 0x139184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139180u;
    // 0x139184: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x139180u, 0x139188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139188u;
label_139188:
    // 0x139188: 0xae22008c  sw          $v0, 0x8C($s1)
    ctx->pc = 0x139188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
label_13918c:
    // 0x13918c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x13918cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139190: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x139190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x139194: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x139194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x139198: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x139198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13919c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13919cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1391a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1391A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1391A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391A0u;
        // 0x1391a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1391A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1391A8u;
}
