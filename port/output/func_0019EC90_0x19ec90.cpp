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

// Function: func_0019EC90
// Address: 0x19ec90 - 0x19efb8
void func_0019EC90_0x19ec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019EC90_0x19ec90");
#endif

    switch (ctx->pc) {
        case 0x19ec90u: goto label_19ec90;
        case 0x19ec94u: goto label_19ec94;
        case 0x19ec98u: goto label_19ec98;
        case 0x19ec9cu: goto label_19ec9c;
        case 0x19eca0u: goto label_19eca0;
        case 0x19eca4u: goto label_19eca4;
        case 0x19eca8u: goto label_19eca8;
        case 0x19ecacu: goto label_19ecac;
        case 0x19ecb0u: goto label_19ecb0;
        case 0x19ecb4u: goto label_19ecb4;
        case 0x19ecb8u: goto label_19ecb8;
        case 0x19ecbcu: goto label_19ecbc;
        case 0x19ecc0u: goto label_19ecc0;
        case 0x19ecc4u: goto label_19ecc4;
        case 0x19ecc8u: goto label_19ecc8;
        case 0x19ecccu: goto label_19eccc;
        case 0x19ecd0u: goto label_19ecd0;
        case 0x19ecd4u: goto label_19ecd4;
        case 0x19ecd8u: goto label_19ecd8;
        case 0x19ecdcu: goto label_19ecdc;
        case 0x19ece0u: goto label_19ece0;
        case 0x19ece4u: goto label_19ece4;
        case 0x19ece8u: goto label_19ece8;
        case 0x19ececu: goto label_19ecec;
        case 0x19ecf0u: goto label_19ecf0;
        case 0x19ecf4u: goto label_19ecf4;
        case 0x19ecf8u: goto label_19ecf8;
        case 0x19ecfcu: goto label_19ecfc;
        case 0x19ed00u: goto label_19ed00;
        case 0x19ed04u: goto label_19ed04;
        case 0x19ed08u: goto label_19ed08;
        case 0x19ed0cu: goto label_19ed0c;
        case 0x19ed10u: goto label_19ed10;
        case 0x19ed14u: goto label_19ed14;
        case 0x19ed18u: goto label_19ed18;
        case 0x19ed1cu: goto label_19ed1c;
        case 0x19ed20u: goto label_19ed20;
        case 0x19ed24u: goto label_19ed24;
        case 0x19ed28u: goto label_19ed28;
        case 0x19ed2cu: goto label_19ed2c;
        case 0x19ed30u: goto label_19ed30;
        case 0x19ed34u: goto label_19ed34;
        case 0x19ed38u: goto label_19ed38;
        case 0x19ed3cu: goto label_19ed3c;
        case 0x19ed40u: goto label_19ed40;
        case 0x19ed44u: goto label_19ed44;
        case 0x19ed48u: goto label_19ed48;
        case 0x19ed4cu: goto label_19ed4c;
        case 0x19ed50u: goto label_19ed50;
        case 0x19ed54u: goto label_19ed54;
        case 0x19ed58u: goto label_19ed58;
        case 0x19ed5cu: goto label_19ed5c;
        case 0x19ed60u: goto label_19ed60;
        case 0x19ed64u: goto label_19ed64;
        case 0x19ed68u: goto label_19ed68;
        case 0x19ed6cu: goto label_19ed6c;
        case 0x19ed70u: goto label_19ed70;
        case 0x19ed74u: goto label_19ed74;
        case 0x19ed78u: goto label_19ed78;
        case 0x19ed7cu: goto label_19ed7c;
        case 0x19ed80u: goto label_19ed80;
        case 0x19ed84u: goto label_19ed84;
        case 0x19ed88u: goto label_19ed88;
        case 0x19ed8cu: goto label_19ed8c;
        case 0x19ed90u: goto label_19ed90;
        case 0x19ed94u: goto label_19ed94;
        case 0x19ed98u: goto label_19ed98;
        case 0x19ed9cu: goto label_19ed9c;
        case 0x19eda0u: goto label_19eda0;
        case 0x19eda4u: goto label_19eda4;
        case 0x19eda8u: goto label_19eda8;
        case 0x19edacu: goto label_19edac;
        case 0x19edb0u: goto label_19edb0;
        case 0x19edb4u: goto label_19edb4;
        case 0x19edb8u: goto label_19edb8;
        case 0x19edbcu: goto label_19edbc;
        case 0x19edc0u: goto label_19edc0;
        case 0x19edc4u: goto label_19edc4;
        case 0x19edc8u: goto label_19edc8;
        case 0x19edccu: goto label_19edcc;
        case 0x19edd0u: goto label_19edd0;
        case 0x19edd4u: goto label_19edd4;
        case 0x19edd8u: goto label_19edd8;
        case 0x19eddcu: goto label_19eddc;
        case 0x19ede0u: goto label_19ede0;
        case 0x19ede4u: goto label_19ede4;
        case 0x19ede8u: goto label_19ede8;
        case 0x19edecu: goto label_19edec;
        case 0x19edf0u: goto label_19edf0;
        case 0x19edf4u: goto label_19edf4;
        case 0x19edf8u: goto label_19edf8;
        case 0x19edfcu: goto label_19edfc;
        case 0x19ee00u: goto label_19ee00;
        case 0x19ee04u: goto label_19ee04;
        case 0x19ee08u: goto label_19ee08;
        case 0x19ee0cu: goto label_19ee0c;
        case 0x19ee10u: goto label_19ee10;
        case 0x19ee14u: goto label_19ee14;
        case 0x19ee18u: goto label_19ee18;
        case 0x19ee1cu: goto label_19ee1c;
        case 0x19ee20u: goto label_19ee20;
        case 0x19ee24u: goto label_19ee24;
        case 0x19ee28u: goto label_19ee28;
        case 0x19ee2cu: goto label_19ee2c;
        case 0x19ee30u: goto label_19ee30;
        case 0x19ee34u: goto label_19ee34;
        case 0x19ee38u: goto label_19ee38;
        case 0x19ee3cu: goto label_19ee3c;
        case 0x19ee40u: goto label_19ee40;
        case 0x19ee44u: goto label_19ee44;
        case 0x19ee48u: goto label_19ee48;
        case 0x19ee4cu: goto label_19ee4c;
        case 0x19ee50u: goto label_19ee50;
        case 0x19ee54u: goto label_19ee54;
        case 0x19ee58u: goto label_19ee58;
        case 0x19ee5cu: goto label_19ee5c;
        case 0x19ee60u: goto label_19ee60;
        case 0x19ee64u: goto label_19ee64;
        case 0x19ee68u: goto label_19ee68;
        case 0x19ee6cu: goto label_19ee6c;
        case 0x19ee70u: goto label_19ee70;
        case 0x19ee74u: goto label_19ee74;
        case 0x19ee78u: goto label_19ee78;
        case 0x19ee7cu: goto label_19ee7c;
        case 0x19ee80u: goto label_19ee80;
        case 0x19ee84u: goto label_19ee84;
        case 0x19ee88u: goto label_19ee88;
        case 0x19ee8cu: goto label_19ee8c;
        case 0x19ee90u: goto label_19ee90;
        case 0x19ee94u: goto label_19ee94;
        case 0x19ee98u: goto label_19ee98;
        case 0x19ee9cu: goto label_19ee9c;
        case 0x19eea0u: goto label_19eea0;
        case 0x19eea4u: goto label_19eea4;
        case 0x19eea8u: goto label_19eea8;
        case 0x19eeacu: goto label_19eeac;
        case 0x19eeb0u: goto label_19eeb0;
        case 0x19eeb4u: goto label_19eeb4;
        case 0x19eeb8u: goto label_19eeb8;
        case 0x19eebcu: goto label_19eebc;
        case 0x19eec0u: goto label_19eec0;
        case 0x19eec4u: goto label_19eec4;
        case 0x19eec8u: goto label_19eec8;
        case 0x19eeccu: goto label_19eecc;
        case 0x19eed0u: goto label_19eed0;
        case 0x19eed4u: goto label_19eed4;
        case 0x19eed8u: goto label_19eed8;
        case 0x19eedcu: goto label_19eedc;
        case 0x19eee0u: goto label_19eee0;
        case 0x19eee4u: goto label_19eee4;
        case 0x19eee8u: goto label_19eee8;
        case 0x19eeecu: goto label_19eeec;
        case 0x19eef0u: goto label_19eef0;
        case 0x19eef4u: goto label_19eef4;
        case 0x19eef8u: goto label_19eef8;
        case 0x19eefcu: goto label_19eefc;
        case 0x19ef00u: goto label_19ef00;
        case 0x19ef04u: goto label_19ef04;
        case 0x19ef08u: goto label_19ef08;
        case 0x19ef0cu: goto label_19ef0c;
        case 0x19ef10u: goto label_19ef10;
        case 0x19ef14u: goto label_19ef14;
        case 0x19ef18u: goto label_19ef18;
        case 0x19ef1cu: goto label_19ef1c;
        case 0x19ef20u: goto label_19ef20;
        case 0x19ef24u: goto label_19ef24;
        case 0x19ef28u: goto label_19ef28;
        case 0x19ef2cu: goto label_19ef2c;
        case 0x19ef30u: goto label_19ef30;
        case 0x19ef34u: goto label_19ef34;
        case 0x19ef38u: goto label_19ef38;
        case 0x19ef3cu: goto label_19ef3c;
        case 0x19ef40u: goto label_19ef40;
        case 0x19ef44u: goto label_19ef44;
        case 0x19ef48u: goto label_19ef48;
        case 0x19ef4cu: goto label_19ef4c;
        case 0x19ef50u: goto label_19ef50;
        case 0x19ef54u: goto label_19ef54;
        case 0x19ef58u: goto label_19ef58;
        case 0x19ef5cu: goto label_19ef5c;
        case 0x19ef60u: goto label_19ef60;
        case 0x19ef64u: goto label_19ef64;
        case 0x19ef68u: goto label_19ef68;
        case 0x19ef6cu: goto label_19ef6c;
        case 0x19ef70u: goto label_19ef70;
        case 0x19ef74u: goto label_19ef74;
        case 0x19ef78u: goto label_19ef78;
        case 0x19ef7cu: goto label_19ef7c;
        case 0x19ef80u: goto label_19ef80;
        case 0x19ef84u: goto label_19ef84;
        case 0x19ef88u: goto label_19ef88;
        case 0x19ef8cu: goto label_19ef8c;
        case 0x19ef90u: goto label_19ef90;
        case 0x19ef94u: goto label_19ef94;
        case 0x19ef98u: goto label_19ef98;
        case 0x19ef9cu: goto label_19ef9c;
        case 0x19efa0u: goto label_19efa0;
        case 0x19efa4u: goto label_19efa4;
        case 0x19efa8u: goto label_19efa8;
        case 0x19efacu: goto label_19efac;
        case 0x19efb0u: goto label_19efb0;
        case 0x19efb4u: goto label_19efb4;
        default: break;
    }

    ctx->pc = 0x19ec90u;

label_19ec90:
    // 0x19ec90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x19ec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_19ec94:
    // 0x19ec94: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x19ec94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_19ec98:
    // 0x19ec98: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x19ec98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_19ec9c:
    // 0x19ec9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19ec9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19eca0:
    // 0x19eca0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x19eca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_19eca4:
    // 0x19eca4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x19eca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_19eca8:
    // 0x19eca8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x19eca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_19ecac:
    // 0x19ecac: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x19ecacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_19ecb0:
    // 0x19ecb0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x19ecb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_19ecb4:
    // 0x19ecb4: 0x8e860060  lw          $a2, 0x60($s4)
    ctx->pc = 0x19ecb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_19ecb8:
    // 0x19ecb8: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x19ecb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_19ecbc:
    // 0x19ecbc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19ecc0:
    if (ctx->pc == 0x19ECC0u) {
        ctx->pc = 0x19ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECBCu;
        // 0x19ecc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ECC4u;
        goto label_19ecc4;
    }
    ctx->pc = 0x19ECBCu;
    {
        const bool branch_taken_0x19ecbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECBCu;
        // 0x19ecc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ecbc) {
            ctx->pc = 0x19ECF4u;
            goto label_19ecf4;
        }
    }
    ctx->pc = 0x19ECC4u;
label_19ecc4:
    // 0x19ecc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19ecc8:
    // 0x19ecc8: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x19ecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_19eccc:
    // 0x19eccc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19ecccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19ecd0:
    // 0x19ecd0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ecd4:
    // 0x19ecd4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19ecd8:
    // 0x19ecd8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19ecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19ecdc:
    // 0x19ecdc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19ece0:
    // 0x19ece0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19ece4:
    // 0x19ece4: 0x14460002  bne         $v0, $a2, . + 4 + (0x2 << 2)
label_19ece8:
    if (ctx->pc == 0x19ECE8u) {
        ctx->pc = 0x19ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECE4u;
        // 0x19ece8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ECECu;
        goto label_19ecec;
    }
    ctx->pc = 0x19ECE4u;
    {
        const bool branch_taken_0x19ece4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x19ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECE4u;
        // 0x19ece8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ece4) {
            ctx->pc = 0x19ECF0u;
            goto label_19ecf0;
        }
    }
    ctx->pc = 0x19ECECu;
label_19ecec:
    // 0x19ecec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19ececu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19ecf0:
    // 0x19ecf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19ecf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19ecf4:
    // 0x19ecf4: 0x122000a5  beqz        $s1, . + 4 + (0xA5 << 2)
label_19ecf8:
    if (ctx->pc == 0x19ECF8u) {
        ctx->pc = 0x19ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECF4u;
        // 0x19ecf8: 0x8e830064  lw          $v1, 0x64($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ECFCu;
        goto label_19ecfc;
    }
    ctx->pc = 0x19ECF4u;
    {
        const bool branch_taken_0x19ecf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECF4u;
        // 0x19ecf8: 0x8e830064  lw          $v1, 0x64($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ecf4) {
            ctx->pc = 0x19EF8Cu;
            goto label_19ef8c;
        }
    }
    ctx->pc = 0x19ECFCu;
label_19ecfc:
    // 0x19ecfc: 0x106000a3  beqz        $v1, . + 4 + (0xA3 << 2)
label_19ed00:
    if (ctx->pc == 0x19ED00u) {
        ctx->pc = 0x19ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECFCu;
        // 0x19ed00: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED04u;
        goto label_19ed04;
    }
    ctx->pc = 0x19ECFCu;
    {
        const bool branch_taken_0x19ecfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ECFCu;
        // 0x19ed00: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ecfc) {
            ctx->pc = 0x19EF8Cu;
            goto label_19ef8c;
        }
    }
    ctx->pc = 0x19ED04u;
label_19ed04:
    // 0x19ed04: 0x8465000c  lh          $a1, 0xC($v1)
    ctx->pc = 0x19ed04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
label_19ed08:
    // 0x19ed08: 0x8c44c9e4  lw          $a0, -0x361C($v0)
    ctx->pc = 0x19ed08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953444)));
label_19ed0c:
    // 0x19ed0c: 0xc060af6  jal         func_182BD8
label_19ed10:
    if (ctx->pc == 0x19ED10u) {
        ctx->pc = 0x19ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED0Cu;
        // 0x19ed10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED14u;
        goto label_19ed14;
    }
    ctx->pc = 0x19ED0Cu;
    SET_GPR_U32(ctx, 31, 0x19ED14u);
    ctx->pc = 0x19ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED0Cu;
    // 0x19ed10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19ED0Cu, 0x19ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED14u;
label_19ed14:
    // 0x19ed14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19ed14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ed18:
    // 0x19ed18: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x19ed18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_19ed1c:
    // 0x19ed1c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19ed20:
    // 0x19ed20: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x19ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_19ed24:
    // 0x19ed24: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x19ed24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19ed28:
    // 0x19ed28: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19ed2c:
    // 0x19ed2c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x19ed2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_19ed30:
    // 0x19ed30: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x19ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_19ed34:
    // 0x19ed34: 0x40f809  jalr        $v0
label_19ed38:
    if (ctx->pc == 0x19ED38u) {
        ctx->pc = 0x19ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED34u;
        // 0x19ed38: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED3Cu;
        goto label_19ed3c;
    }
    ctx->pc = 0x19ED34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19ED3Cu);
        ctx->pc = 0x19ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED34u;
        // 0x19ed38: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19ED34u, 0x19ED3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19ED3Cu;
label_19ed3c:
    // 0x19ed3c: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x19ed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_19ed40:
    // 0x19ed40: 0xc069cb8  jal         func_1A72E0
label_19ed44:
    if (ctx->pc == 0x19ED44u) {
        ctx->pc = 0x19ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED40u;
        // 0x19ed44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED48u;
        goto label_19ed48;
    }
    ctx->pc = 0x19ED40u;
    SET_GPR_U32(ctx, 31, 0x19ED48u);
    ctx->pc = 0x19ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED40u;
    // 0x19ed44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A72E0u, 0x19ED40u, 0x19ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED48u;
label_19ed48:
    // 0x19ed48: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x19ed48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ed4c:
    // 0x19ed4c: 0x82620034  lb          $v0, 0x34($s3)
    ctx->pc = 0x19ed4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
label_19ed50:
    // 0x19ed50: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_19ed54:
    if (ctx->pc == 0x19ED54u) {
        ctx->pc = 0x19ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED50u;
        // 0x19ed54: 0x26640034  addiu       $a0, $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED58u;
        goto label_19ed58;
    }
    ctx->pc = 0x19ED50u;
    {
        const bool branch_taken_0x19ed50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED50u;
        // 0x19ed54: 0x26640034  addiu       $a0, $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ed50) {
            ctx->pc = 0x19EDC0u;
            goto label_19edc0;
        }
    }
    ctx->pc = 0x19ED58u;
label_19ed58:
    // 0x19ed58: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x19ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19ed5c:
    // 0x19ed5c: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x19ed5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_19ed60:
    // 0x19ed60: 0xc05d5e0  jal         func_175780
label_19ed64:
    if (ctx->pc == 0x19ED64u) {
        ctx->pc = 0x19ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED60u;
        // 0x19ed64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED68u;
        goto label_19ed68;
    }
    ctx->pc = 0x19ED60u;
    SET_GPR_U32(ctx, 31, 0x19ED68u);
    ctx->pc = 0x19ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED60u;
    // 0x19ed64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19ED60u, 0x19ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED68u;
label_19ed68:
    // 0x19ed68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19ed68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ed6c:
    // 0x19ed6c: 0xc04e0d8  jal         func_138360
label_19ed70:
    if (ctx->pc == 0x19ED70u) {
        ctx->pc = 0x19ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED6Cu;
        // 0x19ed70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED74u;
        goto label_19ed74;
    }
    ctx->pc = 0x19ED6Cu;
    SET_GPR_U32(ctx, 31, 0x19ED74u);
    ctx->pc = 0x19ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED6Cu;
    // 0x19ed70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19ED6Cu, 0x19ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED74u;
label_19ed74:
    // 0x19ed74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19ed74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ed78:
    // 0x19ed78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ed78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ed7c:
    // 0x19ed7c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19ed7cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19ed80:
    // 0x19ed80: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x19ed80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_19ed84:
    // 0x19ed84: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
label_19ed88:
    if (ctx->pc == 0x19ED88u) {
        ctx->pc = 0x19ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED84u;
        // 0x19ed88: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED8Cu;
        goto label_19ed8c;
    }
    ctx->pc = 0x19ED84u;
    {
        const bool branch_taken_0x19ed84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x19ed84) {
            ctx->pc = 0x19ED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ED84u;
            // 0x19ed88: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ED98u;
            goto label_19ed98;
        }
    }
    ctx->pc = 0x19ED8Cu;
label_19ed8c:
    // 0x19ed8c: 0xc04da64  jal         func_136990
label_19ed90:
    if (ctx->pc == 0x19ED90u) {
        ctx->pc = 0x19ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ED8Cu;
        // 0x19ed90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19ED94u;
        goto label_19ed94;
    }
    ctx->pc = 0x19ED8Cu;
    SET_GPR_U32(ctx, 31, 0x19ED94u);
    ctx->pc = 0x19ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19ED8Cu;
    // 0x19ed90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19ED8Cu, 0x19ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ED94u;
label_19ed94:
    // 0x19ed94: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x19ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_19ed98:
    // 0x19ed98: 0x121180  sll         $v0, $s2, 6
    ctx->pc = 0x19ed98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
label_19ed9c:
    // 0x19ed9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19ed9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19eda0:
    // 0x19eda0: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x19eda0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_19eda4:
    // 0x19eda4: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x19eda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_19eda8:
    // 0x19eda8: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x19eda8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_19edac:
    // 0x19edac: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x19edacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_19edb0:
    // 0x19edb0: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x19edb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_19edb4:
    // 0x19edb4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x19edb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_19edb8:
    // 0x19edb8: 0x10000016  b           . + 4 + (0x16 << 2)
label_19edbc:
    if (ctx->pc == 0x19EDBCu) {
        ctx->pc = 0x19EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDB8u;
        // 0x19edbc: 0x78620030  lq          $v0, 0x30($v1) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EDC0u;
        goto label_19edc0;
    }
    ctx->pc = 0x19EDB8u;
    {
        const bool branch_taken_0x19edb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDB8u;
        // 0x19edbc: 0x78620030  lq          $v0, 0x30($v1) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19edb8) {
            ctx->pc = 0x19EE14u;
            goto label_19ee14;
        }
    }
    ctx->pc = 0x19EDC0u;
label_19edc0:
    // 0x19edc0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x19edc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19edc4:
    // 0x19edc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19edc8:
    // 0x19edc8: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x19edc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_19edcc:
    // 0x19edcc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_19edd0:
    if (ctx->pc == 0x19EDD0u) {
        ctx->pc = 0x19EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDCCu;
        // 0x19edd0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EDD4u;
        goto label_19edd4;
    }
    ctx->pc = 0x19EDCCu;
    {
        const bool branch_taken_0x19edcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDCCu;
        // 0x19edd0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19edcc) {
            ctx->pc = 0x19EDDCu;
            goto label_19eddc;
        }
    }
    ctx->pc = 0x19EDD4u;
label_19edd4:
    // 0x19edd4: 0x10000008  b           . + 4 + (0x8 << 2)
label_19edd8:
    if (ctx->pc == 0x19EDD8u) {
        ctx->pc = 0x19EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDD4u;
        // 0x19edd8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EDDCu;
        goto label_19eddc;
    }
    ctx->pc = 0x19EDD4u;
    {
        const bool branch_taken_0x19edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDD4u;
        // 0x19edd8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19edd4) {
            ctx->pc = 0x19EDF8u;
            goto label_19edf8;
        }
    }
    ctx->pc = 0x19EDDCu;
label_19eddc:
    // 0x19eddc: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x19eddcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_19ede0:
    // 0x19ede0: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19ede0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19ede4:
    // 0x19ede4: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19ede8:
    if (ctx->pc == 0x19EDE8u) {
        ctx->pc = 0x19EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDE4u;
        // 0x19ede8: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EDECu;
        goto label_19edec;
    }
    ctx->pc = 0x19EDE4u;
    {
        const bool branch_taken_0x19ede4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDE4u;
        // 0x19ede8: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ede4) {
            ctx->pc = 0x19EDF8u;
            goto label_19edf8;
        }
    }
    ctx->pc = 0x19EDECu;
label_19edec:
    // 0x19edec: 0xc04c0f4  jal         func_1303D0
label_19edf0:
    if (ctx->pc == 0x19EDF0u) {
        ctx->pc = 0x19EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDECu;
        // 0x19edf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EDF4u;
        goto label_19edf4;
    }
    ctx->pc = 0x19EDECu;
    SET_GPR_U32(ctx, 31, 0x19EDF4u);
    ctx->pc = 0x19EDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EDECu;
    // 0x19edf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19EDECu, 0x19EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDF4u;
label_19edf4:
    // 0x19edf4: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x19edf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_19edf8:
    // 0x19edf8: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x19edf8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_19edfc:
    // 0x19edfc: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x19edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_19ee00:
    // 0x19ee00: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x19ee00u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_19ee04:
    // 0x19ee04: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x19ee04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_19ee08:
    // 0x19ee08: 0x78820020  lq          $v0, 0x20($a0)
    ctx->pc = 0x19ee08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_19ee0c:
    // 0x19ee0c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x19ee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_19ee10:
    // 0x19ee10: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x19ee10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_19ee14:
    // 0x19ee14: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x19ee14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_19ee18:
    // 0x19ee18: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x19ee18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_19ee1c:
    // 0x19ee1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ee1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ee20:
    // 0x19ee20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19ee24:
    if (ctx->pc == 0x19EE24u) {
        ctx->pc = 0x19EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE20u;
        // 0x19ee24: 0x7ba50030  lq          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE28u;
        goto label_19ee28;
    }
    ctx->pc = 0x19EE20u;
    {
        const bool branch_taken_0x19ee20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE20u;
        // 0x19ee24: 0x7ba50030  lq          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee20) {
            ctx->pc = 0x19EE50u;
            goto label_19ee50;
        }
    }
    ctx->pc = 0x19EE28u;
label_19ee28:
    // 0x19ee28: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x19ee28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_19ee2c:
    // 0x19ee2c: 0x8c500030  lw          $s0, 0x30($v0)
    ctx->pc = 0x19ee2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_19ee30:
    // 0x19ee30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19ee30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ee34:
    // 0x19ee34: 0xc074ce4  jal         func_1D3390
label_19ee38:
    if (ctx->pc == 0x19EE38u) {
        ctx->pc = 0x19EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE34u;
        // 0x19ee38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE3Cu;
        goto label_19ee3c;
    }
    ctx->pc = 0x19EE34u;
    SET_GPR_U32(ctx, 31, 0x19EE3Cu);
    ctx->pc = 0x19EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EE34u;
    // 0x19ee38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3390u, 0x19EE34u, 0x19EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE3Cu;
label_19ee3c:
    // 0x19ee3c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x19ee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_19ee40:
    // 0x19ee40: 0xc061eee  jal         func_187BB8
label_19ee44:
    if (ctx->pc == 0x19EE44u) {
        ctx->pc = 0x19EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE40u;
        // 0x19ee44: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE48u;
        goto label_19ee48;
    }
    ctx->pc = 0x19EE40u;
    SET_GPR_U32(ctx, 31, 0x19EE48u);
    ctx->pc = 0x19EE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EE40u;
    // 0x19ee44: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BB8u, 0x19EE40u, 0x19EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE48u;
label_19ee48:
    // 0x19ee48: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x19ee48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_19ee4c:
    // 0x19ee4c: 0x0  nop
    ctx->pc = 0x19ee4cu;
    // NOP
label_19ee50:
    // 0x19ee50: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19ee54:
    // 0x19ee54: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19ee54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19ee58:
    // 0x19ee58: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19ee58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19ee5c:
    // 0x19ee5c: 0x40f809  jalr        $v0
label_19ee60:
    if (ctx->pc == 0x19EE60u) {
        ctx->pc = 0x19EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE5Cu;
        // 0x19ee60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE64u;
        goto label_19ee64;
    }
    ctx->pc = 0x19EE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19EE64u);
        ctx->pc = 0x19EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE5Cu;
        // 0x19ee60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EE5Cu, 0x19EE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19EE64u;
label_19ee64:
    // 0x19ee64: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_19ee68:
    if (ctx->pc == 0x19EE68u) {
        ctx->pc = 0x19EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE64u;
        // 0x19ee68: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE6Cu;
        goto label_19ee6c;
    }
    ctx->pc = 0x19EE64u;
    {
        const bool branch_taken_0x19ee64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE64u;
        // 0x19ee68: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee64) {
            ctx->pc = 0x19EF50u;
            goto label_19ef50;
        }
    }
    ctx->pc = 0x19EE6Cu;
label_19ee6c:
    // 0x19ee6c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19ee70:
    // 0x19ee70: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19ee70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19ee74:
    // 0x19ee74: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19ee78:
    // 0x19ee78: 0x40f809  jalr        $v0
label_19ee7c:
    if (ctx->pc == 0x19EE7Cu) {
        ctx->pc = 0x19EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE78u;
        // 0x19ee7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE80u;
        goto label_19ee80;
    }
    ctx->pc = 0x19EE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19EE80u);
        ctx->pc = 0x19EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE78u;
        // 0x19ee7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EE78u, 0x19EE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19EE80u;
label_19ee80:
    // 0x19ee80: 0xc081c1e  jal         func_207078
label_19ee84:
    if (ctx->pc == 0x19EE84u) {
        ctx->pc = 0x19EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE80u;
        // 0x19ee84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EE88u;
        goto label_19ee88;
    }
    ctx->pc = 0x19EE80u;
    SET_GPR_U32(ctx, 31, 0x19EE88u);
    ctx->pc = 0x19EE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EE80u;
    // 0x19ee84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207078u, 0x19EE80u, 0x19EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EE88u;
label_19ee88:
    // 0x19ee88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ee88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ee8c:
    // 0x19ee8c: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x19ee8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_19ee90:
    // 0x19ee90: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x19ee90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_19ee94:
    // 0x19ee94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ee94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ee98:
    // 0x19ee98: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_19ee9c:
    if (ctx->pc == 0x19EE9Cu) {
        ctx->pc = 0x19EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE98u;
        // 0x19ee9c: 0xdba30020  lqc2        $vf3, 0x20($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EEA0u;
        goto label_19eea0;
    }
    ctx->pc = 0x19EE98u;
    {
        const bool branch_taken_0x19ee98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EE98u;
        // 0x19ee9c: 0xdba30020  lqc2        $vf3, 0x20($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ee98) {
            ctx->pc = 0x19EEF0u;
            goto label_19eef0;
        }
    }
    ctx->pc = 0x19EEA0u;
label_19eea0:
    // 0x19eea0: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_19eea4:
    if (ctx->pc == 0x19EEA4u) {
        ctx->pc = 0x19EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEA0u;
        // 0x19eea4: 0x7ba20030  lq          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EEA8u;
        goto label_19eea8;
    }
    ctx->pc = 0x19EEA0u;
    {
        const bool branch_taken_0x19eea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEA0u;
        // 0x19eea4: 0x7ba20030  lq          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eea0) {
            ctx->pc = 0x19EEF0u;
            goto label_19eef0;
        }
    }
    ctx->pc = 0x19EEA8u;
label_19eea8:
    // 0x19eea8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19eea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19eeac:
    // 0x19eeac: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x19eeacu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19eeb0:
    // 0x19eeb0: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x19eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
label_19eeb4:
    // 0x19eeb4: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x19eeb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_19eeb8:
    // 0x19eeb8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_19eebc:
    if (ctx->pc == 0x19EEBCu) {
        ctx->pc = 0x19EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEB8u;
        // 0x19eebc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EEC0u;
        goto label_19eec0;
    }
    ctx->pc = 0x19EEB8u;
    {
        const bool branch_taken_0x19eeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEB8u;
        // 0x19eebc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eeb8) {
            ctx->pc = 0x19EEC8u;
            goto label_19eec8;
        }
    }
    ctx->pc = 0x19EEC0u;
label_19eec0:
    // 0x19eec0: 0x10000008  b           . + 4 + (0x8 << 2)
label_19eec4:
    if (ctx->pc == 0x19EEC4u) {
        ctx->pc = 0x19EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEC0u;
        // 0x19eec4: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EEC8u;
        goto label_19eec8;
    }
    ctx->pc = 0x19EEC0u;
    {
        const bool branch_taken_0x19eec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEC0u;
        // 0x19eec4: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eec0) {
            ctx->pc = 0x19EEE4u;
            goto label_19eee4;
        }
    }
    ctx->pc = 0x19EEC8u;
label_19eec8:
    // 0x19eec8: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x19eec8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_19eecc:
    // 0x19eecc: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19eeccu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19eed0:
    // 0x19eed0: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19eed4:
    if (ctx->pc == 0x19EED4u) {
        ctx->pc = 0x19EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EED0u;
        // 0x19eed4: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EED8u;
        goto label_19eed8;
    }
    ctx->pc = 0x19EED0u;
    {
        const bool branch_taken_0x19eed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19EED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EED0u;
        // 0x19eed4: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eed0) {
            ctx->pc = 0x19EEE4u;
            goto label_19eee4;
        }
    }
    ctx->pc = 0x19EED8u;
label_19eed8:
    // 0x19eed8: 0xc04c0f4  jal         func_1303D0
label_19eedc:
    if (ctx->pc == 0x19EEDCu) {
        ctx->pc = 0x19EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EED8u;
        // 0x19eedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EEE0u;
        goto label_19eee0;
    }
    ctx->pc = 0x19EED8u;
    SET_GPR_U32(ctx, 31, 0x19EEE0u);
    ctx->pc = 0x19EEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EED8u;
    // 0x19eedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19EED8u, 0x19EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EEE0u;
label_19eee0:
    // 0x19eee0: 0x26020070  addiu       $v0, $s0, 0x70
    ctx->pc = 0x19eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_19eee4:
    // 0x19eee4: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x19eee4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19eee8:
    // 0x19eee8: 0xdba20060  lqc2        $vf2, 0x60($sp)
    ctx->pc = 0x19eee8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19eeec:
    // 0x19eeec: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x19eeecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19eef0:
    // 0x19eef0: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x19eef0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19eef4:
    // 0x19eef4: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x19eef4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19eef8:
    // 0x19eef8: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x19eef8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19eefc:
    // 0x19eefc: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x19eefcu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_19ef00:
    // 0x19ef00: 0x4a0003bf  vwaitq
    ctx->pc = 0x19ef00u;
    // VWAITQ (Q already resolved in this runtime)
label_19ef04:
    // 0x19ef04: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x19ef04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19ef08:
    // 0x19ef08: 0x4a0002ff  vnop
    ctx->pc = 0x19ef08u;
    // NOP operation, no action needed for VU0
label_19ef0c:
    // 0x19ef0c: 0x4a0002ff  vnop
    ctx->pc = 0x19ef0cu;
    // NOP operation, no action needed for VU0
label_19ef10:
    // 0x19ef10: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x19ef10u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
label_19ef14:
    // 0x19ef14: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19ef14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_19ef18:
    // 0x19ef18: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19ef18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_19ef1c:
    // 0x19ef1c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x19ef1cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19ef20:
    // 0x19ef20: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x19ef20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19ef24:
    // 0x19ef24: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x19ef24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19ef28:
    // 0x19ef28: 0x4bc312fe  vopmula.xyz $ACC, $vf2, $vf3
    ctx->pc = 0x19ef28u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_19ef2c:
    // 0x19ef2c: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19ef2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_19ef30:
    // 0x19ef30: 0x4bc2186e  vopmsub.xyz $vf1, $vf3, $vf2
    ctx->pc = 0x19ef30u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19ef34:
    // 0x19ef34: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x19ef34u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19ef38:
    // 0x19ef38: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x19ef38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_19ef3c:
    // 0x19ef3c: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x19ef3cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_19ef40:
    // 0x19ef40: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    ctx->pc = 0x19ef40u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19ef44:
    // 0x19ef44: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x19ef44u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19ef48:
    // 0x19ef48: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x19ef48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_19ef4c:
    // 0x19ef4c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x19ef4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_19ef50:
    // 0x19ef50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19ef50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19ef54:
    // 0x19ef54: 0xc06a276  jal         func_1A89D8
label_19ef58:
    if (ctx->pc == 0x19EF58u) {
        ctx->pc = 0x19EF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF54u;
        // 0x19ef58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EF5Cu;
        goto label_19ef5c;
    }
    ctx->pc = 0x19EF54u;
    SET_GPR_U32(ctx, 31, 0x19EF5Cu);
    ctx->pc = 0x19EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EF54u;
    // 0x19ef58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A89D8u, 0x19EF54u, 0x19EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF5Cu;
label_19ef5c:
    // 0x19ef5c: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x19ef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_19ef60:
    // 0x19ef60: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x19ef60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_19ef64:
    // 0x19ef64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19ef64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19ef68:
    // 0x19ef68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_19ef6c:
    if (ctx->pc == 0x19EF6Cu) {
        ctx->pc = 0x19EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF68u;
        // 0x19ef6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EF70u;
        goto label_19ef70;
    }
    ctx->pc = 0x19EF68u;
    {
        const bool branch_taken_0x19ef68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF68u;
        // 0x19ef6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef68) {
            ctx->pc = 0x19EF80u;
            goto label_19ef80;
        }
    }
    ctx->pc = 0x19EF70u;
label_19ef70:
    // 0x19ef70: 0x8e2201b0  lw          $v0, 0x1B0($s1)
    ctx->pc = 0x19ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
label_19ef74:
    // 0x19ef74: 0x94420080  lhu         $v0, 0x80($v0)
    ctx->pc = 0x19ef74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_19ef78:
    // 0x19ef78: 0xa7a20052  sh          $v0, 0x52($sp)
    ctx->pc = 0x19ef78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 2));
label_19ef7c:
    // 0x19ef7c: 0x0  nop
    ctx->pc = 0x19ef7cu;
    // NOP
label_19ef80:
    // 0x19ef80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19ef80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19ef84:
    // 0x19ef84: 0xc06a2e8  jal         func_1A8BA0
label_19ef88:
    if (ctx->pc == 0x19EF88u) {
        ctx->pc = 0x19EF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF84u;
        // 0x19ef88: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EF8Cu;
        goto label_19ef8c;
    }
    ctx->pc = 0x19EF84u;
    SET_GPR_U32(ctx, 31, 0x19EF8Cu);
    ctx->pc = 0x19EF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EF84u;
    // 0x19ef88: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8BA0u, 0x19EF84u, 0x19EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EF8Cu;
label_19ef8c:
    // 0x19ef8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19ef90:
    // 0x19ef90: 0xa682002a  sh          $v0, 0x2A($s4)
    ctx->pc = 0x19ef90u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 42), (uint16_t)GPR_U32(ctx, 2));
label_19ef94:
    // 0x19ef94: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x19ef94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_19ef98:
    // 0x19ef98: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x19ef98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_19ef9c:
    // 0x19ef9c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x19ef9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19efa0:
    // 0x19efa0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x19efa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19efa4:
    // 0x19efa4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x19efa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19efa8:
    // 0x19efa8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x19efa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19efac:
    // 0x19efac: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x19efacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_19efb0:
    // 0x19efb0: 0x3e00008  jr          $ra
label_19efb4:
    if (ctx->pc == 0x19EFB4u) {
        ctx->pc = 0x19EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EFB0u;
        // 0x19efb4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19EFB8u;
        goto label_fallthrough_0x19efb0;
    }
    ctx->pc = 0x19EFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EFB0u;
        // 0x19efb4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19efb0:
    ctx->pc = 0x19EFB8u;
}
