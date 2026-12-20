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

// Function: func_0011CC58
// Address: 0x11cc58 - 0x11cf78
void func_0011CC58_0x11cc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011CC58_0x11cc58");
#endif

    switch (ctx->pc) {
        case 0x11cc58u: goto label_11cc58;
        case 0x11cc5cu: goto label_11cc5c;
        case 0x11cc60u: goto label_11cc60;
        case 0x11cc64u: goto label_11cc64;
        case 0x11cc68u: goto label_11cc68;
        case 0x11cc6cu: goto label_11cc6c;
        case 0x11cc70u: goto label_11cc70;
        case 0x11cc74u: goto label_11cc74;
        case 0x11cc78u: goto label_11cc78;
        case 0x11cc7cu: goto label_11cc7c;
        case 0x11cc80u: goto label_11cc80;
        case 0x11cc84u: goto label_11cc84;
        case 0x11cc88u: goto label_11cc88;
        case 0x11cc8cu: goto label_11cc8c;
        case 0x11cc90u: goto label_11cc90;
        case 0x11cc94u: goto label_11cc94;
        case 0x11cc98u: goto label_11cc98;
        case 0x11cc9cu: goto label_11cc9c;
        case 0x11cca0u: goto label_11cca0;
        case 0x11cca4u: goto label_11cca4;
        case 0x11cca8u: goto label_11cca8;
        case 0x11ccacu: goto label_11ccac;
        case 0x11ccb0u: goto label_11ccb0;
        case 0x11ccb4u: goto label_11ccb4;
        case 0x11ccb8u: goto label_11ccb8;
        case 0x11ccbcu: goto label_11ccbc;
        case 0x11ccc0u: goto label_11ccc0;
        case 0x11ccc4u: goto label_11ccc4;
        case 0x11ccc8u: goto label_11ccc8;
        case 0x11ccccu: goto label_11cccc;
        case 0x11ccd0u: goto label_11ccd0;
        case 0x11ccd4u: goto label_11ccd4;
        case 0x11ccd8u: goto label_11ccd8;
        case 0x11ccdcu: goto label_11ccdc;
        case 0x11cce0u: goto label_11cce0;
        case 0x11cce4u: goto label_11cce4;
        case 0x11cce8u: goto label_11cce8;
        case 0x11ccecu: goto label_11ccec;
        case 0x11ccf0u: goto label_11ccf0;
        case 0x11ccf4u: goto label_11ccf4;
        case 0x11ccf8u: goto label_11ccf8;
        case 0x11ccfcu: goto label_11ccfc;
        case 0x11cd00u: goto label_11cd00;
        case 0x11cd04u: goto label_11cd04;
        case 0x11cd08u: goto label_11cd08;
        case 0x11cd0cu: goto label_11cd0c;
        case 0x11cd10u: goto label_11cd10;
        case 0x11cd14u: goto label_11cd14;
        case 0x11cd18u: goto label_11cd18;
        case 0x11cd1cu: goto label_11cd1c;
        case 0x11cd20u: goto label_11cd20;
        case 0x11cd24u: goto label_11cd24;
        case 0x11cd28u: goto label_11cd28;
        case 0x11cd2cu: goto label_11cd2c;
        case 0x11cd30u: goto label_11cd30;
        case 0x11cd34u: goto label_11cd34;
        case 0x11cd38u: goto label_11cd38;
        case 0x11cd3cu: goto label_11cd3c;
        case 0x11cd40u: goto label_11cd40;
        case 0x11cd44u: goto label_11cd44;
        case 0x11cd48u: goto label_11cd48;
        case 0x11cd4cu: goto label_11cd4c;
        case 0x11cd50u: goto label_11cd50;
        case 0x11cd54u: goto label_11cd54;
        case 0x11cd58u: goto label_11cd58;
        case 0x11cd5cu: goto label_11cd5c;
        case 0x11cd60u: goto label_11cd60;
        case 0x11cd64u: goto label_11cd64;
        case 0x11cd68u: goto label_11cd68;
        case 0x11cd6cu: goto label_11cd6c;
        case 0x11cd70u: goto label_11cd70;
        case 0x11cd74u: goto label_11cd74;
        case 0x11cd78u: goto label_11cd78;
        case 0x11cd7cu: goto label_11cd7c;
        case 0x11cd80u: goto label_11cd80;
        case 0x11cd84u: goto label_11cd84;
        case 0x11cd88u: goto label_11cd88;
        case 0x11cd8cu: goto label_11cd8c;
        case 0x11cd90u: goto label_11cd90;
        case 0x11cd94u: goto label_11cd94;
        case 0x11cd98u: goto label_11cd98;
        case 0x11cd9cu: goto label_11cd9c;
        case 0x11cda0u: goto label_11cda0;
        case 0x11cda4u: goto label_11cda4;
        case 0x11cda8u: goto label_11cda8;
        case 0x11cdacu: goto label_11cdac;
        case 0x11cdb0u: goto label_11cdb0;
        case 0x11cdb4u: goto label_11cdb4;
        case 0x11cdb8u: goto label_11cdb8;
        case 0x11cdbcu: goto label_11cdbc;
        case 0x11cdc0u: goto label_11cdc0;
        case 0x11cdc4u: goto label_11cdc4;
        case 0x11cdc8u: goto label_11cdc8;
        case 0x11cdccu: goto label_11cdcc;
        case 0x11cdd0u: goto label_11cdd0;
        case 0x11cdd4u: goto label_11cdd4;
        case 0x11cdd8u: goto label_11cdd8;
        case 0x11cddcu: goto label_11cddc;
        case 0x11cde0u: goto label_11cde0;
        case 0x11cde4u: goto label_11cde4;
        case 0x11cde8u: goto label_11cde8;
        case 0x11cdecu: goto label_11cdec;
        case 0x11cdf0u: goto label_11cdf0;
        case 0x11cdf4u: goto label_11cdf4;
        case 0x11cdf8u: goto label_11cdf8;
        case 0x11cdfcu: goto label_11cdfc;
        case 0x11ce00u: goto label_11ce00;
        case 0x11ce04u: goto label_11ce04;
        case 0x11ce08u: goto label_11ce08;
        case 0x11ce0cu: goto label_11ce0c;
        case 0x11ce10u: goto label_11ce10;
        case 0x11ce14u: goto label_11ce14;
        case 0x11ce18u: goto label_11ce18;
        case 0x11ce1cu: goto label_11ce1c;
        case 0x11ce20u: goto label_11ce20;
        case 0x11ce24u: goto label_11ce24;
        case 0x11ce28u: goto label_11ce28;
        case 0x11ce2cu: goto label_11ce2c;
        case 0x11ce30u: goto label_11ce30;
        case 0x11ce34u: goto label_11ce34;
        case 0x11ce38u: goto label_11ce38;
        case 0x11ce3cu: goto label_11ce3c;
        case 0x11ce40u: goto label_11ce40;
        case 0x11ce44u: goto label_11ce44;
        case 0x11ce48u: goto label_11ce48;
        case 0x11ce4cu: goto label_11ce4c;
        case 0x11ce50u: goto label_11ce50;
        case 0x11ce54u: goto label_11ce54;
        case 0x11ce58u: goto label_11ce58;
        case 0x11ce5cu: goto label_11ce5c;
        case 0x11ce60u: goto label_11ce60;
        case 0x11ce64u: goto label_11ce64;
        case 0x11ce68u: goto label_11ce68;
        case 0x11ce6cu: goto label_11ce6c;
        case 0x11ce70u: goto label_11ce70;
        case 0x11ce74u: goto label_11ce74;
        case 0x11ce78u: goto label_11ce78;
        case 0x11ce7cu: goto label_11ce7c;
        case 0x11ce80u: goto label_11ce80;
        case 0x11ce84u: goto label_11ce84;
        case 0x11ce88u: goto label_11ce88;
        case 0x11ce8cu: goto label_11ce8c;
        case 0x11ce90u: goto label_11ce90;
        case 0x11ce94u: goto label_11ce94;
        case 0x11ce98u: goto label_11ce98;
        case 0x11ce9cu: goto label_11ce9c;
        case 0x11cea0u: goto label_11cea0;
        case 0x11cea4u: goto label_11cea4;
        case 0x11cea8u: goto label_11cea8;
        case 0x11ceacu: goto label_11ceac;
        case 0x11ceb0u: goto label_11ceb0;
        case 0x11ceb4u: goto label_11ceb4;
        case 0x11ceb8u: goto label_11ceb8;
        case 0x11cebcu: goto label_11cebc;
        case 0x11cec0u: goto label_11cec0;
        case 0x11cec4u: goto label_11cec4;
        case 0x11cec8u: goto label_11cec8;
        case 0x11ceccu: goto label_11cecc;
        case 0x11ced0u: goto label_11ced0;
        case 0x11ced4u: goto label_11ced4;
        case 0x11ced8u: goto label_11ced8;
        case 0x11cedcu: goto label_11cedc;
        case 0x11cee0u: goto label_11cee0;
        case 0x11cee4u: goto label_11cee4;
        case 0x11cee8u: goto label_11cee8;
        case 0x11ceecu: goto label_11ceec;
        case 0x11cef0u: goto label_11cef0;
        case 0x11cef4u: goto label_11cef4;
        case 0x11cef8u: goto label_11cef8;
        case 0x11cefcu: goto label_11cefc;
        case 0x11cf00u: goto label_11cf00;
        case 0x11cf04u: goto label_11cf04;
        case 0x11cf08u: goto label_11cf08;
        case 0x11cf0cu: goto label_11cf0c;
        case 0x11cf10u: goto label_11cf10;
        case 0x11cf14u: goto label_11cf14;
        case 0x11cf18u: goto label_11cf18;
        case 0x11cf1cu: goto label_11cf1c;
        case 0x11cf20u: goto label_11cf20;
        case 0x11cf24u: goto label_11cf24;
        case 0x11cf28u: goto label_11cf28;
        case 0x11cf2cu: goto label_11cf2c;
        case 0x11cf30u: goto label_11cf30;
        case 0x11cf34u: goto label_11cf34;
        case 0x11cf38u: goto label_11cf38;
        case 0x11cf3cu: goto label_11cf3c;
        case 0x11cf40u: goto label_11cf40;
        case 0x11cf44u: goto label_11cf44;
        case 0x11cf48u: goto label_11cf48;
        case 0x11cf4cu: goto label_11cf4c;
        case 0x11cf50u: goto label_11cf50;
        case 0x11cf54u: goto label_11cf54;
        case 0x11cf58u: goto label_11cf58;
        case 0x11cf5cu: goto label_11cf5c;
        case 0x11cf60u: goto label_11cf60;
        case 0x11cf64u: goto label_11cf64;
        case 0x11cf68u: goto label_11cf68;
        case 0x11cf6cu: goto label_11cf6c;
        case 0x11cf70u: goto label_11cf70;
        case 0x11cf74u: goto label_11cf74;
        default: break;
    }

    ctx->pc = 0x11cc58u;

label_11cc58:
    // 0x11cc58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x11cc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_11cc5c:
    // 0x11cc5c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11cc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11cc60:
    // 0x11cc60: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x11cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_11cc64:
    // 0x11cc64: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11cc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_11cc68:
    // 0x11cc68: 0x8c50ed5c  lw          $s0, -0x12A4($v0)
    ctx->pc = 0x11cc68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962524)));
label_11cc6c:
    // 0x11cc6c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x11cc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_11cc70:
    // 0x11cc70: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x11cc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_11cc74:
    // 0x11cc74: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x11cc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_11cc78:
    // 0x11cc78: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x11cc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_11cc7c:
    // 0x11cc7c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x11cc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_11cc80:
    // 0x11cc80: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x11cc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_11cc84:
    // 0x11cc84: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x11cc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_11cc88:
    // 0x11cc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11cc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11cc8c:
    // 0x11cc8c: 0x3c160033  lui         $s6, 0x33
    ctx->pc = 0x11cc8cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)51 << 16));
label_11cc90:
    // 0x11cc90: 0x8ec3ed60  lw          $v1, -0x12A0($s6)
    ctx->pc = 0x11cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_11cc94:
    // 0x11cc94: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x11cc94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_11cc98:
    // 0x11cc98: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11cc98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_11cc9c:
    // 0x11cc9c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_11cca0:
    if (ctx->pc == 0x11CCA0u) {
        ctx->pc = 0x11CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC9Cu;
        // 0x11cca0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CCA4u;
        goto label_11cca4;
    }
    ctx->pc = 0x11CC9Cu;
    {
        const bool branch_taken_0x11cc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC9Cu;
        // 0x11cca0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc9c) {
            ctx->pc = 0x11CCC8u;
            goto label_11ccc8;
        }
    }
    ctx->pc = 0x11CCA4u;
label_11cca4:
    // 0x11cca4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11cca8:
    // 0x11cca8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11cca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11ccac:
    // 0x11ccac: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x11ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_11ccb0:
    // 0x11ccb0: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x11ccb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_11ccb4:
    // 0x11ccb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11ccb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11ccb8:
    // 0x11ccb8: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x11ccb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_11ccbc:
    // 0x11ccbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11ccc0:
    // 0x11ccc0: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x11ccc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_11ccc4:
    // 0x11ccc4: 0x8ec3ed60  lw          $v1, -0x12A0($s6)
    ctx->pc = 0x11ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_11ccc8:
    // 0x11ccc8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11cccc:
    // 0x11cccc: 0x2445ed68  addiu       $a1, $v0, -0x1298
    ctx->pc = 0x11ccccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_11ccd0:
    // 0x11ccd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11ccd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11ccd4:
    // 0x11ccd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x11ccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_11ccd8:
    // 0x11ccd8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x11ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11ccdc:
    // 0x11ccdc: 0xaec3ed60  sw          $v1, -0x12A0($s6)
    ctx->pc = 0x11ccdcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294962528), GPR_U32(ctx, 3));
label_11cce0:
    // 0x11cce0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11cce4:
    // 0x11cce4: 0xc04fe32  jal         func_13F8C8
label_11cce8:
    if (ctx->pc == 0x11CCE8u) {
        ctx->pc = 0x11CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCE4u;
        // 0x11cce8: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CCECu;
        goto label_11ccec;
    }
    ctx->pc = 0x11CCE4u;
    SET_GPR_U32(ctx, 31, 0x11CCECu);
    ctx->pc = 0x11CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CCE4u;
    // 0x11cce8: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x11CCE4u, 0x11CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CCECu;
label_11ccec:
    // 0x11ccec: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x11ccecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
label_11ccf0:
    // 0x11ccf0: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x11ccf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_11ccf4:
    // 0x11ccf4: 0x24c4bb98  addiu       $a0, $a2, -0x4468
    ctx->pc = 0x11ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949784));
label_11ccf8:
    // 0x11ccf8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x11ccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_11ccfc:
    // 0x11ccfc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11ccfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11cd00:
    // 0x11cd00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x11cd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_11cd04:
    // 0x11cd04: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x11cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11cd08:
    // 0x11cd08: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x11cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_11cd0c:
    // 0x11cd0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x11cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_11cd10:
    // 0x11cd10: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x11cd10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_11cd14:
    // 0x11cd14: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11cd18:
    // 0x11cd18: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11cd18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11cd1c:
    // 0x11cd1c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11cd20:
    // 0x11cd20: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11cd20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11cd24:
    // 0x11cd24: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11cd28:
    // 0x11cd28: 0x40f809  jalr        $v0
label_11cd2c:
    if (ctx->pc == 0x11CD2Cu) {
        ctx->pc = 0x11CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD28u;
        // 0x11cd2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CD30u;
        goto label_11cd30;
    }
    ctx->pc = 0x11CD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CD30u);
        ctx->pc = 0x11CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD28u;
        // 0x11cd2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CD28u, 0x11CD30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CD30u;
label_11cd30:
    // 0x11cd30: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x11cd30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_11cd34:
    // 0x11cd34: 0x1240005a  beqz        $s2, . + 4 + (0x5A << 2)
label_11cd38:
    if (ctx->pc == 0x11CD38u) {
        ctx->pc = 0x11CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD34u;
        // 0x11cd38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CD3Cu;
        goto label_11cd3c;
    }
    ctx->pc = 0x11CD34u;
    {
        const bool branch_taken_0x11cd34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD34u;
        // 0x11cd38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd34) {
            ctx->pc = 0x11CEA0u;
            goto label_11cea0;
        }
    }
    ctx->pc = 0x11CD3Cu;
label_11cd3c:
    // 0x11cd3c: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x11cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_11cd40:
    // 0x11cd40: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x11cd40u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_11cd44:
    // 0x11cd44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11cd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11cd48:
    // 0x11cd48: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x11cd48u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_11cd4c:
    // 0x11cd4c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x11cd4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_11cd50:
    // 0x11cd50: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x11cd50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_11cd54:
    // 0x11cd54: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_11cd58:
    if (ctx->pc == 0x11CD58u) {
        ctx->pc = 0x11CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD54u;
        // 0x11cd58: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CD5Cu;
        goto label_11cd5c;
    }
    ctx->pc = 0x11CD54u;
    {
        const bool branch_taken_0x11cd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD54u;
        // 0x11cd58: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd54) {
            ctx->pc = 0x11CE98u;
            goto label_11ce98;
        }
    }
    ctx->pc = 0x11CD5Cu;
label_11cd5c:
    // 0x11cd5c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x11cd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_11cd60:
    // 0x11cd60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_11cd64:
    if (ctx->pc == 0x11CD64u) {
        ctx->pc = 0x11CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD60u;
        // 0x11cd64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CD68u;
        goto label_11cd68;
    }
    ctx->pc = 0x11CD60u;
    {
        const bool branch_taken_0x11cd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD60u;
        // 0x11cd64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd60) {
            ctx->pc = 0x11CD88u;
            goto label_11cd88;
        }
    }
    ctx->pc = 0x11CD68u;
label_11cd68:
    // 0x11cd68: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x11cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_11cd6c:
    // 0x11cd6c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x11cd6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_11cd70:
    // 0x11cd70: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x11cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_11cd74:
    // 0x11cd74: 0x40f809  jalr        $v0
label_11cd78:
    if (ctx->pc == 0x11CD78u) {
        ctx->pc = 0x11CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD74u;
        // 0x11cd78: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CD7Cu;
        goto label_11cd7c;
    }
    ctx->pc = 0x11CD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CD7Cu);
        ctx->pc = 0x11CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD74u;
        // 0x11cd78: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CD74u, 0x11CD7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CD7Cu;
label_11cd7c:
    // 0x11cd7c: 0x10000046  b           . + 4 + (0x46 << 2)
label_11cd80:
    if (ctx->pc == 0x11CD80u) {
        ctx->pc = 0x11CD84u;
        goto label_11cd84;
    }
    ctx->pc = 0x11CD7Cu;
    {
        const bool branch_taken_0x11cd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cd7c) {
            ctx->pc = 0x11CE98u;
            goto label_11ce98;
        }
    }
    ctx->pc = 0x11CD84u;
label_11cd84:
    // 0x11cd84: 0x0  nop
    ctx->pc = 0x11cd84u;
    // NOP
label_11cd88:
    // 0x11cd88: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_11cd8c:
    // 0x11cd8c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_11cd90:
    if (ctx->pc == 0x11CD90u) {
        ctx->pc = 0x11CD94u;
        goto label_11cd94;
    }
    ctx->pc = 0x11CD8Cu;
    {
        const bool branch_taken_0x11cd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cd8c) {
            ctx->pc = 0x11CE98u;
            goto label_11ce98;
        }
    }
    ctx->pc = 0x11CD94u;
label_11cd94:
    // 0x11cd94: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x11cd94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_11cd98:
    // 0x11cd98: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_11cd9c:
    if (ctx->pc == 0x11CD9Cu) {
        ctx->pc = 0x11CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD98u;
        // 0x11cd9c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CDA0u;
        goto label_11cda0;
    }
    ctx->pc = 0x11CD98u;
    {
        const bool branch_taken_0x11cd98 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x11CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD98u;
        // 0x11cd9c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd98) {
            ctx->pc = 0x11CDF8u;
            goto label_11cdf8;
        }
    }
    ctx->pc = 0x11CDA0u;
label_11cda0:
    // 0x11cda0: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_11cda4:
    if (ctx->pc == 0x11CDA4u) {
        ctx->pc = 0x11CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDA0u;
        // 0x11cda4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CDA8u;
        goto label_11cda8;
    }
    ctx->pc = 0x11CDA0u;
    {
        const bool branch_taken_0x11cda0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDA0u;
        // 0x11cda4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cda0) {
            ctx->pc = 0x11CDC0u;
            goto label_11cdc0;
        }
    }
    ctx->pc = 0x11CDA8u;
label_11cda8:
    // 0x11cda8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11cdac:
    // 0x11cdac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11cdb0:
    // 0x11cdb0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11cdb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11cdb4:
    // 0x11cdb4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11cdb8:
    // 0x11cdb8: 0x40f809  jalr        $v0
label_11cdbc:
    if (ctx->pc == 0x11CDBCu) {
        ctx->pc = 0x11CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDB8u;
        // 0x11cdbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CDC0u;
        goto label_11cdc0;
    }
    ctx->pc = 0x11CDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CDC0u);
        ctx->pc = 0x11CDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDB8u;
        // 0x11cdbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDB8u, 0x11CDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CDC0u;
label_11cdc0:
    // 0x11cdc0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x11cdc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11cdc4:
    // 0x11cdc4: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x11cdc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_11cdc8:
    // 0x11cdc8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11cdcc:
    // 0x11cdcc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x11cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_11cdd0:
    // 0x11cdd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11cdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11cdd4:
    // 0x11cdd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11cdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11cdd8:
    // 0x11cdd8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11cdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11cddc:
    // 0x11cddc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x11cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11cde0:
    // 0x11cde0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x11cde0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11cde4:
    // 0x11cde4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11cde8:
    // 0x11cde8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x11cde8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_11cdec:
    // 0x11cdec: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x11cdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_11cdf0:
    // 0x11cdf0: 0x40f809  jalr        $v0
label_11cdf4:
    if (ctx->pc == 0x11CDF4u) {
        ctx->pc = 0x11CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDF0u;
        // 0x11cdf4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CDF8u;
        goto label_11cdf8;
    }
    ctx->pc = 0x11CDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CDF8u);
        ctx->pc = 0x11CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CDF0u;
        // 0x11cdf4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CDF0u, 0x11CDF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CDF8u;
label_11cdf8:
    // 0x11cdf8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x11cdf8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_11cdfc:
    // 0x11cdfc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x11cdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_11ce00:
    // 0x11ce00: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x11ce00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_11ce04:
    // 0x11ce04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11ce04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11ce08:
    // 0x11ce08: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11ce0c:
    // 0x11ce0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11ce10:
    // 0x11ce10: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11ce14:
    // 0x11ce14: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11ce14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11ce18:
    // 0x11ce18: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11ce1c:
    // 0x11ce1c: 0x40f809  jalr        $v0
label_11ce20:
    if (ctx->pc == 0x11CE20u) {
        ctx->pc = 0x11CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE1Cu;
        // 0x11ce20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CE24u;
        goto label_11ce24;
    }
    ctx->pc = 0x11CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CE24u);
        ctx->pc = 0x11CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE1Cu;
        // 0x11ce20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE1Cu, 0x11CE24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CE24u;
label_11ce24:
    // 0x11ce24: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_11ce28:
    if (ctx->pc == 0x11CE28u) {
        ctx->pc = 0x11CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE24u;
        // 0x11ce28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CE2Cu;
        goto label_11ce2c;
    }
    ctx->pc = 0x11CE24u;
    {
        const bool branch_taken_0x11ce24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x11CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE24u;
        // 0x11ce28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ce24) {
            ctx->pc = 0x11CE58u;
            goto label_11ce58;
        }
    }
    ctx->pc = 0x11CE2Cu;
label_11ce2c:
    // 0x11ce2c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x11ce2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_11ce30:
    // 0x11ce30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11ce34:
    // 0x11ce34: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11ce38:
    // 0x11ce38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11ce38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11ce3c:
    // 0x11ce3c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x11ce3cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11ce40:
    // 0x11ce40: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11ce44:
    // 0x11ce44: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x11ce44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_11ce48:
    // 0x11ce48: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x11ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_11ce4c:
    // 0x11ce4c: 0x40f809  jalr        $v0
label_11ce50:
    if (ctx->pc == 0x11CE50u) {
        ctx->pc = 0x11CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE4Cu;
        // 0x11ce50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CE54u;
        goto label_11ce54;
    }
    ctx->pc = 0x11CE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CE54u);
        ctx->pc = 0x11CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE4Cu;
        // 0x11ce50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE4Cu, 0x11CE54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CE54u;
label_11ce54:
    // 0x11ce54: 0x0  nop
    ctx->pc = 0x11ce54u;
    // NOP
label_11ce58:
    // 0x11ce58: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x11ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_11ce5c:
    // 0x11ce5c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x11ce5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_11ce60:
    // 0x11ce60: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x11ce60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_11ce64:
    // 0x11ce64: 0x40f809  jalr        $v0
label_11ce68:
    if (ctx->pc == 0x11CE68u) {
        ctx->pc = 0x11CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE64u;
        // 0x11ce68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CE6Cu;
        goto label_11ce6c;
    }
    ctx->pc = 0x11CE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CE6Cu);
        ctx->pc = 0x11CE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE64u;
        // 0x11ce68: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE64u, 0x11CE6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CE6Cu;
label_11ce6c:
    // 0x11ce6c: 0x13c0000a  beqz        $fp, . + 4 + (0xA << 2)
label_11ce70:
    if (ctx->pc == 0x11CE70u) {
        ctx->pc = 0x11CE74u;
        goto label_11ce74;
    }
    ctx->pc = 0x11CE6Cu;
    {
        const bool branch_taken_0x11ce6c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x11ce6c) {
            ctx->pc = 0x11CE98u;
            goto label_11ce98;
        }
    }
    ctx->pc = 0x11CE74u;
label_11ce74:
    // 0x11ce74: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x11ce74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_11ce78:
    // 0x11ce78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11ce7c:
    // 0x11ce7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11ce80:
    // 0x11ce80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11ce80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11ce84:
    // 0x11ce84: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11ce88:
    // 0x11ce88: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11ce88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11ce8c:
    // 0x11ce8c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11ce90:
    // 0x11ce90: 0x40f809  jalr        $v0
label_11ce94:
    if (ctx->pc == 0x11CE94u) {
        ctx->pc = 0x11CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE90u;
        // 0x11ce94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CE98u;
        goto label_11ce98;
    }
    ctx->pc = 0x11CE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CE98u);
        ctx->pc = 0x11CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE90u;
        // 0x11ce94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CE90u, 0x11CE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CE98u;
label_11ce98:
    // 0x11ce98: 0x16e0ffa9  bnez        $s7, . + 4 + (-0x57 << 2)
label_11ce9c:
    if (ctx->pc == 0x11CE9Cu) {
        ctx->pc = 0x11CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE98u;
        // 0x11ce9c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CEA0u;
        goto label_11cea0;
    }
    ctx->pc = 0x11CE98u;
    {
        const bool branch_taken_0x11ce98 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CE98u;
        // 0x11ce9c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ce98) {
            ctx->pc = 0x11CD40u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11cd40;
        }
    }
    ctx->pc = 0x11CEA0u;
label_11cea0:
    // 0x11cea0: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_11cea4:
    if (ctx->pc == 0x11CEA4u) {
        ctx->pc = 0x11CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEA0u;
        // 0x11cea4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CEA8u;
        goto label_11cea8;
    }
    ctx->pc = 0x11CEA0u;
    {
        const bool branch_taken_0x11cea0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEA0u;
        // 0x11cea4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cea0) {
            ctx->pc = 0x11CEC0u;
            goto label_11cec0;
        }
    }
    ctx->pc = 0x11CEA8u;
label_11cea8:
    // 0x11cea8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11ceac:
    // 0x11ceac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11ceacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11ceb0:
    // 0x11ceb0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11ceb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11ceb4:
    // 0x11ceb4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11ceb8:
    // 0x11ceb8: 0x40f809  jalr        $v0
label_11cebc:
    if (ctx->pc == 0x11CEBCu) {
        ctx->pc = 0x11CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEB8u;
        // 0x11cebc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CEC0u;
        goto label_11cec0;
    }
    ctx->pc = 0x11CEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CEC0u);
        ctx->pc = 0x11CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEB8u;
        // 0x11cebc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CEB8u, 0x11CEC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CEC0u;
label_11cec0:
    // 0x11cec0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x11cec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_11cec4:
    // 0x11cec4: 0x8c64f168  lw          $a0, -0xE98($v1)
    ctx->pc = 0x11cec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963560)));
label_11cec8:
    // 0x11cec8: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x11cec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_11cecc:
    // 0x11cecc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_11ced0:
    if (ctx->pc == 0x11CED0u) {
        ctx->pc = 0x11CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CECCu;
        // 0x11ced0: 0x8ec2ed60  lw          $v0, -0x12A0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CED4u;
        goto label_11ced4;
    }
    ctx->pc = 0x11CECCu;
    {
        const bool branch_taken_0x11cecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CECCu;
        // 0x11ced0: 0x8ec2ed60  lw          $v0, -0x12A0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cecc) {
            ctx->pc = 0x11CEF8u;
            goto label_11cef8;
        }
    }
    ctx->pc = 0x11CED4u;
label_11ced4:
    // 0x11ced4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x11ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_11ced8:
    // 0x11ced8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x11ced8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_11cedc:
    // 0x11cedc: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x11cedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_11cee0:
    // 0x11cee0: 0x0  nop
    ctx->pc = 0x11cee0u;
    // NOP
label_11cee4:
    // 0x11cee4: 0x0  nop
    ctx->pc = 0x11cee4u;
    // NOP
label_11cee8:
    // 0x11cee8: 0x0  nop
    ctx->pc = 0x11cee8u;
    // NOP
label_11ceec:
    // 0x11ceec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_11cef0:
    if (ctx->pc == 0x11CEF0u) {
        ctx->pc = 0x11CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEECu;
        // 0x11cef0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CEF4u;
        goto label_11cef4;
    }
    ctx->pc = 0x11CEECu;
    {
        const bool branch_taken_0x11ceec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ceec) {
            ctx->pc = 0x11CEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CEECu;
            // 0x11cef0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CED8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_11ced8;
        }
    }
    ctx->pc = 0x11CEF4u;
label_11cef4:
    // 0x11cef4: 0x8ec2ed60  lw          $v0, -0x12A0($s6)
    ctx->pc = 0x11cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_11cef8:
    // 0x11cef8: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x11cef8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_11cefc:
    // 0x11cefc: 0x24c5ed68  addiu       $a1, $a2, -0x1298
    ctx->pc = 0x11cefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962536));
label_11cf00:
    // 0x11cf00: 0xac64f168  sw          $a0, -0xE98($v1)
    ctx->pc = 0x11cf00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 4));
label_11cf04:
    // 0x11cf04: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x11cf04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_11cf08:
    // 0x11cf08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11cf08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11cf0c:
    // 0x11cf0c: 0xaec6ed60  sw          $a2, -0x12A0($s6)
    ctx->pc = 0x11cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294962528), GPR_U32(ctx, 6));
label_11cf10:
    // 0x11cf10: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11cf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11cf14:
    // 0x11cf14: 0x2cc30100  sltiu       $v1, $a2, 0x100
    ctx->pc = 0x11cf14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_11cf18:
    // 0x11cf18: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11cf1c:
    // 0x11cf1c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_11cf20:
    if (ctx->pc == 0x11CF20u) {
        ctx->pc = 0x11CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF1Cu;
        // 0x11cf20: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CF24u;
        goto label_11cf24;
    }
    ctx->pc = 0x11CF1Cu;
    {
        const bool branch_taken_0x11cf1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF1Cu;
        // 0x11cf20: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf1c) {
            ctx->pc = 0x11CF34u;
            goto label_11cf34;
        }
    }
    ctx->pc = 0x11CF24u;
label_11cf24:
    // 0x11cf24: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x11cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_11cf28:
    // 0x11cf28: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11cf2c:
    // 0x11cf2c: 0xc04fe32  jal         func_13F8C8
label_11cf30:
    if (ctx->pc == 0x11CF30u) {
        ctx->pc = 0x11CF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF2Cu;
        // 0x11cf30: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CF34u;
        goto label_11cf34;
    }
    ctx->pc = 0x11CF2Cu;
    SET_GPR_U32(ctx, 31, 0x11CF34u);
    ctx->pc = 0x11CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CF2Cu;
    // 0x11cf30: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x11CF2Cu, 0x11CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CF34u;
label_11cf34:
    // 0x11cf34: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x11cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_11cf38:
    // 0x11cf38: 0x2443bb98  addiu       $v1, $v0, -0x4468
    ctx->pc = 0x11cf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949784));
label_11cf3c:
    // 0x11cf3c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x11cf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_11cf40:
    // 0x11cf40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_11cf44:
    // 0x11cf44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x11cf44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_11cf48:
    // 0x11cf48: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x11cf48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_11cf4c:
    // 0x11cf4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x11cf4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_11cf50:
    // 0x11cf50: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x11cf50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_11cf54:
    // 0x11cf54: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11cf54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11cf58:
    // 0x11cf58: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x11cf58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11cf5c:
    // 0x11cf5c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x11cf5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11cf60:
    // 0x11cf60: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x11cf60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11cf64:
    // 0x11cf64: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x11cf64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11cf68:
    // 0x11cf68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11cf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11cf6c:
    // 0x11cf6c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x11cf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_11cf70:
    // 0x11cf70: 0x3e00008  jr          $ra
label_11cf74:
    if (ctx->pc == 0x11CF74u) {
        ctx->pc = 0x11CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF70u;
        // 0x11cf74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CF78u;
        goto label_fallthrough_0x11cf70;
    }
    ctx->pc = 0x11CF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF70u;
        // 0x11cf74: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11cf70:
    ctx->pc = 0x11CF78u;
}
