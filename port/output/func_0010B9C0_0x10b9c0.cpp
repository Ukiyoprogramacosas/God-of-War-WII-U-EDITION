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

// Function: func_0010B9C0
// Address: 0x10b9c0 - 0x10be38
void func_0010B9C0_0x10b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010B9C0_0x10b9c0");
#endif

    switch (ctx->pc) {
        case 0x10ba24u: goto label_10ba24;
        case 0x10ba48u: goto label_10ba48;
        case 0x10ba78u: goto label_10ba78;
        case 0x10baa0u: goto label_10baa0;
        default: break;
    }

    ctx->pc = 0x10b9c0u;

    // 0x10b9c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b9c4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x10b9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x10b9c8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x10b9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x10b9cc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10b9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b9d0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x10b9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x10b9d4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x10b9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x10b9d8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x10b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x10b9dc: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x10b9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x10b9e0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x10b9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x10b9e4: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x10b9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x10b9e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x10b9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x10b9ec: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x10b9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x10b9f0: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x10b9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x10b9f4: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10b9f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B9F8u;
    {
        const bool branch_taken_0x10b9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B9F8u;
        // 0x10b9fc: 0xafa50064  sw          $a1, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b9f8) {
            ctx->pc = 0x10BA08u;
            goto label_10ba08;
        }
    }
    ctx->pc = 0x10BA00u;
    // 0x10ba00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x10BA00u;
    {
        const bool branch_taken_0x10ba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA00u;
        // 0x10ba04: 0x8c53005c  lw          $s3, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba00) {
            ctx->pc = 0x10BA24u;
            goto label_10ba24;
        }
    }
    ctx->pc = 0x10BA08u;
label_10ba08:
    // 0x10ba08: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10ba0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10ba0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10ba10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10ba14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba18: 0x8c53005c  lw          $s3, 0x5C($v0)
    ctx->pc = 0x10ba18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10ba1c: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10BA1Cu;
    SET_GPR_U32(ctx, 31, 0x10BA24u);
    ctx->pc = 0x10BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BA1Cu;
    // 0x10ba20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10BA1Cu, 0x10BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BA24u;
label_10ba24:
    // 0x10ba24: 0x8e020204  lw          $v0, 0x204($s0)
    ctx->pc = 0x10ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10ba28: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x10ba28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10ba2c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x10ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x10ba30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10ba30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba34: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x10ba34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x10ba38: 0x8c630058  lw          $v1, 0x58($v1)
    ctx->pc = 0x10ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x10ba3c: 0x104000ec  beqz        $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x10BA3Cu;
    {
        const bool branch_taken_0x10ba3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA3Cu;
        // 0x10ba40: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba3c) {
            ctx->pc = 0x10BDF0u;
            goto label_10bdf0;
        }
    }
    ctx->pc = 0x10BA44u;
    // 0x10ba44: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x10ba44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10ba48:
    // 0x10ba48: 0x86f10000  lh          $s1, 0x0($s7)
    ctx->pc = 0x10ba48u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x10ba4c: 0x122000e3  beqz        $s1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x10BA4Cu;
    {
        const bool branch_taken_0x10ba4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA4Cu;
        // 0x10ba50: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba4c) {
            ctx->pc = 0x10BDDCu;
            goto label_10bddc;
        }
    }
    ctx->pc = 0x10BA54u;
    // 0x10ba54: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x10ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x10ba58: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x10ba58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10ba5c: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x10ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x10ba60: 0x64b021  addu        $s6, $v1, $a0
    ctx->pc = 0x10ba60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10ba64: 0x241e000f  addiu       $fp, $zero, 0xF
    ctx->pc = 0x10ba64u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10ba68: 0x469021  addu        $s2, $v0, $a2
    ctx->pc = 0x10ba68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10ba6c: 0x10a880  sll         $s5, $s0, 2
    ctx->pc = 0x10ba6cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x10ba70: 0x73a021  addu        $s4, $v1, $s3
    ctx->pc = 0x10ba70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x10ba74: 0x0  nop
    ctx->pc = 0x10ba74u;
    // NOP
label_10ba78:
    // 0x10ba78: 0x23e1024  and         $v0, $s1, $fp
    ctx->pc = 0x10ba78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 30));
    // 0x10ba7c: 0x104000cc  beqz        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x10BA7Cu;
    {
        const bool branch_taken_0x10ba7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA7Cu;
        // 0x10ba80: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba7c) {
            ctx->pc = 0x10BDB0u;
            goto label_10bdb0;
        }
    }
    ctx->pc = 0x10BA84u;
    // 0x10ba84: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x10ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x10ba88: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10ba88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10ba8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BA8Cu;
    {
        const bool branch_taken_0x10ba8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA8Cu;
        // 0x10ba90: 0x151900  sll         $v1, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba8c) {
            ctx->pc = 0x10BAA8u;
            goto label_10baa8;
        }
    }
    ctx->pc = 0x10BA94u;
    // 0x10ba94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x10ba94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba98: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10BA98u;
    SET_GPR_U32(ctx, 31, 0x10BAA0u);
    ctx->pc = 0x10BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BA98u;
    // 0x10ba9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10BA98u, 0x10BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAA0u;
label_10baa0:
    // 0x10baa0: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10BAA0u;
    {
        const bool branch_taken_0x10baa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAA0u;
        // 0x10baa4: 0x1e1027  nor         $v0, $zero, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10baa0) {
            ctx->pc = 0x10BDB4u;
            goto label_10bdb4;
        }
    }
    ctx->pc = 0x10BAA8u;
label_10baa8:
    // 0x10baa8: 0x733021  addu        $a2, $v1, $s3
    ctx->pc = 0x10baa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x10baac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10baacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bab0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bab4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10bab8: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10bab8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10babc: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10babcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10bac0: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10bac4: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10bac4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bac8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BAC8u;
    {
        const bool branch_taken_0x10bac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAC8u;
        // 0x10bacc: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bac8) {
            ctx->pc = 0x10BADCu;
            goto label_10badc;
        }
    }
    ctx->pc = 0x10BAD0u;
    // 0x10bad0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bad4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bad8: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10badc:
    // 0x10badc: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10badcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bae0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BAE0u;
    {
        const bool branch_taken_0x10bae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAE0u;
        // 0x10bae4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bae0) {
            ctx->pc = 0x10BAFCu;
            goto label_10bafc;
        }
    }
    ctx->pc = 0x10BAE8u;
    // 0x10bae8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10baec: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10baecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10baf0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10baf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10baf4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BAF4u;
    {
        const bool branch_taken_0x10baf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAF4u;
        // 0x10baf8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10baf4) {
            ctx->pc = 0x10BB10u;
            goto label_10bb10;
        }
    }
    ctx->pc = 0x10BAFCu;
label_10bafc:
    // 0x10bafc: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bb00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bb04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bb08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BB08u;
    {
        const bool branch_taken_0x10bb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB08u;
        // 0x10bb0c: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb08) {
            ctx->pc = 0x10BB14u;
            goto label_10bb14;
        }
    }
    ctx->pc = 0x10BB10u;
label_10bb10:
    // 0x10bb10: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10bb10u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10bb14:
    // 0x10bb14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bb18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bb18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bb1c: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10bb1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bb20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BB20u;
    {
        const bool branch_taken_0x10bb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB20u;
        // 0x10bb24: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb20) {
            ctx->pc = 0x10BB38u;
            goto label_10bb38;
        }
    }
    ctx->pc = 0x10BB28u;
    // 0x10bb28: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bb28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bb2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bb2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bb30: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10bb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10bb34: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10bb38:
    // 0x10bb38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BB38u;
    {
        const bool branch_taken_0x10bb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB38u;
        // 0x10bb3c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb38) {
            ctx->pc = 0x10BB54u;
            goto label_10bb54;
        }
    }
    ctx->pc = 0x10BB40u;
    // 0x10bb40: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bb44: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10bb48: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bb4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BB4Cu;
    {
        const bool branch_taken_0x10bb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB4Cu;
        // 0x10bb50: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb4c) {
            ctx->pc = 0x10BB68u;
            goto label_10bb68;
        }
    }
    ctx->pc = 0x10BB54u;
label_10bb54:
    // 0x10bb54: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bb58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bb5c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bb60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BB60u;
    {
        const bool branch_taken_0x10bb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB60u;
        // 0x10bb64: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb60) {
            ctx->pc = 0x10BB6Cu;
            goto label_10bb6c;
        }
    }
    ctx->pc = 0x10BB68u;
label_10bb68:
    // 0x10bb68: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10bb68u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10bb6c:
    // 0x10bb6c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10bb70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bb70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bb74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bb74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bb78: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10bb78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10bb7c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10bb7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10bb80: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10bb84: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10bb84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bb88: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BB88u;
    {
        const bool branch_taken_0x10bb88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB88u;
        // 0x10bb8c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb88) {
            ctx->pc = 0x10BB9Cu;
            goto label_10bb9c;
        }
    }
    ctx->pc = 0x10BB90u;
    // 0x10bb90: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bb94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10bb94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10bb98: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10bb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10bb9c:
    // 0x10bb9c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bb9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bba0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BBA0u;
    {
        const bool branch_taken_0x10bba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBA0u;
        // 0x10bba4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bba0) {
            ctx->pc = 0x10BBBCu;
            goto label_10bbbc;
        }
    }
    ctx->pc = 0x10BBA8u;
    // 0x10bba8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bbac: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10bbb0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bbb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bbb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BBB4u;
    {
        const bool branch_taken_0x10bbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBB4u;
        // 0x10bbb8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbb4) {
            ctx->pc = 0x10BBD0u;
            goto label_10bbd0;
        }
    }
    ctx->pc = 0x10BBBCu;
label_10bbbc:
    // 0x10bbbc: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bbc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bbc4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bbc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bbc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BBC8u;
    {
        const bool branch_taken_0x10bbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBC8u;
        // 0x10bbcc: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbc8) {
            ctx->pc = 0x10BBD4u;
            goto label_10bbd4;
        }
    }
    ctx->pc = 0x10BBD0u;
label_10bbd0:
    // 0x10bbd0: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10bbd0u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10bbd4:
    // 0x10bbd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bbd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bbd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bbd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bbdc: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10bbdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bbe0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BBE0u;
    {
        const bool branch_taken_0x10bbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBE0u;
        // 0x10bbe4: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbe0) {
            ctx->pc = 0x10BBF8u;
            goto label_10bbf8;
        }
    }
    ctx->pc = 0x10BBE8u;
    // 0x10bbe8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bbec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bbecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bbf0: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10bbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10bbf4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bbf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10bbf8:
    // 0x10bbf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BBF8u;
    {
        const bool branch_taken_0x10bbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBF8u;
        // 0x10bbfc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bbf8) {
            ctx->pc = 0x10BC14u;
            goto label_10bc14;
        }
    }
    ctx->pc = 0x10BC00u;
    // 0x10bc00: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bc04: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10bc04u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10bc08: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bc08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bc0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BC0Cu;
    {
        const bool branch_taken_0x10bc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC0Cu;
        // 0x10bc10: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc0c) {
            ctx->pc = 0x10BC28u;
            goto label_10bc28;
        }
    }
    ctx->pc = 0x10BC14u;
label_10bc14:
    // 0x10bc14: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bc18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bc1c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bc20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BC20u;
    {
        const bool branch_taken_0x10bc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC20u;
        // 0x10bc24: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc20) {
            ctx->pc = 0x10BC2Cu;
            goto label_10bc2c;
        }
    }
    ctx->pc = 0x10BC28u;
label_10bc28:
    // 0x10bc28: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10bc28u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10bc2c:
    // 0x10bc2c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10bc30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bc30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bc34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bc38: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10bc38u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10bc3c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10bc3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10bc40: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10bc44: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10bc44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bc48: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BC48u;
    {
        const bool branch_taken_0x10bc48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC48u;
        // 0x10bc4c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc48) {
            ctx->pc = 0x10BC5Cu;
            goto label_10bc5c;
        }
    }
    ctx->pc = 0x10BC50u;
    // 0x10bc50: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bc50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bc54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bc54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bc58: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10bc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10bc5c:
    // 0x10bc5c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bc5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bc60: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BC60u;
    {
        const bool branch_taken_0x10bc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC60u;
        // 0x10bc64: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc60) {
            ctx->pc = 0x10BC7Cu;
            goto label_10bc7c;
        }
    }
    ctx->pc = 0x10BC68u;
    // 0x10bc68: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bc6c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10bc70: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10bc70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bc74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BC74u;
    {
        const bool branch_taken_0x10bc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC74u;
        // 0x10bc78: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc74) {
            ctx->pc = 0x10BC90u;
            goto label_10bc90;
        }
    }
    ctx->pc = 0x10BC7Cu;
label_10bc7c:
    // 0x10bc7c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bc80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bc84: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bc88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BC88u;
    {
        const bool branch_taken_0x10bc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC88u;
        // 0x10bc8c: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc88) {
            ctx->pc = 0x10BC94u;
            goto label_10bc94;
        }
    }
    ctx->pc = 0x10BC90u;
label_10bc90:
    // 0x10bc90: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10bc90u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10bc94:
    // 0x10bc94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10bc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10bc98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bc98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bc9c: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10bc9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10bca0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10BCA0u;
    {
        const bool branch_taken_0x10bca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCA0u;
        // 0x10bca4: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bca0) {
            ctx->pc = 0x10BCB8u;
            goto label_10bcb8;
        }
    }
    ctx->pc = 0x10BCA8u;
    // 0x10bca8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10bca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10bcac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10bcacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10bcb0: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10bcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10bcb4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bcb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10bcb8:
    // 0x10bcb8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BCB8u;
    {
        const bool branch_taken_0x10bcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCB8u;
        // 0x10bcbc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bcb8) {
            ctx->pc = 0x10BCD4u;
            goto label_10bcd4;
        }
    }
    ctx->pc = 0x10BCC0u;
    // 0x10bcc0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10bcc4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10bcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10bcc8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10bcc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10bccc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10BCCCu;
    {
        const bool branch_taken_0x10bccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCCCu;
        // 0x10bcd0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bccc) {
            ctx->pc = 0x10BCE8u;
            goto label_10bce8;
        }
    }
    ctx->pc = 0x10BCD4u;
label_10bcd4:
    // 0x10bcd4: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10bcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10bcd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10bcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10bcdc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10bcdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bce0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10BCE0u;
    {
        const bool branch_taken_0x10bce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCE0u;
        // 0x10bce4: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bce0) {
            ctx->pc = 0x10BCECu;
            goto label_10bcec;
        }
    }
    ctx->pc = 0x10BCE8u;
label_10bce8:
    // 0x10bce8: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10bce8u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10bcec:
    // 0x10bcec: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10bcecu;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10bcf0: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10bcf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10bcf4: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10bcf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10bcf8: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x10bcf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10bcfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10bcfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd00: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10bd00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10bd04: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10bd04u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10bd08: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10bd08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10bd0c: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10bd0cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10bd10: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10bd10u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10bd14: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10bd14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10bd18: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10bd18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10bd1c: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10bd1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10bd20: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10bd20u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10bd24: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10bd24u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10bd28: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10bd28u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10bd2c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10bd2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10bd30: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10bd30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10bd34: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x10bd34u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x10bd38: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10bd3c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x10bd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x10bd40: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10bd40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10bd44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10bd44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd48: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10bd48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10bd4c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10bd4cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10bd50: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10bd50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10bd54: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10bd54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10bd58: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10bd58u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10bd5c: 0x71061389  pcpyld      $v0, $t0, $a2
    ctx->pc = 0x10bd5cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 6)));
    // 0x10bd60: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10bd60u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10bd64: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10bd64u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10bd68: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10bd68u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10bd6c: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x10bd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x10bd70: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10bd70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10bd74: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10bd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10bd78: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10bd78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10bd7c: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x10bd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x10bd80: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10bd80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10bd84: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10bd84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10bd88: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x10bd88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10bd8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10bd8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bd90: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10bd90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10bd94: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x10bd94u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x10bd98: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x10bd98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x10bd9c: 0x70c81389  pcpyld      $v0, $a2, $t0
    ctx->pc = 0x10bd9cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 8)));
    // 0x10bda0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10bda0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10bda4: 0x7ce20020  sq          $v0, 0x20($a3)
    ctx->pc = 0x10bda4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 2));
    // 0x10bda8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10bda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10bdac: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x10bdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
label_10bdb0:
    // 0x10bdb0: 0x1e1027  nor         $v0, $zero, $fp
    ctx->pc = 0x10bdb0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 30)));
label_10bdb4:
    // 0x10bdb4: 0x1e1900  sll         $v1, $fp, 4
    ctx->pc = 0x10bdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x10bdb8: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x10bdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x10bdbc: 0x307efff0  andi        $fp, $v1, 0xFFF0
    ctx->pc = 0x10bdbcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10bdc0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10bdc4: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x10bdc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x10bdc8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x10bdc8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10bdcc: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x10bdccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x10bdd0: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x10bdd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x10bdd4: 0x1620ff28  bnez        $s1, . + 4 + (-0xD8 << 2)
    ctx->pc = 0x10BDD4u;
    {
        const bool branch_taken_0x10bdd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDD4u;
        // 0x10bdd8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bdd4) {
            ctx->pc = 0x10BA78u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10ba78;
        }
    }
    ctx->pc = 0x10BDDCu;
label_10bddc:
    // 0x10bddc: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x10bddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x10bde0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x10bde0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x10bde4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x10bde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10bde8: 0x1440ff17  bnez        $v0, . + 4 + (-0xE9 << 2)
    ctx->pc = 0x10BDE8u;
    {
        const bool branch_taken_0x10bde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BDE8u;
        // 0x10bdec: 0x26f70002  addiu       $s7, $s7, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bde8) {
            ctx->pc = 0x10BA48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10ba48;
        }
    }
    ctx->pc = 0x10BDF0u;
label_10bdf0:
    // 0x10bdf0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10bdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10bdf4: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x10bdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x10bdf8: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10bdf8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10bdfc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x10bdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10be00: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10be00u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10be04: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x10be04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10be08: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10be08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10be0c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x10be0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x10be10: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x10be10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x10be14: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x10be14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10be18: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x10be18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10be1c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x10be1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10be20: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x10be20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10be24: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x10be24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10be28: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x10be28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10be2c: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10be2cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10be30: 0x3e00008  jr          $ra
    ctx->pc = 0x10BE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BE30u;
        // 0x10be34: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BE38u;
}
