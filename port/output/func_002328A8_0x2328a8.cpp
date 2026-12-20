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

// Function: func_002328A8
// Address: 0x2328a8 - 0x232a78
void func_002328A8_0x2328a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002328A8_0x2328a8");
#endif

    switch (ctx->pc) {
        case 0x2328a8u: goto label_2328a8;
        case 0x2328acu: goto label_2328ac;
        case 0x2328b0u: goto label_2328b0;
        case 0x2328b4u: goto label_2328b4;
        case 0x2328b8u: goto label_2328b8;
        case 0x2328bcu: goto label_2328bc;
        case 0x2328c0u: goto label_2328c0;
        case 0x2328c4u: goto label_2328c4;
        case 0x2328c8u: goto label_2328c8;
        case 0x2328ccu: goto label_2328cc;
        case 0x2328d0u: goto label_2328d0;
        case 0x2328d4u: goto label_2328d4;
        case 0x2328d8u: goto label_2328d8;
        case 0x2328dcu: goto label_2328dc;
        case 0x2328e0u: goto label_2328e0;
        case 0x2328e4u: goto label_2328e4;
        case 0x2328e8u: goto label_2328e8;
        case 0x2328ecu: goto label_2328ec;
        case 0x2328f0u: goto label_2328f0;
        case 0x2328f4u: goto label_2328f4;
        case 0x2328f8u: goto label_2328f8;
        case 0x2328fcu: goto label_2328fc;
        case 0x232900u: goto label_232900;
        case 0x232904u: goto label_232904;
        case 0x232908u: goto label_232908;
        case 0x23290cu: goto label_23290c;
        case 0x232910u: goto label_232910;
        case 0x232914u: goto label_232914;
        case 0x232918u: goto label_232918;
        case 0x23291cu: goto label_23291c;
        case 0x232920u: goto label_232920;
        case 0x232924u: goto label_232924;
        case 0x232928u: goto label_232928;
        case 0x23292cu: goto label_23292c;
        case 0x232930u: goto label_232930;
        case 0x232934u: goto label_232934;
        case 0x232938u: goto label_232938;
        case 0x23293cu: goto label_23293c;
        case 0x232940u: goto label_232940;
        case 0x232944u: goto label_232944;
        case 0x232948u: goto label_232948;
        case 0x23294cu: goto label_23294c;
        case 0x232950u: goto label_232950;
        case 0x232954u: goto label_232954;
        case 0x232958u: goto label_232958;
        case 0x23295cu: goto label_23295c;
        case 0x232960u: goto label_232960;
        case 0x232964u: goto label_232964;
        case 0x232968u: goto label_232968;
        case 0x23296cu: goto label_23296c;
        case 0x232970u: goto label_232970;
        case 0x232974u: goto label_232974;
        case 0x232978u: goto label_232978;
        case 0x23297cu: goto label_23297c;
        case 0x232980u: goto label_232980;
        case 0x232984u: goto label_232984;
        case 0x232988u: goto label_232988;
        case 0x23298cu: goto label_23298c;
        case 0x232990u: goto label_232990;
        case 0x232994u: goto label_232994;
        case 0x232998u: goto label_232998;
        case 0x23299cu: goto label_23299c;
        case 0x2329a0u: goto label_2329a0;
        case 0x2329a4u: goto label_2329a4;
        case 0x2329a8u: goto label_2329a8;
        case 0x2329acu: goto label_2329ac;
        case 0x2329b0u: goto label_2329b0;
        case 0x2329b4u: goto label_2329b4;
        case 0x2329b8u: goto label_2329b8;
        case 0x2329bcu: goto label_2329bc;
        case 0x2329c0u: goto label_2329c0;
        case 0x2329c4u: goto label_2329c4;
        case 0x2329c8u: goto label_2329c8;
        case 0x2329ccu: goto label_2329cc;
        case 0x2329d0u: goto label_2329d0;
        case 0x2329d4u: goto label_2329d4;
        case 0x2329d8u: goto label_2329d8;
        case 0x2329dcu: goto label_2329dc;
        case 0x2329e0u: goto label_2329e0;
        case 0x2329e4u: goto label_2329e4;
        case 0x2329e8u: goto label_2329e8;
        case 0x2329ecu: goto label_2329ec;
        case 0x2329f0u: goto label_2329f0;
        case 0x2329f4u: goto label_2329f4;
        case 0x2329f8u: goto label_2329f8;
        case 0x2329fcu: goto label_2329fc;
        case 0x232a00u: goto label_232a00;
        case 0x232a04u: goto label_232a04;
        case 0x232a08u: goto label_232a08;
        case 0x232a0cu: goto label_232a0c;
        case 0x232a10u: goto label_232a10;
        case 0x232a14u: goto label_232a14;
        case 0x232a18u: goto label_232a18;
        case 0x232a1cu: goto label_232a1c;
        case 0x232a20u: goto label_232a20;
        case 0x232a24u: goto label_232a24;
        case 0x232a28u: goto label_232a28;
        case 0x232a2cu: goto label_232a2c;
        case 0x232a30u: goto label_232a30;
        case 0x232a34u: goto label_232a34;
        case 0x232a38u: goto label_232a38;
        case 0x232a3cu: goto label_232a3c;
        case 0x232a40u: goto label_232a40;
        case 0x232a44u: goto label_232a44;
        case 0x232a48u: goto label_232a48;
        case 0x232a4cu: goto label_232a4c;
        case 0x232a50u: goto label_232a50;
        case 0x232a54u: goto label_232a54;
        case 0x232a58u: goto label_232a58;
        case 0x232a5cu: goto label_232a5c;
        case 0x232a60u: goto label_232a60;
        case 0x232a64u: goto label_232a64;
        case 0x232a68u: goto label_232a68;
        case 0x232a6cu: goto label_232a6c;
        case 0x232a70u: goto label_232a70;
        case 0x232a74u: goto label_232a74;
        default: break;
    }

    ctx->pc = 0x2328a8u;

label_2328a8:
    // 0x2328a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2328a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_2328ac:
    // 0x2328ac: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2328acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_2328b0:
    // 0x2328b0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2328b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2328b4:
    // 0x2328b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2328b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2328b8:
    // 0x2328b8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2328b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_2328bc:
    // 0x2328bc: 0x26030024  addiu       $v1, $s0, 0x24
    ctx->pc = 0x2328bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2328c0:
    // 0x2328c0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2328c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2328c4:
    // 0x2328c4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2328c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2328c8:
    // 0x2328c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2328c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2328cc:
    // 0x2328cc: 0x0  nop
    ctx->pc = 0x2328ccu;
    // NOP
label_2328d0:
    // 0x2328d0: 0x0  nop
    ctx->pc = 0x2328d0u;
    // NOP
label_2328d4:
    // 0x2328d4: 0x0  nop
    ctx->pc = 0x2328d4u;
    // NOP
label_2328d8:
    // 0x2328d8: 0x0  nop
    ctx->pc = 0x2328d8u;
    // NOP
label_2328dc:
    // 0x2328dc: 0x0  nop
    ctx->pc = 0x2328dcu;
    // NOP
label_2328e0:
    // 0x2328e0: 0x0  nop
    ctx->pc = 0x2328e0u;
    // NOP
label_2328e4:
    // 0x2328e4: 0x5482fffa  bnel        $a0, $v0, . + 4 + (-0x6 << 2)
label_2328e8:
    if (ctx->pc == 0x2328E8u) {
        ctx->pc = 0x2328E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328E4u;
        // 0x2328e8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2328ECu;
        goto label_2328ec;
    }
    ctx->pc = 0x2328E4u;
    {
        const bool branch_taken_0x2328e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2328e4) {
            ctx->pc = 0x2328E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2328E4u;
            // 0x2328e8: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2328D0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_2328d0;
        }
    }
    ctx->pc = 0x2328ECu;
label_2328ec:
    // 0x2328ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2328ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2328f0:
    // 0x2328f0: 0xaca40080  sw          $a0, 0x80($a1)
    ctx->pc = 0x2328f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 4));
label_2328f4:
    // 0x2328f4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x2328f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2328f8:
    // 0x2328f8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_2328fc:
    if (ctx->pc == 0x2328FCu) {
        ctx->pc = 0x2328FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328F8u;
        // 0x2328fc: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232900u;
        goto label_232900;
    }
    ctx->pc = 0x2328F8u;
    {
        const bool branch_taken_0x2328f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328F8u;
        // 0x2328fc: 0xaca00084  sw          $zero, 0x84($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328f8) {
            ctx->pc = 0x232938u;
            goto label_232938;
        }
    }
    ctx->pc = 0x232900u;
label_232900:
    // 0x232900: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x232900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232904:
    // 0x232904: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_232908:
    if (ctx->pc == 0x232908u) {
        ctx->pc = 0x232908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232904u;
        // 0x232908: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23290Cu;
        goto label_23290c;
    }
    ctx->pc = 0x232904u;
    {
        const bool branch_taken_0x232904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x232908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232904u;
        // 0x232908: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232904) {
            ctx->pc = 0x23293Cu;
            goto label_23293c;
        }
    }
    ctx->pc = 0x23290Cu;
label_23290c:
    // 0x23290c: 0xaca00080  sw          $zero, 0x80($a1)
    ctx->pc = 0x23290cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 0));
label_232910:
    // 0x232910: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x232910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_232914:
    // 0x232914: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x232914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_232918:
    // 0x232918: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x232918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_23291c:
    // 0x23291c: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x23291cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_232920:
    // 0x232920: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x232920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_232924:
    // 0x232924: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x232924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_232928:
    // 0x232928: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x232928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_23292c:
    // 0x23292c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x23292cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_232930:
    // 0x232930: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x232930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232934:
    // 0x232934: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x232934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_232938:
    // 0x232938: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_23293c:
    // 0x23293c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x23293cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_232940:
    // 0x232940: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x232940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_232944:
    // 0x232944: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
label_232948:
    if (ctx->pc == 0x232948u) {
        ctx->pc = 0x232948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232944u;
        // 0x232948: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23294Cu;
        goto label_23294c;
    }
    ctx->pc = 0x232944u;
    {
        const bool branch_taken_0x232944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232944) {
            ctx->pc = 0x232948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232944u;
            // 0x232948: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A68u;
            goto label_232a68;
        }
    }
    ctx->pc = 0x23294Cu;
label_23294c:
    // 0x23294c: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x23294cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232950:
    // 0x232950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232954:
    // 0x232954: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x232954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_232958:
    // 0x232958: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x232958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
label_23295c:
    // 0x23295c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x23295cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_232960:
    // 0x232960: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x232960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_232964:
    // 0x232964: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x232964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
label_232968:
    // 0x232968: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x232968u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_23296c:
    // 0x23296c: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x23296cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_232970:
    // 0x232970: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_232974:
    if (ctx->pc == 0x232974u) {
        ctx->pc = 0x232974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232970u;
        // 0x232974: 0x8ca60024  lw          $a2, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232978u;
        goto label_232978;
    }
    ctx->pc = 0x232970u;
    {
        const bool branch_taken_0x232970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232970u;
        // 0x232974: 0x8ca60024  lw          $a2, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232970) {
            ctx->pc = 0x2329C8u;
            goto label_2329c8;
        }
    }
    ctx->pc = 0x232978u;
label_232978:
    // 0x232978: 0x50c00014  beql        $a2, $zero, . + 4 + (0x14 << 2)
label_23297c:
    if (ctx->pc == 0x23297Cu) {
        ctx->pc = 0x23297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232978u;
        // 0x23297c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232980u;
        goto label_232980;
    }
    ctx->pc = 0x232978u;
    {
        const bool branch_taken_0x232978 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x232978) {
            ctx->pc = 0x23297Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232978u;
            // 0x23297c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2329CCu;
            goto label_2329cc;
        }
    }
    ctx->pc = 0x232980u;
label_232980:
    // 0x232980: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x232980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_232984:
    // 0x232984: 0x50460011  beql        $v0, $a2, . + 4 + (0x11 << 2)
label_232988:
    if (ctx->pc == 0x232988u) {
        ctx->pc = 0x232988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232984u;
        // 0x232988: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23298Cu;
        goto label_23298c;
    }
    ctx->pc = 0x232984u;
    {
        const bool branch_taken_0x232984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x232984) {
            ctx->pc = 0x232988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232984u;
            // 0x232988: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2329CCu;
            goto label_2329cc;
        }
    }
    ctx->pc = 0x23298Cu;
label_23298c:
    // 0x23298c: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x23298cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_232990:
    // 0x232990: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x232990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_232994:
    // 0x232994: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x232994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_232998:
    // 0x232998: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x232998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_23299c:
    // 0x23299c: 0x6ba800a7  ldl         $t0, 0xA7($sp)
    ctx->pc = 0x23299cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_2329a0:
    // 0x2329a0: 0x6fa800a0  ldr         $t0, 0xA0($sp)
    ctx->pc = 0x2329a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_2329a4:
    // 0x2329a4: 0xb0480007  sdl         $t0, 0x7($v0)
    ctx->pc = 0x2329a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2329a8:
    // 0x2329a8: 0xb4480000  sdr         $t0, 0x0($v0)
    ctx->pc = 0x2329a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2329ac:
    // 0x2329ac: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2329acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_2329b0:
    // 0x2329b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2329b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_2329b4:
    // 0x2329b4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2329b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_2329b8:
    // 0x2329b8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2329b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2329bc:
    // 0x2329bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2329bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2329c0:
    // 0x2329c0: 0x10000013  b           . + 4 + (0x13 << 2)
label_2329c4:
    if (ctx->pc == 0x2329C4u) {
        ctx->pc = 0x2329C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329C0u;
        // 0x2329c4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329C8u;
        goto label_2329c8;
    }
    ctx->pc = 0x2329C0u;
    {
        const bool branch_taken_0x2329c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329C0u;
        // 0x2329c4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329c0) {
            ctx->pc = 0x232A10u;
            goto label_232a10;
        }
    }
    ctx->pc = 0x2329C8u;
label_2329c8:
    // 0x2329c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2329c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2329cc:
    // 0x2329cc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2329ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2329d0:
    // 0x2329d0: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_2329d4:
    if (ctx->pc == 0x2329D4u) {
        ctx->pc = 0x2329D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329D0u;
        // 0x2329d4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329D8u;
        goto label_2329d8;
    }
    ctx->pc = 0x2329D0u;
    {
        const bool branch_taken_0x2329d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2329D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329D0u;
        // 0x2329d4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329d0) {
            ctx->pc = 0x232A10u;
            goto label_232a10;
        }
    }
    ctx->pc = 0x2329D8u;
label_2329d8:
    // 0x2329d8: 0x8ce20080  lw          $v0, 0x80($a3)
    ctx->pc = 0x2329d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
label_2329dc:
    // 0x2329dc: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2329dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2329e0:
    // 0x2329e0: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x2329e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_2329e4:
    // 0x2329e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2329e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2329e8:
    // 0x2329e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2329ec:
    if (ctx->pc == 0x2329ECu) {
        ctx->pc = 0x2329ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329E8u;
        // 0x2329ec: 0xace30080  sw          $v1, 0x80($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2329F0u;
        goto label_2329f0;
    }
    ctx->pc = 0x2329E8u;
    {
        const bool branch_taken_0x2329e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329E8u;
        // 0x2329ec: 0xace30080  sw          $v1, 0x80($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329e8) {
            ctx->pc = 0x232A10u;
            goto label_232a10;
        }
    }
    ctx->pc = 0x2329F0u;
label_2329f0:
    // 0x2329f0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2329f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_2329f4:
    // 0x2329f4: 0xe22021  addu        $a0, $a3, $v0
    ctx->pc = 0x2329f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_2329f8:
    // 0x2329f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2329f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2329fc:
    // 0x2329fc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2329fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232a00:
    // 0x232a00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x232a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_232a04:
    // 0x232a04: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_232a08:
    if (ctx->pc == 0x232A08u) {
        ctx->pc = 0x232A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A04u;
        // 0x232a08: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A0Cu;
        goto label_232a0c;
    }
    ctx->pc = 0x232A04u;
    {
        const bool branch_taken_0x232a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x232A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A04u;
        // 0x232a08: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a04) {
            ctx->pc = 0x2329D8u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_2329d8;
        }
    }
    ctx->pc = 0x232A0Cu;
label_232a0c:
    // 0x232a0c: 0x0  nop
    ctx->pc = 0x232a0cu;
    // NOP
label_232a10:
    // 0x232a10: 0xace00084  sw          $zero, 0x84($a3)
    ctx->pc = 0x232a10u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 132), GPR_U32(ctx, 0));
label_232a14:
    // 0x232a14: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x232a14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_232a18:
    // 0x232a18: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x232a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_232a1c:
    // 0x232a1c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_232a20:
    if (ctx->pc == 0x232A20u) {
        ctx->pc = 0x232A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A1Cu;
        // 0x232a20: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A24u;
        goto label_232a24;
    }
    ctx->pc = 0x232A1Cu;
    {
        const bool branch_taken_0x232a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A1Cu;
        // 0x232a20: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a1c) {
            ctx->pc = 0x232A5Cu;
            goto label_232a5c;
        }
    }
    ctx->pc = 0x232A24u;
label_232a24:
    // 0x232a24: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x232a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_232a28:
    // 0x232a28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_232a2c:
    if (ctx->pc == 0x232A2Cu) {
        ctx->pc = 0x232A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A28u;
        // 0x232a2c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A30u;
        goto label_232a30;
    }
    ctx->pc = 0x232A28u;
    {
        const bool branch_taken_0x232a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A28u;
        // 0x232a2c: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a28) {
            ctx->pc = 0x232A48u;
            goto label_232a48;
        }
    }
    ctx->pc = 0x232A30u;
label_232a30:
    // 0x232a30: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x232a30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_232a34:
    // 0x232a34: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x232a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_232a38:
    // 0x232a38: 0x40f809  jalr        $v0
label_232a3c:
    if (ctx->pc == 0x232A3Cu) {
        ctx->pc = 0x232A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A38u;
        // 0x232a3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A40u;
        goto label_232a40;
    }
    ctx->pc = 0x232A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232A40u);
        ctx->pc = 0x232A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A38u;
        // 0x232a3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A38u, 0x232A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232A40u;
label_232a40:
    // 0x232a40: 0x10000006  b           . + 4 + (0x6 << 2)
label_232a44:
    if (ctx->pc == 0x232A44u) {
        ctx->pc = 0x232A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A40u;
        // 0x232a44: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A48u;
        goto label_232a48;
    }
    ctx->pc = 0x232A40u;
    {
        const bool branch_taken_0x232a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A40u;
        // 0x232a44: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a40) {
            ctx->pc = 0x232A5Cu;
            goto label_232a5c;
        }
    }
    ctx->pc = 0x232A48u;
label_232a48:
    // 0x232a48: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x232a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_232a4c:
    // 0x232a4c: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x232a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_232a50:
    // 0x232a50: 0x40f809  jalr        $v0
label_232a54:
    if (ctx->pc == 0x232A54u) {
        ctx->pc = 0x232A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A50u;
        // 0x232a54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A58u;
        goto label_232a58;
    }
    ctx->pc = 0x232A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232A58u);
        ctx->pc = 0x232A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A50u;
        // 0x232a54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A50u, 0x232A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232A58u;
label_232a58:
    // 0x232a58: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x232a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_232a5c:
    // 0x232a5c: 0x441ffbc  bgez        $v0, . + 4 + (-0x44 << 2)
label_232a60:
    if (ctx->pc == 0x232A60u) {
        ctx->pc = 0x232A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A5Cu;
        // 0x232a60: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A64u;
        goto label_232a64;
    }
    ctx->pc = 0x232A5Cu;
    {
        const bool branch_taken_0x232a5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x232A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A5Cu;
        // 0x232a60: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a5c) {
            ctx->pc = 0x232950u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_232950;
        }
    }
    ctx->pc = 0x232A64u;
label_232a64:
    // 0x232a64: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x232a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_232a68:
    // 0x232a68: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x232a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_232a6c:
    // 0x232a6c: 0x3e00008  jr          $ra
label_232a70:
    if (ctx->pc == 0x232A70u) {
        ctx->pc = 0x232A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A6Cu;
        // 0x232a70: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232A74u;
        goto label_232a74;
    }
    ctx->pc = 0x232A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A6Cu;
        // 0x232a70: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232A74u;
label_232a74:
    // 0x232a74: 0x0  nop
    ctx->pc = 0x232a74u;
    // NOP
    ctx->pc = 0x232a78u;
}
