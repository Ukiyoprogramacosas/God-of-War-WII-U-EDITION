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

// Function: func_0026B0F8
// Address: 0x26b0f8 - 0x26b2e8
void func_0026B0F8_0x26b0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B0F8_0x26b0f8");
#endif

    switch (ctx->pc) {
        case 0x26b0f8u: goto label_26b0f8;
        case 0x26b0fcu: goto label_26b0fc;
        case 0x26b100u: goto label_26b100;
        case 0x26b104u: goto label_26b104;
        case 0x26b108u: goto label_26b108;
        case 0x26b10cu: goto label_26b10c;
        case 0x26b110u: goto label_26b110;
        case 0x26b114u: goto label_26b114;
        case 0x26b118u: goto label_26b118;
        case 0x26b11cu: goto label_26b11c;
        case 0x26b120u: goto label_26b120;
        case 0x26b124u: goto label_26b124;
        case 0x26b128u: goto label_26b128;
        case 0x26b12cu: goto label_26b12c;
        case 0x26b130u: goto label_26b130;
        case 0x26b134u: goto label_26b134;
        case 0x26b138u: goto label_26b138;
        case 0x26b13cu: goto label_26b13c;
        case 0x26b140u: goto label_26b140;
        case 0x26b144u: goto label_26b144;
        case 0x26b148u: goto label_26b148;
        case 0x26b14cu: goto label_26b14c;
        case 0x26b150u: goto label_26b150;
        case 0x26b154u: goto label_26b154;
        case 0x26b158u: goto label_26b158;
        case 0x26b15cu: goto label_26b15c;
        case 0x26b160u: goto label_26b160;
        case 0x26b164u: goto label_26b164;
        case 0x26b168u: goto label_26b168;
        case 0x26b16cu: goto label_26b16c;
        case 0x26b170u: goto label_26b170;
        case 0x26b174u: goto label_26b174;
        case 0x26b178u: goto label_26b178;
        case 0x26b17cu: goto label_26b17c;
        case 0x26b180u: goto label_26b180;
        case 0x26b184u: goto label_26b184;
        case 0x26b188u: goto label_26b188;
        case 0x26b18cu: goto label_26b18c;
        case 0x26b190u: goto label_26b190;
        case 0x26b194u: goto label_26b194;
        case 0x26b198u: goto label_26b198;
        case 0x26b19cu: goto label_26b19c;
        case 0x26b1a0u: goto label_26b1a0;
        case 0x26b1a4u: goto label_26b1a4;
        case 0x26b1a8u: goto label_26b1a8;
        case 0x26b1acu: goto label_26b1ac;
        case 0x26b1b0u: goto label_26b1b0;
        case 0x26b1b4u: goto label_26b1b4;
        case 0x26b1b8u: goto label_26b1b8;
        case 0x26b1bcu: goto label_26b1bc;
        case 0x26b1c0u: goto label_26b1c0;
        case 0x26b1c4u: goto label_26b1c4;
        case 0x26b1c8u: goto label_26b1c8;
        case 0x26b1ccu: goto label_26b1cc;
        case 0x26b1d0u: goto label_26b1d0;
        case 0x26b1d4u: goto label_26b1d4;
        case 0x26b1d8u: goto label_26b1d8;
        case 0x26b1dcu: goto label_26b1dc;
        case 0x26b1e0u: goto label_26b1e0;
        case 0x26b1e4u: goto label_26b1e4;
        case 0x26b1e8u: goto label_26b1e8;
        case 0x26b1ecu: goto label_26b1ec;
        case 0x26b1f0u: goto label_26b1f0;
        case 0x26b1f4u: goto label_26b1f4;
        case 0x26b1f8u: goto label_26b1f8;
        case 0x26b1fcu: goto label_26b1fc;
        case 0x26b200u: goto label_26b200;
        case 0x26b204u: goto label_26b204;
        case 0x26b208u: goto label_26b208;
        case 0x26b20cu: goto label_26b20c;
        case 0x26b210u: goto label_26b210;
        case 0x26b214u: goto label_26b214;
        case 0x26b218u: goto label_26b218;
        case 0x26b21cu: goto label_26b21c;
        case 0x26b220u: goto label_26b220;
        case 0x26b224u: goto label_26b224;
        case 0x26b228u: goto label_26b228;
        case 0x26b22cu: goto label_26b22c;
        case 0x26b230u: goto label_26b230;
        case 0x26b234u: goto label_26b234;
        case 0x26b238u: goto label_26b238;
        case 0x26b23cu: goto label_26b23c;
        case 0x26b240u: goto label_26b240;
        case 0x26b244u: goto label_26b244;
        case 0x26b248u: goto label_26b248;
        case 0x26b24cu: goto label_26b24c;
        case 0x26b250u: goto label_26b250;
        case 0x26b254u: goto label_26b254;
        case 0x26b258u: goto label_26b258;
        case 0x26b25cu: goto label_26b25c;
        case 0x26b260u: goto label_26b260;
        case 0x26b264u: goto label_26b264;
        case 0x26b268u: goto label_26b268;
        case 0x26b26cu: goto label_26b26c;
        case 0x26b270u: goto label_26b270;
        case 0x26b274u: goto label_26b274;
        case 0x26b278u: goto label_26b278;
        case 0x26b27cu: goto label_26b27c;
        case 0x26b280u: goto label_26b280;
        case 0x26b284u: goto label_26b284;
        case 0x26b288u: goto label_26b288;
        case 0x26b28cu: goto label_26b28c;
        case 0x26b290u: goto label_26b290;
        case 0x26b294u: goto label_26b294;
        case 0x26b298u: goto label_26b298;
        case 0x26b29cu: goto label_26b29c;
        case 0x26b2a0u: goto label_26b2a0;
        case 0x26b2a4u: goto label_26b2a4;
        case 0x26b2a8u: goto label_26b2a8;
        case 0x26b2acu: goto label_26b2ac;
        case 0x26b2b0u: goto label_26b2b0;
        case 0x26b2b4u: goto label_26b2b4;
        case 0x26b2b8u: goto label_26b2b8;
        case 0x26b2bcu: goto label_26b2bc;
        case 0x26b2c0u: goto label_26b2c0;
        case 0x26b2c4u: goto label_26b2c4;
        case 0x26b2c8u: goto label_26b2c8;
        case 0x26b2ccu: goto label_26b2cc;
        case 0x26b2d0u: goto label_26b2d0;
        case 0x26b2d4u: goto label_26b2d4;
        case 0x26b2d8u: goto label_26b2d8;
        case 0x26b2dcu: goto label_26b2dc;
        case 0x26b2e0u: goto label_26b2e0;
        case 0x26b2e4u: goto label_26b2e4;
        default: break;
    }

    ctx->pc = 0x26b0f8u;

label_26b0f8:
    // 0x26b0f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26b0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_26b0fc:
    // 0x26b0fc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26b0fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26b100:
    // 0x26b100: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26b100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_26b104:
    // 0x26b104: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x26b104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_26b108:
    // 0x26b108: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x26b108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_26b10c:
    // 0x26b10c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x26b10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_26b110:
    // 0x26b110: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26b110u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26b114:
    // 0x26b114: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26b114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_26b118:
    // 0x26b118: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26b118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b11c:
    // 0x26b11c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26b11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_26b120:
    // 0x26b120: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26b120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_26b124:
    // 0x26b124: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x26b124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_26b128:
    // 0x26b128: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x26b128u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_26b12c:
    // 0x26b12c: 0x14820027  bne         $a0, $v0, . + 4 + (0x27 << 2)
label_26b130:
    if (ctx->pc == 0x26B130u) {
        ctx->pc = 0x26B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B12Cu;
        // 0x26b130: 0x24b00010  addiu       $s0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B134u;
        goto label_26b134;
    }
    ctx->pc = 0x26B12Cu;
    {
        const bool branch_taken_0x26b12c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B12Cu;
        // 0x26b130: 0x24b00010  addiu       $s0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b12c) {
            ctx->pc = 0x26B1CCu;
            goto label_26b1cc;
        }
    }
    ctx->pc = 0x26B134u;
label_26b134:
    // 0x26b134: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x26b134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_26b138:
    // 0x26b138: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26b138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26b13c:
    // 0x26b13c: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
label_26b140:
    if (ctx->pc == 0x26B140u) {
        ctx->pc = 0x26B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B13Cu;
        // 0x26b140: 0x240203ed  addiu       $v0, $zero, 0x3ED (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1005));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B144u;
        goto label_26b144;
    }
    ctx->pc = 0x26B13Cu;
    {
        const bool branch_taken_0x26b13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x26B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B13Cu;
        // 0x26b140: 0x240203ed  addiu       $v0, $zero, 0x3ED (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1005));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b13c) {
            ctx->pc = 0x26B1D0u;
            goto label_26b1d0;
        }
    }
    ctx->pc = 0x26B144u;
label_26b144:
    // 0x26b144: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26b144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_26b148:
    // 0x26b148: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x26b148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_26b14c:
    // 0x26b14c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x26b14cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_26b150:
    // 0x26b150: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x26b150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_26b154:
    // 0x26b154: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x26b154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_26b158:
    // 0x26b158: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x26b158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_26b15c:
    // 0x26b15c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x26b15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_26b160:
    // 0x26b160: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x26b160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_26b164:
    // 0x26b164: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x26b164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_26b168:
    // 0x26b168: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x26b168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_26b16c:
    // 0x26b16c: 0x8453008e  lh          $s3, 0x8E($v0)
    ctx->pc = 0x26b16cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 142)));
label_26b170:
    // 0x26b170: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x26b170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_26b174:
    // 0x26b174: 0x40f809  jalr        $v0
label_26b178:
    if (ctx->pc == 0x26B178u) {
        ctx->pc = 0x26B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B174u;
        // 0x26b178: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B17Cu;
        goto label_26b17c;
    }
    ctx->pc = 0x26B174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B17Cu);
        ctx->pc = 0x26B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B174u;
        // 0x26b178: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B174u, 0x26B17Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B17Cu;
label_26b17c:
    // 0x26b17c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26b17cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b180:
    // 0x26b180: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x26b180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26b184:
    // 0x26b184: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x26b184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_26b188:
    // 0x26b188: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26b188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26b18c:
    // 0x26b18c: 0xc047d6a  jal         func_11F5A8
label_26b190:
    if (ctx->pc == 0x26B190u) {
        ctx->pc = 0x26B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B18Cu;
        // 0x26b190: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B194u;
        goto label_26b194;
    }
    ctx->pc = 0x26B18Cu;
    SET_GPR_U32(ctx, 31, 0x26B194u);
    ctx->pc = 0x26B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B18Cu;
    // 0x26b190: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x26B18Cu, 0x26B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B194u;
label_26b194:
    // 0x26b194: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26b194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26b198:
    // 0x26b198: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
label_26b19c:
    if (ctx->pc == 0x26B19Cu) {
        ctx->pc = 0x26B1A0u;
        goto label_26b1a0;
    }
    ctx->pc = 0x26B198u;
    {
        const bool branch_taken_0x26b198 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b198) {
            ctx->pc = 0x26B1B8u;
            goto label_26b1b8;
        }
    }
    ctx->pc = 0x26B1A0u;
label_26b1a0:
    // 0x26b1a0: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x26b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_26b1a4:
    // 0x26b1a4: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
label_26b1a8:
    if (ctx->pc == 0x26B1A8u) {
        ctx->pc = 0x26B1ACu;
        goto label_26b1ac;
    }
    ctx->pc = 0x26B1A4u;
    {
        const bool branch_taken_0x26b1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x26b1a4) {
            ctx->pc = 0x26B1B8u;
            goto label_26b1b8;
        }
    }
    ctx->pc = 0x26B1ACu;
label_26b1ac:
    // 0x26b1ac: 0xc072ecc  jal         func_1CBB30
label_26b1b0:
    if (ctx->pc == 0x26B1B0u) {
        ctx->pc = 0x26B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1ACu;
        // 0x26b1b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B1B4u;
        goto label_26b1b4;
    }
    ctx->pc = 0x26B1ACu;
    SET_GPR_U32(ctx, 31, 0x26B1B4u);
    ctx->pc = 0x26B1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B1ACu;
    // 0x26b1b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBB30u, 0x26B1ACu, 0x26B1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1B4u;
label_26b1b4:
    // 0x26b1b4: 0x0  nop
    ctx->pc = 0x26b1b4u;
    // NOP
label_26b1b8:
    // 0x26b1b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x26b1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_26b1bc:
    // 0x26b1bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26b1bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26b1c0:
    // 0x26b1c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26b1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_26b1c4:
    // 0x26b1c4: 0x1000003f  b           . + 4 + (0x3F << 2)
label_26b1c8:
    if (ctx->pc == 0x26B1C8u) {
        ctx->pc = 0x26B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1C4u;
        // 0x26b1c8: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B1CCu;
        goto label_26b1cc;
    }
    ctx->pc = 0x26B1C4u;
    {
        const bool branch_taken_0x26b1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1C4u;
        // 0x26b1c8: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b1c4) {
            ctx->pc = 0x26B2C4u;
            goto label_26b2c4;
        }
    }
    ctx->pc = 0x26B1CCu;
label_26b1cc:
    // 0x26b1cc: 0x240203ed  addiu       $v0, $zero, 0x3ED
    ctx->pc = 0x26b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1005));
label_26b1d0:
    // 0x26b1d0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_26b1d4:
    if (ctx->pc == 0x26B1D4u) {
        ctx->pc = 0x26B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1D0u;
        // 0x26b1d4: 0x240203ea  addiu       $v0, $zero, 0x3EA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1002));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B1D8u;
        goto label_26b1d8;
    }
    ctx->pc = 0x26B1D0u;
    {
        const bool branch_taken_0x26b1d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1D0u;
        // 0x26b1d4: 0x240203ea  addiu       $v0, $zero, 0x3EA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1002));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b1d0) {
            ctx->pc = 0x26B1E0u;
            goto label_26b1e0;
        }
    }
    ctx->pc = 0x26B1D8u;
label_26b1d8:
    // 0x26b1d8: 0x54820033  bnel        $a0, $v0, . + 4 + (0x33 << 2)
label_26b1dc:
    if (ctx->pc == 0x26B1DCu) {
        ctx->pc = 0x26B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1D8u;
        // 0x26b1dc: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B1E0u;
        goto label_26b1e0;
    }
    ctx->pc = 0x26B1D8u;
    {
        const bool branch_taken_0x26b1d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x26b1d8) {
            ctx->pc = 0x26B1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B1D8u;
            // 0x26b1dc: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B2A8u;
            goto label_26b2a8;
        }
    }
    ctx->pc = 0x26B1E0u;
label_26b1e0:
    // 0x26b1e0: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x26b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_26b1e4:
    // 0x26b1e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26b1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26b1e8:
    // 0x26b1e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b1e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26b1ec:
    // 0x26b1ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b1f0:
    // 0x26b1f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26b1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26b1f4:
    // 0x26b1f4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26b1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26b1f8:
    // 0x26b1f8: 0x40f809  jalr        $v0
label_26b1fc:
    if (ctx->pc == 0x26B1FCu) {
        ctx->pc = 0x26B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1F8u;
        // 0x26b1fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B200u;
        goto label_26b200;
    }
    ctx->pc = 0x26B1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B200u);
        ctx->pc = 0x26B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1F8u;
        // 0x26b1fc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B1F8u, 0x26B200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B200u;
label_26b200:
    // 0x26b200: 0xc0743c6  jal         func_1D0F18
label_26b204:
    if (ctx->pc == 0x26B204u) {
        ctx->pc = 0x26B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B200u;
        // 0x26b204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B208u;
        goto label_26b208;
    }
    ctx->pc = 0x26B200u;
    SET_GPR_U32(ctx, 31, 0x26B208u);
    ctx->pc = 0x26B204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B200u;
    // 0x26b204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F18u, 0x26B200u, 0x26B208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B208u;
label_26b208:
    // 0x26b208: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x26b208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_26b20c:
    // 0x26b20c: 0xc074944  jal         func_1D2510
label_26b210:
    if (ctx->pc == 0x26B210u) {
        ctx->pc = 0x26B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B20Cu;
        // 0x26b210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B214u;
        goto label_26b214;
    }
    ctx->pc = 0x26B20Cu;
    SET_GPR_U32(ctx, 31, 0x26B214u);
    ctx->pc = 0x26B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B20Cu;
    // 0x26b210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x26B20Cu, 0x26B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B214u;
label_26b214:
    // 0x26b214: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x26b214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_26b218:
    // 0x26b218: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26b218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26b21c:
    // 0x26b21c: 0x84a20044  lh          $v0, 0x44($a1)
    ctx->pc = 0x26b21cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
label_26b220:
    // 0x26b220: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_26b224:
    if (ctx->pc == 0x26B224u) {
        ctx->pc = 0x26B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B220u;
        // 0x26b224: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B228u;
        goto label_26b228;
    }
    ctx->pc = 0x26B220u;
    {
        const bool branch_taken_0x26b220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B220u;
        // 0x26b224: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b220) {
            ctx->pc = 0x26B260u;
            goto label_26b260;
        }
    }
    ctx->pc = 0x26B228u;
label_26b228:
    // 0x26b228: 0x84b1008c  lh          $s1, 0x8C($a1)
    ctx->pc = 0x26b228u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 140)));
label_26b22c:
    // 0x26b22c: 0x5222001c  beql        $s1, $v0, . + 4 + (0x1C << 2)
label_26b230:
    if (ctx->pc == 0x26B230u) {
        ctx->pc = 0x26B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B22Cu;
        // 0x26b230: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B234u;
        goto label_26b234;
    }
    ctx->pc = 0x26B22Cu;
    {
        const bool branch_taken_0x26b22c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b22c) {
            ctx->pc = 0x26B230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B22Cu;
            // 0x26b230: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B2A0u;
            goto label_26b2a0;
        }
    }
    ctx->pc = 0x26B234u;
label_26b234:
    // 0x26b234: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x26b234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26b238:
    // 0x26b238: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b23c:
    // 0x26b23c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b23cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b240:
    // 0x26b240: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b244:
    // 0x26b244: 0x40f809  jalr        $v0
label_26b248:
    if (ctx->pc == 0x26B248u) {
        ctx->pc = 0x26B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B244u;
        // 0x26b248: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B24Cu;
        goto label_26b24c;
    }
    ctx->pc = 0x26B244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B24Cu);
        ctx->pc = 0x26B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B244u;
        // 0x26b248: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B244u, 0x26B24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B24Cu;
label_26b24c:
    // 0x26b24c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26b24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b250:
    // 0x26b250: 0xc0821f6  jal         func_2087D8
label_26b254:
    if (ctx->pc == 0x26B254u) {
        ctx->pc = 0x26B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B250u;
        // 0x26b254: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B258u;
        goto label_26b258;
    }
    ctx->pc = 0x26B250u;
    SET_GPR_U32(ctx, 31, 0x26B258u);
    ctx->pc = 0x26B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B250u;
    // 0x26b254: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B250u, 0x26B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B258u;
label_26b258:
    // 0x26b258: 0x10000011  b           . + 4 + (0x11 << 2)
label_26b25c:
    if (ctx->pc == 0x26B25Cu) {
        ctx->pc = 0x26B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B258u;
        // 0x26b25c: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B260u;
        goto label_26b260;
    }
    ctx->pc = 0x26B258u;
    {
        const bool branch_taken_0x26b258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B258u;
        // 0x26b25c: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b258) {
            ctx->pc = 0x26B2A0u;
            goto label_26b2a0;
        }
    }
    ctx->pc = 0x26B260u;
label_26b260:
    // 0x26b260: 0x84b10090  lh          $s1, 0x90($a1)
    ctx->pc = 0x26b260u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 144)));
label_26b264:
    // 0x26b264: 0x5222000e  beql        $s1, $v0, . + 4 + (0xE << 2)
label_26b268:
    if (ctx->pc == 0x26B268u) {
        ctx->pc = 0x26B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B264u;
        // 0x26b268: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B26Cu;
        goto label_26b26c;
    }
    ctx->pc = 0x26B264u;
    {
        const bool branch_taken_0x26b264 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b264) {
            ctx->pc = 0x26B268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B264u;
            // 0x26b268: 0x8e820008  lw          $v0, 0x8($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B2A0u;
            goto label_26b2a0;
        }
    }
    ctx->pc = 0x26B26Cu;
label_26b26c:
    // 0x26b26c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x26b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26b270:
    // 0x26b270: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b274:
    // 0x26b274: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b278:
    // 0x26b278: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b27c:
    // 0x26b27c: 0x40f809  jalr        $v0
label_26b280:
    if (ctx->pc == 0x26B280u) {
        ctx->pc = 0x26B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B27Cu;
        // 0x26b280: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B284u;
        goto label_26b284;
    }
    ctx->pc = 0x26B27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B284u);
        ctx->pc = 0x26B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B27Cu;
        // 0x26b280: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B27Cu, 0x26B284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B284u;
label_26b284:
    // 0x26b284: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b288:
    // 0x26b288: 0xc08235e  jal         func_208D78
label_26b28c:
    if (ctx->pc == 0x26B28Cu) {
        ctx->pc = 0x26B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B288u;
        // 0x26b28c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B290u;
        goto label_26b290;
    }
    ctx->pc = 0x26B288u;
    SET_GPR_U32(ctx, 31, 0x26B290u);
    ctx->pc = 0x26B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B288u;
    // 0x26b28c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x26B288u, 0x26B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B290u;
label_26b290:
    // 0x26b290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b294:
    // 0x26b294: 0xc0821f6  jal         func_2087D8
label_26b298:
    if (ctx->pc == 0x26B298u) {
        ctx->pc = 0x26B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B294u;
        // 0x26b298: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B29Cu;
        goto label_26b29c;
    }
    ctx->pc = 0x26B294u;
    SET_GPR_U32(ctx, 31, 0x26B29Cu);
    ctx->pc = 0x26B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B294u;
    // 0x26b298: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B294u, 0x26B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B29Cu;
label_26b29c:
    // 0x26b29c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x26b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_26b2a0:
    // 0x26b2a0: 0x10000008  b           . + 4 + (0x8 << 2)
label_26b2a4:
    if (ctx->pc == 0x26B2A4u) {
        ctx->pc = 0x26B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2A0u;
        // 0x26b2a4: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B2A8u;
        goto label_26b2a8;
    }
    ctx->pc = 0x26B2A0u;
    {
        const bool branch_taken_0x26b2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2A0u;
        // 0x26b2a4: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b2a0) {
            ctx->pc = 0x26B2C4u;
            goto label_26b2c4;
        }
    }
    ctx->pc = 0x26B2A8u;
label_26b2a8:
    // 0x26b2a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26b2ac:
    // 0x26b2ac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x26b2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26b2b0:
    // 0x26b2b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b2b4:
    // 0x26b2b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26b2b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26b2b8:
    // 0x26b2b8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26b2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26b2bc:
    // 0x26b2bc: 0x40f809  jalr        $v0
label_26b2c0:
    if (ctx->pc == 0x26B2C0u) {
        ctx->pc = 0x26B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2BCu;
        // 0x26b2c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B2C4u;
        goto label_26b2c4;
    }
    ctx->pc = 0x26B2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B2C4u);
        ctx->pc = 0x26B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2BCu;
        // 0x26b2c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B2BCu, 0x26B2C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B2C4u;
label_26b2c4:
    // 0x26b2c4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26b2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_26b2c8:
    // 0x26b2c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x26b2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26b2cc:
    // 0x26b2cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26b2ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26b2d0:
    // 0x26b2d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26b2d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26b2d4:
    // 0x26b2d4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26b2d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26b2d8:
    // 0x26b2d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26b2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26b2dc:
    // 0x26b2dc: 0x3e00008  jr          $ra
label_26b2e0:
    if (ctx->pc == 0x26B2E0u) {
        ctx->pc = 0x26B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2DCu;
        // 0x26b2e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B2E4u;
        goto label_26b2e4;
    }
    ctx->pc = 0x26B2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2DCu;
        // 0x26b2e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B2E4u;
label_26b2e4:
    // 0x26b2e4: 0x0  nop
    ctx->pc = 0x26b2e4u;
    // NOP
    ctx->pc = 0x26b2e8u;
}
