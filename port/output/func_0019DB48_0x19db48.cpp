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

// Function: func_0019DB48
// Address: 0x19db48 - 0x19dd90
void func_0019DB48_0x19db48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019DB48_0x19db48");
#endif

    switch (ctx->pc) {
        case 0x19db48u: goto label_19db48;
        case 0x19db4cu: goto label_19db4c;
        case 0x19db50u: goto label_19db50;
        case 0x19db54u: goto label_19db54;
        case 0x19db58u: goto label_19db58;
        case 0x19db5cu: goto label_19db5c;
        case 0x19db60u: goto label_19db60;
        case 0x19db64u: goto label_19db64;
        case 0x19db68u: goto label_19db68;
        case 0x19db6cu: goto label_19db6c;
        case 0x19db70u: goto label_19db70;
        case 0x19db74u: goto label_19db74;
        case 0x19db78u: goto label_19db78;
        case 0x19db7cu: goto label_19db7c;
        case 0x19db80u: goto label_19db80;
        case 0x19db84u: goto label_19db84;
        case 0x19db88u: goto label_19db88;
        case 0x19db8cu: goto label_19db8c;
        case 0x19db90u: goto label_19db90;
        case 0x19db94u: goto label_19db94;
        case 0x19db98u: goto label_19db98;
        case 0x19db9cu: goto label_19db9c;
        case 0x19dba0u: goto label_19dba0;
        case 0x19dba4u: goto label_19dba4;
        case 0x19dba8u: goto label_19dba8;
        case 0x19dbacu: goto label_19dbac;
        case 0x19dbb0u: goto label_19dbb0;
        case 0x19dbb4u: goto label_19dbb4;
        case 0x19dbb8u: goto label_19dbb8;
        case 0x19dbbcu: goto label_19dbbc;
        case 0x19dbc0u: goto label_19dbc0;
        case 0x19dbc4u: goto label_19dbc4;
        case 0x19dbc8u: goto label_19dbc8;
        case 0x19dbccu: goto label_19dbcc;
        case 0x19dbd0u: goto label_19dbd0;
        case 0x19dbd4u: goto label_19dbd4;
        case 0x19dbd8u: goto label_19dbd8;
        case 0x19dbdcu: goto label_19dbdc;
        case 0x19dbe0u: goto label_19dbe0;
        case 0x19dbe4u: goto label_19dbe4;
        case 0x19dbe8u: goto label_19dbe8;
        case 0x19dbecu: goto label_19dbec;
        case 0x19dbf0u: goto label_19dbf0;
        case 0x19dbf4u: goto label_19dbf4;
        case 0x19dbf8u: goto label_19dbf8;
        case 0x19dbfcu: goto label_19dbfc;
        case 0x19dc00u: goto label_19dc00;
        case 0x19dc04u: goto label_19dc04;
        case 0x19dc08u: goto label_19dc08;
        case 0x19dc0cu: goto label_19dc0c;
        case 0x19dc10u: goto label_19dc10;
        case 0x19dc14u: goto label_19dc14;
        case 0x19dc18u: goto label_19dc18;
        case 0x19dc1cu: goto label_19dc1c;
        case 0x19dc20u: goto label_19dc20;
        case 0x19dc24u: goto label_19dc24;
        case 0x19dc28u: goto label_19dc28;
        case 0x19dc2cu: goto label_19dc2c;
        case 0x19dc30u: goto label_19dc30;
        case 0x19dc34u: goto label_19dc34;
        case 0x19dc38u: goto label_19dc38;
        case 0x19dc3cu: goto label_19dc3c;
        case 0x19dc40u: goto label_19dc40;
        case 0x19dc44u: goto label_19dc44;
        case 0x19dc48u: goto label_19dc48;
        case 0x19dc4cu: goto label_19dc4c;
        case 0x19dc50u: goto label_19dc50;
        case 0x19dc54u: goto label_19dc54;
        case 0x19dc58u: goto label_19dc58;
        case 0x19dc5cu: goto label_19dc5c;
        case 0x19dc60u: goto label_19dc60;
        case 0x19dc64u: goto label_19dc64;
        case 0x19dc68u: goto label_19dc68;
        case 0x19dc6cu: goto label_19dc6c;
        case 0x19dc70u: goto label_19dc70;
        case 0x19dc74u: goto label_19dc74;
        case 0x19dc78u: goto label_19dc78;
        case 0x19dc7cu: goto label_19dc7c;
        case 0x19dc80u: goto label_19dc80;
        case 0x19dc84u: goto label_19dc84;
        case 0x19dc88u: goto label_19dc88;
        case 0x19dc8cu: goto label_19dc8c;
        case 0x19dc90u: goto label_19dc90;
        case 0x19dc94u: goto label_19dc94;
        case 0x19dc98u: goto label_19dc98;
        case 0x19dc9cu: goto label_19dc9c;
        case 0x19dca0u: goto label_19dca0;
        case 0x19dca4u: goto label_19dca4;
        case 0x19dca8u: goto label_19dca8;
        case 0x19dcacu: goto label_19dcac;
        case 0x19dcb0u: goto label_19dcb0;
        case 0x19dcb4u: goto label_19dcb4;
        case 0x19dcb8u: goto label_19dcb8;
        case 0x19dcbcu: goto label_19dcbc;
        case 0x19dcc0u: goto label_19dcc0;
        case 0x19dcc4u: goto label_19dcc4;
        case 0x19dcc8u: goto label_19dcc8;
        case 0x19dcccu: goto label_19dccc;
        case 0x19dcd0u: goto label_19dcd0;
        case 0x19dcd4u: goto label_19dcd4;
        case 0x19dcd8u: goto label_19dcd8;
        case 0x19dcdcu: goto label_19dcdc;
        case 0x19dce0u: goto label_19dce0;
        case 0x19dce4u: goto label_19dce4;
        case 0x19dce8u: goto label_19dce8;
        case 0x19dcecu: goto label_19dcec;
        case 0x19dcf0u: goto label_19dcf0;
        case 0x19dcf4u: goto label_19dcf4;
        case 0x19dcf8u: goto label_19dcf8;
        case 0x19dcfcu: goto label_19dcfc;
        case 0x19dd00u: goto label_19dd00;
        case 0x19dd04u: goto label_19dd04;
        case 0x19dd08u: goto label_19dd08;
        case 0x19dd0cu: goto label_19dd0c;
        case 0x19dd10u: goto label_19dd10;
        case 0x19dd14u: goto label_19dd14;
        case 0x19dd18u: goto label_19dd18;
        case 0x19dd1cu: goto label_19dd1c;
        case 0x19dd20u: goto label_19dd20;
        case 0x19dd24u: goto label_19dd24;
        case 0x19dd28u: goto label_19dd28;
        case 0x19dd2cu: goto label_19dd2c;
        case 0x19dd30u: goto label_19dd30;
        case 0x19dd34u: goto label_19dd34;
        case 0x19dd38u: goto label_19dd38;
        case 0x19dd3cu: goto label_19dd3c;
        case 0x19dd40u: goto label_19dd40;
        case 0x19dd44u: goto label_19dd44;
        case 0x19dd48u: goto label_19dd48;
        case 0x19dd4cu: goto label_19dd4c;
        case 0x19dd50u: goto label_19dd50;
        case 0x19dd54u: goto label_19dd54;
        case 0x19dd58u: goto label_19dd58;
        case 0x19dd5cu: goto label_19dd5c;
        case 0x19dd60u: goto label_19dd60;
        case 0x19dd64u: goto label_19dd64;
        case 0x19dd68u: goto label_19dd68;
        case 0x19dd6cu: goto label_19dd6c;
        case 0x19dd70u: goto label_19dd70;
        case 0x19dd74u: goto label_19dd74;
        case 0x19dd78u: goto label_19dd78;
        case 0x19dd7cu: goto label_19dd7c;
        case 0x19dd80u: goto label_19dd80;
        case 0x19dd84u: goto label_19dd84;
        case 0x19dd88u: goto label_19dd88;
        case 0x19dd8cu: goto label_19dd8c;
        default: break;
    }

    ctx->pc = 0x19db48u;

label_19db48:
    // 0x19db48: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x19db48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_19db4c:
    // 0x19db4c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x19db4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_19db50:
    // 0x19db50: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x19db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_19db54:
    // 0x19db54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19db54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19db58:
    // 0x19db58: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x19db58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_19db5c:
    // 0x19db5c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x19db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_19db60:
    // 0x19db60: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x19db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_19db64:
    // 0x19db64: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x19db64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_19db68:
    // 0x19db68: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x19db68u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
label_19db6c:
    // 0x19db6c: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x19db6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_19db70:
    // 0x19db70: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x19db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_19db74:
    // 0x19db74: 0x8e540060  lw          $s4, 0x60($s2)
    ctx->pc = 0x19db74u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_19db78:
    // 0x19db78: 0x32820007  andi        $v0, $s4, 0x7
    ctx->pc = 0x19db78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
label_19db7c:
    // 0x19db7c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19db80:
    if (ctx->pc == 0x19DB80u) {
        ctx->pc = 0x19DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB7Cu;
        // 0x19db80: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DB84u;
        goto label_19db84;
    }
    ctx->pc = 0x19DB7Cu;
    {
        const bool branch_taken_0x19db7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DB7Cu;
        // 0x19db80: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19db7c) {
            ctx->pc = 0x19DBB4u;
            goto label_19dbb4;
        }
    }
    ctx->pc = 0x19DB84u;
label_19db84:
    // 0x19db84: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19db84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19db88:
    // 0x19db88: 0x141dc2  srl         $v1, $s4, 23
    ctx->pc = 0x19db88u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 23));
label_19db8c:
    // 0x19db8c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19db8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19db90:
    // 0x19db90: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19db90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19db94:
    // 0x19db94: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19db94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19db98:
    // 0x19db98: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19db98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19db9c:
    // 0x19db9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19db9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19dba0:
    // 0x19dba0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19dba4:
    // 0x19dba4: 0x14540002  bne         $v0, $s4, . + 4 + (0x2 << 2)
label_19dba8:
    if (ctx->pc == 0x19DBA8u) {
        ctx->pc = 0x19DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBA4u;
        // 0x19dba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DBACu;
        goto label_19dbac;
    }
    ctx->pc = 0x19DBA4u;
    {
        const bool branch_taken_0x19dba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x19DBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBA4u;
        // 0x19dba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dba4) {
            ctx->pc = 0x19DBB0u;
            goto label_19dbb0;
        }
    }
    ctx->pc = 0x19DBACu;
label_19dbac:
    // 0x19dbac: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x19dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19dbb0:
    // 0x19dbb0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19dbb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19dbb4:
    // 0x19dbb4: 0x8e460064  lw          $a2, 0x64($s2)
    ctx->pc = 0x19dbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_19dbb8:
    // 0x19dbb8: 0xc6540068  lwc1        $f20, 0x68($s2)
    ctx->pc = 0x19dbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19dbbc:
    // 0x19dbbc: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x19dbbcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_19dbc0:
    // 0x19dbc0: 0x8e45006c  lw          $a1, 0x6C($s2)
    ctx->pc = 0x19dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_19dbc4:
    // 0x19dbc4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x19dbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19dbc8:
    // 0x19dbc8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19dbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_19dbcc:
    // 0x19dbcc: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x19dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19dbd0:
    // 0x19dbd0: 0x8c63d2ac  lw          $v1, -0x2D54($v1)
    ctx->pc = 0x19dbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_19dbd4:
    // 0x19dbd4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x19dbd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_19dbd8:
    // 0x19dbd8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x19dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_19dbdc:
    // 0x19dbdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19dbe0:
    // 0x19dbe0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19dbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19dbe4:
    // 0x19dbe4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19dbe8:
    if (ctx->pc == 0x19DBE8u) {
        ctx->pc = 0x19DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBE4u;
        // 0x19dbe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DBECu;
        goto label_19dbec;
    }
    ctx->pc = 0x19DBE4u;
    {
        const bool branch_taken_0x19dbe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBE4u;
        // 0x19dbe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dbe4) {
            ctx->pc = 0x19DBF0u;
            goto label_19dbf0;
        }
    }
    ctx->pc = 0x19DBECu;
label_19dbec:
    // 0x19dbec: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x19dbecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19dbf0:
    // 0x19dbf0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19dbf4:
    // 0x19dbf4: 0x84c5000c  lh          $a1, 0xC($a2)
    ctx->pc = 0x19dbf4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_19dbf8:
    // 0x19dbf8: 0x8c44c9dc  lw          $a0, -0x3624($v0)
    ctx->pc = 0x19dbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953436)));
label_19dbfc:
    // 0x19dbfc: 0xc060af6  jal         func_182BD8
label_19dc00:
    if (ctx->pc == 0x19DC00u) {
        ctx->pc = 0x19DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DBFCu;
        // 0x19dc00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC04u;
        goto label_19dc04;
    }
    ctx->pc = 0x19DBFCu;
    SET_GPR_U32(ctx, 31, 0x19DC04u);
    ctx->pc = 0x19DC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DBFCu;
    // 0x19dc00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19DBFCu, 0x19DC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC04u;
label_19dc04:
    // 0x19dc04: 0x12600050  beqz        $s3, . + 4 + (0x50 << 2)
label_19dc08:
    if (ctx->pc == 0x19DC08u) {
        ctx->pc = 0x19DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC04u;
        // 0x19dc08: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC0Cu;
        goto label_19dc0c;
    }
    ctx->pc = 0x19DC04u;
    {
        const bool branch_taken_0x19dc04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC04u;
        // 0x19dc08: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc04) {
            ctx->pc = 0x19DD48u;
            goto label_19dd48;
        }
    }
    ctx->pc = 0x19DC0Cu;
label_19dc0c:
    // 0x19dc0c: 0x12000050  beqz        $s0, . + 4 + (0x50 << 2)
label_19dc10:
    if (ctx->pc == 0x19DC10u) {
        ctx->pc = 0x19DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC0Cu;
        // 0x19dc10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC14u;
        goto label_19dc14;
    }
    ctx->pc = 0x19DC0Cu;
    {
        const bool branch_taken_0x19dc0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC0Cu;
        // 0x19dc10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc0c) {
            ctx->pc = 0x19DD50u;
            goto label_19dd50;
        }
    }
    ctx->pc = 0x19DC14u;
label_19dc14:
    // 0x19dc14: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x19dc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19dc18:
    // 0x19dc18: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x19dc18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19dc1c:
    // 0x19dc1c: 0x0  nop
    ctx->pc = 0x19dc1cu;
    // NOP
label_19dc20:
    // 0x19dc20: 0x45000043  bc1f        . + 4 + (0x43 << 2)
label_19dc24:
    if (ctx->pc == 0x19DC24u) {
        ctx->pc = 0x19DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC20u;
        // 0x19dc24: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC28u;
        goto label_19dc28;
    }
    ctx->pc = 0x19DC20u;
    {
        const bool branch_taken_0x19dc20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC20u;
        // 0x19dc24: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc20) {
            ctx->pc = 0x19DD30u;
            goto label_19dd30;
        }
    }
    ctx->pc = 0x19DC28u;
label_19dc28:
    // 0x19dc28: 0x84650020  lh          $a1, 0x20($v1)
    ctx->pc = 0x19dc28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_19dc2c:
    // 0x19dc2c: 0x8c44c8d8  lw          $a0, -0x3728($v0)
    ctx->pc = 0x19dc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953176)));
label_19dc30:
    // 0x19dc30: 0xc060af6  jal         func_182BD8
label_19dc34:
    if (ctx->pc == 0x19DC34u) {
        ctx->pc = 0x19DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC30u;
        // 0x19dc34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC38u;
        goto label_19dc38;
    }
    ctx->pc = 0x19DC30u;
    SET_GPR_U32(ctx, 31, 0x19DC38u);
    ctx->pc = 0x19DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC30u;
    // 0x19dc34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19DC30u, 0x19DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC38u;
label_19dc38:
    // 0x19dc38: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x19dc38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19dc3c:
    // 0x19dc3c: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x19dc3cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_19dc40:
    // 0x19dc40: 0x4be3133d  vmr32.xyzw  $vf3, $vf2
    ctx->pc = 0x19dc40u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19dc44:
    // 0x19dc44: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x19dc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_19dc48:
    // 0x19dc48: 0x4be11b3d  vmr32.xyzw  $vf1, $vf3
    ctx->pc = 0x19dc48u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19dc4c:
    // 0x19dc4c: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x19dc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_19dc50:
    // 0x19dc50: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x19dc50u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_19dc54:
    // 0x19dc54: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x19dc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_19dc58:
    // 0x19dc58: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x19dc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_19dc5c:
    // 0x19dc5c: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x19dc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_19dc60:
    // 0x19dc60: 0xfba30050  sqc2        $vf3, 0x50($sp)
    ctx->pc = 0x19dc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
label_19dc64:
    // 0x19dc64: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x19dc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_19dc68:
    // 0x19dc68: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x19dc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
label_19dc6c:
    // 0x19dc6c: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x19dc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_19dc70:
    // 0x19dc70: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19dc74:
    // 0x19dc74: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x19dc74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_19dc78:
    // 0x19dc78: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_19dc7c:
    if (ctx->pc == 0x19DC7Cu) {
        ctx->pc = 0x19DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC78u;
        // 0x19dc7c: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC80u;
        goto label_19dc80;
    }
    ctx->pc = 0x19DC78u;
    {
        const bool branch_taken_0x19dc78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC78u;
        // 0x19dc7c: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc78) {
            ctx->pc = 0x19DC88u;
            goto label_19dc88;
        }
    }
    ctx->pc = 0x19DC80u;
label_19dc80:
    // 0x19dc80: 0x10000009  b           . + 4 + (0x9 << 2)
label_19dc84:
    if (ctx->pc == 0x19DC84u) {
        ctx->pc = 0x19DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC80u;
        // 0x19dc84: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC88u;
        goto label_19dc88;
    }
    ctx->pc = 0x19DC80u;
    {
        const bool branch_taken_0x19dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC80u;
        // 0x19dc84: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc80) {
            ctx->pc = 0x19DCA8u;
            goto label_19dca8;
        }
    }
    ctx->pc = 0x19DC88u;
label_19dc88:
    // 0x19dc88: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19dc8c:
    // 0x19dc8c: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x19dc8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_19dc90:
    // 0x19dc90: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19dc90u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19dc94:
    // 0x19dc94: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19dc98:
    if (ctx->pc == 0x19DC98u) {
        ctx->pc = 0x19DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC94u;
        // 0x19dc98: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DC9Cu;
        goto label_19dc9c;
    }
    ctx->pc = 0x19DC94u;
    {
        const bool branch_taken_0x19dc94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC94u;
        // 0x19dc98: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dc94) {
            ctx->pc = 0x19DCA8u;
            goto label_19dca8;
        }
    }
    ctx->pc = 0x19DC9Cu;
label_19dc9c:
    // 0x19dc9c: 0xc04c0f4  jal         func_1303D0
label_19dca0:
    if (ctx->pc == 0x19DCA0u) {
        ctx->pc = 0x19DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DC9Cu;
        // 0x19dca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DCA4u;
        goto label_19dca4;
    }
    ctx->pc = 0x19DC9Cu;
    SET_GPR_U32(ctx, 31, 0x19DCA4u);
    ctx->pc = 0x19DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DC9Cu;
    // 0x19dca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19DC9Cu, 0x19DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCA4u;
label_19dca4:
    // 0x19dca4: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x19dca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_19dca8:
    // 0x19dca8: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x19dca8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_19dcac:
    // 0x19dcac: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x19dcacu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
label_19dcb0:
    // 0x19dcb0: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x19dcb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_19dcb4:
    // 0x19dcb4: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x19dcb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_19dcb8:
    // 0x19dcb8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x19dcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_19dcbc:
    // 0x19dcbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19dcc0:
    // 0x19dcc0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19dcc4:
    // 0x19dcc4: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x19dcc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19dcc8:
    // 0x19dcc8: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19dcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_19dccc:
    // 0x19dccc: 0x40f809  jalr        $v0
label_19dcd0:
    if (ctx->pc == 0x19DCD0u) {
        ctx->pc = 0x19DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCCCu;
        // 0x19dcd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DCD4u;
        goto label_19dcd4;
    }
    ctx->pc = 0x19DCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19DCD4u);
        ctx->pc = 0x19DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCCCu;
        // 0x19dcd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DCCCu, 0x19DCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DCD4u;
label_19dcd4:
    // 0x19dcd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19dcd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19dcd8:
    // 0x19dcd8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19dcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19dcdc:
    // 0x19dcdc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19dce0:
    // 0x19dce0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x19dce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_19dce4:
    // 0x19dce4: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x19dce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19dce8:
    // 0x19dce8: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_19dcec:
    // 0x19dcec: 0x40f809  jalr        $v0
label_19dcf0:
    if (ctx->pc == 0x19DCF0u) {
        ctx->pc = 0x19DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCECu;
        // 0x19dcf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DCF4u;
        goto label_19dcf4;
    }
    ctx->pc = 0x19DCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19DCF4u);
        ctx->pc = 0x19DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCECu;
        // 0x19dcf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DCECu, 0x19DCF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DCF4u;
label_19dcf4:
    // 0x19dcf4: 0x82a30031  lb          $v1, 0x31($s5)
    ctx->pc = 0x19dcf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 49)));
label_19dcf8:
    // 0x19dcf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19dcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19dcfc:
    // 0x19dcfc: 0x8c460088  lw          $a2, 0x88($v0)
    ctx->pc = 0x19dcfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_19dd00:
    // 0x19dd00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19dd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19dd04:
    // 0x19dd04: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x19dd04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19dd08:
    // 0x19dd08: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x19dd08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_19dd0c:
    // 0x19dd0c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x19dd0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19dd10:
    // 0x19dd10: 0xc064408  jal         func_191020
label_19dd14:
    if (ctx->pc == 0x19DD14u) {
        ctx->pc = 0x19DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD10u;
        // 0x19dd14: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DD18u;
        goto label_19dd18;
    }
    ctx->pc = 0x19DD10u;
    SET_GPR_U32(ctx, 31, 0x19DD18u);
    ctx->pc = 0x19DD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DD10u;
    // 0x19dd14: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191020u, 0x19DD10u, 0x19DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD18u;
label_19dd18:
    // 0x19dd18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19dd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19dd1c:
    // 0x19dd1c: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x19dd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
label_19dd20:
    // 0x19dd20: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x19dd20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_19dd24:
    // 0x19dd24: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19dd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_19dd28:
    // 0x19dd28: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x19dd28u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
label_19dd2c:
    // 0x19dd2c: 0x0  nop
    ctx->pc = 0x19dd2cu;
    // NOP
label_19dd30:
    // 0x19dd30: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19dd34:
    // 0x19dd34: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x19dd34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19dd38:
    // 0x19dd38: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x19dd38u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_19dd3c:
    // 0x19dd3c: 0x4402a800  mfc1        $v0, $f21
    ctx->pc = 0x19dd3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_19dd40:
    // 0x19dd40: 0x10000007  b           . + 4 + (0x7 << 2)
label_19dd44:
    if (ctx->pc == 0x19DD44u) {
        ctx->pc = 0x19DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD40u;
        // 0x19dd44: 0xae420068  sw          $v0, 0x68($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DD48u;
        goto label_19dd48;
    }
    ctx->pc = 0x19DD40u;
    {
        const bool branch_taken_0x19dd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD40u;
        // 0x19dd44: 0xae420068  sw          $v0, 0x68($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd40) {
            ctx->pc = 0x19DD60u;
            goto label_19dd60;
        }
    }
    ctx->pc = 0x19DD48u;
label_19dd48:
    // 0x19dd48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19dd4c:
    // 0x19dd4c: 0x0  nop
    ctx->pc = 0x19dd4cu;
    // NOP
label_19dd50:
    // 0x19dd50: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x19dd50u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
label_19dd54:
    // 0x19dd54: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x19dd54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_19dd58:
    // 0x19dd58: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19dd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_19dd5c:
    // 0x19dd5c: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x19dd5cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
label_19dd60:
    // 0x19dd60: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x19dd60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_19dd64:
    // 0x19dd64: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x19dd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19dd68:
    // 0x19dd68: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x19dd68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19dd6c:
    // 0x19dd6c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x19dd6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19dd70:
    // 0x19dd70: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x19dd70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19dd74:
    // 0x19dd74: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x19dd74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19dd78:
    // 0x19dd78: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x19dd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_19dd7c:
    // 0x19dd7c: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x19dd7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_19dd80:
    // 0x19dd80: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x19dd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19dd84:
    // 0x19dd84: 0x3e00008  jr          $ra
label_19dd88:
    if (ctx->pc == 0x19DD88u) {
        ctx->pc = 0x19DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD84u;
        // 0x19dd88: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DD8Cu;
        goto label_19dd8c;
    }
    ctx->pc = 0x19DD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD84u;
        // 0x19dd88: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DD8Cu;
label_19dd8c:
    // 0x19dd8c: 0x0  nop
    ctx->pc = 0x19dd8cu;
    // NOP
    ctx->pc = 0x19dd90u;
}
