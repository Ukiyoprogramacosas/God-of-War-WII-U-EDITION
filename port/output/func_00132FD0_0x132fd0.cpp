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

// Function: func_00132FD0
// Address: 0x132fd0 - 0x133258
void func_00132FD0_0x132fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00132FD0_0x132fd0");
#endif

    switch (ctx->pc) {
        case 0x132fd0u: goto label_132fd0;
        case 0x132fd4u: goto label_132fd4;
        case 0x132fd8u: goto label_132fd8;
        case 0x132fdcu: goto label_132fdc;
        case 0x132fe0u: goto label_132fe0;
        case 0x132fe4u: goto label_132fe4;
        case 0x132fe8u: goto label_132fe8;
        case 0x132fecu: goto label_132fec;
        case 0x132ff0u: goto label_132ff0;
        case 0x132ff4u: goto label_132ff4;
        case 0x132ff8u: goto label_132ff8;
        case 0x132ffcu: goto label_132ffc;
        case 0x133000u: goto label_133000;
        case 0x133004u: goto label_133004;
        case 0x133008u: goto label_133008;
        case 0x13300cu: goto label_13300c;
        case 0x133010u: goto label_133010;
        case 0x133014u: goto label_133014;
        case 0x133018u: goto label_133018;
        case 0x13301cu: goto label_13301c;
        case 0x133020u: goto label_133020;
        case 0x133024u: goto label_133024;
        case 0x133028u: goto label_133028;
        case 0x13302cu: goto label_13302c;
        case 0x133030u: goto label_133030;
        case 0x133034u: goto label_133034;
        case 0x133038u: goto label_133038;
        case 0x13303cu: goto label_13303c;
        case 0x133040u: goto label_133040;
        case 0x133044u: goto label_133044;
        case 0x133048u: goto label_133048;
        case 0x13304cu: goto label_13304c;
        case 0x133050u: goto label_133050;
        case 0x133054u: goto label_133054;
        case 0x133058u: goto label_133058;
        case 0x13305cu: goto label_13305c;
        case 0x133060u: goto label_133060;
        case 0x133064u: goto label_133064;
        case 0x133068u: goto label_133068;
        case 0x13306cu: goto label_13306c;
        case 0x133070u: goto label_133070;
        case 0x133074u: goto label_133074;
        case 0x133078u: goto label_133078;
        case 0x13307cu: goto label_13307c;
        case 0x133080u: goto label_133080;
        case 0x133084u: goto label_133084;
        case 0x133088u: goto label_133088;
        case 0x13308cu: goto label_13308c;
        case 0x133090u: goto label_133090;
        case 0x133094u: goto label_133094;
        case 0x133098u: goto label_133098;
        case 0x13309cu: goto label_13309c;
        case 0x1330a0u: goto label_1330a0;
        case 0x1330a4u: goto label_1330a4;
        case 0x1330a8u: goto label_1330a8;
        case 0x1330acu: goto label_1330ac;
        case 0x1330b0u: goto label_1330b0;
        case 0x1330b4u: goto label_1330b4;
        case 0x1330b8u: goto label_1330b8;
        case 0x1330bcu: goto label_1330bc;
        case 0x1330c0u: goto label_1330c0;
        case 0x1330c4u: goto label_1330c4;
        case 0x1330c8u: goto label_1330c8;
        case 0x1330ccu: goto label_1330cc;
        case 0x1330d0u: goto label_1330d0;
        case 0x1330d4u: goto label_1330d4;
        case 0x1330d8u: goto label_1330d8;
        case 0x1330dcu: goto label_1330dc;
        case 0x1330e0u: goto label_1330e0;
        case 0x1330e4u: goto label_1330e4;
        case 0x1330e8u: goto label_1330e8;
        case 0x1330ecu: goto label_1330ec;
        case 0x1330f0u: goto label_1330f0;
        case 0x1330f4u: goto label_1330f4;
        case 0x1330f8u: goto label_1330f8;
        case 0x1330fcu: goto label_1330fc;
        case 0x133100u: goto label_133100;
        case 0x133104u: goto label_133104;
        case 0x133108u: goto label_133108;
        case 0x13310cu: goto label_13310c;
        case 0x133110u: goto label_133110;
        case 0x133114u: goto label_133114;
        case 0x133118u: goto label_133118;
        case 0x13311cu: goto label_13311c;
        case 0x133120u: goto label_133120;
        case 0x133124u: goto label_133124;
        case 0x133128u: goto label_133128;
        case 0x13312cu: goto label_13312c;
        case 0x133130u: goto label_133130;
        case 0x133134u: goto label_133134;
        case 0x133138u: goto label_133138;
        case 0x13313cu: goto label_13313c;
        case 0x133140u: goto label_133140;
        case 0x133144u: goto label_133144;
        case 0x133148u: goto label_133148;
        case 0x13314cu: goto label_13314c;
        case 0x133150u: goto label_133150;
        case 0x133154u: goto label_133154;
        case 0x133158u: goto label_133158;
        case 0x13315cu: goto label_13315c;
        case 0x133160u: goto label_133160;
        case 0x133164u: goto label_133164;
        case 0x133168u: goto label_133168;
        case 0x13316cu: goto label_13316c;
        case 0x133170u: goto label_133170;
        case 0x133174u: goto label_133174;
        case 0x133178u: goto label_133178;
        case 0x13317cu: goto label_13317c;
        case 0x133180u: goto label_133180;
        case 0x133184u: goto label_133184;
        case 0x133188u: goto label_133188;
        case 0x13318cu: goto label_13318c;
        case 0x133190u: goto label_133190;
        case 0x133194u: goto label_133194;
        case 0x133198u: goto label_133198;
        case 0x13319cu: goto label_13319c;
        case 0x1331a0u: goto label_1331a0;
        case 0x1331a4u: goto label_1331a4;
        case 0x1331a8u: goto label_1331a8;
        case 0x1331acu: goto label_1331ac;
        case 0x1331b0u: goto label_1331b0;
        case 0x1331b4u: goto label_1331b4;
        case 0x1331b8u: goto label_1331b8;
        case 0x1331bcu: goto label_1331bc;
        case 0x1331c0u: goto label_1331c0;
        case 0x1331c4u: goto label_1331c4;
        case 0x1331c8u: goto label_1331c8;
        case 0x1331ccu: goto label_1331cc;
        case 0x1331d0u: goto label_1331d0;
        case 0x1331d4u: goto label_1331d4;
        case 0x1331d8u: goto label_1331d8;
        case 0x1331dcu: goto label_1331dc;
        case 0x1331e0u: goto label_1331e0;
        case 0x1331e4u: goto label_1331e4;
        case 0x1331e8u: goto label_1331e8;
        case 0x1331ecu: goto label_1331ec;
        case 0x1331f0u: goto label_1331f0;
        case 0x1331f4u: goto label_1331f4;
        case 0x1331f8u: goto label_1331f8;
        case 0x1331fcu: goto label_1331fc;
        case 0x133200u: goto label_133200;
        case 0x133204u: goto label_133204;
        case 0x133208u: goto label_133208;
        case 0x13320cu: goto label_13320c;
        case 0x133210u: goto label_133210;
        case 0x133214u: goto label_133214;
        case 0x133218u: goto label_133218;
        case 0x13321cu: goto label_13321c;
        case 0x133220u: goto label_133220;
        case 0x133224u: goto label_133224;
        case 0x133228u: goto label_133228;
        case 0x13322cu: goto label_13322c;
        case 0x133230u: goto label_133230;
        case 0x133234u: goto label_133234;
        case 0x133238u: goto label_133238;
        case 0x13323cu: goto label_13323c;
        case 0x133240u: goto label_133240;
        case 0x133244u: goto label_133244;
        case 0x133248u: goto label_133248;
        case 0x13324cu: goto label_13324c;
        case 0x133250u: goto label_133250;
        case 0x133254u: goto label_133254;
        default: break;
    }

    ctx->pc = 0x132fd0u;

label_132fd0:
    // 0x132fd0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x132fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_132fd4:
    // 0x132fd4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x132fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_132fd8:
    // 0x132fd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x132fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_132fdc:
    // 0x132fdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x132fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132fe0:
    // 0x132fe0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x132fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_132fe4:
    // 0x132fe4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x132fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_132fe8:
    // 0x132fe8: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x132fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_132fec:
    // 0x132fec: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x132fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_132ff0:
    // 0x132ff0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x132ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_132ff4:
    // 0x132ff4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x132ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_132ff8:
    // 0x132ff8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x132ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_132ffc:
    // 0x132ffc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x132ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_133000:
    // 0x133000: 0x0  nop
    ctx->pc = 0x133000u;
    // NOP
label_133004:
    // 0x133004: 0x0  nop
    ctx->pc = 0x133004u;
    // NOP
label_133008:
    // 0x133008: 0x0  nop
    ctx->pc = 0x133008u;
    // NOP
label_13300c:
    // 0x13300c: 0x0  nop
    ctx->pc = 0x13300cu;
    // NOP
label_133010:
    // 0x133010: 0x0  nop
    ctx->pc = 0x133010u;
    // NOP
label_133014:
    // 0x133014: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_133018:
    if (ctx->pc == 0x133018u) {
        ctx->pc = 0x133018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133014u;
        // 0x133018: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13301Cu;
        goto label_13301c;
    }
    ctx->pc = 0x133014u;
    {
        const bool branch_taken_0x133014 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x133014) {
            ctx->pc = 0x133018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133014u;
            // 0x133018: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133000u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_133000;
        }
    }
    ctx->pc = 0x13301Cu;
label_13301c:
    // 0x13301c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x13301cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_133020:
    // 0x133020: 0xaca40080  sw          $a0, 0x80($a1)
    ctx->pc = 0x133020u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 4));
label_133024:
    // 0x133024: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x133024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_133028:
    // 0x133028: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_13302c:
    if (ctx->pc == 0x13302Cu) {
        ctx->pc = 0x13302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133028u;
        // 0x13302c: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133030u;
        goto label_133030;
    }
    ctx->pc = 0x133028u;
    {
        const bool branch_taken_0x133028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133028u;
        // 0x13302c: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133028) {
            ctx->pc = 0x133068u;
            goto label_133068;
        }
    }
    ctx->pc = 0x133030u;
label_133030:
    // 0x133030: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x133030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133034:
    // 0x133034: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_133038:
    if (ctx->pc == 0x133038u) {
        ctx->pc = 0x133038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133034u;
        // 0x133038: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13303Cu;
        goto label_13303c;
    }
    ctx->pc = 0x133034u;
    {
        const bool branch_taken_0x133034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x133038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133034u;
        // 0x133038: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133034) {
            ctx->pc = 0x13306Cu;
            goto label_13306c;
        }
    }
    ctx->pc = 0x13303Cu;
label_13303c:
    // 0x13303c: 0xaca00080  sw          $zero, 0x80($a1)
    ctx->pc = 0x13303cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 0));
label_133040:
    // 0x133040: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x133040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_133044:
    // 0x133044: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x133044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_133048:
    // 0x133048: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x133048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_13304c:
    // 0x13304c: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x13304cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_133050:
    // 0x133050: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x133050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_133054:
    // 0x133054: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x133054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_133058:
    // 0x133058: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x133058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_13305c:
    // 0x13305c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x13305cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_133060:
    // 0x133060: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x133060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133064:
    // 0x133064: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x133064u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_133068:
    // 0x133068: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x133068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_13306c:
    // 0x13306c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x13306cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_133070:
    // 0x133070: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x133070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_133074:
    // 0x133074: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
label_133078:
    if (ctx->pc == 0x133078u) {
        ctx->pc = 0x133078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133074u;
        // 0x133078: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13307Cu;
        goto label_13307c;
    }
    ctx->pc = 0x133074u;
    {
        const bool branch_taken_0x133074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133074u;
        // 0x133078: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133074) {
            ctx->pc = 0x13323Cu;
            goto label_13323c;
        }
    }
    ctx->pc = 0x13307Cu;
label_13307c:
    // 0x13307c: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x13307cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_133080:
    // 0x133080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x133080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133084:
    // 0x133084: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x133084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_133088:
    // 0x133088: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x133088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_13308c:
    // 0x13308c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x13308cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_133090:
    // 0x133090: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x133090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_133094:
    // 0x133094: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x133094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_133098:
    // 0x133098: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x133098u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_13309c:
    // 0x13309c: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x13309cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1330a0:
    // 0x1330a0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_1330a4:
    if (ctx->pc == 0x1330A4u) {
        ctx->pc = 0x1330A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330A0u;
        // 0x1330a4: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330A8u;
        goto label_1330a8;
    }
    ctx->pc = 0x1330A0u;
    {
        const bool branch_taken_0x1330a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1330A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330A0u;
        // 0x1330a4: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1330a0) {
            ctx->pc = 0x1330F8u;
            goto label_1330f8;
        }
    }
    ctx->pc = 0x1330A8u;
label_1330a8:
    // 0x1330a8: 0x50a00014  beql        $a1, $zero, . + 4 + (0x14 << 2)
label_1330ac:
    if (ctx->pc == 0x1330ACu) {
        ctx->pc = 0x1330ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330A8u;
        // 0x1330ac: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330B0u;
        goto label_1330b0;
    }
    ctx->pc = 0x1330A8u;
    {
        const bool branch_taken_0x1330a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1330a8) {
            ctx->pc = 0x1330ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1330A8u;
            // 0x1330ac: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1330FCu;
            goto label_1330fc;
        }
    }
    ctx->pc = 0x1330B0u;
label_1330b0:
    // 0x1330b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1330b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1330b4:
    // 0x1330b4: 0x50450011  beql        $v0, $a1, . + 4 + (0x11 << 2)
label_1330b8:
    if (ctx->pc == 0x1330B8u) {
        ctx->pc = 0x1330B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330B4u;
        // 0x1330b8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330BCu;
        goto label_1330bc;
    }
    ctx->pc = 0x1330B4u;
    {
        const bool branch_taken_0x1330b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1330b4) {
            ctx->pc = 0x1330B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1330B4u;
            // 0x1330b8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1330FCu;
            goto label_1330fc;
        }
    }
    ctx->pc = 0x1330BCu;
label_1330bc:
    // 0x1330bc: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1330bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1330c0:
    // 0x1330c0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1330c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1330c4:
    // 0x1330c4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x1330c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_1330c8:
    // 0x1330c8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1330c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_1330cc:
    // 0x1330cc: 0x6ba800a7  ldl         $t0, 0xA7($sp)
    ctx->pc = 0x1330ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_1330d0:
    // 0x1330d0: 0x6fa800a0  ldr         $t0, 0xA0($sp)
    ctx->pc = 0x1330d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_1330d4:
    // 0x1330d4: 0xb0480007  sdl         $t0, 0x7($v0)
    ctx->pc = 0x1330d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_1330d8:
    // 0x1330d8: 0xb4480000  sdr         $t0, 0x0($v0)
    ctx->pc = 0x1330d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1330dc:
    // 0x1330dc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1330dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1330e0:
    // 0x1330e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1330e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1330e4:
    // 0x1330e4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1330e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_1330e8:
    // 0x1330e8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1330e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1330ec:
    // 0x1330ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1330ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1330f0:
    // 0x1330f0: 0x10000013  b           . + 4 + (0x13 << 2)
label_1330f4:
    if (ctx->pc == 0x1330F4u) {
        ctx->pc = 0x1330F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330F0u;
        // 0x1330f4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1330F8u;
        goto label_1330f8;
    }
    ctx->pc = 0x1330F0u;
    {
        const bool branch_taken_0x1330f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1330F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1330F0u;
        // 0x1330f4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1330f0) {
            ctx->pc = 0x133140u;
            goto label_133140;
        }
    }
    ctx->pc = 0x1330F8u;
label_1330f8:
    // 0x1330f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1330f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1330fc:
    // 0x1330fc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1330fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_133100:
    // 0x133100: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_133104:
    if (ctx->pc == 0x133104u) {
        ctx->pc = 0x133104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133100u;
        // 0x133104: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133108u;
        goto label_133108;
    }
    ctx->pc = 0x133100u;
    {
        const bool branch_taken_0x133100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x133104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133100u;
        // 0x133104: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133100) {
            ctx->pc = 0x133140u;
            goto label_133140;
        }
    }
    ctx->pc = 0x133108u;
label_133108:
    // 0x133108: 0x8cc20080  lw          $v0, 0x80($a2)
    ctx->pc = 0x133108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_13310c:
    // 0x13310c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x13310cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_133110:
    // 0x133110: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x133110u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_133114:
    // 0x133114: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x133114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_133118:
    // 0x133118: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_13311c:
    if (ctx->pc == 0x13311Cu) {
        ctx->pc = 0x13311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133118u;
        // 0x13311c: 0xacc30080  sw          $v1, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133120u;
        goto label_133120;
    }
    ctx->pc = 0x133118u;
    {
        const bool branch_taken_0x133118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133118u;
        // 0x13311c: 0xacc30080  sw          $v1, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133118) {
            ctx->pc = 0x133140u;
            goto label_133140;
        }
    }
    ctx->pc = 0x133120u;
label_133120:
    // 0x133120: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x133120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_133124:
    // 0x133124: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x133124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_133128:
    // 0x133128: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x133128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_13312c:
    // 0x13312c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13312cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_133130:
    // 0x133130: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x133130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133134:
    // 0x133134: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_133138:
    if (ctx->pc == 0x133138u) {
        ctx->pc = 0x133138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133134u;
        // 0x133138: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13313Cu;
        goto label_13313c;
    }
    ctx->pc = 0x133134u;
    {
        const bool branch_taken_0x133134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x133138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133134u;
        // 0x133138: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133134) {
            ctx->pc = 0x133108u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_133108;
        }
    }
    ctx->pc = 0x13313Cu;
label_13313c:
    // 0x13313c: 0x0  nop
    ctx->pc = 0x13313cu;
    // NOP
label_133140:
    // 0x133140: 0xacc00084  sw          $zero, 0x84($a2)
    ctx->pc = 0x133140u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
label_133144:
    // 0x133144: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x133144u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_133148:
    // 0x133148: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x133148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_13314c:
    // 0x13314c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
label_133150:
    if (ctx->pc == 0x133150u) {
        ctx->pc = 0x133150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13314Cu;
        // 0x133150: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133154u;
        goto label_133154;
    }
    ctx->pc = 0x13314Cu;
    {
        const bool branch_taken_0x13314c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13314Cu;
        // 0x133150: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13314c) {
            ctx->pc = 0x133230u;
            goto label_133230;
        }
    }
    ctx->pc = 0x133154u;
label_133154:
    // 0x133154: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x133154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_133158:
    // 0x133158: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_13315c:
    if (ctx->pc == 0x13315Cu) {
        ctx->pc = 0x13315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133158u;
        // 0x13315c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133160u;
        goto label_133160;
    }
    ctx->pc = 0x133158u;
    {
        const bool branch_taken_0x133158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133158u;
        // 0x13315c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133158) {
            ctx->pc = 0x133180u;
            goto label_133180;
        }
    }
    ctx->pc = 0x133160u;
label_133160:
    // 0x133160: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x133160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_133164:
    // 0x133164: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x133164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_133168:
    // 0x133168: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x133168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_13316c:
    // 0x13316c: 0x40f809  jalr        $v0
label_133170:
    if (ctx->pc == 0x133170u) {
        ctx->pc = 0x133170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13316Cu;
        // 0x133170: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133174u;
        goto label_133174;
    }
    ctx->pc = 0x13316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133174u);
        ctx->pc = 0x133170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13316Cu;
        // 0x133170: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13316Cu, 0x133174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133174u;
label_133174:
    // 0x133174: 0x1000002e  b           . + 4 + (0x2E << 2)
label_133178:
    if (ctx->pc == 0x133178u) {
        ctx->pc = 0x133178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133174u;
        // 0x133178: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13317Cu;
        goto label_13317c;
    }
    ctx->pc = 0x133174u;
    {
        const bool branch_taken_0x133174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133174u;
        // 0x133178: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133174) {
            ctx->pc = 0x133230u;
            goto label_133230;
        }
    }
    ctx->pc = 0x13317Cu;
label_13317c:
    // 0x13317c: 0x0  nop
    ctx->pc = 0x13317cu;
    // NOP
label_133180:
    // 0x133180: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x133180u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
label_133184:
    // 0x133184: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x133184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133188:
    // 0x133188: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_13318c:
    if (ctx->pc == 0x13318Cu) {
        ctx->pc = 0x13318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133188u;
        // 0x13318c: 0x9604002a  lhu         $a0, 0x2A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133190u;
        goto label_133190;
    }
    ctx->pc = 0x133188u;
    {
        const bool branch_taken_0x133188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133188u;
        // 0x13318c: 0x9604002a  lhu         $a0, 0x2A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133188) {
            ctx->pc = 0x13319Cu;
            goto label_13319c;
        }
    }
    ctx->pc = 0x133190u;
label_133190:
    // 0x133190: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x133190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_133194:
    // 0x133194: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_133198:
    if (ctx->pc == 0x133198u) {
        ctx->pc = 0x133198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133194u;
        // 0x133198: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13319Cu;
        goto label_13319c;
    }
    ctx->pc = 0x133194u;
    {
        const bool branch_taken_0x133194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133194u;
        // 0x133198: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133194) {
            ctx->pc = 0x1331ACu;
            goto label_1331ac;
        }
    }
    ctx->pc = 0x13319Cu;
label_13319c:
    // 0x13319c: 0x18600023  blez        $v1, . + 4 + (0x23 << 2)
label_1331a0:
    if (ctx->pc == 0x1331A0u) {
        ctx->pc = 0x1331A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13319Cu;
        // 0x1331a0: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331A4u;
        goto label_1331a4;
    }
    ctx->pc = 0x13319Cu;
    {
        const bool branch_taken_0x13319c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1331A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13319Cu;
        // 0x1331a0: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13319c) {
            ctx->pc = 0x13322Cu;
            goto label_13322c;
        }
    }
    ctx->pc = 0x1331A4u;
label_1331a4:
    // 0x1331a4: 0x10000021  b           . + 4 + (0x21 << 2)
label_1331a8:
    if (ctx->pc == 0x1331A8u) {
        ctx->pc = 0x1331A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331A4u;
        // 0x1331a8: 0xa602002a  sh          $v0, 0x2A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331ACu;
        goto label_1331ac;
    }
    ctx->pc = 0x1331A4u;
    {
        const bool branch_taken_0x1331a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331A4u;
        // 0x1331a8: 0xa602002a  sh          $v0, 0x2A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331a4) {
            ctx->pc = 0x13322Cu;
            goto label_13322c;
        }
    }
    ctx->pc = 0x1331ACu;
label_1331ac:
    // 0x1331ac: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x1331acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1331b0:
    // 0x1331b0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_1331b4:
    if (ctx->pc == 0x1331B4u) {
        ctx->pc = 0x1331B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331B0u;
        // 0x1331b4: 0xae70be04  sw          $s0, -0x41FC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4294950404), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331B8u;
        goto label_1331b8;
    }
    ctx->pc = 0x1331B0u;
    {
        const bool branch_taken_0x1331b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331B0u;
        // 0x1331b4: 0xae70be04  sw          $s0, -0x41FC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4294950404), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331b0) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x1331B8u;
label_1331b8:
    // 0x1331b8: 0x8ca200b4  lw          $v0, 0xB4($a1)
    ctx->pc = 0x1331b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 180)));
label_1331bc:
    // 0x1331bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1331c0:
    if (ctx->pc == 0x1331C0u) {
        ctx->pc = 0x1331C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331BCu;
        // 0x1331c0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331C4u;
        goto label_1331c4;
    }
    ctx->pc = 0x1331BCu;
    {
        const bool branch_taken_0x1331bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331BCu;
        // 0x1331c0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331bc) {
            ctx->pc = 0x1331D0u;
            goto label_1331d0;
        }
    }
    ctx->pc = 0x1331C4u;
label_1331c4:
    // 0x1331c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1331c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1331c8:
    // 0x1331c8: 0xc04d898  jal         func_136260
label_1331cc:
    if (ctx->pc == 0x1331CCu) {
        ctx->pc = 0x1331CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331C8u;
        // 0x1331cc: 0x8c44e84c  lw          $a0, -0x17B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331D0u;
        goto label_1331d0;
    }
    ctx->pc = 0x1331C8u;
    SET_GPR_U32(ctx, 31, 0x1331D0u);
    ctx->pc = 0x1331CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1331C8u;
    // 0x1331cc: 0x8c44e84c  lw          $a0, -0x17B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136260u, 0x1331C8u, 0x1331D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1331D0u;
label_1331d0:
    // 0x1331d0: 0x96020044  lhu         $v0, 0x44($s0)
    ctx->pc = 0x1331d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
label_1331d4:
    // 0x1331d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1331d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1331d8:
    // 0x1331d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1331dc:
    if (ctx->pc == 0x1331DCu) {
        ctx->pc = 0x1331DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331D8u;
        // 0x1331dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331E0u;
        goto label_1331e0;
    }
    ctx->pc = 0x1331D8u;
    {
        const bool branch_taken_0x1331d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331D8u;
        // 0x1331dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331d8) {
            ctx->pc = 0x1331F4u;
            goto label_1331f4;
        }
    }
    ctx->pc = 0x1331E0u;
label_1331e0:
    // 0x1331e0: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x1331e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_1331e4:
    // 0x1331e4: 0xc05bc76  jal         func_16F1D8
label_1331e8:
    if (ctx->pc == 0x1331E8u) {
        ctx->pc = 0x1331E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331E4u;
        // 0x1331e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331ECu;
        goto label_1331ec;
    }
    ctx->pc = 0x1331E4u;
    SET_GPR_U32(ctx, 31, 0x1331ECu);
    ctx->pc = 0x1331E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1331E4u;
    // 0x1331e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1331E4u, 0x1331ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1331ECu;
label_1331ec:
    // 0x1331ec: 0x10000007  b           . + 4 + (0x7 << 2)
label_1331f0:
    if (ctx->pc == 0x1331F0u) {
        ctx->pc = 0x1331F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331ECu;
        // 0x1331f0: 0x96020028  lhu         $v0, 0x28($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1331F4u;
        goto label_1331f4;
    }
    ctx->pc = 0x1331ECu;
    {
        const bool branch_taken_0x1331ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1331F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331ECu;
        // 0x1331f0: 0x96020028  lhu         $v0, 0x28($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1331ec) {
            ctx->pc = 0x13320Cu;
            goto label_13320c;
        }
    }
    ctx->pc = 0x1331F4u;
label_1331f4:
    // 0x1331f4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1331f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1331f8:
    // 0x1331f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1331fc:
    if (ctx->pc == 0x1331FCu) {
        ctx->pc = 0x1331FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1331F8u;
        // 0x1331fc: 0x96020028  lhu         $v0, 0x28($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133200u;
        goto label_133200;
    }
    ctx->pc = 0x1331F8u;
    {
        const bool branch_taken_0x1331f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1331f8) {
            ctx->pc = 0x1331FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1331F8u;
            // 0x1331fc: 0x96020028  lhu         $v0, 0x28($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13320Cu;
            goto label_13320c;
        }
    }
    ctx->pc = 0x133200u;
label_133200:
    // 0x133200: 0x40f809  jalr        $v0
label_133204:
    if (ctx->pc == 0x133204u) {
        ctx->pc = 0x133204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133200u;
        // 0x133204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133208u;
        goto label_133208;
    }
    ctx->pc = 0x133200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133208u);
        ctx->pc = 0x133204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133200u;
        // 0x133204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133200u, 0x133208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133208u;
label_133208:
    // 0x133208: 0x96020028  lhu         $v0, 0x28($s0)
    ctx->pc = 0x133208u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
label_13320c:
    // 0x13320c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_133210:
    if (ctx->pc == 0x133210u) {
        ctx->pc = 0x133210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13320Cu;
        // 0x133210: 0xa602002a  sh          $v0, 0x2A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133214u;
        goto label_133214;
    }
    ctx->pc = 0x13320Cu;
    {
        const bool branch_taken_0x13320c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13320c) {
            ctx->pc = 0x133210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13320Cu;
            // 0x133210: 0xa602002a  sh          $v0, 0x2A($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133214u;
            goto label_133214;
        }
    }
    ctx->pc = 0x133214u;
label_133214:
    // 0x133214: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_133218:
    if (ctx->pc == 0x133218u) {
        ctx->pc = 0x133218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133214u;
        // 0x133218: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13321Cu;
        goto label_13321c;
    }
    ctx->pc = 0x133214u;
    {
        const bool branch_taken_0x133214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x133218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133214u;
        // 0x133218: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133214) {
            ctx->pc = 0x133228u;
            goto label_133228;
        }
    }
    ctx->pc = 0x13321Cu;
label_13321c:
    // 0x13321c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x13321cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_133220:
    // 0x133220: 0xc04d8ac  jal         func_1362B0
label_133224:
    if (ctx->pc == 0x133224u) {
        ctx->pc = 0x133224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133220u;
        // 0x133224: 0x8c44e84c  lw          $a0, -0x17B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133228u;
        goto label_133228;
    }
    ctx->pc = 0x133220u;
    SET_GPR_U32(ctx, 31, 0x133228u);
    ctx->pc = 0x133224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133220u;
    // 0x133224: 0x8c44e84c  lw          $a0, -0x17B4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1362B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1362B0u, 0x133220u, 0x133228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133228u;
label_133228:
    // 0x133228: 0xae60be04  sw          $zero, -0x41FC($s3)
    ctx->pc = 0x133228u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294950404), GPR_U32(ctx, 0));
label_13322c:
    // 0x13322c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x13322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_133230:
    // 0x133230: 0x441ff93  bgez        $v0, . + 4 + (-0x6D << 2)
label_133234:
    if (ctx->pc == 0x133234u) {
        ctx->pc = 0x133234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133230u;
        // 0x133234: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133238u;
        goto label_133238;
    }
    ctx->pc = 0x133230u;
    {
        const bool branch_taken_0x133230 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x133234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133230u;
        // 0x133234: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133230) {
            ctx->pc = 0x133080u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_133080;
        }
    }
    ctx->pc = 0x133238u;
label_133238:
    // 0x133238: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x133238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_13323c:
    // 0x13323c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x13323cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_133240:
    // 0x133240: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x133240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_133244:
    // 0x133244: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x133244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_133248:
    // 0x133248: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x133248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_13324c:
    // 0x13324c: 0x3e00008  jr          $ra
label_133250:
    if (ctx->pc == 0x133250u) {
        ctx->pc = 0x133250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13324Cu;
        // 0x133250: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133254u;
        goto label_133254;
    }
    ctx->pc = 0x13324Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13324Cu;
        // 0x133250: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13324Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133254u;
label_133254:
    // 0x133254: 0x0  nop
    ctx->pc = 0x133254u;
    // NOP
    ctx->pc = 0x133258u;
}
