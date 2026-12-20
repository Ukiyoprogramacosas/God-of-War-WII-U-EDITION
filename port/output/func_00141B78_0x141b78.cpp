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

// Function: func_00141B78
// Address: 0x141b78 - 0x1421e0
void func_00141B78_0x141b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00141B78_0x141b78");
#endif

    switch (ctx->pc) {
        case 0x141c08u: goto label_141c08;
        case 0x141c80u: goto label_141c80;
        case 0x141cacu: goto label_141cac;
        case 0x141cdcu: goto label_141cdc;
        case 0x141d14u: goto label_141d14;
        case 0x141e04u: goto label_141e04;
        case 0x141edcu: goto label_141edc;
        case 0x142010u: goto label_142010;
        case 0x142080u: goto label_142080;
        case 0x142164u: goto label_142164;
        default: break;
    }

    ctx->pc = 0x141b78u;

    // 0x141b78: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x141b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x141b7c: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x141b7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x141b80: 0x8c42104c  lw          $v0, 0x104C($v0)
    ctx->pc = 0x141b80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x33104Cu));
    // 0x141b84: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x141b84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141b88: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x141b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x141b8c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x141b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x141b90: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x141b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x141b94: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x141b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x141b98: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x141b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x141b9c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x141b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x141ba0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x141ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x141ba4: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x141ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x141ba8: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x141ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x141bac: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x141bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x141bb0: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x141bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x141bb4: 0x8c440360  lw          $a0, 0x360($v0)
    ctx->pc = 0x141bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 864)));
    // 0x141bb8: 0x24420360  addiu       $v0, $v0, 0x360
    ctx->pc = 0x141bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 864));
    // 0x141bbc: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x141BBCu;
    {
        const bool branch_taken_0x141bbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x141bbc) {
            ctx->pc = 0x141BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141BBCu;
            // 0x141bc0: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141BCCu;
            goto label_141bcc;
        }
    }
    ctx->pc = 0x141BC4u;
    // 0x141bc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x141BC4u;
    {
        const bool branch_taken_0x141bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141BC4u;
        // 0x141bc8: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141bc4) {
            ctx->pc = 0x141BD0u;
            goto label_141bd0;
        }
    }
    ctx->pc = 0x141BCCu;
label_141bcc:
    // 0x141bcc: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x141bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
label_141bd0:
    // 0x141bd0: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x141bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x141bd4: 0x10400176  beqz        $v0, . + 4 + (0x176 << 2)
    ctx->pc = 0x141BD4u;
    {
        const bool branch_taken_0x141bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141BD4u;
        // 0x141bd8: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141bd4) {
            ctx->pc = 0x1421B0u;
            goto label_1421b0;
        }
    }
    ctx->pc = 0x141BDCu;
    // 0x141bdc: 0x8c8403ac  lw          $a0, 0x3AC($a0)
    ctx->pc = 0x141bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 940)));
    // 0x141be0: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x141be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x141be4: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x141be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x141be8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x141be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x141bec: 0x10400170  beqz        $v0, . + 4 + (0x170 << 2)
    ctx->pc = 0x141BECu;
    {
        const bool branch_taken_0x141bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141BECu;
        // 0x141bf0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141bec) {
            ctx->pc = 0x1421B0u;
            goto label_1421b0;
        }
    }
    ctx->pc = 0x141BF4u;
    // 0x141bf4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x141bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x141bf8: 0x8c421058  lw          $v0, 0x1058($v0)
    ctx->pc = 0x141bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4184)));
    // 0x141bfc: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x141bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x141c00: 0x1060016b  beqz        $v1, . + 4 + (0x16B << 2)
    ctx->pc = 0x141C00u;
    {
        const bool branch_taken_0x141c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C00u;
        // 0x141c04: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c00) {
            ctx->pc = 0x1421B0u;
            goto label_1421b0;
        }
    }
    ctx->pc = 0x141C08u;
label_141c08:
    // 0x141c08: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x141c08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x141c0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x141c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141c10: 0x24a2fff8  addiu       $v0, $a1, -0x8
    ctx->pc = 0x141c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x141c14: 0x45900b  movn        $s2, $v0, $a1
    ctx->pc = 0x141c14u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x141c18: 0x82420146  lb          $v0, 0x146($s2)
    ctx->pc = 0x141c18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 326)));
    // 0x141c1c: 0x92430146  lbu         $v1, 0x146($s2)
    ctx->pc = 0x141c1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 326)));
    // 0x141c20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x141c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x141c24: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x141c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x141c28: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x141c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x141c2c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x141c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x141c30: 0x1040015b  beqz        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x141C30u;
    {
        const bool branch_taken_0x141c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C30u;
        // 0x141c34: 0xa2430147  sb          $v1, 0x147($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 327), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c30) {
            ctx->pc = 0x1421A0u;
            goto label_1421a0;
        }
    }
    ctx->pc = 0x141C38u;
    // 0x141c38: 0x8e4200d8  lw          $v0, 0xD8($s2)
    ctx->pc = 0x141c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 216)));
    // 0x141c3c: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x141c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x141c40: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x141c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x141c44: 0x10400156  beqz        $v0, . + 4 + (0x156 << 2)
    ctx->pc = 0x141C44u;
    {
        const bool branch_taken_0x141c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C44u;
        // 0x141c48: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c44) {
            ctx->pc = 0x1421A0u;
            goto label_1421a0;
        }
    }
    ctx->pc = 0x141C4Cu;
    // 0x141c4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x141c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x141c50: 0x84830060  lh          $v1, 0x60($a0)
    ctx->pc = 0x141c50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x141c54: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x141C54u;
    {
        const bool branch_taken_0x141c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x141C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C54u;
        // 0x141c58: 0x8fa500c4  lw          $a1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c54) {
            ctx->pc = 0x141C64u;
            goto label_141c64;
        }
    }
    ctx->pc = 0x141C5Cu;
    // 0x141c5c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x141C5Cu;
    {
        const bool branch_taken_0x141c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C5Cu;
        // 0x141c60: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c5c) {
            ctx->pc = 0x141C8Cu;
            goto label_141c8c;
        }
    }
    ctx->pc = 0x141C64u;
label_141c64:
    // 0x141c64: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141c68: 0xdca30068  ld          $v1, 0x68($a1)
    ctx->pc = 0x141c68u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x141c6c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x141c6cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x29BDF8u));
    // 0x141c70: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x141C70u;
    {
        const bool branch_taken_0x141c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x141C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C70u;
        // 0x141c74: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c70) {
            ctx->pc = 0x141C84u;
            goto label_141c84;
        }
    }
    ctx->pc = 0x141C78u;
    // 0x141c78: 0xc04c0f4  jal         func_1303D0
    ctx->pc = 0x141C78u;
    SET_GPR_U32(ctx, 31, 0x141C80u);
    ctx->pc = 0x141C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141C78u;
    // 0x141c7c: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x141C78u, 0x141C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141C80u;
label_141c80:
    // 0x141c80: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x141c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_141c84:
    // 0x141c84: 0x24450070  addiu       $a1, $v0, 0x70
    ctx->pc = 0x141c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x141c88: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x141c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_141c8c:
    // 0x141c8c: 0xdc830068  ld          $v1, 0x68($a0)
    ctx->pc = 0x141c8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x141c90: 0xdc8200f0  ld          $v0, 0xF0($a0)
    ctx->pc = 0x141c90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x141c94: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x141c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x141c98: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x141C98u;
    {
        const bool branch_taken_0x141c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C98u;
        // 0x141c9c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c98) {
            ctx->pc = 0x141CE4u;
            goto label_141ce4;
        }
    }
    ctx->pc = 0x141CA0u;
    // 0x141ca0: 0xfc8300f0  sd          $v1, 0xF0($a0)
    ctx->pc = 0x141ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 240), GPR_U64(ctx, 3));
    // 0x141ca4: 0xc0614c6  jal         func_185318
    ctx->pc = 0x141CA4u;
    SET_GPR_U32(ctx, 31, 0x141CACu);
    ctx->pc = 0x141CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141CA4u;
    // 0x141ca8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185318u, 0x141CA4u, 0x141CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141CACu;
label_141cac:
    // 0x141cac: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x141cacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141cb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x141cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141cb4: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x141cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x141cb8: 0x7c8200b0  sq          $v0, 0xB0($a0)
    ctx->pc = 0x141cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), GPR_VEC(ctx, 2));
    // 0x141cbc: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x141cbcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141cc0: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x141cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x141cc4: 0x7c6200c0  sq          $v0, 0xC0($v1)
    ctx->pc = 0x141cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 192), GPR_VEC(ctx, 2));
    // 0x141cc8: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x141cc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x141ccc: 0x7c6200d0  sq          $v0, 0xD0($v1)
    ctx->pc = 0x141cccu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 208), GPR_VEC(ctx, 2));
    // 0x141cd0: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x141cd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x141cd4: 0xc08ed6e  jal         func_23B5B8
    ctx->pc = 0x141CD4u;
    SET_GPR_U32(ctx, 31, 0x141CDCu);
    ctx->pc = 0x141CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141CD4u;
    // 0x141cd8: 0x7c6200e0  sq          $v0, 0xE0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B5B8u, 0x141CD4u, 0x141CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141CDCu;
label_141cdc:
    // 0x141cdc: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x141cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x141ce0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x141ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_141ce4:
    // 0x141ce4: 0x86430060  lh          $v1, 0x60($s2)
    ctx->pc = 0x141ce4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x141ce8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x141CE8u;
    {
        const bool branch_taken_0x141ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x141CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141CE8u;
        // 0x141cec: 0x249000b0  addiu       $s0, $a0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141ce8) {
            ctx->pc = 0x141CF8u;
            goto label_141cf8;
        }
    }
    ctx->pc = 0x141CF0u;
    // 0x141cf0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x141CF0u;
    {
        const bool branch_taken_0x141cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141CF0u;
        // 0x141cf4: 0x26510020  addiu       $s1, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141cf0) {
            ctx->pc = 0x141D18u;
            goto label_141d18;
        }
    }
    ctx->pc = 0x141CF8u;
label_141cf8:
    // 0x141cf8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141cfc: 0xde430068  ld          $v1, 0x68($s2)
    ctx->pc = 0x141cfcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x141d00: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x141d00u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x29BDF8u));
    // 0x141d04: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x141D04u;
    {
        const bool branch_taken_0x141d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x141D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141D04u;
        // 0x141d08: 0x26510070  addiu       $s1, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141d04) {
            ctx->pc = 0x141D18u;
            goto label_141d18;
        }
    }
    ctx->pc = 0x141D0Cu;
    // 0x141d0c: 0xc04c0f4  jal         func_1303D0
    ctx->pc = 0x141D0Cu;
    SET_GPR_U32(ctx, 31, 0x141D14u);
    ctx->pc = 0x141D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141D0Cu;
    // 0x141d10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x141D0Cu, 0x141D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141D14u;
label_141d14:
    // 0x141d14: 0x26510070  addiu       $s1, $s2, 0x70
    ctx->pc = 0x141d14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_141d18:
    // 0x141d18: 0xda080030  lqc2        $vf8, 0x30($s0)
    ctx->pc = 0x141d18u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x141d1c: 0xda050000  lqc2        $vf5, 0x0($s0)
    ctx->pc = 0x141d1cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x141d20: 0xda060010  lqc2        $vf6, 0x10($s0)
    ctx->pc = 0x141d20u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x141d24: 0xda070020  lqc2        $vf7, 0x20($s0)
    ctx->pc = 0x141d24u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x141d28: 0xda210000  lqc2        $vf1, 0x0($s1)
    ctx->pc = 0x141d28u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x141d2c: 0xda220010  lqc2        $vf2, 0x10($s1)
    ctx->pc = 0x141d2cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x141d30: 0xda230020  lqc2        $vf3, 0x20($s1)
    ctx->pc = 0x141d30u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x141d34: 0xda240030  lqc2        $vf4, 0x30($s1)
    ctx->pc = 0x141d34u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x141d38: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x141d38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d3c: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x141d3cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d40: 0x4be138be  vmaddaz.xyzw $ACC, $vf7, $vf1z
    ctx->pc = 0x141d40u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d44: 0x4be142cb  vmaddw.xyzw $vf11, $vf8, $vf1w
    ctx->pc = 0x141d44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x141d48: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x141d48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d4c: 0xfbab0080  sqc2        $vf11, 0x80($sp)
    ctx->pc = 0x141d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x141d50: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x141d50u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d54: 0x4be238be  vmaddaz.xyzw $ACC, $vf7, $vf2z
    ctx->pc = 0x141d54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d58: 0x4be2428b  vmaddw.xyzw $vf10, $vf8, $vf2w
    ctx->pc = 0x141d58u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x141d5c: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x141d5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d60: 0xfbaa0090  sqc2        $vf10, 0x90($sp)
    ctx->pc = 0x141d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x141d64: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x141d64u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d68: 0x4be338be  vmaddaz.xyzw $ACC, $vf7, $vf3z
    ctx->pc = 0x141d68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d6c: 0x4be3424b  vmaddw.xyzw $vf9, $vf8, $vf3w
    ctx->pc = 0x141d6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x141d70: 0x4be429bc  vmulax.xyzw $ACC, $vf5, $vf4x
    ctx->pc = 0x141d70u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d74: 0xfba900a0  sqc2        $vf9, 0xA0($sp)
    ctx->pc = 0x141d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x141d78: 0x4be430bd  vmadday.xyzw $ACC, $vf6, $vf4y
    ctx->pc = 0x141d78u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d7c: 0x4be438be  vmaddaz.xyzw $ACC, $vf7, $vf4z
    ctx->pc = 0x141d7cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141d80: 0x4be440cb  vmaddw.xyzw $vf3, $vf8, $vf4w
    ctx->pc = 0x141d80u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x141d84: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x141d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x141d88: 0xfbab0040  sqc2        $vf11, 0x40($sp)
    ctx->pc = 0x141d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[11]));
    // 0x141d8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x141d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141d90: 0xfbaa0050  sqc2        $vf10, 0x50($sp)
    ctx->pc = 0x141d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[10]));
    // 0x141d94: 0xfba90060  sqc2        $vf9, 0x60($sp)
    ctx->pc = 0x141d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x141d98: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x141d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x141d9c: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x141d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x141da0: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x141da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x141da4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x141da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x141da8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x141da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x141dac: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x141DACu;
    {
        const bool branch_taken_0x141dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141DACu;
        // 0x141db0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141dac) {
            ctx->pc = 0x141E20u;
            goto label_141e20;
        }
    }
    ctx->pc = 0x141DB4u;
    // 0x141db4: 0xda4200e0  lqc2        $vf2, 0xE0($s2)
    ctx->pc = 0x141db4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 224)));
    // 0x141db8: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x141db8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x141dbc: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x141dbcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x141dc0: 0x4be159bc  vmulax.xyzw $ACC, $vf11, $vf1x
    ctx->pc = 0x141dc0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141dc4: 0x4be150bd  vmadday.xyzw $ACC, $vf10, $vf1y
    ctx->pc = 0x141dc4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141dc8: 0x4be148be  vmaddaz.xyzw $ACC, $vf9, $vf1z
    ctx->pc = 0x141dc8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x141dcc: 0x4be1184b  vmaddw.xyzw $vf1, $vf3, $vf1w
    ctx->pc = 0x141dccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x141dd0: 0x4a21133c  vmove.w     $vf1, $vf2
    ctx->pc = 0x141dd0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x141dd4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x141dd4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x141dd8: 0x4b010083  vaddw.x     $vf2, $vf0, $vf1w
    ctx->pc = 0x141dd8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x141ddc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x141ddcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141de0: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x141de0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x141de4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x141de4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x141de8: 0x70031fc9  prot3w      $v1, $v1
    ctx->pc = 0x141de8u;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 3)));
    // 0x141dec: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x141decu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141df0: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x141df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x141df4: 0x70041f89  pexew       $v1, $a0
    ctx->pc = 0x141df4u;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 4)));
    // 0x141df8: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x141df8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141dfc: 0xc05a448  jal         func_169120
    ctx->pc = 0x141DFCu;
    SET_GPR_U32(ctx, 31, 0x141E04u);
    ctx->pc = 0x141E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141DFCu;
    // 0x141e00: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169120u, 0x141DFCu, 0x141E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141E04u;
label_141e04:
    // 0x141e04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x141e04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141e08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x141e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x141e0c: 0x106200e8  beq         $v1, $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x141E0Cu;
    {
        const bool branch_taken_0x141e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x141E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141E0Cu;
        // 0x141e10: 0x8fa500d8  lw          $a1, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141e0c) {
            ctx->pc = 0x1421B0u;
            goto label_1421b0;
        }
    }
    ctx->pc = 0x141E14u;
    // 0x141e14: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x141e14u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x141e18: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x141e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x141e1c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x141e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_141e20:
    // 0x141e20: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x141e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x141e24: 0x8c471048  lw          $a3, 0x1048($v0)
    ctx->pc = 0x141e24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4168)));
    // 0x141e28: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x141e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x141e2c: 0x8c65105c  lw          $a1, 0x105C($v1)
    ctx->pc = 0x141e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x33105Cu));
    // 0x141e30: 0x8c441060  lw          $a0, 0x1060($v0)
    ctx->pc = 0x141e30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x331060u));
    // 0x141e34: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x141e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x141e38: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x141e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x141e3c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x141e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x141e40: 0x24830014  addiu       $v1, $a0, 0x14
    ctx->pc = 0x141e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x141e44: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x141e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x141e48: 0xafa500dc  sw          $a1, 0xDC($sp)
    ctx->pc = 0x141e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 5));
    // 0x141e4c: 0xac831060  sw          $v1, 0x1060($a0)
    ctx->pc = 0x141e4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x331060u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x331060u, _value); } while (0);
    // 0x141e50: 0x24421068  addiu       $v0, $v0, 0x1068
    ctx->pc = 0x141e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4200));
    // 0x141e54: 0x24c3ff80  addiu       $v1, $a2, -0x80
    ctx->pc = 0x141e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967168));
    // 0x141e58: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x141e58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x141e5c: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x141e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x141e60: 0xacb20010  sw          $s2, 0x10($a1)
    ctx->pc = 0x141e60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 18));
    // 0x141e64: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x141e64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x141e68: 0x7ba40040  lq          $a0, 0x40($sp)
    ctx->pc = 0x141e68u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x141e6c: 0x24c5ffc0  addiu       $a1, $a2, -0x40
    ctx->pc = 0x141e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967232));
    // 0x141e70: 0x7c640040  sq          $a0, 0x40($v1)
    ctx->pc = 0x141e70u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 64), GPR_VEC(ctx, 4));
    // 0x141e74: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x141e74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x141e78: 0x7c620050  sq          $v0, 0x50($v1)
    ctx->pc = 0x141e78u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 80), GPR_VEC(ctx, 2));
    // 0x141e7c: 0x7ba20060  lq          $v0, 0x60($sp)
    ctx->pc = 0x141e7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x141e80: 0x7c620060  sq          $v0, 0x60($v1)
    ctx->pc = 0x141e80u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 96), GPR_VEC(ctx, 2));
    // 0x141e84: 0x7ba20070  lq          $v0, 0x70($sp)
    ctx->pc = 0x141e84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x141e88: 0x7c620070  sq          $v0, 0x70($v1)
    ctx->pc = 0x141e88u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 112), GPR_VEC(ctx, 2));
    // 0x141e8c: 0x7cc4ff80  sq          $a0, -0x80($a2)
    ctx->pc = 0x141e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 4294967168), GPR_VEC(ctx, 4));
    // 0x141e90: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x141e90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x141e94: 0x7c620010  sq          $v0, 0x10($v1)
    ctx->pc = 0x141e94u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 2));
    // 0x141e98: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x141e98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x141e9c: 0x7c620020  sq          $v0, 0x20($v1)
    ctx->pc = 0x141e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), GPR_VEC(ctx, 2));
    // 0x141ea0: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x141ea0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x141ea4: 0x7c620030  sq          $v0, 0x30($v1)
    ctx->pc = 0x141ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), GPR_VEC(ctx, 2));
    // 0x141ea8: 0xde4700c0  ld          $a3, 0xC0($s2)
    ctx->pc = 0x141ea8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x141eac: 0x30e20800  andi        $v0, $a3, 0x800
    ctx->pc = 0x141eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2048);
    // 0x141eb0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x141EB0u;
    {
        const bool branch_taken_0x141eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141EB0u;
        // 0x141eb4: 0x30e70008  andi        $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141eb0) {
            ctx->pc = 0x141EE8u;
            goto label_141ee8;
        }
    }
    ctx->pc = 0x141EB8u;
    // 0x141eb8: 0xda210030  lqc2        $vf1, 0x30($s1)
    ctx->pc = 0x141eb8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x141ebc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141ec0: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x141ec0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x141ec4: 0x8c44c084  lw          $a0, -0x3F7C($v0)
    ctx->pc = 0x141ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C084u));
    // 0x141ec8: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x141ec8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x141ecc: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x141eccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x141ed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141ed4: 0xc054844  jal         func_152110
    ctx->pc = 0x141ED4u;
    SET_GPR_U32(ctx, 31, 0x141EDCu);
    ctx->pc = 0x141ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141ED4u;
    // 0x141ed8: 0x48260800  qmfc2.ni    $a2, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152110u, 0x141ED4u, 0x141EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141EDCu;
label_141edc:
    // 0x141edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x141EDCu;
    {
        const bool branch_taken_0x141edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141EDCu;
        // 0x141ee0: 0x8fa500dc  lw          $a1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141edc) {
            ctx->pc = 0x141EF0u;
            goto label_141ef0;
        }
    }
    ctx->pc = 0x141EE4u;
    // 0x141ee4: 0x0  nop
    ctx->pc = 0x141ee4u;
    // NOP
label_141ee8:
    // 0x141ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141eec: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x141eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_141ef0:
    // 0x141ef0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x141ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x141ef4: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x141ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x141ef8: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x141ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x141efc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x141efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x141f00: 0x94830008  lhu         $v1, 0x8($a0)
    ctx->pc = 0x141f00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x141f04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x141f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x141f08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x141f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x141f0c: 0x8c770000  lw          $s7, 0x0($v1)
    ctx->pc = 0x141f0cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x141f10: 0x8ee50044  lw          $a1, 0x44($s7)
    ctx->pc = 0x141f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x141f14: 0x50a0000d  beql        $a1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x141F14u;
    {
        const bool branch_taken_0x141f14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x141f14) {
            ctx->pc = 0x141F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141F14u;
            // 0x141f18: 0xda4100b0  lqc2        $vf1, 0xB0($s2) (Delay Slot)
            ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141F4Cu;
            goto label_141f4c;
        }
    }
    ctx->pc = 0x141F1Cu;
    // 0x141f1c: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x141f1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x141f20: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x141f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x141f24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x141F24u;
    {
        const bool branch_taken_0x141f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F24u;
        // 0x141f28: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f24) {
            ctx->pc = 0x141F48u;
            goto label_141f48;
        }
    }
    ctx->pc = 0x141F2Cu;
    // 0x141f2c: 0x8c44e854  lw          $a0, -0x17AC($v0)
    ctx->pc = 0x141f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
    // 0x141f30: 0x8c8300d8  lw          $v1, 0xD8($a0)
    ctx->pc = 0x141f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x141f34: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x141f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x141f38: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x141f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x141f3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x141f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x141f40: 0xac4500dc  sw          $a1, 0xDC($v0)
    ctx->pc = 0x141f40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 5));
    // 0x141f44: 0xac8300d8  sw          $v1, 0xD8($a0)
    ctx->pc = 0x141f44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 3));
label_141f48:
    // 0x141f48: 0xda4100b0  lqc2        $vf1, 0xB0($s2)
    ctx->pc = 0x141f48u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 176)));
label_141f4c:
    // 0x141f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x141f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141f50: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x141f50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x141f54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x141f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x141f58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x141f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x141f5c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x141f5cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x141f60: 0x96f6003c  lhu         $s6, 0x3C($s7)
    ctx->pc = 0x141f60u;
    SET_GPR_ZE32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 60)));
    // 0x141f64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141f68: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x141f68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x141f6c: 0x0  nop
    ctx->pc = 0x141f6cu;
    // NOP
    // 0x141f70: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x141F70u;
    {
        const bool branch_taken_0x141f70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x141F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F70u;
        // 0x141f74: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f70) {
            ctx->pc = 0x141F88u;
            goto label_141f88;
        }
    }
    ctx->pc = 0x141F78u;
    // 0x141f78: 0xde4200c0  ld          $v0, 0xC0($s2)
    ctx->pc = 0x141f78u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x141f7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x141f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141f80: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x141f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x141f84: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x141f84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_141f88:
    // 0x141f88: 0xde4200c0  ld          $v0, 0xC0($s2)
    ctx->pc = 0x141f88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x141f8c: 0x36c38000  ori         $v1, $s6, 0x8000
    ctx->pc = 0x141f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)32768);
    // 0x141f90: 0x30421800  andi        $v0, $v0, 0x1800
    ctx->pc = 0x141f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)6144);
    // 0x141f94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141F94u;
    {
        const bool branch_taken_0x141f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141F94u;
        // 0x141f98: 0x64b00a  movz        $s6, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141f94) {
            ctx->pc = 0x141FA8u;
            goto label_141fa8;
        }
    }
    ctx->pc = 0x141F9Cu;
    // 0x141f9c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141fa0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x141FA0u;
    {
        const bool branch_taken_0x141fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FA0u;
        // 0x141fa4: 0x8c55c2bc  lw          $s5, -0x3D44($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141fa0) {
            ctx->pc = 0x141FB0u;
            goto label_141fb0;
        }
    }
    ctx->pc = 0x141FA8u;
label_141fa8:
    // 0x141fa8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x141fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x141fac: 0x8c55c2b8  lw          $s5, -0x3D48($v0)
    ctx->pc = 0x141facu;
    SET_GPR_S32(ctx, 21, (int32_t)FAST_READ32(0x29C2B8u));
label_141fb0:
    // 0x141fb0: 0x32c28000  andi        $v0, $s6, 0x8000
    ctx->pc = 0x141fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)32768);
    // 0x141fb4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x141FB4u;
    {
        const bool branch_taken_0x141fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x141FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FB4u;
        // 0x141fb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141fb4) {
            ctx->pc = 0x141FC0u;
            goto label_141fc0;
        }
    }
    ctx->pc = 0x141FBCu;
    // 0x141fbc: 0x96f1003e  lhu         $s1, 0x3E($s7)
    ctx->pc = 0x141fbcu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 62)));
label_141fc0:
    // 0x141fc0: 0x82470145  lb          $a3, 0x145($s2)
    ctx->pc = 0x141fc0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 325)));
    // 0x141fc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x141fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x141fc8: 0x14e2003f  bne         $a3, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x141FC8u;
    {
        const bool branch_taken_0x141fc8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x141FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141FC8u;
        // 0x141fcc: 0x8fa400cc  lw          $a0, 0xCC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141fc8) {
            ctx->pc = 0x1420C8u;
            goto label_1420c8;
        }
    }
    ctx->pc = 0x141FD0u;
    // 0x141fd0: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x141fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x141fd4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x141fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x141fd8: 0x2e260002  sltiu       $a2, $s1, 0x2
    ctx->pc = 0x141fd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x141fdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x141fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141fe0: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x141fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x141fe4: 0x86880a  movz        $s1, $a0, $a2
    ctx->pc = 0x141fe4u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x141fe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141fec: 0x86e50040  lh          $a1, 0x40($s7)
    ctx->pc = 0x141fecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 64)));
    // 0x141ff0: 0x26a30024  addiu       $v1, $s5, 0x24
    ctx->pc = 0x141ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    // 0x141ff4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x141ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x141ff8: 0x24b2ffff  addiu       $s2, $a1, -0x1
    ctx->pc = 0x141ff8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x141ffc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x141ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142000: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x142000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x142004: 0x6400066  bltz        $s2, . + 4 + (0x66 << 2)
    ctx->pc = 0x142004u;
    {
        const bool branch_taken_0x142004 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x142008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142004u;
        // 0x142008: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142004) {
            ctx->pc = 0x1421A0u;
            goto label_1421a0;
        }
    }
    ctx->pc = 0x14200Cu;
    // 0x14200c: 0x0  nop
    ctx->pc = 0x14200cu;
    // NOP
label_142010:
    // 0x142010: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x142010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x142014: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x142014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x142018: 0x8c5e0060  lw          $fp, 0x60($v0)
    ctx->pc = 0x142018u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x14201c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x14201cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x142020: 0x8c461060  lw          $a2, 0x1060($v0)
    ctx->pc = 0x142020u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x331060u));
    // 0x142024: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x142024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x142028: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x142028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x14202c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x14202cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x142030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142034: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x142034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x142038: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x142038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x14203c: 0x8c440068  lw          $a0, 0x68($v0)
    ctx->pc = 0x14203cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x142040: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x142040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x142044: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x142044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x142048: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x142048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x14204c: 0x8c45105c  lw          $a1, 0x105C($v0)
    ctx->pc = 0x14204cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x33105Cu));
    // 0x142050: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x142050u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x142054: 0x24c20018  addiu       $v0, $a2, 0x18
    ctx->pc = 0x142054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x142058: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x142058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x14205c: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x14205cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x142060: 0xa68021  addu        $s0, $a1, $a2
    ctx->pc = 0x142060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x142064: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x142064u;
    {
        const bool branch_taken_0x142064 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x142068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142064u;
        // 0x142068: 0xac621060  sw          $v0, 0x1060($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142064) {
            ctx->pc = 0x142080u;
            goto label_142080;
        }
    }
    ctx->pc = 0x14206Cu;
    // 0x14206c: 0x8fc40038  lw          $a0, 0x38($fp)
    ctx->pc = 0x14206cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x142070: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142070u;
    {
        const bool branch_taken_0x142070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x142070) {
            ctx->pc = 0x142080u;
            goto label_142080;
        }
    }
    ctx->pc = 0x142078u;
    // 0x142078: 0xc059afa  jal         func_166BE8
    ctx->pc = 0x142078u;
    SET_GPR_U32(ctx, 31, 0x142080u);
    ctx->pc = 0x166BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166BE8u, 0x142078u, 0x142080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142080u;
label_142080:
    // 0x142080: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x142080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x142084: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x142084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142088: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x142088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x14208c: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x14208cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x142090: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x142090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x142094: 0xae1e000c  sw          $fp, 0xC($s0)
    ctx->pc = 0x142094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 30));
    // 0x142098: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x142098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x14209c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x14209cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1420a0: 0xa2040016  sb          $a0, 0x16($s0)
    ctx->pc = 0x1420a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 4));
    // 0x1420a4: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1420a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1420a8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x1420a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x1420ac: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x1420acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1420b0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x1420b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x1420b4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1420b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1420b8: 0x641ffd5  bgez        $s2, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1420B8u;
    {
        const bool branch_taken_0x1420b8 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1420BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1420B8u;
        // 0x1420bc: 0xa2000015  sb          $zero, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1420b8) {
            ctx->pc = 0x142010u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_142010;
        }
    }
    ctx->pc = 0x1420C0u;
    // 0x1420c0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1420C0u;
    {
        const bool branch_taken_0x1420c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1420C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1420C0u;
        // 0x1420c4: 0x8fa300d0  lw          $v1, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1420c0) {
            ctx->pc = 0x1421A4u;
            goto label_1421a4;
        }
    }
    ctx->pc = 0x1420C8u;
label_1420c8:
    // 0x1420c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1420c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1420cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1420ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1420d0: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1420d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1420d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1420d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1420d8: 0x26a40024  addiu       $a0, $s5, 0x24
    ctx->pc = 0x1420d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    // 0x1420dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1420dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1420e0: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x1420e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1420e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1420e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1420e8: 0xa3880a  movz        $s1, $a1, $v1
    ctx->pc = 0x1420e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x1420ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1420ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1420f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1420f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1420f4: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1420f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1420f8: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1420f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1420fc: 0x8c530060  lw          $s3, 0x60($v0)
    ctx->pc = 0x1420fcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x142100: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x142100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x142104: 0x8ca61060  lw          $a2, 0x1060($a1)
    ctx->pc = 0x142104u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x331060u));
    // 0x142108: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x142108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x14210c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x14210cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x142110: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x142110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x142114: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x142114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x142118: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x142118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x14211c: 0x2c71821  addu        $v1, $s6, $a3
    ctx->pc = 0x14211cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 7)));
    // 0x142120: 0x8c440068  lw          $a0, 0x68($v0)
    ctx->pc = 0x142120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x142124: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x142124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x142128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x142128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14212c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x14212cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x142130: 0x8c45105c  lw          $a1, 0x105C($v0)
    ctx->pc = 0x142130u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x33105Cu));
    // 0x142134: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x142134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x142138: 0x24c20018  addiu       $v0, $a2, 0x18
    ctx->pc = 0x142138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x14213c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x14213cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x142140: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x142140u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x142144: 0xa68021  addu        $s0, $a1, $a2
    ctx->pc = 0x142144u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x142148: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x142148u;
    {
        const bool branch_taken_0x142148 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x14214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142148u;
        // 0x14214c: 0xac621060  sw          $v0, 0x1060($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142148) {
            ctx->pc = 0x142168u;
            goto label_142168;
        }
    }
    ctx->pc = 0x142150u;
    // 0x142150: 0x8e640038  lw          $a0, 0x38($s3)
    ctx->pc = 0x142150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x142154: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x142154u;
    {
        const bool branch_taken_0x142154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x142154) {
            ctx->pc = 0x142158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142154u;
            // 0x142158: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14216Cu;
            goto label_14216c;
        }
    }
    ctx->pc = 0x14215Cu;
    // 0x14215c: 0xc059afa  jal         func_166BE8
    ctx->pc = 0x14215Cu;
    SET_GPR_U32(ctx, 31, 0x142164u);
    ctx->pc = 0x166BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166BE8u, 0x14215Cu, 0x142164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142164u;
label_142164:
    // 0x142164: 0x0  nop
    ctx->pc = 0x142164u;
    // NOP
label_142168:
    // 0x142168: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x142168u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_14216c:
    // 0x14216c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x14216cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x142170: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x142170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x142174: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x142174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x142178: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x142178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x14217c: 0xa2040016  sb          $a0, 0x16($s0)
    ctx->pc = 0x14217cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 4));
    // 0x142180: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x142180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x142184: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x142184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x142188: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x142188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x14218c: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x14218cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x142190: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x142190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x142194: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x142194u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x142198: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x142198u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x14219c: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x14219cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
label_1421a0:
    // 0x1421a0: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1421a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_1421a4:
    // 0x1421a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1421a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1421a8: 0x1460fe97  bnez        $v1, . + 4 + (-0x169 << 2)
    ctx->pc = 0x1421A8u;
    {
        const bool branch_taken_0x1421a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1421ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421A8u;
        // 0x1421ac: 0xafa300d0  sw          $v1, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1421a8) {
            ctx->pc = 0x141C08u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_141c08;
        }
    }
    ctx->pc = 0x1421B0u;
label_1421b0:
    // 0x1421b0: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1421b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1421b4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1421b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1421b8: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1421b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1421bc: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1421bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1421c0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x1421c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1421c4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x1421c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1421c8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x1421c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1421cc: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1421ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1421d0: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1421d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1421d4: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1421d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1421d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1421D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1421DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1421D8u;
        // 0x1421dc: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1421D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1421E0u;
}
