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

// Function: func_00155BA0
// Address: 0x155ba0 - 0x156070
void func_00155BA0_0x155ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00155BA0_0x155ba0");
#endif

    switch (ctx->pc) {
        case 0x155c08u: goto label_155c08;
        case 0x155c14u: goto label_155c14;
        case 0x155c60u: goto label_155c60;
        case 0x155ca8u: goto label_155ca8;
        case 0x155cecu: goto label_155cec;
        case 0x155d34u: goto label_155d34;
        case 0x155d60u: goto label_155d60;
        case 0x155d68u: goto label_155d68;
        case 0x155dd0u: goto label_155dd0;
        case 0x155e18u: goto label_155e18;
        case 0x155e5cu: goto label_155e5c;
        case 0x155e98u: goto label_155e98;
        case 0x155ed8u: goto label_155ed8;
        case 0x155f18u: goto label_155f18;
        case 0x155f3cu: goto label_155f3c;
        case 0x155f40u: goto label_155f40;
        case 0x155f6cu: goto label_155f6c;
        case 0x155f84u: goto label_155f84;
        case 0x155f9cu: goto label_155f9c;
        case 0x155fb4u: goto label_155fb4;
        case 0x155fc4u: goto label_155fc4;
        case 0x155fdcu: goto label_155fdc;
        case 0x155ff4u: goto label_155ff4;
        case 0x156008u: goto label_156008;
        case 0x156020u: goto label_156020;
        default: break;
    }

    ctx->pc = 0x155ba0u;

    // 0x155ba0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x155ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x155ba4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x155ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x155ba8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x155ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x155bac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x155bacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155bb0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x155bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x155bb4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x155bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x155bb8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x155bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x155bbc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x155bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x155bc0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x155bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x155bc4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x155bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x155bc8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x155bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x155bcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x155bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x155bd0: 0x8ec400d4  lw          $a0, 0xD4($s6)
    ctx->pc = 0x155bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 212)));
    // 0x155bd4: 0x8ec30044  lw          $v1, 0x44($s6)
    ctx->pc = 0x155bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 68)));
    // 0x155bd8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x155bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x155bdc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x155bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x155be0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x155be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x155be4: 0x8ec20024  lw          $v0, 0x24($s6)
    ctx->pc = 0x155be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x155be8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155bec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x155becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155bf0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x155bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155bf4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x155bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x155bf8: 0x10800111  beqz        $a0, . + 4 + (0x111 << 2)
    ctx->pc = 0x155BF8u;
    {
        const bool branch_taken_0x155bf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x155BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155BF8u;
        // 0x155bfc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155bf8) {
            ctx->pc = 0x156040u;
            goto label_156040;
        }
    }
    ctx->pc = 0x155C00u;
    // 0x155c00: 0xc055584  jal         func_155610
    ctx->pc = 0x155C00u;
    SET_GPR_U32(ctx, 31, 0x155C08u);
    ctx->pc = 0x155C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155C00u;
    // 0x155c04: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155610u, 0x155C00u, 0x155C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C08u;
label_155c08:
    // 0x155c08: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x155c08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c0c: 0xc055516  jal         func_155458
    ctx->pc = 0x155C0Cu;
    SET_GPR_U32(ctx, 31, 0x155C14u);
    ctx->pc = 0x155C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155C0Cu;
    // 0x155c10: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155458u, 0x155C0Cu, 0x155C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C14u;
label_155c14:
    // 0x155c14: 0x267049a8  addiu       $s0, $s3, 0x49A8
    ctx->pc = 0x155c14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 18856));
    // 0x155c18: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x155c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x155c1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x155c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x155c20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155c24: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x155c24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155c28: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x155c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
    // 0x155c2c: 0x27b20002  addiu       $s2, $sp, 0x2
    ctx->pc = 0x155c2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x155c30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c38: 0xae6049a8  sw          $zero, 0x49A8($s3)
    ctx->pc = 0x155c38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 18856), GPR_U32(ctx, 0));
    // 0x155c3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x155c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c40: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x155c40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x155c44: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x155c44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155c48: 0x73d78  dsll        $a3, $a3, 21
    ctx->pc = 0x155c48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 21);
    // 0x155c4c: 0x3408f000  ori         $t0, $zero, 0xF000
    ctx->pc = 0x155c4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61440);
    // 0x155c50: 0x84538  dsll        $t0, $t0, 20
    ctx->pc = 0x155c50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 20);
    // 0x155c54: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155c54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155c58: 0xc055674  jal         func_1559D0
    ctx->pc = 0x155C58u;
    SET_GPR_U32(ctx, 31, 0x155C60u);
    ctx->pc = 0x155C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155C58u;
    // 0x155c5c: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1559D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1559D0u, 0x155C58u, 0x155C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155C60u;
label_155c60:
    // 0x155c60: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155c60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155c64: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x155c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x155c68: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x155c68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155c6c: 0x73d38  dsll        $a3, $a3, 20
    ctx->pc = 0x155c6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 20);
    // 0x155c70: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x155c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x155c74: 0xa7b10000  sh          $s1, 0x0($sp)
    ctx->pc = 0x155c74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x155c78: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x155c78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x155c7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x155c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155c8c: 0x3408e000  ori         $t0, $zero, 0xE000
    ctx->pc = 0x155c8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x155c90: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x155c90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x155c94: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155c94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155c98: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155c98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155c9c: 0xae02007c  sw          $v0, 0x7C($s0)
    ctx->pc = 0x155c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    // 0x155ca0: 0xc055674  jal         func_1559D0
    ctx->pc = 0x155CA0u;
    SET_GPR_U32(ctx, 31, 0x155CA8u);
    ctx->pc = 0x155CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155CA0u;
    // 0x155ca4: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1559D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1559D0u, 0x155CA0u, 0x155CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155CA8u;
label_155ca8:
    // 0x155ca8: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155ca8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155cac: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x155cacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155cb0: 0x73cf8  dsll        $a3, $a3, 19
    ctx->pc = 0x155cb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 19);
    // 0x155cb4: 0x3408c000  ori         $t0, $zero, 0xC000
    ctx->pc = 0x155cb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x155cb8: 0x844b8  dsll        $t0, $t0, 18
    ctx->pc = 0x155cb8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 18);
    // 0x155cbc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x155cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x155cc0: 0xa7b10000  sh          $s1, 0x0($sp)
    ctx->pc = 0x155cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x155cc4: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x155cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x155cc8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ccc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155cd0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x155cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155cd4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155cd8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155cd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155cdc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155cdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ce0: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x155ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x155ce4: 0xc055674  jal         func_1559D0
    ctx->pc = 0x155CE4u;
    SET_GPR_U32(ctx, 31, 0x155CECu);
    ctx->pc = 0x155CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155CE4u;
    // 0x155ce8: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1559D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1559D0u, 0x155CE4u, 0x155CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155CECu;
label_155cec:
    // 0x155cec: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155cecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155cf0: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x155cf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155cf4: 0x73cb8  dsll        $a3, $a3, 18
    ctx->pc = 0x155cf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 18);
    // 0x155cf8: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x155cf8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x155cfc: 0x84478  dsll        $t0, $t0, 17
    ctx->pc = 0x155cfcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 17);
    // 0x155d00: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x155d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x155d04: 0xa7b10000  sh          $s1, 0x0($sp)
    ctx->pc = 0x155d04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x155d08: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x155d08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x155d0c: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x155d0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d10: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d18: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155d1c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x155d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d20: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155d20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155d24: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155d24u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d28: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x155d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x155d2c: 0xc055674  jal         func_1559D0
    ctx->pc = 0x155D2Cu;
    SET_GPR_U32(ctx, 31, 0x155D34u);
    ctx->pc = 0x155D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D2Cu;
    // 0x155d30: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1559D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1559D0u, 0x155D2Cu, 0x155D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D34u;
label_155d34:
    // 0x155d34: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155d34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155d38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x155d38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d3c: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x155d3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x155d40: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x155d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x155d44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d48: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x155d48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x155d4c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x155d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155d54: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x155d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x155d58: 0xc05563c  jal         func_1558F0
    ctx->pc = 0x155D58u;
    SET_GPR_U32(ctx, 31, 0x155D60u);
    ctx->pc = 0x155D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D58u;
    // 0x155d5c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1558F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1558F0u, 0x155D58u, 0x155D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D60u;
label_155d60:
    // 0x155d60: 0xc055558  jal         func_155560
    ctx->pc = 0x155D60u;
    SET_GPR_U32(ctx, 31, 0x155D68u);
    ctx->pc = 0x155D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155D60u;
    // 0x155d64: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155560u, 0x155D60u, 0x155D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155D68u;
label_155d68:
    // 0x155d68: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x155d68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
    // 0x155d6c: 0x3c0a0030  lui         $t2, 0x30
    ctx->pc = 0x155d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)48 << 16));
    // 0x155d70: 0x263149a8  addiu       $s1, $s1, 0x49A8
    ctx->pc = 0x155d70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18856));
    // 0x155d74: 0x3c0b0030  lui         $t3, 0x30
    ctx->pc = 0x155d74u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)48 << 16));
    // 0x155d78: 0x2b19821  addu        $s3, $s5, $s1
    ctx->pc = 0x155d78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x155d7c: 0x2632001c  addiu       $s2, $s1, 0x1C
    ctx->pc = 0x155d7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x155d80: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x155d80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x155d84: 0x2b29021  addu        $s2, $s5, $s2
    ctx->pc = 0x155d84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x155d88: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x155d88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155d8c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d90: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x155d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x155d94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155d98: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x155d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x155d9c: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x155d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x155da0: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x155da0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x155da4: 0x34078005  ori         $a3, $zero, 0x8005
    ctx->pc = 0x155da4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32773);
    // 0x155da8: 0x73e78  dsll        $a3, $a3, 25
    ctx->pc = 0x155da8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 25);
    // 0x155dac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155db0: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x155db0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x155db4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x155db4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x155db8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x155db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x155dbc: 0xad424988  sw          $v0, 0x4988($t2)
    ctx->pc = 0x155dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 18824), GPR_U32(ctx, 2));
    // 0x155dc0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155dc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155dc4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155dc4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155dc8: 0xc0556ac  jal         func_155AB0
    ctx->pc = 0x155DC8u;
    SET_GPR_U32(ctx, 31, 0x155DD0u);
    ctx->pc = 0x155DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155DC8u;
    // 0x155dcc: 0xad63498c  sw          $v1, 0x498C($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 18828), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155AB0u, 0x155DC8u, 0x155DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155DD0u;
label_155dd0:
    // 0x155dd0: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x155dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x155dd4: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155dd4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155dd8: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x155dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x155ddc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155de0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155de4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x155de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x155de8: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x155de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x155dec: 0x24070400  addiu       $a3, $zero, 0x400
    ctx->pc = 0x155decu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x155df0: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x155df0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x155df4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x155df4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x155df8: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x155df8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x155dfc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155dfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155e00: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x155e00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155e04: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155e04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e08: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x155e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x155e0c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x155e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x155e10: 0xc0556ac  jal         func_155AB0
    ctx->pc = 0x155E10u;
    SET_GPR_U32(ctx, 31, 0x155E18u);
    ctx->pc = 0x155E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E10u;
    // 0x155e14: 0xa7a30002  sh          $v1, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155AB0u, 0x155E10u, 0x155E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E18u;
label_155e18:
    // 0x155e18: 0x2351821  addu        $v1, $s1, $s5
    ctx->pc = 0x155e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x155e1c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155e1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155e20: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e28: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x155e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x155e2c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x155e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x155e30: 0x3c070a00  lui         $a3, 0xA00
    ctx->pc = 0x155e30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2560 << 16));
    // 0x155e34: 0x34e70400  ori         $a3, $a3, 0x400
    ctx->pc = 0x155e34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)1024);
    // 0x155e38: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x155e38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x155e3c: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x155e3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x155e40: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x155e40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x155e44: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x155e44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155e48: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155e48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e4c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x155e4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155e50: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x155e50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155e54: 0xc0556ac  jal         func_155AB0
    ctx->pc = 0x155E54u;
    SET_GPR_U32(ctx, 31, 0x155E5Cu);
    ctx->pc = 0x155E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E54u;
    // 0x155e58: 0xa7a20002  sh          $v0, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155AB0u, 0x155E54u, 0x155E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E5Cu;
label_155e5c:
    // 0x155e5c: 0x2353021  addu        $a2, $s1, $s5
    ctx->pc = 0x155e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x155e60: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155e60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155e64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e68: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x155e68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155e6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e70: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x155e70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x155e74: 0x3c070a00  lui         $a3, 0xA00
    ctx->pc = 0x155e74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2560 << 16));
    // 0x155e78: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x155e78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155e7c: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x155e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x155e80: 0x24080400  addiu       $t0, $zero, 0x400
    ctx->pc = 0x155e80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x155e84: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x155e84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x155e88: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x155e88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155e8c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155e8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155e90: 0xc0556ac  jal         func_155AB0
    ctx->pc = 0x155E90u;
    SET_GPR_U32(ctx, 31, 0x155E98u);
    ctx->pc = 0x155E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155E90u;
    // 0x155e94: 0xa7a20002  sh          $v0, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155AB0u, 0x155E90u, 0x155E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155E98u;
label_155e98:
    // 0x155e98: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x155e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x155e9c: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x155e9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155ea0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x155ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x155ea4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ea8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155eac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x155eacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x155eb0: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x155eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x155eb4: 0x3c070800  lui         $a3, 0x800
    ctx->pc = 0x155eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
    // 0x155eb8: 0x3c080200  lui         $t0, 0x200
    ctx->pc = 0x155eb8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)512 << 16));
    // 0x155ebc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x155ebcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155ec0: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x155ec0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x155ec4: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x155ec4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155ec8: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155ec8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ecc: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x155eccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155ed0: 0xc0556ac  jal         func_155AB0
    ctx->pc = 0x155ED0u;
    SET_GPR_U32(ctx, 31, 0x155ED8u);
    ctx->pc = 0x155ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155ED0u;
    // 0x155ed4: 0xa7a20002  sh          $v0, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155AB0u, 0x155ED0u, 0x155ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155ED8u;
label_155ed8:
    // 0x155ed8: 0x26220014  addiu       $v0, $s1, 0x14
    ctx->pc = 0x155ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x155edc: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x155edcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155ee0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x155ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x155ee4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ee8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x155ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155eec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x155eecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x155ef0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x155ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155ef4: 0x3c070800  lui         $a3, 0x800
    ctx->pc = 0x155ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)2048 << 16));
    // 0x155ef8: 0x3c080200  lui         $t0, 0x200
    ctx->pc = 0x155ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)512 << 16));
    // 0x155efc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x155efcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155f00: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x155f00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x155f04: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x155f04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155f08: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x155f08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f0c: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x155f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x155f10: 0xc0556ac  jal         func_155AB0
    ctx->pc = 0x155F10u;
    SET_GPR_U32(ctx, 31, 0x155F18u);
    ctx->pc = 0x155F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F10u;
    // 0x155f14: 0xa7a20002  sh          $v0, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155AB0u, 0x155F10u, 0x155F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F18u;
label_155f18:
    // 0x155f18: 0x2358821  addu        $s1, $s1, $s5
    ctx->pc = 0x155f18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x155f1c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x155f1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x155f20: 0x26b50020  addiu       $s5, $s5, 0x20
    ctx->pc = 0x155f20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x155f24: 0x26f7ffff  addiu       $s7, $s7, -0x1
    ctx->pc = 0x155f24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x155f28: 0x6e1ff8f  bgez        $s7, . + 4 + (-0x71 << 2)
    ctx->pc = 0x155F28u;
    {
        const bool branch_taken_0x155f28 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x155F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155F28u;
        // 0x155f2c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155f28) {
            ctx->pc = 0x155D68u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_155d68;
        }
    }
    ctx->pc = 0x155F30u;
    // 0x155f30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f34: 0xc055558  jal         func_155560
    ctx->pc = 0x155F34u;
    SET_GPR_U32(ctx, 31, 0x155F3Cu);
    ctx->pc = 0x155F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F34u;
    // 0x155f38: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155560u, 0x155F34u, 0x155F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F3Cu;
label_155f3c:
    // 0x155f3c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x155f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_155f40:
    // 0x155f40: 0x17a140  sll         $s4, $s7, 5
    ctx->pc = 0x155f40u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 23), 5));
    // 0x155f44: 0x245349a8  addiu       $s3, $v0, 0x49A8
    ctx->pc = 0x155f44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18856));
    // 0x155f48: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f4c: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x155f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x155f50: 0x26750004  addiu       $s5, $s3, 0x4
    ctx->pc = 0x155f50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x155f54: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x155f54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155f58: 0x295a821  addu        $s5, $s4, $s5
    ctx->pc = 0x155f58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x155f5c: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x155f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x155f60: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x155f60u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x155f64: 0xc05559a  jal         func_155668
    ctx->pc = 0x155F64u;
    SET_GPR_U32(ctx, 31, 0x155F6Cu);
    ctx->pc = 0x155F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F64u;
    // 0x155f68: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155F64u, 0x155F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F6Cu;
label_155f6c:
    // 0x155f6c: 0x26700008  addiu       $s0, $s3, 0x8
    ctx->pc = 0x155f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x155f70: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x155f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x155f74: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x155f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x155f78: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f7c: 0xc05559a  jal         func_155668
    ctx->pc = 0x155F7Cu;
    SET_GPR_U32(ctx, 31, 0x155F84u);
    ctx->pc = 0x155F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F7Cu;
    // 0x155f80: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155F7Cu, 0x155F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F84u;
label_155f84:
    // 0x155f84: 0x2671000c  addiu       $s1, $s3, 0xC
    ctx->pc = 0x155f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x155f88: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x155f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155f8c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x155f8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x155f90: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155f94: 0xc05559a  jal         func_155668
    ctx->pc = 0x155F94u;
    SET_GPR_U32(ctx, 31, 0x155F9Cu);
    ctx->pc = 0x155F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155F94u;
    // 0x155f98: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155F94u, 0x155F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155F9Cu;
label_155f9c:
    // 0x155f9c: 0x26720010  addiu       $s2, $s3, 0x10
    ctx->pc = 0x155f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x155fa0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x155fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x155fa4: 0x2929021  addu        $s2, $s4, $s2
    ctx->pc = 0x155fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x155fa8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fac: 0xc05559a  jal         func_155668
    ctx->pc = 0x155FACu;
    SET_GPR_U32(ctx, 31, 0x155FB4u);
    ctx->pc = 0x155FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155FACu;
    // 0x155fb0: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155FACu, 0x155FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155FB4u;
label_155fb4:
    // 0x155fb4: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x155fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x155fb8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fbc: 0xc05559a  jal         func_155668
    ctx->pc = 0x155FBCu;
    SET_GPR_U32(ctx, 31, 0x155FC4u);
    ctx->pc = 0x155FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155FBCu;
    // 0x155fc0: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155FBCu, 0x155FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155FC4u;
label_155fc4:
    // 0x155fc4: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x155fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x155fc8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x155fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x155fcc: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x155fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x155fd0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fd4: 0xc05559a  jal         func_155668
    ctx->pc = 0x155FD4u;
    SET_GPR_U32(ctx, 31, 0x155FDCu);
    ctx->pc = 0x155FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155FD4u;
    // 0x155fd8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155FD4u, 0x155FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155FDCu;
label_155fdc:
    // 0x155fdc: 0x26710018  addiu       $s1, $s3, 0x18
    ctx->pc = 0x155fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x155fe0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x155fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x155fe4: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x155fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x155fe8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x155fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155fec: 0xc05559a  jal         func_155668
    ctx->pc = 0x155FECu;
    SET_GPR_U32(ctx, 31, 0x155FF4u);
    ctx->pc = 0x155FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155FECu;
    // 0x155ff0: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x155FECu, 0x155FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155FF4u;
label_155ff4:
    // 0x155ff4: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x155ff4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x155ff8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x155ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x155ffc: 0x8e66001c  lw          $a2, 0x1C($s3)
    ctx->pc = 0x155ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x156000: 0xc05559a  jal         func_155668
    ctx->pc = 0x156000u;
    SET_GPR_U32(ctx, 31, 0x156008u);
    ctx->pc = 0x156004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156000u;
    // 0x156004: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155668u, 0x156000u, 0x156008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156008u;
label_156008:
    // 0x156008: 0x2ae20005  slti        $v0, $s7, 0x5
    ctx->pc = 0x156008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x15600c: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x15600Cu;
    {
        const bool branch_taken_0x15600c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15600Cu;
        // 0x156010: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15600c) {
            ctx->pc = 0x155F40u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_155f40;
        }
    }
    ctx->pc = 0x156014u;
    // 0x156014: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x156014u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156018: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x156018u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x15601c: 0x0  nop
    ctx->pc = 0x15601cu;
    // NOP
label_156020:
    // 0x156020: 0x2ae20005  slti        $v0, $s7, 0x5
    ctx->pc = 0x156020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x156024: 0x0  nop
    ctx->pc = 0x156024u;
    // NOP
    // 0x156028: 0x0  nop
    ctx->pc = 0x156028u;
    // NOP
    // 0x15602c: 0x0  nop
    ctx->pc = 0x15602cu;
    // NOP
    // 0x156030: 0x0  nop
    ctx->pc = 0x156030u;
    // NOP
    // 0x156034: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x156034u;
    {
        const bool branch_taken_0x156034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156034u;
        // 0x156038: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156034) {
            ctx->pc = 0x156020u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_156020;
        }
    }
    ctx->pc = 0x15603Cu;
    // 0x15603c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x15603cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_156040:
    // 0x156040: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x156040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x156044: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x156044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x156048: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x156048u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15604c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x15604cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x156050: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x156050u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x156054: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x156054u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x156058: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x156058u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15605c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x15605cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x156060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x156060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156064: 0x3e00008  jr          $ra
    ctx->pc = 0x156064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156064u;
        // 0x156068: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15606Cu;
    // 0x15606c: 0x0  nop
    ctx->pc = 0x15606cu;
    // NOP
    ctx->pc = 0x156070u;
}
