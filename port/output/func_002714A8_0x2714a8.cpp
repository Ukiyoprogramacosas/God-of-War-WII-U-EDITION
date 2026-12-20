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

// Function: func_002714A8
// Address: 0x2714a8 - 0x2715f0
void func_002714A8_0x2714a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002714A8_0x2714a8");
#endif

    ctx->pc = 0x2714a8u;

    // 0x2714a8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2714a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2714ac: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2714acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2714b0: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x2714b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x2714b4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2714b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2714b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2714b8u;
    (void)runtime->memory().eeDmaStore(0x1000E010u, GPR_U32(ctx, 3));
    // 0x2714bc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x2714bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x2714c0: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x2714c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x2714c4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x2714c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2714c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2714c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2714cc: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x2714ccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x2714d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2714d0u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->memory().eeDmaLoad(0x1000B020u));
    // 0x2714d4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2714D4u;
    {
        const bool branch_taken_0x2714d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2714D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2714D4u;
        // 0x2714d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2714d4) {
            ctx->pc = 0x2714F4u;
            goto label_2714f4;
        }
    }
    ctx->pc = 0x2714DCu;
    // 0x2714dc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x2714dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x2714e0: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x2714e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x2714e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2714e4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->memory().eeDmaLoad(0x1000B000u));
    // 0x2714e8: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x2714e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x2714ec: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2714ECu;
    {
        const bool branch_taken_0x2714ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2714F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2714ECu;
        // 0x2714f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2714ec) {
            ctx->pc = 0x271508u;
            goto label_271508;
        }
    }
    ctx->pc = 0x2714F4u;
label_2714f4:
    // 0x2714f4: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x2714f4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x2714f8: 0xf  sync
    ctx->pc = 0x2714f8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2714fc: 0x42000038  ei
    ctx->pc = 0x2714fcu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x271500: 0x3e00008  jr          $ra
    ctx->pc = 0x271500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271500u;
        // 0x271504: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271508u;
label_271508:
    // 0x271508: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x271508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x27150c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x27150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x271510: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x271510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x271514: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x271514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x271518: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x271518u;
    {
        const bool branch_taken_0x271518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271518u;
        // 0x27151c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271518) {
            ctx->pc = 0x27157Cu;
            goto label_27157c;
        }
    }
    ctx->pc = 0x271520u;
    // 0x271520: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x271520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x271524: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x271524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x271528: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x271528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x27152c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x27152cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x271530: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x271530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x271534: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x271534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x271538: 0xac24b020  sw          $a0, -0x4FE0($at)
    ctx->pc = 0x271538u;
    (void)runtime->memory().eeDmaStore(0x1000B020u, GPR_U32(ctx, 4));
    // 0x27153c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x27153cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x271540: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x271540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x271544: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x271544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x271548: 0xac25b000  sw          $a1, -0x5000($at)
    ctx->pc = 0x271548u;
    (void)runtime->memory().eeDmaStore(0x1000B000u, GPR_U32(ctx, 5));
    // 0x27154c: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x27154cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x271550: 0x344203ff  ori         $v0, $v0, 0x3FF
    ctx->pc = 0x271550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1023);
    // 0x271554: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x271554u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2));
    // 0x271558: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x271558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x27155c: 0x3484fc00  ori         $a0, $a0, 0xFC00
    ctx->pc = 0x27155cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64512);
    // 0x271560: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x271560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x271564: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x271564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x271568: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x271568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27156c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x271570: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x271570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x271574: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x271574u;
    {
        const bool branch_taken_0x271574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271574u;
        // 0x271578: 0xad22000c  sw          $v0, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271574) {
            ctx->pc = 0x2715E0u;
            goto label_2715e0;
        }
    }
    ctx->pc = 0x27157Cu;
label_27157c:
    // 0x27157c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x27157cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x271580: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x271580u;
    {
        const bool branch_taken_0x271580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x271584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271580u;
        // 0x271584: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271580) {
            ctx->pc = 0x2715E0u;
            goto label_2715e0;
        }
    }
    ctx->pc = 0x271588u;
    // 0x271588: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x271588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x27158c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x27158cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x271590: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x271590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x271594: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x271594u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x271598: 0x51280  sll         $v0, $a1, 10
    ctx->pc = 0x271598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 10));
    // 0x27159c: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x27159cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2715a0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2715a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2715a4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2715a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2715a8: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x2715a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x2715ac: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x2715acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x2715b0: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x2715b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x2715b4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x2715b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x2715b8: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x2715b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x2715bc: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2715bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2715c0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x2715c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2715c4: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x2715c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x2715c8: 0xac22b020  sw          $v0, -0x4FE0($at)
    ctx->pc = 0x2715c8u;
    (void)runtime->memory().eeDmaStore(0x1000B020u, GPR_U32(ctx, 2));
    // 0x2715cc: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x2715ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x2715d0: 0xac28b000  sw          $t0, -0x5000($at)
    ctx->pc = 0x2715d0u;
    (void)runtime->memory().eeDmaStore(0x1000B000u, GPR_U32(ctx, 8));
    // 0x2715d4: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2715d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2715d8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x2715d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x2715dc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2715dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2715e0:
    // 0x2715e0: 0xf  sync
    ctx->pc = 0x2715e0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2715e4: 0x42000038  ei
    ctx->pc = 0x2715e4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x2715e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2715E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2715ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2715E8u;
        // 0x2715ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2715E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2715F0u;
}
