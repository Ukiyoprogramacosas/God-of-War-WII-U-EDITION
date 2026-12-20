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

// Function: func_001308E0
// Address: 0x1308e0 - 0x1309c0
void func_001308E0_0x1308e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001308E0_0x1308e0");
#endif

    switch (ctx->pc) {
        case 0x1308e0u: goto label_1308e0;
        case 0x1308e4u: goto label_1308e4;
        case 0x1308e8u: goto label_1308e8;
        case 0x1308ecu: goto label_1308ec;
        case 0x1308f0u: goto label_1308f0;
        case 0x1308f4u: goto label_1308f4;
        case 0x1308f8u: goto label_1308f8;
        case 0x1308fcu: goto label_1308fc;
        case 0x130900u: goto label_130900;
        case 0x130904u: goto label_130904;
        case 0x130908u: goto label_130908;
        case 0x13090cu: goto label_13090c;
        case 0x130910u: goto label_130910;
        case 0x130914u: goto label_130914;
        case 0x130918u: goto label_130918;
        case 0x13091cu: goto label_13091c;
        case 0x130920u: goto label_130920;
        case 0x130924u: goto label_130924;
        case 0x130928u: goto label_130928;
        case 0x13092cu: goto label_13092c;
        case 0x130930u: goto label_130930;
        case 0x130934u: goto label_130934;
        case 0x130938u: goto label_130938;
        case 0x13093cu: goto label_13093c;
        case 0x130940u: goto label_130940;
        case 0x130944u: goto label_130944;
        case 0x130948u: goto label_130948;
        case 0x13094cu: goto label_13094c;
        case 0x130950u: goto label_130950;
        case 0x130954u: goto label_130954;
        case 0x130958u: goto label_130958;
        case 0x13095cu: goto label_13095c;
        case 0x130960u: goto label_130960;
        case 0x130964u: goto label_130964;
        case 0x130968u: goto label_130968;
        case 0x13096cu: goto label_13096c;
        case 0x130970u: goto label_130970;
        case 0x130974u: goto label_130974;
        case 0x130978u: goto label_130978;
        case 0x13097cu: goto label_13097c;
        case 0x130980u: goto label_130980;
        case 0x130984u: goto label_130984;
        case 0x130988u: goto label_130988;
        case 0x13098cu: goto label_13098c;
        case 0x130990u: goto label_130990;
        case 0x130994u: goto label_130994;
        case 0x130998u: goto label_130998;
        case 0x13099cu: goto label_13099c;
        case 0x1309a0u: goto label_1309a0;
        case 0x1309a4u: goto label_1309a4;
        case 0x1309a8u: goto label_1309a8;
        case 0x1309acu: goto label_1309ac;
        case 0x1309b0u: goto label_1309b0;
        case 0x1309b4u: goto label_1309b4;
        case 0x1309b8u: goto label_1309b8;
        case 0x1309bcu: goto label_1309bc;
        default: break;
    }

    ctx->pc = 0x1308e0u;

label_1308e0:
    // 0x1308e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1308e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1308e4:
    // 0x1308e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1308e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1308e8:
    // 0x1308e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1308e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1308ec:
    // 0x1308ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1308ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1308f0:
    // 0x1308f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1308f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1308f4:
    // 0x1308f4: 0x8e3000fc  lw          $s0, 0xFC($s1)
    ctx->pc = 0x1308f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_1308f8:
    // 0x1308f8: 0x5200001f  beql        $s0, $zero, . + 4 + (0x1F << 2)
label_1308fc:
    if (ctx->pc == 0x1308FCu) {
        ctx->pc = 0x1308FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1308F8u;
        // 0x1308fc: 0x8e240104  lw          $a0, 0x104($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130900u;
        goto label_130900;
    }
    ctx->pc = 0x1308F8u;
    {
        const bool branch_taken_0x1308f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1308f8) {
            ctx->pc = 0x1308FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1308F8u;
            // 0x1308fc: 0x8e240104  lw          $a0, 0x104($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130978u;
            goto label_130978;
        }
    }
    ctx->pc = 0x130900u;
label_130900:
    // 0x130900: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x130900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_130904:
    // 0x130904: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x130904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_130908:
    // 0x130908: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_13090c:
    if (ctx->pc == 0x13090Cu) {
        ctx->pc = 0x13090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130908u;
        // 0x13090c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130910u;
        goto label_130910;
    }
    ctx->pc = 0x130908u;
    {
        const bool branch_taken_0x130908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x13090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130908u;
        // 0x13090c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130908) {
            ctx->pc = 0x13093Cu;
            goto label_13093c;
        }
    }
    ctx->pc = 0x130910u;
label_130910:
    // 0x130910: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x130910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_130914:
    // 0x130914: 0x0  nop
    ctx->pc = 0x130914u;
    // NOP
label_130918:
    // 0x130918: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x130918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_13091c:
    // 0x13091c: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x13091cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_130920:
    // 0x130920: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x130920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_130924:
    // 0x130924: 0xc04f6c6  jal         func_13DB18
label_130928:
    if (ctx->pc == 0x130928u) {
        ctx->pc = 0x130928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130924u;
        // 0x130928: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13092Cu;
        goto label_13092c;
    }
    ctx->pc = 0x130924u;
    SET_GPR_U32(ctx, 31, 0x13092Cu);
    ctx->pc = 0x130928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130924u;
    // 0x130928: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x130924u, 0x13092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13092Cu;
label_13092c:
    // 0x13092c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x13092cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_130930:
    // 0x130930: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x130930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_130934:
    // 0x130934: 0x5462fff8  bnel        $v1, $v0, . + 4 + (-0x8 << 2)
label_130938:
    if (ctx->pc == 0x130938u) {
        ctx->pc = 0x130938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130934u;
        // 0x130938: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13093Cu;
        goto label_13093c;
    }
    ctx->pc = 0x130934u;
    {
        const bool branch_taken_0x130934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x130934) {
            ctx->pc = 0x130938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130934u;
            // 0x130938: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x130918u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_130918;
        }
    }
    ctx->pc = 0x13093Cu;
label_13093c:
    // 0x13093c: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x13093cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_130940:
    // 0x130940: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x130940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_130944:
    // 0x130944: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x130944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_130948:
    // 0x130948: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x130948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_13094c:
    // 0x13094c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13094cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_130950:
    // 0x130950: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x130950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_130954:
    // 0x130954: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x130954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_130958:
    // 0x130958: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x130958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_13095c:
    // 0x13095c: 0x40f809  jalr        $v0
label_130960:
    if (ctx->pc == 0x130960u) {
        ctx->pc = 0x130960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13095Cu;
        // 0x130960: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130964u;
        goto label_130964;
    }
    ctx->pc = 0x13095Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x130964u);
        ctx->pc = 0x130960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13095Cu;
        // 0x130960: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13095Cu, 0x130964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x130964u;
label_130964:
    // 0x130964: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x130964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_130968:
    // 0x130968: 0xc04f6c6  jal         func_13DB18
label_13096c:
    if (ctx->pc == 0x13096Cu) {
        ctx->pc = 0x13096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130968u;
        // 0x13096c: 0x8e2500fc  lw          $a1, 0xFC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130970u;
        goto label_130970;
    }
    ctx->pc = 0x130968u;
    SET_GPR_U32(ctx, 31, 0x130970u);
    ctx->pc = 0x13096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130968u;
    // 0x13096c: 0x8e2500fc  lw          $a1, 0xFC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x130968u, 0x130970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130970u;
label_130970:
    // 0x130970: 0x8e240104  lw          $a0, 0x104($s1)
    ctx->pc = 0x130970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_130974:
    // 0x130974: 0x0  nop
    ctx->pc = 0x130974u;
    // NOP
label_130978:
    // 0x130978: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_13097c:
    if (ctx->pc == 0x13097Cu) {
        ctx->pc = 0x13097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130978u;
        // 0x13097c: 0x8e2400b4  lw          $a0, 0xB4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130980u;
        goto label_130980;
    }
    ctx->pc = 0x130978u;
    {
        const bool branch_taken_0x130978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x130978) {
            ctx->pc = 0x13097Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x130978u;
            // 0x13097c: 0x8e2400b4  lw          $a0, 0xB4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13098Cu;
            goto label_13098c;
        }
    }
    ctx->pc = 0x130980u;
label_130980:
    // 0x130980: 0xc04d924  jal         func_136490
label_130984:
    if (ctx->pc == 0x130984u) {
        ctx->pc = 0x130984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130980u;
        // 0x130984: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130988u;
        goto label_130988;
    }
    ctx->pc = 0x130980u;
    SET_GPR_U32(ctx, 31, 0x130988u);
    ctx->pc = 0x130984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130980u;
    // 0x130984: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136490u, 0x130980u, 0x130988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130988u;
label_130988:
    // 0x130988: 0x8e2400b4  lw          $a0, 0xB4($s1)
    ctx->pc = 0x130988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_13098c:
    // 0x13098c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_130990:
    if (ctx->pc == 0x130990u) {
        ctx->pc = 0x130990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13098Cu;
        // 0x130990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130994u;
        goto label_130994;
    }
    ctx->pc = 0x13098Cu;
    {
        const bool branch_taken_0x13098c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13098c) {
            ctx->pc = 0x130990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13098Cu;
            // 0x130990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1309A0u;
            goto label_1309a0;
        }
    }
    ctx->pc = 0x130994u;
label_130994:
    // 0x130994: 0xc08e23e  jal         func_2388F8
label_130998:
    if (ctx->pc == 0x130998u) {
        ctx->pc = 0x130998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130994u;
        // 0x130998: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13099Cu;
        goto label_13099c;
    }
    ctx->pc = 0x130994u;
    SET_GPR_U32(ctx, 31, 0x13099Cu);
    ctx->pc = 0x130998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130994u;
    // 0x130998: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2388F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388F8u, 0x130994u, 0x13099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13099Cu;
label_13099c:
    // 0x13099c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13099cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1309a0:
    // 0x1309a0: 0xc08e4b2  jal         func_2392C8
label_1309a4:
    if (ctx->pc == 0x1309A4u) {
        ctx->pc = 0x1309A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1309A0u;
        // 0x1309a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1309A8u;
        goto label_1309a8;
    }
    ctx->pc = 0x1309A0u;
    SET_GPR_U32(ctx, 31, 0x1309A8u);
    ctx->pc = 0x1309A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309A0u;
    // 0x1309a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2392C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2392C8u, 0x1309A0u, 0x1309A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309A8u;
label_1309a8:
    // 0x1309a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1309a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1309ac:
    // 0x1309ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1309acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1309b0:
    // 0x1309b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1309b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1309b4:
    // 0x1309b4: 0x3e00008  jr          $ra
label_1309b8:
    if (ctx->pc == 0x1309B8u) {
        ctx->pc = 0x1309B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1309B4u;
        // 0x1309b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1309BCu;
        goto label_1309bc;
    }
    ctx->pc = 0x1309B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1309B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1309B4u;
        // 0x1309b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1309B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1309BCu;
label_1309bc:
    // 0x1309bc: 0x0  nop
    ctx->pc = 0x1309bcu;
    // NOP
    ctx->pc = 0x1309c0u;
}
