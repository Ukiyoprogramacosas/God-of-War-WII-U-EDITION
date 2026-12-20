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

// Function: func_0023DDC8
// Address: 0x23ddc8 - 0x23def0
void func_0023DDC8_0x23ddc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DDC8_0x23ddc8");
#endif

    switch (ctx->pc) {
        case 0x23de0cu: goto label_23de0c;
        case 0x23de30u: goto label_23de30;
        case 0x23de40u: goto label_23de40;
        case 0x23de54u: goto label_23de54;
        case 0x23de68u: goto label_23de68;
        case 0x23de7cu: goto label_23de7c;
        case 0x23de8cu: goto label_23de8c;
        case 0x23deb0u: goto label_23deb0;
        case 0x23dec0u: goto label_23dec0;
        case 0x23ded4u: goto label_23ded4;
        default: break;
    }

    ctx->pc = 0x23ddc8u;

    // 0x23ddc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23ddc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23ddcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23ddccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23ddd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23ddd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23ddd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ddd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ddd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x23ddd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23dddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23dddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23dde0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x23dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x23dde4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x23dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23dde8: 0xa2182b  sltu        $v1, $a1, $v0
    ctx->pc = 0x23dde8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23ddec: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x23ddecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x23ddf0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23ddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23ddf4: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x23ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x23ddf8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x23ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23ddfc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x23DDFCu;
    {
        const bool branch_taken_0x23ddfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ddfc) {
            ctx->pc = 0x23DE84u;
            goto label_23de84;
        }
    }
    ctx->pc = 0x23DE04u;
    // 0x23de04: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23DE04u;
    SET_GPR_U32(ctx, 31, 0x23DE0Cu);
    ctx->pc = 0x23DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE04u;
    // 0x23de08: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23DE04u, 0x23DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE0Cu;
label_23de0c:
    // 0x23de0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23de0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23de10: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23DE10u;
    {
        const bool branch_taken_0x23de10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de10) {
            ctx->pc = 0x23DE30u;
            goto label_23de30;
        }
    }
    ctx->pc = 0x23DE18u;
    // 0x23de18: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23de18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23de1c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23DE1Cu;
    {
        const bool branch_taken_0x23de1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE1Cu;
        // 0x23de20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de1c) {
            ctx->pc = 0x23DE28u;
            goto label_23de28;
        }
    }
    ctx->pc = 0x23DE24u;
    // 0x23de24: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x23de24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_23de28:
    // 0x23de28: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23DE28u;
    SET_GPR_U32(ctx, 31, 0x23DE30u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23DE28u, 0x23DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE30u;
label_23de30:
    // 0x23de30: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DE30u;
    {
        const bool branch_taken_0x23de30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de30) {
            ctx->pc = 0x23DE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DE30u;
            // 0x23de34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DE44u;
            goto label_23de44;
        }
    }
    ctx->pc = 0x23DE38u;
    // 0x23de38: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x23DE38u;
    SET_GPR_U32(ctx, 31, 0x23DE40u);
    ctx->pc = 0x23DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE38u;
    // 0x23de3c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x23DE38u, 0x23DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE40u;
label_23de40:
    // 0x23de40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23de40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23de44:
    // 0x23de44: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DE44u;
    {
        const bool branch_taken_0x23de44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de44) {
            ctx->pc = 0x23DE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DE44u;
            // 0x23de48: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DE58u;
            goto label_23de58;
        }
    }
    ctx->pc = 0x23DE4Cu;
    // 0x23de4c: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23DE4Cu;
    SET_GPR_U32(ctx, 31, 0x23DE54u);
    ctx->pc = 0x23DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE4Cu;
    // 0x23de50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23DE4Cu, 0x23DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE54u;
label_23de54:
    // 0x23de54: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x23de54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23de58:
    // 0x23de58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23de58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23de5c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x23de5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23de60: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x23DE60u;
    SET_GPR_U32(ctx, 31, 0x23DE68u);
    ctx->pc = 0x23DE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE60u;
    // 0x23de64: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x23DE60u, 0x23DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE68u;
label_23de68:
    // 0x23de68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23de68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23de6c: 0x5080001a  beql        $a0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x23DE6Cu;
    {
        const bool branch_taken_0x23de6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de6c) {
            ctx->pc = 0x23DE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DE6Cu;
            // 0x23de70: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DED8u;
            goto label_23ded8;
        }
    }
    ctx->pc = 0x23DE74u;
    // 0x23de74: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23DE74u;
    SET_GPR_U32(ctx, 31, 0x23DE7Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23DE74u, 0x23DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE7Cu;
label_23de7c:
    // 0x23de7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23DE7Cu;
    {
        const bool branch_taken_0x23de7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE7Cu;
        // 0x23de80: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de7c) {
            ctx->pc = 0x23DED8u;
            goto label_23ded8;
        }
    }
    ctx->pc = 0x23DE84u;
label_23de84:
    // 0x23de84: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23DE84u;
    SET_GPR_U32(ctx, 31, 0x23DE8Cu);
    ctx->pc = 0x23DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE84u;
    // 0x23de88: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23DE84u, 0x23DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE8Cu;
label_23de8c:
    // 0x23de8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23de8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23de90: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23DE90u;
    {
        const bool branch_taken_0x23de90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23de90) {
            ctx->pc = 0x23DEB0u;
            goto label_23deb0;
        }
    }
    ctx->pc = 0x23DE98u;
    // 0x23de98: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23de98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23de9c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23DE9Cu;
    {
        const bool branch_taken_0x23de9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE9Cu;
        // 0x23dea0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de9c) {
            ctx->pc = 0x23DEA8u;
            goto label_23dea8;
        }
    }
    ctx->pc = 0x23DEA4u;
    // 0x23dea4: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x23dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_23dea8:
    // 0x23dea8: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23DEA8u;
    SET_GPR_U32(ctx, 31, 0x23DEB0u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23DEA8u, 0x23DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEB0u;
label_23deb0:
    // 0x23deb0: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DEB0u;
    {
        const bool branch_taken_0x23deb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x23deb0) {
            ctx->pc = 0x23DEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DEB0u;
            // 0x23deb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DEC4u;
            goto label_23dec4;
        }
    }
    ctx->pc = 0x23DEB8u;
    // 0x23deb8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x23DEB8u;
    SET_GPR_U32(ctx, 31, 0x23DEC0u);
    ctx->pc = 0x23DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DEB8u;
    // 0x23debc: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x23DEB8u, 0x23DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEC0u;
label_23dec0:
    // 0x23dec0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23dec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23dec4:
    // 0x23dec4: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23DEC4u;
    {
        const bool branch_taken_0x23dec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x23dec4) {
            ctx->pc = 0x23DEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DEC4u;
            // 0x23dec8: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DED8u;
            goto label_23ded8;
        }
    }
    ctx->pc = 0x23DECCu;
    // 0x23decc: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x23DECCu;
    SET_GPR_U32(ctx, 31, 0x23DED4u);
    ctx->pc = 0x23DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DECCu;
    // 0x23ded0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x23DECCu, 0x23DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DED4u;
label_23ded4:
    // 0x23ded4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x23ded4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_23ded8:
    // 0x23ded8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23ded8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23dedc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23dedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23dee0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23dee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x23DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEE8u;
        // 0x23deec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DEF0u;
}
