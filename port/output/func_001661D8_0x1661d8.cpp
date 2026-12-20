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

// Function: func_001661D8
// Address: 0x1661d8 - 0x1664c0
void func_001661D8_0x1661d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001661D8_0x1661d8");
#endif

    switch (ctx->pc) {
        case 0x166244u: goto label_166244;
        case 0x16625cu: goto label_16625c;
        case 0x166268u: goto label_166268;
        case 0x1662ccu: goto label_1662cc;
        case 0x166310u: goto label_166310;
        case 0x166398u: goto label_166398;
        case 0x1663ecu: goto label_1663ec;
        case 0x166428u: goto label_166428;
        case 0x166464u: goto label_166464;
        default: break;
    }

    ctx->pc = 0x1661d8u;

    // 0x1661d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1661d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1661dc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1661dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1661e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1661e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1661e4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1661e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1661e8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1661e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1661ec: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1661ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1661f0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1661f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1661f4: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x1661f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x1661f8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1661f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1661fc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1661fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166200: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x166200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x166204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x166204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166208: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x166208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x16620c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x16620cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166210: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x166210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x166214: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x166214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x166218: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x166218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x16621c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16621cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x166220: 0x8e24c29c  lw          $a0, -0x3D64($s1)
    ctx->pc = 0x166220u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C29Cu));
    // 0x166224: 0x8ca20068  lw          $v0, 0x68($a1)
    ctx->pc = 0x166224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x166228: 0x8c850810  lw          $a1, 0x810($a0)
    ctx->pc = 0x166228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
    // 0x16622c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x16622cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x166230: 0x8cf60000  lw          $s6, 0x0($a3)
    ctx->pc = 0x166230u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x166234: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x166234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x166238: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x166238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x16623c: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x16623Cu;
    SET_GPR_U32(ctx, 31, 0x166244u);
    ctx->pc = 0x166240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16623Cu;
    // 0x166240: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x16623Cu, 0x166244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166244u;
label_166244:
    // 0x166244: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x166244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x166248: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x166248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16624c: 0x8e24c29c  lw          $a0, -0x3D64($s1)
    ctx->pc = 0x16624cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951580)));
    // 0x166250: 0x8c850810  lw          $a1, 0x810($a0)
    ctx->pc = 0x166250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
    // 0x166254: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x166254u;
    SET_GPR_U32(ctx, 31, 0x16625Cu);
    ctx->pc = 0x166258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166254u;
    // 0x166258: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x166254u, 0x16625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16625Cu;
label_16625c:
    // 0x16625c: 0x12c0008c  beqz        $s6, . + 4 + (0x8C << 2)
    ctx->pc = 0x16625Cu;
    {
        const bool branch_taken_0x16625c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x166260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16625Cu;
        // 0x166260: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16625c) {
            ctx->pc = 0x166490u;
            goto label_166490;
        }
    }
    ctx->pc = 0x166264u;
    // 0x166264: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x166264u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_166268:
    // 0x166268: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x166268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16626c: 0x8e221088  lw          $v0, 0x1088($s1)
    ctx->pc = 0x16626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4232)));
    // 0x166270: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x166270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166274: 0x8e570008  lw          $s7, 0x8($s2)
    ctx->pc = 0x166274u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x166278: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x166278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x16627c: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x16627cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x166280: 0x24631080  addiu       $v1, $v1, 0x1080
    ctx->pc = 0x166280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4224));
    // 0x166284: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x166284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x166288: 0x8ee50000  lw          $a1, 0x0($s7)
    ctx->pc = 0x166288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x16628c: 0x3a23021  addu        $a2, $sp, $v0
    ctx->pc = 0x16628cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x166290: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x166290u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166294: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x166294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166298: 0x8ede0000  lw          $fp, 0x0($s6)
    ctx->pc = 0x166298u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x16629c: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x16629cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1662a0: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x1662a0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1662a4: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x1662a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1662a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1662a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1662ac: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1662acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1662b0: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1662B0u;
    {
        const bool branch_taken_0x1662b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1662B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662B0u;
        // 0x1662b4: 0xae241088  sw          $a0, 0x1088($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662b0) {
            ctx->pc = 0x1662DCu;
            goto label_1662dc;
        }
    }
    ctx->pc = 0x1662B8u;
    // 0x1662b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1662b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1662bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1662bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1662c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1662c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1662c4: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x1662C4u;
    SET_GPR_U32(ctx, 31, 0x1662CCu);
    ctx->pc = 0x1662C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1662C4u;
    // 0x1662c8: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x1662C4u, 0x1662CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662CCu;
label_1662cc:
    // 0x1662cc: 0x8e221088  lw          $v0, 0x1088($s1)
    ctx->pc = 0x1662ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4232)));
    // 0x1662d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1662d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1662d4: 0x3a21021  addu        $v0, $sp, $v0
    ctx->pc = 0x1662d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1662d8: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x1662d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
label_1662dc:
    // 0x1662dc: 0x12950019  beq         $s4, $s5, . + 4 + (0x19 << 2)
    ctx->pc = 0x1662DCu;
    {
        const bool branch_taken_0x1662dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 21));
        ctx->pc = 0x1662E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662DCu;
        // 0x1662e0: 0x8e221088  lw          $v0, 0x1088($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662dc) {
            ctx->pc = 0x166344u;
            goto label_166344;
        }
    }
    ctx->pc = 0x1662E4u;
    // 0x1662e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1662e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1662e8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1662e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1662ec: 0x8c450148  lw          $a1, 0x148($v0)
    ctx->pc = 0x1662ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 328)));
    // 0x1662f0: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x1662f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x1662f4: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x1662f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x1662f8: 0x8cc3f168  lw          $v1, -0xE98($a2)
    ctx->pc = 0x1662f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32F168u));
    // 0x1662fc: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x1662fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x166300: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x166300u;
    {
        const bool branch_taken_0x166300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x166304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166300u;
        // 0x166304: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166300) {
            ctx->pc = 0x16632Cu;
            goto label_16632c;
        }
    }
    ctx->pc = 0x166308u;
    // 0x166308: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x166308u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x16630c: 0x0  nop
    ctx->pc = 0x16630cu;
    // NOP
label_166310:
    // 0x166310: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x166310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x166314: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x166314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x166318: 0x0  nop
    ctx->pc = 0x166318u;
    // NOP
    // 0x16631c: 0x0  nop
    ctx->pc = 0x16631cu;
    // NOP
    // 0x166320: 0x0  nop
    ctx->pc = 0x166320u;
    // NOP
    // 0x166324: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x166324u;
    {
        const bool branch_taken_0x166324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166324) {
            ctx->pc = 0x166328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166324u;
            // 0x166328: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166310u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_166310;
        }
    }
    ctx->pc = 0x16632Cu;
label_16632c:
    // 0x16632c: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x16632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x166330: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x166330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x166334: 0xacc2f168  sw          $v0, -0xE98($a2)
    ctx->pc = 0x166334u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 2));
    // 0x166338: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x166338u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x16633c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x16633cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x166340: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x166340u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_166344:
    // 0x166344: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x166344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166348: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x166348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16634c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x16634cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x166350: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x166350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166354: 0x92080018  lbu         $t0, 0x18($s0)
    ctx->pc = 0x166354u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x166358: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x166358u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16635c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16635cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x166360: 0x9604000a  lhu         $a0, 0xA($s0)
    ctx->pc = 0x166360u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x166364: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x166364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x166368: 0x8ee90008  lw          $t1, 0x8($s7)
    ctx->pc = 0x166368u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x16636c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x16636cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x166370: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x166370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x166374: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x166374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x166378: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x166378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x16637c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x16637cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x166380: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x166380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x166384: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x166384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166388: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x166388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16638c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x16638cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x166390: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x166390u;
    SET_GPR_U32(ctx, 31, 0x166398u);
    ctx->pc = 0x166394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166390u;
    // 0x166394: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x166390u, 0x166398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166398u;
label_166398:
    // 0x166398: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x166398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x16639c: 0x8c431048  lw          $v1, 0x1048($v0)
    ctx->pc = 0x16639cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x331048u));
    // 0x1663a0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1663a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1663a4: 0x24a2fff0  addiu       $v0, $a1, -0x10
    ctx->pc = 0x1663a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967280));
    // 0x1663a8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1663a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1663ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1663acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1663b0: 0x92420016  lbu         $v0, 0x16($s2)
    ctx->pc = 0x1663b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x1663b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1663B4u;
    {
        const bool branch_taken_0x1663b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1663B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663B4u;
        // 0x1663b8: 0x24022400  addiu       $v0, $zero, 0x2400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1663b4) {
            ctx->pc = 0x1663C8u;
            goto label_1663c8;
        }
    }
    ctx->pc = 0x1663BCu;
    // 0x1663bc: 0xaca2fff0  sw          $v0, -0x10($a1)
    ctx->pc = 0x1663bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967280), GPR_U32(ctx, 2));
    // 0x1663c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1663C0u;
    {
        const bool branch_taken_0x1663c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1663C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1663C0u;
        // 0x1663c4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1663c0) {
            ctx->pc = 0x1663D4u;
            goto label_1663d4;
        }
    }
    ctx->pc = 0x1663C8u;
label_1663c8:
    // 0x1663c8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1663c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1663cc: 0xaca2fff0  sw          $v0, -0x10($a1)
    ctx->pc = 0x1663ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294967280), GPR_U32(ctx, 2));
    // 0x1663d0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1663d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1663d4:
    // 0x1663d4: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1663d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x1663d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1663d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1663dc: 0x24070045  addiu       $a3, $zero, 0x45
    ctx->pc = 0x1663dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1663e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1663e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1663e4: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x1663E4u;
    SET_GPR_U32(ctx, 31, 0x1663ECu);
    ctx->pc = 0x1663E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1663E4u;
    // 0x1663e8: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x1663E4u, 0x1663ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1663ECu;
label_1663ec:
    // 0x1663ec: 0x2633c2d0  addiu       $s3, $s1, -0x3D30
    ctx->pc = 0x1663ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951632));
    // 0x1663f0: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x1663f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1663f4: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x1663f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x1663f8: 0x92450014  lbu         $a1, 0x14($s2)
    ctx->pc = 0x1663f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1663fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1663fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x166400: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x166400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x166404: 0x92420015  lbu         $v0, 0x15($s2)
    ctx->pc = 0x166404u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
    // 0x166408: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x166408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16640c: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x16640cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x166410: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x166410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x166414: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x166414u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x166418: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x166418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x16641c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x16641cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x166420: 0xc04fd64  jal         func_13F590
    ctx->pc = 0x166420u;
    SET_GPR_U32(ctx, 31, 0x166428u);
    ctx->pc = 0x166424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166420u;
    // 0x166424: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F590u, 0x166420u, 0x166428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166428u;
label_166428:
    // 0x166428: 0x8e22c2d0  lw          $v0, -0x3D30($s1)
    ctx->pc = 0x166428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951632)));
    // 0x16642c: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x16642cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x166430: 0x8c85f168  lw          $a1, -0xE98($a0)
    ctx->pc = 0x166430u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x32F168u));
    // 0x166434: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x166434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x166438: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x166438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16643c: 0x3c060200  lui         $a2, 0x200
    ctx->pc = 0x16643cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    // 0x166440: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x166440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x166444: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x166444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x166448: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x166448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x16644c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x16644cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x166450: 0x8c82f168  lw          $v0, -0xE98($a0)
    ctx->pc = 0x166450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
    // 0x166454: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x166454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x166458: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x166458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x16645c: 0xc04fd78  jal         func_13F5E0
    ctx->pc = 0x16645Cu;
    SET_GPR_U32(ctx, 31, 0x166464u);
    ctx->pc = 0x166460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16645Cu;
    // 0x166460: 0xac83f168  sw          $v1, -0xE98($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963560), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x16645Cu, 0x166464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166464u;
label_166464:
    // 0x166464: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x166464u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x166468: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x166468u;
    {
        const bool branch_taken_0x166468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166468u;
        // 0x16646c: 0x8e22c2d0  lw          $v0, -0x3D30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166468) {
            ctx->pc = 0x166488u;
            goto label_166488;
        }
    }
    ctx->pc = 0x166470u;
    // 0x166470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x166470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x166474: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x166474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x166478: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x166478u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16647c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x16647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x166480: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x166480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166484: 0xae22c2d0  sw          $v0, -0x3D30($s1)
    ctx->pc = 0x166484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294951632), GPR_U32(ctx, 2));
label_166488:
    // 0x166488: 0x17c0ff77  bnez        $fp, . + 4 + (-0x89 << 2)
    ctx->pc = 0x166488u;
    {
        const bool branch_taken_0x166488 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x16648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166488u;
        // 0x16648c: 0x3c110033  lui         $s1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166488) {
            ctx->pc = 0x166268u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_166268;
        }
    }
    ctx->pc = 0x166490u;
label_166490:
    // 0x166490: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x166490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x166494: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x166494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x166498: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x166498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16649c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x16649cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1664a0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1664a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1664a4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1664a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1664a8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1664a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1664ac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1664acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1664b0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1664b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1664b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1664b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1664b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1664B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1664BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1664B8u;
        // 0x1664bc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1664B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1664C0u;
}
