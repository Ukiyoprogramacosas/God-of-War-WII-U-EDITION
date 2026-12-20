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

// Function: func_0020DB88
// Address: 0x20db88 - 0x20dc80
void func_0020DB88_0x20db88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020DB88_0x20db88");
#endif

    switch (ctx->pc) {
        case 0x20dbf0u: goto label_20dbf0;
        case 0x20dbf8u: goto label_20dbf8;
        case 0x20dc3cu: goto label_20dc3c;
        default: break;
    }

    ctx->pc = 0x20db88u;

    // 0x20db88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20db88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20db8c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20db90: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20db90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20db94: 0x24428c68  addiu       $v0, $v0, -0x7398
    ctx->pc = 0x20db94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937704));
    // 0x20db98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20db98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20db9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20db9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dba0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20dba4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20dba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dba8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20dba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20dbac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20dbacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dbb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20dbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20dbb4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x20dbb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dbb8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x20dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20dbbc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x20dbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x20dbc0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x20dbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x20dbc4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x20dbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x20dbc8: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x20dbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x20dbcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x20dbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dbd0: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x20dbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x20dbd4: 0x24a57c88  addiu       $a1, $a1, 0x7C88
    ctx->pc = 0x20dbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31880));
    // 0x20dbd8: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x20dbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x20dbdc: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x20dbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x20dbe0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x20dbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x20dbe4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x20dbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x20dbe8: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x20DBE8u;
    SET_GPR_U32(ctx, 31, 0x20DBF0u);
    ctx->pc = 0x20DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DBE8u;
    // 0x20dbec: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x20DBE8u, 0x20DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DBF0u;
label_20dbf0:
    // 0x20dbf0: 0xc05e996  jal         func_17A658
    ctx->pc = 0x20DBF0u;
    SET_GPR_U32(ctx, 31, 0x20DBF8u);
    ctx->pc = 0x20DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DBF0u;
    // 0x20dbf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x20DBF0u, 0x20DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DBF8u;
label_20dbf8:
    // 0x20dbf8: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x20DBF8u;
    {
        const bool branch_taken_0x20dbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20dbf8) {
            ctx->pc = 0x20DBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DBF8u;
            // 0x20dbfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DC64u;
            goto label_20dc64;
        }
    }
    ctx->pc = 0x20DC00u;
    // 0x20dc00: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x20dc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x20dc04: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x20dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x20dc08: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20DC08u;
    {
        const bool branch_taken_0x20dc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC08u;
        // 0x20dc0c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc08) {
            ctx->pc = 0x20DC60u;
            goto label_20dc60;
        }
    }
    ctx->pc = 0x20DC10u;
    // 0x20dc10: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x20dc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20dc14: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x20dc14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x20dc18: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x20dc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20dc1c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x20dc1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x20dc20: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x20dc24: 0x8c44e850  lw          $a0, -0x17B0($v0)
    ctx->pc = 0x20dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E850u));
    // 0x20dc28: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x20dc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20dc2c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x20dc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20dc30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20dc30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dc34: 0xc057c7a  jal         func_15F1E8
    ctx->pc = 0x20DC34u;
    SET_GPR_U32(ctx, 31, 0x20DC3Cu);
    ctx->pc = 0x20DC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DC34u;
    // 0x20dc38: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F1E8u, 0x20DC34u, 0x20DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DC3Cu;
label_20dc3c:
    // 0x20dc3c: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x20dc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x20dc40: 0x3c020021  lui         $v0, 0x21
    ctx->pc = 0x20dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33 << 16));
    // 0x20dc44: 0x2463dcf8  addiu       $v1, $v1, -0x2308
    ctx->pc = 0x20dc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958328));
    // 0x20dc48: 0x2442dd58  addiu       $v0, $v0, -0x22A8
    ctx->pc = 0x20dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
    // 0x20dc4c: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x20dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    // 0x20dc50: 0xae13002c  sw          $s3, 0x2C($s0)
    ctx->pc = 0x20dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 19));
    // 0x20dc54: 0xae430034  sw          $v1, 0x34($s2)
    ctx->pc = 0x20dc54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 3));
    // 0x20dc58: 0xae50004c  sw          $s0, 0x4C($s2)
    ctx->pc = 0x20dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 16));
    // 0x20dc5c: 0x0  nop
    ctx->pc = 0x20dc5cu;
    // NOP
label_20dc60:
    // 0x20dc60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20dc60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20dc64:
    // 0x20dc64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20dc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20dc68: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20dc68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20dc6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20dc6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20dc70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20dc70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20dc74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20dc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20dc78: 0x3e00008  jr          $ra
    ctx->pc = 0x20DC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC78u;
        // 0x20dc7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DC80u;
}
