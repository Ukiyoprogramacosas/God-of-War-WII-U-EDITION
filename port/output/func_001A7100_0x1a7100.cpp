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

// Function: func_001A7100
// Address: 0x1a7100 - 0x1a71a8
void func_001A7100_0x1a7100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A7100_0x1a7100");
#endif

    switch (ctx->pc) {
        case 0x1a7100u: goto label_1a7100;
        case 0x1a7104u: goto label_1a7104;
        case 0x1a7108u: goto label_1a7108;
        case 0x1a710cu: goto label_1a710c;
        case 0x1a7110u: goto label_1a7110;
        case 0x1a7114u: goto label_1a7114;
        case 0x1a7118u: goto label_1a7118;
        case 0x1a711cu: goto label_1a711c;
        case 0x1a7120u: goto label_1a7120;
        case 0x1a7124u: goto label_1a7124;
        case 0x1a7128u: goto label_1a7128;
        case 0x1a712cu: goto label_1a712c;
        case 0x1a7130u: goto label_1a7130;
        case 0x1a7134u: goto label_1a7134;
        case 0x1a7138u: goto label_1a7138;
        case 0x1a713cu: goto label_1a713c;
        case 0x1a7140u: goto label_1a7140;
        case 0x1a7144u: goto label_1a7144;
        case 0x1a7148u: goto label_1a7148;
        case 0x1a714cu: goto label_1a714c;
        case 0x1a7150u: goto label_1a7150;
        case 0x1a7154u: goto label_1a7154;
        case 0x1a7158u: goto label_1a7158;
        case 0x1a715cu: goto label_1a715c;
        case 0x1a7160u: goto label_1a7160;
        case 0x1a7164u: goto label_1a7164;
        case 0x1a7168u: goto label_1a7168;
        case 0x1a716cu: goto label_1a716c;
        case 0x1a7170u: goto label_1a7170;
        case 0x1a7174u: goto label_1a7174;
        case 0x1a7178u: goto label_1a7178;
        case 0x1a717cu: goto label_1a717c;
        case 0x1a7180u: goto label_1a7180;
        case 0x1a7184u: goto label_1a7184;
        case 0x1a7188u: goto label_1a7188;
        case 0x1a718cu: goto label_1a718c;
        case 0x1a7190u: goto label_1a7190;
        case 0x1a7194u: goto label_1a7194;
        case 0x1a7198u: goto label_1a7198;
        case 0x1a719cu: goto label_1a719c;
        case 0x1a71a0u: goto label_1a71a0;
        case 0x1a71a4u: goto label_1a71a4;
        default: break;
    }

    ctx->pc = 0x1a7100u;

label_1a7100:
    // 0x1a7100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a7100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a7104:
    // 0x1a7104: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a7104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a7108:
    // 0x1a7108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a7108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a710c:
    // 0x1a710c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a710cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a7110:
    // 0x1a7110: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a7110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a7114:
    // 0x1a7114: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x1a7114u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_1a7118:
    // 0x1a7118: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x1a7118u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1a711c:
    // 0x1a711c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1a711cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1a7120:
    // 0x1a7120: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_1a7124:
    if (ctx->pc == 0x1A7124u) {
        ctx->pc = 0x1A7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7120u;
        // 0x1a7124: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7128u;
        goto label_1a7128;
    }
    ctx->pc = 0x1A7120u;
    {
        const bool branch_taken_0x1a7120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7120u;
        // 0x1a7124: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7120) {
            ctx->pc = 0x1A7190u;
            goto label_1a7190;
        }
    }
    ctx->pc = 0x1A7128u;
label_1a7128:
    // 0x1a7128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a7128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a712c:
    // 0x1a712c: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1a712cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1a7130:
    // 0x1a7130: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a7130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1a7134:
    // 0x1a7134: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1a7134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1a7138:
    // 0x1a7138: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1a7138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1a713c:
    // 0x1a713c: 0x40f809  jalr        $v0
label_1a7140:
    if (ctx->pc == 0x1A7140u) {
        ctx->pc = 0x1A7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A713Cu;
        // 0x1a7140: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7144u;
        goto label_1a7144;
    }
    ctx->pc = 0x1A713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A7144u);
        ctx->pc = 0x1A7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A713Cu;
        // 0x1a7140: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A713Cu, 0x1A7144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A7144u;
label_1a7144:
    // 0x1a7144: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x1a7144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1a7148:
    // 0x1a7148: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1a7148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1a714c:
    // 0x1a714c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1a714cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1a7150:
    // 0x1a7150: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_1a7154:
    if (ctx->pc == 0x1A7154u) {
        ctx->pc = 0x1A7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7150u;
        // 0x1a7154: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7158u;
        goto label_1a7158;
    }
    ctx->pc = 0x1A7150u;
    {
        const bool branch_taken_0x1a7150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7150) {
            ctx->pc = 0x1A7154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A7150u;
            // 0x1a7154: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A7190u;
            goto label_1a7190;
        }
    }
    ctx->pc = 0x1A7158u;
label_1a7158:
    // 0x1a7158: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a7158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a715c:
    // 0x1a715c: 0xc04f684  jal         func_13DA10
label_1a7160:
    if (ctx->pc == 0x1A7160u) {
        ctx->pc = 0x1A7160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A715Cu;
        // 0x1a7160: 0x8c44ca1c  lw          $a0, -0x35E4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A7164u;
        goto label_1a7164;
    }
    ctx->pc = 0x1A715Cu;
    SET_GPR_U32(ctx, 31, 0x1A7164u);
    ctx->pc = 0x1A7160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A715Cu;
    // 0x1a7160: 0x8c44ca1c  lw          $a0, -0x35E4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953500)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1A715Cu, 0x1A7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7164u;
label_1a7164:
    // 0x1a7164: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1a7164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_1a7168:
    // 0x1a7168: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a7168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a716c:
    // 0x1a716c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1a716cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_1a7170:
    // 0x1a7170: 0x24632628  addiu       $v1, $v1, 0x2628
    ctx->pc = 0x1a7170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9768));
label_1a7174:
    // 0x1a7174: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1a7174u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1a7178:
    // 0x1a7178: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1a7178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a717c:
    // 0x1a717c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1a717cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1a7180:
    // 0x1a7180: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1a7180u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1a7184:
    // 0x1a7184: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1a7184u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_1a7188:
    // 0x1a7188: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a7188u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1a718c:
    // 0x1a718c: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x1a718cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_1a7190:
    // 0x1a7190: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a7190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a7194:
    // 0x1a7194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a7194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a7198:
    // 0x1a7198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a719c:
    // 0x1a719c: 0x3e00008  jr          $ra
label_1a71a0:
    if (ctx->pc == 0x1A71A0u) {
        ctx->pc = 0x1A71A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A719Cu;
        // 0x1a71a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A71A4u;
        goto label_1a71a4;
    }
    ctx->pc = 0x1A719Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A71A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A719Cu;
        // 0x1a71a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A719Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A71A4u;
label_1a71a4:
    // 0x1a71a4: 0x0  nop
    ctx->pc = 0x1a71a4u;
    // NOP
    ctx->pc = 0x1a71a8u;
}
