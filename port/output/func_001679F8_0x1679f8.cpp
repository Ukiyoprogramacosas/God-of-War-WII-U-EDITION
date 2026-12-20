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

// Function: func_001679F8
// Address: 0x1679f8 - 0x1685b8
void func_001679F8_0x1679f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001679F8_0x1679f8");
#endif

    switch (ctx->pc) {
        case 0x167a50u: goto label_167a50;
        case 0x167a70u: goto label_167a70;
        case 0x167a7cu: goto label_167a7c;
        case 0x167aa0u: goto label_167aa0;
        case 0x167b40u: goto label_167b40;
        case 0x167b7cu: goto label_167b7c;
        case 0x167b98u: goto label_167b98;
        case 0x167ba0u: goto label_167ba0;
        case 0x167d38u: goto label_167d38;
        case 0x167dd0u: goto label_167dd0;
        case 0x167e78u: goto label_167e78;
        case 0x167eb4u: goto label_167eb4;
        case 0x168044u: goto label_168044;
        case 0x168070u: goto label_168070;
        case 0x1680c8u: goto label_1680c8;
        case 0x16812cu: goto label_16812c;
        case 0x168168u: goto label_168168;
        case 0x1681ccu: goto label_1681cc;
        case 0x168240u: goto label_168240;
        case 0x1682c8u: goto label_1682c8;
        case 0x168300u: goto label_168300;
        case 0x1683a0u: goto label_1683a0;
        case 0x1684b8u: goto label_1684b8;
        case 0x1684f0u: goto label_1684f0;
        case 0x1684f4u: goto label_1684f4;
        case 0x168538u: goto label_168538;
        case 0x168548u: goto label_168548;
        case 0x168564u: goto label_168564;
        case 0x168584u: goto label_168584;
        default: break;
    }

    ctx->pc = 0x1679f8u;

    // 0x1679f8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1679f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1679fc: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1679fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x167a00: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x167a00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x167a04: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x167a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x167a08: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x167a08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167a0c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x167a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x167a10: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x167a10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167a14: 0xafa70090  sw          $a3, 0x90($sp)
    ctx->pc = 0x167a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 7));
    // 0x167a18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x167a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167a1c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x167a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167a20: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x167a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x167a24: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x167a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x167a28: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x167a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x167a2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x167a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167a30: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x167a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x167a34: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x167a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x167a38: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x167a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x167a3c: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x167a3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x167a40: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x167a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x167a44: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x167a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x167a48: 0xc059e18  jal         func_167860
    ctx->pc = 0x167A48u;
    SET_GPR_U32(ctx, 31, 0x167A50u);
    ctx->pc = 0x167A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A48u;
    // 0x167a4c: 0xe7b40180  swc1        $f20, 0x180($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x167860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167860u, 0x167A48u, 0x167A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A50u;
label_167a50:
    // 0x167a50: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x167a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x167a54: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x167a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x167a58: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x167a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x167a5c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x167a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x167a60: 0x506202c9  beql        $v1, $v0, . + 4 + (0x2C9 << 2)
    ctx->pc = 0x167A60u;
    {
        const bool branch_taken_0x167a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x167a60) {
            ctx->pc = 0x167A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167A60u;
            // 0x167a64: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168588u;
            goto label_168588;
        }
    }
    ctx->pc = 0x167A68u;
    // 0x167a68: 0xc0587bc  jal         func_161EF0
    ctx->pc = 0x167A68u;
    SET_GPR_U32(ctx, 31, 0x167A70u);
    ctx->pc = 0x167A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A68u;
    // 0x167a6c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161EF0u, 0x167A68u, 0x167A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A70u;
label_167a70:
    // 0x167a70: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x167a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x167a74: 0xc04fd50  jal         func_13F540
    ctx->pc = 0x167A74u;
    SET_GPR_U32(ctx, 31, 0x167A7Cu);
    ctx->pc = 0x167A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A74u;
    // 0x167a78: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x167A74u, 0x167A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167A7Cu;
label_167a7c:
    // 0x167a7c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x167a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x167a80: 0x3c041100  lui         $a0, 0x1100
    ctx->pc = 0x167a80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4352 << 16));
    // 0x167a84: 0x8c62f168  lw          $v0, -0xE98($v1)
    ctx->pc = 0x167a84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F168u));
    // 0x167a88: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x167a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x167a8c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x167a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x167a90: 0x8c62f168  lw          $v0, -0xE98($v1)
    ctx->pc = 0x167a90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F168u));
    // 0x167a94: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x167a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x167a98: 0xc04fd78  jal         func_13F5E0
    ctx->pc = 0x167A98u;
    SET_GPR_U32(ctx, 31, 0x167AA0u);
    ctx->pc = 0x167A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167A98u;
    // 0x167a9c: 0xac62f168  sw          $v0, -0xE98($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x167A98u, 0x167AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167AA0u;
label_167aa0:
    // 0x167aa0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x167aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167aa4: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x167aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x167aa8: 0x11100b  movn        $v0, $zero, $s1
    ctx->pc = 0x167aa8u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x167aac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x167aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x167ab0: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x167ab0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x167ab4: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x167ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x167ab8: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x167ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x167abc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x167abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x167ac0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x167ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x167ac4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x167ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x167ac8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x167ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x167acc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x167accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x167ad0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x167ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x167ad4: 0xffa00030  sd          $zero, 0x30($sp)
    ctx->pc = 0x167ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 0));
    // 0x167ad8: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x167ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x167adc: 0x3c07bf80  lui         $a3, 0xBF80
    ctx->pc = 0x167adcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49024 << 16));
    // 0x167ae0: 0x70673389  pcpyld      $a2, $v1, $a3
    ctx->pc = 0x167ae0u;
    SET_GPR_VEC(ctx, 6, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)));
    // 0x167ae4: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x167ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x167ae8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x167ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x167aec: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x167aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x167af0: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x167af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x167af4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x167af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x167af8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x167af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x167afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x167afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x167b00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x167b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x167b04: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x167b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x167b08: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x167b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x167b0c: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x167b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x167b10: 0x3c07bf80  lui         $a3, 0xBF80
    ctx->pc = 0x167b10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49024 << 16));
    // 0x167b14: 0x70671389  pcpyld      $v0, $v1, $a3
    ctx->pc = 0x167b14u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)));
    // 0x167b18: 0x704614c8  ppacw       $v0, $v0, $a2
    ctx->pc = 0x167b18u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x167b1c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x167b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x167b20: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x167b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x167b24: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x167b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x167b28: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x167b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x167b2c: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x167b2cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x167b30: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x167b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x167b34: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x167b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x167b38: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x167b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x167b3c: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x167b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_167b40:
    // 0x167b40: 0x8fa900b0  lw          $t1, 0xB0($sp)
    ctx->pc = 0x167b40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x167b44: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x167b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x167b48: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167B48u;
    {
        const bool branch_taken_0x167b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B48u;
        // 0x167b4c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b48) {
            ctx->pc = 0x167B7Cu;
            goto label_167b7c;
        }
    }
    ctx->pc = 0x167B50u;
    // 0x167b50: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x167b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x167b54: 0xafa900b0  sw          $t1, 0xB0($sp)
    ctx->pc = 0x167b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 9));
    // 0x167b58: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x167b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167b5c: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x167B5Cu;
    {
        const bool branch_taken_0x167b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167b5c) {
            ctx->pc = 0x167B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167B5Cu;
            // 0x167b60: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167B40u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_167b40;
        }
    }
    ctx->pc = 0x167B64u;
    // 0x167b64: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x167b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x167b68: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x167b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x167b6c: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x167B6Cu;
    {
        const bool branch_taken_0x167b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B6Cu;
        // 0x167b70: 0x8fa20098  lw          $v0, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b6c) {
            ctx->pc = 0x167B40u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_167b40;
        }
    }
    ctx->pc = 0x167B74u;
    // 0x167b74: 0xc059b16  jal         func_166C58
    ctx->pc = 0x167B74u;
    SET_GPR_U32(ctx, 31, 0x167B7Cu);
    ctx->pc = 0x166C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C58u, 0x167B74u, 0x167B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B7Cu;
label_167b7c:
    // 0x167b7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x167b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167b80: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x167b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x167b84: 0xafa300c4  sw          $v1, 0xC4($sp)
    ctx->pc = 0x167b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
    // 0x167b88: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x167b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x167b8c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x167b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x167b90: 0x10400272  beqz        $v0, . + 4 + (0x272 << 2)
    ctx->pc = 0x167B90u;
    {
        const bool branch_taken_0x167b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B90u;
        // 0x167b94: 0xafa000c8  sw          $zero, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b90) {
            ctx->pc = 0x16855Cu;
            goto label_16855c;
        }
    }
    ctx->pc = 0x167B98u;
label_167b98:
    // 0x167b98: 0x12c00241  beqz        $s6, . + 4 + (0x241 << 2)
    ctx->pc = 0x167B98u;
    {
        const bool branch_taken_0x167b98 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B98u;
        // 0x167b9c: 0x8fa500c4  lw          $a1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b98) {
            ctx->pc = 0x1684A0u;
            goto label_1684a0;
        }
    }
    ctx->pc = 0x167BA0u;
label_167ba0:
    // 0x167ba0: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x167ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x167ba4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x167ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x167ba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x167ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167bac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x167bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x167bb0: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x167bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x167bb4: 0x24421080  addiu       $v0, $v0, 0x1080
    ctx->pc = 0x167bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4224));
    // 0x167bb8: 0x8ca41088  lw          $a0, 0x1088($a1)
    ctx->pc = 0x167bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x331088u));
    // 0x167bbc: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x167bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x167bc0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x167bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x167bc4: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x167bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x167bc8: 0x34880  sll         $t1, $v1, 2
    ctx->pc = 0x167bc8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x167bcc: 0xafa900d8  sw          $t1, 0xD8($sp)
    ctx->pc = 0x167bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 9));
    // 0x167bd0: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x167bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x167bd4: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x167bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x167bd8: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x167bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x167bdc: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x167bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x167be0: 0xc6d40010  lwc1        $f20, 0x10($s6)
    ctx->pc = 0x167be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x167be4: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x167be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x167be8: 0x8fa900d4  lw          $t1, 0xD4($sp)
    ctx->pc = 0x167be8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x167bec: 0x8c5e0000  lw          $fp, 0x0($v0)
    ctx->pc = 0x167becu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167bf0: 0x4404a000  mfc1        $a0, $f20
    ctx->pc = 0x167bf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x167bf4: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x167bf4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x167bf8: 0x8ed50004  lw          $s5, 0x4($s6)
    ctx->pc = 0x167bf8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x167bfc: 0xacc91088  sw          $t1, 0x1088($a2)
    ctx->pc = 0x167bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4232), GPR_U32(ctx, 9));
    // 0x167c00: 0xd8a200b0  lqc2        $vf2, 0xB0($a1)
    ctx->pc = 0x167c00u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 176)));
    // 0x167c04: 0x4a211058  vmulx.w     $vf1, $vf2, $vf1x
    ctx->pc = 0x167c04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x167c08: 0xdca400c0  ld          $a0, 0xC0($a1)
    ctx->pc = 0x167c08u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 192)));
    // 0x167c0c: 0x4a220b3c  vmove.w     $vf2, $vf1
    ctx->pc = 0x167c0cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x167c10: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x167c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x167c14: 0x48321000  qmfc2.ni    $s2, $vf2
    ctx->pc = 0x167c14u;
    SET_GPR_VEC(ctx, 18, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x167c18: 0xffa40050  sd          $a0, 0x50($sp)
    ctx->pc = 0x167c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 4));
    // 0x167c1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c20: 0xdca300c8  ld          $v1, 0xC8($a1)
    ctx->pc = 0x167c20u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 200)));
    // 0x167c24: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x167C24u;
    {
        const bool branch_taken_0x167c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C24u;
        // 0x167c28: 0xffa30058  sd          $v1, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167c24) {
            ctx->pc = 0x167C68u;
            goto label_167c68;
        }
    }
    ctx->pc = 0x167C2Cu;
    // 0x167c2c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x167c2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x167c30: 0x705210a8  pceqw       $v0, $v0, $s2
    ctx->pc = 0x167c30u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 18)));
    // 0x167c34: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x167c34u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x167c38: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x167c38u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x167c3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x167c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x167c40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x167c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x167c44: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x167c44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x167c48: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x167C48u;
    {
        const bool branch_taken_0x167c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167c48) {
            ctx->pc = 0x167C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167C48u;
            // 0x167c4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167C6Cu;
            goto label_167c6c;
        }
    }
    ctx->pc = 0x167C50u;
    // 0x167c50: 0xdfa20030  ld          $v0, 0x30($sp)
    ctx->pc = 0x167c50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167c54: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167C54u;
    {
        const bool branch_taken_0x167c54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x167c54) {
            ctx->pc = 0x167C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167C54u;
            // 0x167c58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167C6Cu;
            goto label_167c6c;
        }
    }
    ctx->pc = 0x167C5Cu;
    // 0x167c5c: 0xdfa20038  ld          $v0, 0x38($sp)
    ctx->pc = 0x167c5cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x167c60: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x167C60u;
    {
        const bool branch_taken_0x167c60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x167c60) {
            ctx->pc = 0x167C6Cu;
            goto label_167c6c;
        }
    }
    ctx->pc = 0x167C68u;
label_167c68:
    // 0x167c68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x167c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_167c6c:
    // 0x167c6c: 0x10c0011f  beqz        $a2, . + 4 + (0x11F << 2)
    ctx->pc = 0x167C6Cu;
    {
        const bool branch_taken_0x167c6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x167C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C6Cu;
        // 0x167c70: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167c6c) {
            ctx->pc = 0x1680ECu;
            goto label_1680ec;
        }
    }
    ctx->pc = 0x167C74u;
    // 0x167c74: 0x8ca300d0  lw          $v1, 0xD0($a1)
    ctx->pc = 0x167c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x167c78: 0x96a20008  lhu         $v0, 0x8($s5)
    ctx->pc = 0x167c78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x167c7c: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x167c7cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    // 0x167c80: 0xafa400dc  sw          $a0, 0xDC($sp)
    ctx->pc = 0x167c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 4));
    // 0x167c84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x167c84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x167c88: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x167c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x167c8c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x167c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x167c90: 0x8ed0000c  lw          $s0, 0xC($s6)
    ctx->pc = 0x167c90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x167c94: 0xffa00060  sd          $zero, 0x60($sp)
    ctx->pc = 0x167c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 0));
    // 0x167c98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x167c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x167c9c: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x167c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x167ca0: 0x8c570000  lw          $s7, 0x0($v0)
    ctx->pc = 0x167ca0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167ca4: 0x8e63ed58  lw          $v1, -0x12A8($s3)
    ctx->pc = 0x167ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962520)));
    // 0x167ca8: 0x8e0200ac  lw          $v0, 0xAC($s0)
    ctx->pc = 0x167ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x167cac: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x167CACu;
    {
        const bool branch_taken_0x167cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x167CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CACu;
        // 0x167cb0: 0xfca40008  sd          $a0, 0x8($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167cac) {
            ctx->pc = 0x167D1Cu;
            goto label_167d1c;
        }
    }
    ctx->pc = 0x167CB4u;
    // 0x167cb4: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x167cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x167cb8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167CB8u;
    {
        const bool branch_taken_0x167cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x167CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CB8u;
        // 0x167cbc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167cb8) {
            ctx->pc = 0x167CECu;
            goto label_167cec;
        }
    }
    ctx->pc = 0x167CC0u;
    // 0x167cc0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x167cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x167cc4: 0x8c43398c  lw          $v1, 0x398C($v0)
    ctx->pc = 0x167cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14732)));
    // 0x167cc8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x167cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x167ccc: 0x8ca239a0  lw          $v0, 0x39A0($a1)
    ctx->pc = 0x167cccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3339A0u));
    // 0x167cd0: 0x8c843990  lw          $a0, 0x3990($a0)
    ctx->pc = 0x167cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x333990u));
    // 0x167cd4: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x167cd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x167cd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167cdc: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x167cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x167ce0: 0xaca239a0  sw          $v0, 0x39A0($a1)
    ctx->pc = 0x167ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 14752), GPR_U32(ctx, 2));
    // 0x167ce4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x167CE4u;
    {
        const bool branch_taken_0x167ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CE4u;
        // 0x167ce8: 0x839821  addu        $s3, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167ce4) {
            ctx->pc = 0x167D54u;
            goto label_167d54;
        }
    }
    ctx->pc = 0x167CECu;
label_167cec:
    // 0x167cec: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x167cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x167cf0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x167cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x167cf4: 0x8c433994  lw          $v1, 0x3994($v0)
    ctx->pc = 0x167cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x333994u));
    // 0x167cf8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x167cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x167cfc: 0x8ca2399c  lw          $v0, 0x399C($a1)
    ctx->pc = 0x167cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x33399Cu));
    // 0x167d00: 0x8c843998  lw          $a0, 0x3998($a0)
    ctx->pc = 0x167d00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x333998u));
    // 0x167d04: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x167d04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x167d08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167d0c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x167d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x167d10: 0xaca2399c  sw          $v0, 0x399C($a1)
    ctx->pc = 0x167d10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 14748), GPR_U32(ctx, 2));
    // 0x167d14: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x167D14u;
    {
        const bool branch_taken_0x167d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167D14u;
        // 0x167d18: 0x839821  addu        $s3, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167d14) {
            ctx->pc = 0x167D54u;
            goto label_167d54;
        }
    }
    ctx->pc = 0x167D1Cu;
label_167d1c:
    // 0x167d1c: 0x8e0200a0  lw          $v0, 0xA0($s0)
    ctx->pc = 0x167d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x167d20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167D20u;
    {
        const bool branch_taken_0x167d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167D20u;
        // 0x167d24: 0x26110098  addiu       $s1, $s0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167d20) {
            ctx->pc = 0x167D38u;
            goto label_167d38;
        }
    }
    ctx->pc = 0x167D28u;
    // 0x167d28: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x167d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167d2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x167d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167d30: 0xc0551d0  jal         func_154740
    ctx->pc = 0x167D30u;
    SET_GPR_U32(ctx, 31, 0x167D38u);
    ctx->pc = 0x167D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D30u;
    // 0x167d34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154740u, 0x167D30u, 0x167D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D38u;
label_167d38:
    // 0x167d38: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x167d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x167d3c: 0x8e63ed58  lw          $v1, -0x12A8($s3)
    ctx->pc = 0x167d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962520)));
    // 0x167d40: 0x8c42c7dc  lw          $v0, -0x3824($v0)
    ctx->pc = 0x167d40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C7DCu));
    // 0x167d44: 0xae0300ac  sw          $v1, 0xAC($s0)
    ctx->pc = 0x167d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 3));
    // 0x167d48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x167d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x167d4c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x167d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x167d50: 0x8c530008  lw          $s3, 0x8($v0)
    ctx->pc = 0x167d50u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_167d54:
    // 0x167d54: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x167d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x167d58: 0x262a021  addu        $s4, $s3, $v0
    ctx->pc = 0x167d58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x167d5c: 0xa69e0004  sh          $fp, 0x4($s4)
    ctx->pc = 0x167d5cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 30));
    // 0x167d60: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x167d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x167d64: 0xdfa40058  ld          $a0, 0x58($sp)
    ctx->pc = 0x167d64u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x167d68: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x167d68u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x167d6c: 0xffa40038  sd          $a0, 0x38($sp)
    ctx->pc = 0x167d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 4));
    // 0x167d70: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x167d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x167d74: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x167d74u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x167d78: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x167d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x167d7c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x167d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x167d80: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x167d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x167d84: 0xde020008  ld          $v0, 0x8($s0)
    ctx->pc = 0x167d84u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x167d88: 0x30650080  andi        $a1, $v1, 0x80
    ctx->pc = 0x167d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x167d8c: 0xffa30060  sd          $v1, 0x60($sp)
    ctx->pc = 0x167d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 3));
    // 0x167d90: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x167d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x167d94: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x167d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x167d98: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x167d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x167d9c: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x167d9cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x167da0: 0xffa20080  sd          $v0, 0x80($sp)
    ctx->pc = 0x167da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 2));
    // 0x167da4: 0xde020008  ld          $v0, 0x8($s0)
    ctx->pc = 0x167da4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x167da8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x167da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x167dac: 0xffa20088  sd          $v0, 0x88($sp)
    ctx->pc = 0x167dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    // 0x167db0: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x167DB0u;
    {
        const bool branch_taken_0x167db0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x167DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167DB0u;
        // 0x167db4: 0xffa40068  sd          $a0, 0x68($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167db0) {
            ctx->pc = 0x167E14u;
            goto label_167e14;
        }
    }
    ctx->pc = 0x167DB8u;
    // 0x167db8: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x167db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x167dbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x167dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167dc0: 0x8fa600dc  lw          $a2, 0xDC($sp)
    ctx->pc = 0x167dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x167dc4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x167dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167dc8: 0xc059cc6  jal         func_167318
    ctx->pc = 0x167DC8u;
    SET_GPR_U32(ctx, 31, 0x167DD0u);
    ctx->pc = 0x167DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167DC8u;
    // 0x167dcc: 0x3c110005  lui         $s1, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)5 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167318u, 0x167DC8u, 0x167DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167DD0u;
label_167dd0:
    // 0x167dd0: 0x3631360b  ori         $s1, $s1, 0x360B
    ctx->pc = 0x167dd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)13835);
    // 0x167dd4: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x167dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x167dd8: 0x3c040005  lui         $a0, 0x5
    ctx->pc = 0x167dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)5 << 16));
    // 0x167ddc: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x167ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x167de0: 0x8fa900b4  lw          $t1, 0xB4($sp)
    ctx->pc = 0x167de0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x167de4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x167de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x167de8: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x167de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x167dec: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x167decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x167df0: 0x202480b  movn        $t1, $s0, $v0
    ctx->pc = 0x167df0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 16));
    // 0x167df4: 0x86880b  movn        $s1, $a0, $a2
    ctx->pc = 0x167df4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x167df8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x167DF8u;
    {
        const bool branch_taken_0x167df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167DF8u;
        // 0x167dfc: 0xafa900b4  sw          $t1, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167df8) {
            ctx->pc = 0x167E18u;
            goto label_167e18;
        }
    }
    ctx->pc = 0x167E00u;
    // 0x167e00: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x167e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x167e04: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x167e04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x167e08: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x167e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x167e0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x167E0Cu;
    {
        const bool branch_taken_0x167e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E0Cu;
        // 0x167e10: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e0c) {
            ctx->pc = 0x167E18u;
            goto label_167e18;
        }
    }
    ctx->pc = 0x167E14u;
label_167e14:
    // 0x167e14: 0x3c110005  lui         $s1, 0x5
    ctx->pc = 0x167e14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)5 << 16));
label_167e18:
    // 0x167e18: 0x8ee20044  lw          $v0, 0x44($s7)
    ctx->pc = 0x167e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 68)));
    // 0x167e1c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x167E1Cu;
    {
        const bool branch_taken_0x167e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E1Cu;
        // 0x167e20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e1c) {
            ctx->pc = 0x167E58u;
            goto label_167e58;
        }
    }
    ctx->pc = 0x167E24u;
    // 0x167e24: 0x4be00053  vmaxw.xyzw  $vf1, $vf0, $vf0w
    ctx->pc = 0x167e24u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x167e28: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x167e28u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x167e2c: 0x724210a8  pceqw       $v0, $s2, $v0
    ctx->pc = 0x167e2cu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 18), GPR_VEC(ctx, 2)));
    // 0x167e30: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x167e30u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x167e34: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x167e34u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x167e38: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x167e38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x167e3c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x167e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x167e40: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x167e40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x167e44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x167E44u;
    {
        const bool branch_taken_0x167e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E44u;
        // 0x167e48: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e44) {
            ctx->pc = 0x167E58u;
            goto label_167e58;
        }
    }
    ctx->pc = 0x167E4Cu;
    // 0x167e4c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x167e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x167e50: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x167E50u;
    {
        const bool branch_taken_0x167e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E50u;
        // 0x167e54: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e50) {
            ctx->pc = 0x167EB4u;
            goto label_167eb4;
        }
    }
    ctx->pc = 0x167E58u;
label_167e58:
    // 0x167e58: 0x8c431048  lw          $v1, 0x1048($v0)
    ctx->pc = 0x167e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4168)));
    // 0x167e5c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x167e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x167e60: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x167e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x167e64: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x167e64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x167e68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x167e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x167e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167e70: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x167e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x167e74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x167e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_167e78:
    // 0x167e78: 0x0  nop
    ctx->pc = 0x167e78u;
    // NOP
    // 0x167e7c: 0x0  nop
    ctx->pc = 0x167e7cu;
    // NOP
    // 0x167e80: 0x0  nop
    ctx->pc = 0x167e80u;
    // NOP
    // 0x167e84: 0x0  nop
    ctx->pc = 0x167e84u;
    // NOP
    // 0x167e88: 0x0  nop
    ctx->pc = 0x167e88u;
    // NOP
    // 0x167e8c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x167E8Cu;
    {
        const bool branch_taken_0x167e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x167E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167E8Cu;
        // 0x167e90: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167e8c) {
            ctx->pc = 0x167E78u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_167e78;
        }
    }
    ctx->pc = 0x167E94u;
    // 0x167e94: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x167e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x167e98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x167e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167e9c: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x167e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x167ea0: 0x701244a9  por         $t0, $zero, $s2
    ctx->pc = 0x167ea0u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 18)));
    // 0x167ea4: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x167ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x167ea8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x167ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167eac: 0xc0550dc  jal         func_154370
    ctx->pc = 0x167EACu;
    SET_GPR_U32(ctx, 31, 0x167EB4u);
    ctx->pc = 0x167EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167EACu;
    // 0x167eb0: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154370u, 0x167EACu, 0x167EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167EB4u;
label_167eb4:
    // 0x167eb4: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x167eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x167eb8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x167eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x167ebc: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x167ebcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x167ec0: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x167ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x167ec4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x167ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167ec8: 0xd8610020  lqc2        $vf1, 0x20($v1)
    ctx->pc = 0x167ec8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x167ecc: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x167eccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x167ed0: 0xd8620000  lqc2        $vf2, 0x0($v1)
    ctx->pc = 0x167ed0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167ed4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x167ed4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x167ed8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x167ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x167edc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x167edcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x167ee0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167ee0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x167ee4: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x167ee4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x167ee8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x167ee8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x167eec: 0x4b031058  vmulx.x     $vf1, $vf2, $vf3x
    ctx->pc = 0x167eecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x167ef0: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x167ef0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x167ef4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x167ef4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x167ef8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167ef8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x167efc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x167efcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x167f00: 0x4a831058  vmulx.y     $vf1, $vf2, $vf3x
    ctx->pc = 0x167f00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x167f04: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x167f04u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x167f08: 0x700417c9  prot3w      $v0, $a0
    ctx->pc = 0x167f08u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 4)));
    // 0x167f0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x167f0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x167f10: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167f10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x167f14: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x167f14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x167f18: 0x4a431098  vmulx.z     $vf2, $vf2, $vf3x
    ctx->pc = 0x167f18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x167f1c: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x167f1cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x167f20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x167f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x167f24: 0x70052789  pexew       $a0, $a1
    ctx->pc = 0x167f24u;
    SET_GPR_VEC(ctx, 4, PS2_PEXEW(GPR_VEC(ctx, 5)));
    // 0x167f28: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x167f28u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x167f2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x167f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x167f30: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x167f30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x167f34: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x167f34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x167f38: 0x21238  dsll        $v0, $v0, 8
    ctx->pc = 0x167f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 8);
    // 0x167f3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x167f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x167f40: 0x7403c  dsll32      $t0, $a3, 0
    ctx->pc = 0x167f40u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) << (32 + 0));
    // 0x167f44: 0x8283e  dsrl32      $a1, $t0, 0
    ctx->pc = 0x167f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x167f48: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x167f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x167f4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x167f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x167f50: 0x53638  dsll        $a2, $a1, 24
    ctx->pc = 0x167f50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << 24);
    // 0x167f54: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x167f54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x167f58: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x167f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x167f5c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x167f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x167f60: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x167f60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x167f64: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x167f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x167f68: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x167f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x167f6c: 0x3404fe00  ori         $a0, $zero, 0xFE00
    ctx->pc = 0x167f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
    // 0x167f70: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x167f70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x167f74: 0xfe820048  sd          $v0, 0x48($s4)
    ctx->pc = 0x167f74u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 72), GPR_U64(ctx, 2));
    // 0x167f78: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x167f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x167f7c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x167f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x167f80: 0x14e20007  bne         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x167F80u;
    {
        const bool branch_taken_0x167f80 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x167F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167F80u;
        // 0x167f84: 0xfe830038  sd          $v1, 0x38($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 56), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167f80) {
            ctx->pc = 0x167FA0u;
            goto label_167fa0;
        }
    }
    ctx->pc = 0x167F88u;
    // 0x167f88: 0xdfa20060  ld          $v0, 0x60($sp)
    ctx->pc = 0x167f88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x167f8c: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x167f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x167f90: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x167f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x167f94: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x167F94u;
    {
        const bool branch_taken_0x167f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167f94) {
            ctx->pc = 0x167F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167F94u;
            // 0x167f98: 0xfe910058  sd          $s1, 0x58($s4) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 20), 88), GPR_U64(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167FC8u;
            goto label_167fc8;
        }
    }
    ctx->pc = 0x167F9Cu;
    // 0x167f9c: 0x0  nop
    ctx->pc = 0x167f9cu;
    // NOP
label_167fa0:
    // 0x167fa0: 0xdfa30060  ld          $v1, 0x60($sp)
    ctx->pc = 0x167fa0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x167fa4: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x167fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x167fa8: 0xdfa20068  ld          $v0, 0x68($sp)
    ctx->pc = 0x167fa8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x167fac: 0x3c04fff7  lui         $a0, 0xFFF7
    ctx->pc = 0x167facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65527 << 16));
    // 0x167fb0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x167fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x167fb4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x167fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x167fb8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x167fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x167fbc: 0xffa30060  sd          $v1, 0x60($sp)
    ctx->pc = 0x167fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 3));
    // 0x167fc0: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x167fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x167fc4: 0xfe910058  sd          $s1, 0x58($s4)
    ctx->pc = 0x167fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 88), GPR_U64(ctx, 17));
label_167fc8:
    // 0x167fc8: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x167fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x167fcc: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x167fccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
    // 0x167fd0: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x167fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x167fd4: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x167fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x167fd8: 0x8fa900d0  lw          $t1, 0xD0($sp)
    ctx->pc = 0x167fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x167fdc: 0x93a20063  lbu         $v0, 0x63($sp)
    ctx->pc = 0x167fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 99)));
    // 0x167fe0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x167fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x167fe4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x167fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x167fe8: 0x8fa900d8  lw          $t1, 0xD8($sp)
    ctx->pc = 0x167fe8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x167fec: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x167fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x167ff0: 0xfe820068  sd          $v0, 0x68($s4)
    ctx->pc = 0x167ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 104), GPR_U64(ctx, 2));
    // 0x167ff4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x167ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x167ff8: 0x8c770000  lw          $s7, 0x0($v1)
    ctx->pc = 0x167ff8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167ffc: 0x3a98821  addu        $s1, $sp, $t1
    ctx->pc = 0x167ffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
    // 0x168000: 0xdfa20060  ld          $v0, 0x60($sp)
    ctx->pc = 0x168000u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x168004: 0x9cc4f19c  lwu         $a0, -0xE64($a2)
    ctx->pc = 0x168004u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 6), 4294963612)));
    // 0x168008: 0x9ce3f1a0  lwu         $v1, -0xE60($a3)
    ctx->pc = 0x168008u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 7), 4294963616)));
    // 0x16800c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x16800cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x168010: 0x42638  dsll        $a0, $a0, 24
    ctx->pc = 0x168010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 24);
    // 0x168014: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x168014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x168018: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x168018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x16801c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16801cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x168020: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x168020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x168024: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x168024u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x168028: 0x12e80007  beq         $s7, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x168028u;
    {
        const bool branch_taken_0x168028 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 8));
        ctx->pc = 0x16802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168028u;
        // 0x16802c: 0xfe830078  sd          $v1, 0x78($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 120), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168028) {
            ctx->pc = 0x168048u;
            goto label_168048;
        }
    }
    ctx->pc = 0x168030u;
    // 0x168030: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x168030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168034: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x168034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168038: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x168038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16803c: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x16803Cu;
    SET_GPR_U32(ctx, 31, 0x168044u);
    ctx->pc = 0x168040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16803Cu;
    // 0x168040: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x16803Cu, 0x168044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168044u;
label_168044:
    // 0x168044: 0xae370000  sw          $s7, 0x0($s1)
    ctx->pc = 0x168044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 23));
label_168048:
    // 0x168048: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x168048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x16804c: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x16804cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x168050: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x168050u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x168054: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x168054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x168058: 0x8cc4f168  lw          $a0, -0xE98($a2)
    ctx->pc = 0x168058u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32F168u));
    // 0x16805c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x16805cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x168060: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x168060u;
    {
        const bool branch_taken_0x168060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x168060) {
            ctx->pc = 0x168064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168060u;
            // 0x168064: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168090u;
            goto label_168090;
        }
    }
    ctx->pc = 0x168068u;
    // 0x168068: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x168068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x16806c: 0x0  nop
    ctx->pc = 0x16806cu;
    // NOP
label_168070:
    // 0x168070: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x168070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x168074: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x168074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x168078: 0x0  nop
    ctx->pc = 0x168078u;
    // NOP
    // 0x16807c: 0x0  nop
    ctx->pc = 0x16807cu;
    // NOP
    // 0x168080: 0x0  nop
    ctx->pc = 0x168080u;
    // NOP
    // 0x168084: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x168084u;
    {
        const bool branch_taken_0x168084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168084) {
            ctx->pc = 0x168088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168084u;
            // 0x168088: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168070u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_168070;
        }
    }
    ctx->pc = 0x16808Cu;
    // 0x16808c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x16808cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_168090:
    // 0x168090: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x168090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x168094: 0xac930004  sw          $s3, 0x4($a0)
    ctx->pc = 0x168094u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 19));
    // 0x168098: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x168098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x16809c: 0xacc2f168  sw          $v0, -0xE98($a2)
    ctx->pc = 0x16809cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 2));
    // 0x1680a0: 0x8c831088  lw          $v1, 0x1088($a0)
    ctx->pc = 0x1680a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x331088u));
    // 0x1680a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1680a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1680a8: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x1680a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x1680ac: 0x8c650140  lw          $a1, 0x140($v1)
    ctx->pc = 0x1680acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x1680b0: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x1680b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x1680b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1680b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680b8: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x1680b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1680bc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1680BCu;
    {
        const bool branch_taken_0x1680bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1680C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1680BCu;
        // 0x1680c0: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1680bc) {
            ctx->pc = 0x168184u;
            goto label_168184;
        }
    }
    ctx->pc = 0x1680C4u;
    // 0x1680c4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1680c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_1680c8:
    // 0x1680c8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1680c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1680cc: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x1680ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1680d0: 0x0  nop
    ctx->pc = 0x1680d0u;
    // NOP
    // 0x1680d4: 0x0  nop
    ctx->pc = 0x1680d4u;
    // NOP
    // 0x1680d8: 0x0  nop
    ctx->pc = 0x1680d8u;
    // NOP
    // 0x1680dc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1680DCu;
    {
        const bool branch_taken_0x1680dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1680dc) {
            ctx->pc = 0x1680E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1680DCu;
            // 0x1680e0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1680C8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1680c8;
        }
    }
    ctx->pc = 0x1680E4u;
    // 0x1680e4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1680E4u;
    {
        const bool branch_taken_0x1680e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1680E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1680E4u;
        // 0x1680e8: 0x24620010  addiu       $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1680e4) {
            ctx->pc = 0x168188u;
            goto label_168188;
        }
    }
    ctx->pc = 0x1680ECu;
label_1680ec:
    // 0x1680ec: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x1680ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1680f0: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x1680f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1680f4: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x1680f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1680f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1680f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1680fc: 0x8fa900d8  lw          $t1, 0xD8($sp)
    ctx->pc = 0x1680fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x168100: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x168100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x168104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x168104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x168108: 0x3a98021  addu        $s0, $sp, $t1
    ctx->pc = 0x168108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
    // 0x16810c: 0x8c770000  lw          $s7, 0x0($v1)
    ctx->pc = 0x16810cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168110: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x168110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x168114: 0x12e20006  beq         $s7, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168114u;
    {
        const bool branch_taken_0x168114 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x168118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168114u;
        // 0x168118: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168114) {
            ctx->pc = 0x168130u;
            goto label_168130;
        }
    }
    ctx->pc = 0x16811Cu;
    // 0x16811c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x16811cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x168120: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x168120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168124: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x168124u;
    SET_GPR_U32(ctx, 31, 0x16812Cu);
    ctx->pc = 0x168128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168124u;
    // 0x168128: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x168124u, 0x16812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16812Cu;
label_16812c:
    // 0x16812c: 0xae170000  sw          $s7, 0x0($s0)
    ctx->pc = 0x16812cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 23));
label_168130:
    // 0x168130: 0x1237001a  beq         $s1, $s7, . + 4 + (0x1A << 2)
    ctx->pc = 0x168130u;
    {
        const bool branch_taken_0x168130 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x168134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168130u;
        // 0x168134: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168130) {
            ctx->pc = 0x16819Cu;
            goto label_16819c;
        }
    }
    ctx->pc = 0x168138u;
    // 0x168138: 0x8c621088  lw          $v0, 0x1088($v1)
    ctx->pc = 0x168138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4232)));
    // 0x16813c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16813cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x168140: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x168140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x168144: 0x8c450148  lw          $a1, 0x148($v0)
    ctx->pc = 0x168144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 328)));
    // 0x168148: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x168148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x16814c: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x16814cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x168150: 0x8cc3f168  lw          $v1, -0xE98($a2)
    ctx->pc = 0x168150u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32F168u));
    // 0x168154: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x168154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x168158: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x168158u;
    {
        const bool branch_taken_0x168158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168158u;
        // 0x16815c: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168158) {
            ctx->pc = 0x168184u;
            goto label_168184;
        }
    }
    ctx->pc = 0x168160u;
    // 0x168160: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x168160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x168164: 0x0  nop
    ctx->pc = 0x168164u;
    // NOP
label_168168:
    // 0x168168: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x168168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x16816c: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x16816cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x168170: 0x0  nop
    ctx->pc = 0x168170u;
    // NOP
    // 0x168174: 0x0  nop
    ctx->pc = 0x168174u;
    // NOP
    // 0x168178: 0x0  nop
    ctx->pc = 0x168178u;
    // NOP
    // 0x16817c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16817Cu;
    {
        const bool branch_taken_0x16817c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16817c) {
            ctx->pc = 0x168180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16817Cu;
            // 0x168180: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168168u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_168168;
        }
    }
    ctx->pc = 0x168184u;
label_168184:
    // 0x168184: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x168184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_168188:
    // 0x168188: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x168188u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x16818c: 0xacc2f168  sw          $v0, -0xE98($a2)
    ctx->pc = 0x16818cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 2));
    // 0x168190: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x168190u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x168194: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x168194u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x168198: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x168198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_16819c:
    // 0x16819c: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x16819cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1681a0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1681a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1681a4: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x1681a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1681a8: 0x48880  sll         $s1, $a0, 2
    ctx->pc = 0x1681a8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1681ac: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x1681acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1681b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1681b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1681b4: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1681B4u;
    {
        const bool branch_taken_0x1681b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1681B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681B4u;
        // 0x1681b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681b4) {
            ctx->pc = 0x1681D4u;
            goto label_1681d4;
        }
    }
    ctx->pc = 0x1681BCu;
    // 0x1681bc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1681bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1681c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1681c4: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x1681C4u;
    SET_GPR_U32(ctx, 31, 0x1681CCu);
    ctx->pc = 0x1681C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681C4u;
    // 0x1681c8: 0x2407004c  addiu       $a3, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x1681C4u, 0x1681CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681CCu;
label_1681cc:
    // 0x1681cc: 0x8fa600bc  lw          $a2, 0xBC($sp)
    ctx->pc = 0x1681ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1681d0: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x1681d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_1681d4:
    // 0x1681d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1681d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1681d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1681d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1681dc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1681dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1681e0: 0x92c20016  lbu         $v0, 0x16($s6)
    ctx->pc = 0x1681e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 22)));
    // 0x1681e4: 0x8fa900bc  lw          $t1, 0xBC($sp)
    ctx->pc = 0x1681e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1681e8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x1681e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1681ec: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x1681ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x1681f0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1681F0u;
    {
        const bool branch_taken_0x1681f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1681F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681F0u;
        // 0x1681f4: 0x8d230030  lw          $v1, 0x30($t1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681f0) {
            ctx->pc = 0x168204u;
            goto label_168204;
        }
    }
    ctx->pc = 0x1681F8u;
    // 0x1681f8: 0x34620004  ori         $v0, $v1, 0x4
    ctx->pc = 0x1681f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1681fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1681FCu;
    {
        const bool branch_taken_0x1681fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681FCu;
        // 0x168200: 0x829025  or          $s2, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681fc) {
            ctx->pc = 0x168208u;
            goto label_168208;
        }
    }
    ctx->pc = 0x168204u;
label_168204:
    // 0x168204: 0x839025  or          $s2, $a0, $v1
    ctx->pc = 0x168204u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_168208:
    // 0x168208: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x168208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x16820c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x16820cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x168210: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x168210u;
    {
        const bool branch_taken_0x168210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x168214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168210u;
        // 0x168214: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168210) {
            ctx->pc = 0x168244u;
            goto label_168244;
        }
    }
    ctx->pc = 0x168218u;
    // 0x168218: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x168218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x16821c: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x16821cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x168220: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x168220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x168224: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x168224u;
    {
        const bool branch_taken_0x168224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x168228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168224u;
        // 0x168228: 0x2439025  or          $s2, $s2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168224) {
            ctx->pc = 0x168244u;
            goto label_168244;
        }
    }
    ctx->pc = 0x16822Cu;
    // 0x16822c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16822cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168230: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x168230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x168234: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x168234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168238: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x168238u;
    SET_GPR_U32(ctx, 31, 0x168240u);
    ctx->pc = 0x16823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168238u;
    // 0x16823c: 0x24070046  addiu       $a3, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x168238u, 0x168240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168240u;
label_168240:
    // 0x168240: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x168240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_168244:
    // 0x168244: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x168244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x168248: 0x36470004  ori         $a3, $s2, 0x4
    ctx->pc = 0x168248u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
    // 0x16824c: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x16824cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x168250: 0x92a60018  lbu         $a2, 0x18($s5)
    ctx->pc = 0x168250u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x168254: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x168254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x168258: 0x96a9000a  lhu         $t1, 0xA($s5)
    ctx->pc = 0x168258u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x16825c: 0x92c50014  lbu         $a1, 0x14($s6)
    ctx->pc = 0x16825cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x168260: 0xdfa30050  ld          $v1, 0x50($sp)
    ctx->pc = 0x168260u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x168264: 0x1252818  mult        $a1, $t1, $a1
    ctx->pc = 0x168264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x168268: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x168268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x16826c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x16826cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x168270: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x168270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x168274: 0xe3900b  movn        $s2, $a3, $v1
    ctx->pc = 0x168274u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 7));
    // 0x168278: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x168278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x16827c: 0x2442024  and         $a0, $s2, $a0
    ctx->pc = 0x16827cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x168280: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x168280u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x168284: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x168284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x168288: 0x839025  or          $s2, $a0, $v1
    ctx->pc = 0x168288u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x16828c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x16828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x168290: 0x32430040  andi        $v1, $s2, 0x40
    ctx->pc = 0x168290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
    // 0x168294: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x168294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x168298: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x168298u;
    {
        const bool branch_taken_0x168298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168298u;
        // 0x16829c: 0x455821  addu        $t3, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168298) {
            ctx->pc = 0x1682ACu;
            goto label_1682ac;
        }
    }
    ctx->pc = 0x1682A0u;
    // 0x1682a0: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1682a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1682a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1682A4u;
    {
        const bool branch_taken_0x1682a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682A4u;
        // 0x1682a8: 0x8c68000c  lw          $t0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682a4) {
            ctx->pc = 0x1682C4u;
            goto label_1682c4;
        }
    }
    ctx->pc = 0x1682ACu;
label_1682ac:
    // 0x1682ac: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1682acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1682b0: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x1682b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1682b4: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x1682b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1682b8: 0x3842001d  xori        $v0, $v0, 0x1D
    ctx->pc = 0x1682b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)29);
    // 0x1682bc: 0x25030040  addiu       $v1, $t0, 0x40
    ctx->pc = 0x1682bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x1682c0: 0x62400a  movz        $t0, $v1, $v0
    ctx->pc = 0x1682c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
label_1682c4:
    // 0x1682c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1682c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1682c8:
    // 0x1682c8: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1682c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1682cc: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x1682ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1682d0: 0x8b1021  addu        $v0, $a0, $t3
    ctx->pc = 0x1682d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1682d4: 0xe9182b  sltu        $v1, $a3, $t1
    ctx->pc = 0x1682d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1682d8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1682D8u;
    {
        const bool branch_taken_0x1682d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682D8u;
        // 0x1682dc: 0x8c4a0000  lw          $t2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682d8) {
            ctx->pc = 0x16831Cu;
            goto label_16831c;
        }
    }
    ctx->pc = 0x1682E0u;
    // 0x1682e0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1682e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1682e4: 0x25450001  addiu       $a1, $t2, 0x1
    ctx->pc = 0x1682e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1682e8: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x1682e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1682ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1682ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1682f0: 0x5445000b  bnel        $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1682F0u;
    {
        const bool branch_taken_0x1682f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1682f0) {
            ctx->pc = 0x1682F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1682F0u;
            // 0x1682f4: 0xe61823  subu        $v1, $a3, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168320u;
            goto label_168320;
        }
    }
    ctx->pc = 0x1682F8u;
    // 0x1682f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1682f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1682fc: 0x0  nop
    ctx->pc = 0x1682fcu;
    // NOP
label_168300:
    // 0x168300: 0xe9102b  sltu        $v0, $a3, $t1
    ctx->pc = 0x168300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x168304: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x168304u;
    {
        const bool branch_taken_0x168304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168304u;
        // 0x168308: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168304) {
            ctx->pc = 0x16831Cu;
            goto label_16831c;
        }
    }
    ctx->pc = 0x16830Cu;
    // 0x16830c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16830cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168310: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x168310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x168314: 0x5045fffa  beql        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x168314u;
    {
        const bool branch_taken_0x168314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x168314) {
            ctx->pc = 0x168318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168314u;
            // 0x168318: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168300u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_168300;
        }
    }
    ctx->pc = 0x16831Cu;
label_16831c:
    // 0x16831c: 0xe61823  subu        $v1, $a3, $a2
    ctx->pc = 0x16831cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_168320:
    // 0x168320: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x168320u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
    // 0x168324: 0x8e65f168  lw          $a1, -0xE98($s3)
    ctx->pc = 0x168324u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x32F168u));
    // 0x168328: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x168328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16832c: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x16832cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x168330: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x168330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x168334: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x168334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x168338: 0x3c066c00  lui         $a2, 0x6C00
    ctx->pc = 0x168338u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27648 << 16));
    // 0x16833c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x16833cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x168340: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x168340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x168344: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x168344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x168348: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x168348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x16834c: 0x8e65f168  lw          $a1, -0xE98($s3)
    ctx->pc = 0x16834cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963560)));
    // 0x168350: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x168350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x168354: 0xa1180  sll         $v0, $t2, 6
    ctx->pc = 0x168354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    // 0x168358: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x168358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x16835c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x16835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x168360: 0x24a30010  addiu       $v1, $a1, 0x10
    ctx->pc = 0x168360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x168364: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x168364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168368: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x168368u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x16836c: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x16836cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x168370: 0xc9102b  sltu        $v0, $a2, $t1
    ctx->pc = 0x168370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x168374: 0xae63f168  sw          $v1, -0xE98($s3)
    ctx->pc = 0x168374u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294963560), GPR_U32(ctx, 3));
    // 0x168378: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x168378u;
    {
        const bool branch_taken_0x168378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168378u;
        // 0x16837c: 0xaca00008  sw          $zero, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168378) {
            ctx->pc = 0x1682C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1682c8;
        }
    }
    ctx->pc = 0x168380u;
    // 0x168380: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x168380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x168384: 0x3242007f  andi        $v0, $s2, 0x7F
    ctx->pc = 0x168384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)127);
    // 0x168388: 0x8c64c29c  lw          $a0, -0x3D64($v1)
    ctx->pc = 0x168388u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C29Cu));
    // 0x16838c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16838cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x168390: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x168390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x168394: 0x32460020  andi        $a2, $s2, 0x20
    ctx->pc = 0x168394u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x168398: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x168398u;
    SET_GPR_U32(ctx, 31, 0x1683A0u);
    ctx->pc = 0x16839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168398u;
    // 0x16839c: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x168398u, 0x1683A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683A0u;
label_1683a0:
    // 0x1683a0: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x1683a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x1683a4: 0x8e64f168  lw          $a0, -0xE98($s3)
    ctx->pc = 0x1683a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963560)));
    // 0x1683a8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1683a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1683ac: 0x27c80045  addiu       $t0, $fp, 0x45
    ctx->pc = 0x1683acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 69));
    // 0x1683b0: 0x3c0b002a  lui         $t3, 0x2A
    ctx->pc = 0x1683b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)42 << 16));
    // 0x1683b4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1683b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1683b8: 0x2570c2d0  addiu       $s0, $t3, -0x3D30
    ctx->pc = 0x1683b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 4294951632));
    // 0x1683bc: 0x3c110300  lui         $s1, 0x300
    ctx->pc = 0x1683bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)768 << 16));
    // 0x1683c0: 0x3c0a0400  lui         $t2, 0x400
    ctx->pc = 0x1683c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1024 << 16));
    // 0x1683c4: 0x8e64f168  lw          $a0, -0xE98($s3)
    ctx->pc = 0x1683c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963560)));
    // 0x1683c8: 0x3ca5025  or          $t2, $fp, $t2
    ctx->pc = 0x1683c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 30) | GPR_U64(ctx, 10));
    // 0x1683cc: 0x8ead0004  lw          $t5, 0x4($s5)
    ctx->pc = 0x1683ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1683d0: 0x3c0f0200  lui         $t7, 0x200
    ctx->pc = 0x1683d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)512 << 16));
    // 0x1683d4: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x1683d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1683d8: 0x248c0014  addiu       $t4, $a0, 0x14
    ctx->pc = 0x1683d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1683dc: 0xae63f168  sw          $v1, -0xE98($s3)
    ctx->pc = 0x1683dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294963560), GPR_U32(ctx, 3));
    // 0x1683e0: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1683e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1683e4: 0x3c036500  lui         $v1, 0x6500
    ctx->pc = 0x1683e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25856 << 16));
    // 0x1683e8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1683e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1683ec: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1683ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x1683f0: 0x92a60018  lbu         $a2, 0x18($s5)
    ctx->pc = 0x1683f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1683f4: 0x92c30014  lbu         $v1, 0x14($s6)
    ctx->pc = 0x1683f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x1683f8: 0x124a00  sll         $t1, $s2, 8
    ctx->pc = 0x1683f8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x1683fc: 0x92c50015  lbu         $a1, 0x15($s6)
    ctx->pc = 0x1683fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21)));
    // 0x168400: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x168400u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x168404: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x168404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x168408: 0x8fb600cc  lw          $s6, 0xCC($sp)
    ctx->pc = 0x168408u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x16840c: 0xad2818  mult        $a1, $a1, $t5
    ctx->pc = 0x16840cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x168410: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x168410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x168414: 0xae6cf168  sw          $t4, -0xE98($s3)
    ctx->pc = 0x168414u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294963560), GPR_U32(ctx, 12));
    // 0x168418: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x168418u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x16841c: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x16841cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x168420: 0x240639e4  addiu       $a2, $zero, 0x39E4
    ctx->pc = 0x168420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14820));
    // 0x168424: 0x6d1818  mult        $v1, $v1, $t5
    ctx->pc = 0x168424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x168428: 0x24870020  addiu       $a3, $a0, 0x20
    ctx->pc = 0x168428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x16842c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x16842cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x168430: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x168430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x168434: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x168434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x168438: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x168438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x16843c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x16843cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x168440: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x168440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x168444: 0x8d63c2d0  lw          $v1, -0x3D30($t3)
    ctx->pc = 0x168444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294951632)));
    // 0x168448: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x168448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16844c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x16844cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x168450: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x168450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168454: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x168454u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x168458: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x168458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x16845c: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x16845cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x168460: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x168460u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x168464: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x168464u;
    {
        const bool branch_taken_0x168464 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x168464) {
            ctx->pc = 0x168468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168464u;
            // 0x168468: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16846Cu;
            goto label_16846c;
        }
    }
    ctx->pc = 0x16846Cu;
label_16846c:
    // 0x16846c: 0xac880014  sw          $t0, 0x14($a0)
    ctx->pc = 0x16846cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
    // 0x168470: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x168470u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x168474: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x168474u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x168478: 0x96a3001a  lhu         $v1, 0x1A($s5)
    ctx->pc = 0x168478u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 26)));
    // 0x16847c: 0x8d62c2d0  lw          $v0, -0x3D30($t3)
    ctx->pc = 0x16847cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294951632)));
    // 0x168480: 0xae67f168  sw          $a3, -0xE98($s3)
    ctx->pc = 0x168480u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294963560), GPR_U32(ctx, 7));
    // 0x168484: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x168484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168488: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x168488u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x16848c: 0x463006  srlv        $a2, $a2, $v0
    ctx->pc = 0x16848cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x168490: 0x30c60003  andi        $a2, $a2, 0x3
    ctx->pc = 0x168490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x168494: 0x16c0fdc2  bnez        $s6, . + 4 + (-0x23E << 2)
    ctx->pc = 0x168494u;
    {
        const bool branch_taken_0x168494 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x168498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168494u;
        // 0x168498: 0xad66c2d0  sw          $a2, -0x3D30($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4294951632), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168494) {
            ctx->pc = 0x167BA0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_167ba0;
        }
    }
    ctx->pc = 0x16849Cu;
    // 0x16849c: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x16849cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_1684a0:
    // 0x1684a0: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1684a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1684a4: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x1684a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x1684a8: 0xafa500c4  sw          $a1, 0xC4($sp)
    ctx->pc = 0x1684a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
    // 0x1684ac: 0x8fa50098  lw          $a1, 0x98($sp)
    ctx->pc = 0x1684acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1684b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1684b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1684b4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1684b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1684b8:
    // 0x1684b8: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x1684b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1684bc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1684BCu;
    {
        const bool branch_taken_0x1684bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684BCu;
        // 0x1684c0: 0x8fa900c0  lw          $t1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684bc) {
            ctx->pc = 0x1684DCu;
            goto label_1684dc;
        }
    }
    ctx->pc = 0x1684C4u;
    // 0x1684c4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1684c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1684c8: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x1684c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1684cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1684ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1684d0: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x1684d0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1684d4: 0x52c0fff8  beql        $s6, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1684D4u;
    {
        const bool branch_taken_0x1684d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1684d4) {
            ctx->pc = 0x1684D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1684D4u;
            // 0x1684d8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1684B8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1684b8;
        }
    }
    ctx->pc = 0x1684DCu;
label_1684dc:
    // 0x1684dc: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x1684dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1684e0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1684E0u;
    {
        const bool branch_taken_0x1684e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684E0u;
        // 0x1684e4: 0xafa40094  sw          $a0, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684e0) {
            ctx->pc = 0x168548u;
            goto label_168548;
        }
    }
    ctx->pc = 0x1684E8u;
    // 0x1684e8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1684e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1684ec: 0x0  nop
    ctx->pc = 0x1684ecu;
    // NOP
label_1684f0:
    // 0x1684f0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x1684f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1684f4:
    // 0x1684f4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1684F4u;
    {
        const bool branch_taken_0x1684f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684F4u;
        // 0x1684f8: 0x8fa500b0  lw          $a1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684f4) {
            ctx->pc = 0x168538u;
            goto label_168538;
        }
    }
    ctx->pc = 0x1684FCu;
    // 0x1684fc: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x1684fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x168500: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x168500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x168504: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x168504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x168508: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x168508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16850c: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x16850cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x168510: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x168510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168514: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x168514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168518: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x168518u;
    {
        const bool branch_taken_0x168518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168518u;
        // 0x16851c: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168518) {
            ctx->pc = 0x1684F0u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_1684f0;
        }
    }
    ctx->pc = 0x168520u;
    // 0x168520: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x168520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x168524: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x168524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x168528: 0x1080fff2  beqz        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x168528u;
    {
        const bool branch_taken_0x168528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168528u;
        // 0x16852c: 0x66102b  sltu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168528) {
            ctx->pc = 0x1684F4u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_1684f4;
        }
    }
    ctx->pc = 0x168530u;
    // 0x168530: 0xc059b16  jal         func_166C58
    ctx->pc = 0x168530u;
    SET_GPR_U32(ctx, 31, 0x168538u);
    ctx->pc = 0x166C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C58u, 0x168530u, 0x168538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168538u;
label_168538:
    // 0x168538: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x168538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x16853c: 0x8cc40038  lw          $a0, 0x38($a2)
    ctx->pc = 0x16853cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x168540: 0xc059ade  jal         func_166B78
    ctx->pc = 0x168540u;
    SET_GPR_U32(ctx, 31, 0x168548u);
    ctx->pc = 0x168544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168540u;
    // 0x168544: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166B78u, 0x168540u, 0x168548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168548u;
label_168548:
    // 0x168548: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x168548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x16854c: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x16854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x168550: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x168550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x168554: 0x1440fd90  bnez        $v0, . + 4 + (-0x270 << 2)
    ctx->pc = 0x168554u;
    {
        const bool branch_taken_0x168554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168554) {
            ctx->pc = 0x167B98u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_167b98;
        }
    }
    ctx->pc = 0x16855Cu;
label_16855c:
    // 0x16855c: 0xc04fd50  jal         func_13F540
    ctx->pc = 0x16855Cu;
    SET_GPR_U32(ctx, 31, 0x168564u);
    ctx->pc = 0x168560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16855Cu;
    // 0x168560: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x16855Cu, 0x168564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168564u;
label_168564:
    // 0x168564: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x168564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x168568: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x168568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x16856c: 0x8c62f168  lw          $v0, -0xE98($v1)
    ctx->pc = 0x16856cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F168u));
    // 0x168570: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x168570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x168574: 0x8c62f168  lw          $v0, -0xE98($v1)
    ctx->pc = 0x168574u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F168u));
    // 0x168578: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x168578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16857c: 0xc04fd78  jal         func_13F5E0
    ctx->pc = 0x16857Cu;
    SET_GPR_U32(ctx, 31, 0x168584u);
    ctx->pc = 0x168580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16857Cu;
    // 0x168580: 0xac62f168  sw          $v0, -0xE98($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x16857Cu, 0x168584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168584u;
label_168584:
    // 0x168584: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x168584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_168588:
    // 0x168588: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x168588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x16858c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x16858cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x168590: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x168590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x168594: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x168594u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x168598: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x168598u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x16859c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x16859cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1685a0: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1685a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1685a4: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1685a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1685a8: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1685a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1685ac: 0xc7b40180  lwc1        $f20, 0x180($sp)
    ctx->pc = 0x1685acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1685b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1685B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1685B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1685B0u;
        // 0x1685b4: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1685B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1685B8u;
}
