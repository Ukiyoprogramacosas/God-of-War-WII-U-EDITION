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

// Function: func_0018F930
// Address: 0x18f930 - 0x18fb10
void func_0018F930_0x18f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018F930_0x18f930");
#endif

    switch (ctx->pc) {
        case 0x18f930u: goto label_18f930;
        case 0x18f934u: goto label_18f934;
        case 0x18f938u: goto label_18f938;
        case 0x18f93cu: goto label_18f93c;
        case 0x18f940u: goto label_18f940;
        case 0x18f944u: goto label_18f944;
        case 0x18f948u: goto label_18f948;
        case 0x18f94cu: goto label_18f94c;
        case 0x18f950u: goto label_18f950;
        case 0x18f954u: goto label_18f954;
        case 0x18f958u: goto label_18f958;
        case 0x18f95cu: goto label_18f95c;
        case 0x18f960u: goto label_18f960;
        case 0x18f964u: goto label_18f964;
        case 0x18f968u: goto label_18f968;
        case 0x18f96cu: goto label_18f96c;
        case 0x18f970u: goto label_18f970;
        case 0x18f974u: goto label_18f974;
        case 0x18f978u: goto label_18f978;
        case 0x18f97cu: goto label_18f97c;
        case 0x18f980u: goto label_18f980;
        case 0x18f984u: goto label_18f984;
        case 0x18f988u: goto label_18f988;
        case 0x18f98cu: goto label_18f98c;
        case 0x18f990u: goto label_18f990;
        case 0x18f994u: goto label_18f994;
        case 0x18f998u: goto label_18f998;
        case 0x18f99cu: goto label_18f99c;
        case 0x18f9a0u: goto label_18f9a0;
        case 0x18f9a4u: goto label_18f9a4;
        case 0x18f9a8u: goto label_18f9a8;
        case 0x18f9acu: goto label_18f9ac;
        case 0x18f9b0u: goto label_18f9b0;
        case 0x18f9b4u: goto label_18f9b4;
        case 0x18f9b8u: goto label_18f9b8;
        case 0x18f9bcu: goto label_18f9bc;
        case 0x18f9c0u: goto label_18f9c0;
        case 0x18f9c4u: goto label_18f9c4;
        case 0x18f9c8u: goto label_18f9c8;
        case 0x18f9ccu: goto label_18f9cc;
        case 0x18f9d0u: goto label_18f9d0;
        case 0x18f9d4u: goto label_18f9d4;
        case 0x18f9d8u: goto label_18f9d8;
        case 0x18f9dcu: goto label_18f9dc;
        case 0x18f9e0u: goto label_18f9e0;
        case 0x18f9e4u: goto label_18f9e4;
        case 0x18f9e8u: goto label_18f9e8;
        case 0x18f9ecu: goto label_18f9ec;
        case 0x18f9f0u: goto label_18f9f0;
        case 0x18f9f4u: goto label_18f9f4;
        case 0x18f9f8u: goto label_18f9f8;
        case 0x18f9fcu: goto label_18f9fc;
        case 0x18fa00u: goto label_18fa00;
        case 0x18fa04u: goto label_18fa04;
        case 0x18fa08u: goto label_18fa08;
        case 0x18fa0cu: goto label_18fa0c;
        case 0x18fa10u: goto label_18fa10;
        case 0x18fa14u: goto label_18fa14;
        case 0x18fa18u: goto label_18fa18;
        case 0x18fa1cu: goto label_18fa1c;
        case 0x18fa20u: goto label_18fa20;
        case 0x18fa24u: goto label_18fa24;
        case 0x18fa28u: goto label_18fa28;
        case 0x18fa2cu: goto label_18fa2c;
        case 0x18fa30u: goto label_18fa30;
        case 0x18fa34u: goto label_18fa34;
        case 0x18fa38u: goto label_18fa38;
        case 0x18fa3cu: goto label_18fa3c;
        case 0x18fa40u: goto label_18fa40;
        case 0x18fa44u: goto label_18fa44;
        case 0x18fa48u: goto label_18fa48;
        case 0x18fa4cu: goto label_18fa4c;
        case 0x18fa50u: goto label_18fa50;
        case 0x18fa54u: goto label_18fa54;
        case 0x18fa58u: goto label_18fa58;
        case 0x18fa5cu: goto label_18fa5c;
        case 0x18fa60u: goto label_18fa60;
        case 0x18fa64u: goto label_18fa64;
        case 0x18fa68u: goto label_18fa68;
        case 0x18fa6cu: goto label_18fa6c;
        case 0x18fa70u: goto label_18fa70;
        case 0x18fa74u: goto label_18fa74;
        case 0x18fa78u: goto label_18fa78;
        case 0x18fa7cu: goto label_18fa7c;
        case 0x18fa80u: goto label_18fa80;
        case 0x18fa84u: goto label_18fa84;
        case 0x18fa88u: goto label_18fa88;
        case 0x18fa8cu: goto label_18fa8c;
        case 0x18fa90u: goto label_18fa90;
        case 0x18fa94u: goto label_18fa94;
        case 0x18fa98u: goto label_18fa98;
        case 0x18fa9cu: goto label_18fa9c;
        case 0x18faa0u: goto label_18faa0;
        case 0x18faa4u: goto label_18faa4;
        case 0x18faa8u: goto label_18faa8;
        case 0x18faacu: goto label_18faac;
        case 0x18fab0u: goto label_18fab0;
        case 0x18fab4u: goto label_18fab4;
        case 0x18fab8u: goto label_18fab8;
        case 0x18fabcu: goto label_18fabc;
        case 0x18fac0u: goto label_18fac0;
        case 0x18fac4u: goto label_18fac4;
        case 0x18fac8u: goto label_18fac8;
        case 0x18faccu: goto label_18facc;
        case 0x18fad0u: goto label_18fad0;
        case 0x18fad4u: goto label_18fad4;
        case 0x18fad8u: goto label_18fad8;
        case 0x18fadcu: goto label_18fadc;
        case 0x18fae0u: goto label_18fae0;
        case 0x18fae4u: goto label_18fae4;
        case 0x18fae8u: goto label_18fae8;
        case 0x18faecu: goto label_18faec;
        case 0x18faf0u: goto label_18faf0;
        case 0x18faf4u: goto label_18faf4;
        case 0x18faf8u: goto label_18faf8;
        case 0x18fafcu: goto label_18fafc;
        case 0x18fb00u: goto label_18fb00;
        case 0x18fb04u: goto label_18fb04;
        case 0x18fb08u: goto label_18fb08;
        case 0x18fb0cu: goto label_18fb0c;
        default: break;
    }

    ctx->pc = 0x18f930u;

label_18f930:
    // 0x18f930: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_18f934:
    // 0x18f934: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x18f934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_18f938:
    // 0x18f938: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18f938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_18f93c:
    // 0x18f93c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18f93cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18f940:
    // 0x18f940: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x18f940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_18f944:
    // 0x18f944: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18f944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_18f948:
    // 0x18f948: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_18f94c:
    // 0x18f94c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18f94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_18f950:
    // 0x18f950: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x18f950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_18f954:
    // 0x18f954: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x18f954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_18f958:
    // 0x18f958: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_18f95c:
    if (ctx->pc == 0x18F95Cu) {
        ctx->pc = 0x18F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F958u;
        // 0x18f95c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F960u;
        goto label_18f960;
    }
    ctx->pc = 0x18F958u;
    {
        const bool branch_taken_0x18f958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F958u;
        // 0x18f95c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f958) {
            ctx->pc = 0x18F994u;
            goto label_18f994;
        }
    }
    ctx->pc = 0x18F960u;
label_18f960:
    // 0x18f960: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18f960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18f964:
    // 0x18f964: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x18f964u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_18f968:
    // 0x18f968: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18f968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18f96c:
    // 0x18f96c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f970:
    // 0x18f970: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18f970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18f974:
    // 0x18f974: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18f974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18f978:
    // 0x18f978: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18f978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18f97c:
    // 0x18f97c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f980:
    // 0x18f980: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_18f984:
    if (ctx->pc == 0x18F984u) {
        ctx->pc = 0x18F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F980u;
        // 0x18f984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F988u;
        goto label_18f988;
    }
    ctx->pc = 0x18F980u;
    {
        const bool branch_taken_0x18f980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x18F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F980u;
        // 0x18f984: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f980) {
            ctx->pc = 0x18F990u;
            goto label_18f990;
        }
    }
    ctx->pc = 0x18F988u;
label_18f988:
    // 0x18f988: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x18f988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18f98c:
    // 0x18f98c: 0x0  nop
    ctx->pc = 0x18f98cu;
    // NOP
label_18f990:
    // 0x18f990: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x18f990u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18f994:
    // 0x18f994: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18f994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18f998:
    // 0x18f998: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x18f998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18f99c:
    // 0x18f99c: 0x2442f6d8  addiu       $v0, $v0, -0x928
    ctx->pc = 0x18f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964952));
label_18f9a0:
    // 0x18f9a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f9a4:
    // 0x18f9a4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x18f9a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
label_18f9a8:
    // 0x18f9a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18f9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18f9ac:
    // 0x18f9ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x18f9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_18f9b0:
    // 0x18f9b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18f9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f9b4:
    // 0x18f9b4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x18f9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_18f9b8:
    // 0x18f9b8: 0x8e530068  lw          $s3, 0x68($s2)
    ctx->pc = 0x18f9b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_18f9bc:
    // 0x18f9bc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x18f9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_18f9c0:
    // 0x18f9c0: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x18f9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_18f9c4:
    // 0x18f9c4: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x18f9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_18f9c8:
    // 0x18f9c8: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x18f9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_18f9cc:
    // 0x18f9cc: 0x0  nop
    ctx->pc = 0x18f9ccu;
    // NOP
label_18f9d0:
    // 0x18f9d0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x18f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_18f9d4:
    // 0x18f9d4: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x18f9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_18f9d8:
    // 0x18f9d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18f9dc:
    // 0x18f9dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x18f9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_18f9e0:
    // 0x18f9e0: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x18f9e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_18f9e4:
    // 0x18f9e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_18f9e8:
    if (ctx->pc == 0x18F9E8u) {
        ctx->pc = 0x18F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E4u;
        // 0x18f9e8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F9ECu;
        goto label_18f9ec;
    }
    ctx->pc = 0x18F9E4u;
    {
        const bool branch_taken_0x18f9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E4u;
        // 0x18f9e8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9e4) {
            ctx->pc = 0x18F9D0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_18f9d0;
        }
    }
    ctx->pc = 0x18F9ECu;
label_18f9ec:
    // 0x18f9ec: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x18f9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_18f9f0:
    // 0x18f9f0: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x18f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_18f9f4:
    // 0x18f9f4: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x18f9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_18f9f8:
    // 0x18f9f8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18f9fc:
    // 0x18f9fc: 0x2450e848  addiu       $s0, $v0, -0x17B8
    ctx->pc = 0x18f9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18fa00:
    // 0x18fa00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18fa00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18fa04:
    // 0x18fa04: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x18fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_18fa08:
    // 0x18fa08: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18fa0c:
    // 0x18fa0c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x18fa0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_18fa10:
    // 0x18fa10: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x18fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_18fa14:
    // 0x18fa14: 0x40f809  jalr        $v0
label_18fa18:
    if (ctx->pc == 0x18FA18u) {
        ctx->pc = 0x18FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA14u;
        // 0x18fa18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA1Cu;
        goto label_18fa1c;
    }
    ctx->pc = 0x18FA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18FA1Cu);
        ctx->pc = 0x18FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA14u;
        // 0x18fa18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FA14u, 0x18FA1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18FA1Cu;
label_18fa1c:
    // 0x18fa1c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x18fa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_18fa20:
    // 0x18fa20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_18fa24:
    if (ctx->pc == 0x18FA24u) {
        ctx->pc = 0x18FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA20u;
        // 0x18fa24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA28u;
        goto label_18fa28;
    }
    ctx->pc = 0x18FA20u;
    {
        const bool branch_taken_0x18fa20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA20u;
        // 0x18fa24: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa20) {
            ctx->pc = 0x18FA30u;
            goto label_18fa30;
        }
    }
    ctx->pc = 0x18FA28u;
label_18fa28:
    // 0x18fa28: 0xc04f5b0  jal         func_13D6C0
label_18fa2c:
    if (ctx->pc == 0x18FA2Cu) {
        ctx->pc = 0x18FA30u;
        goto label_18fa30;
    }
    ctx->pc = 0x18FA28u;
    SET_GPR_U32(ctx, 31, 0x18FA30u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x18FA28u, 0x18FA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA30u;
label_18fa30:
    // 0x18fa30: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x18fa30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_18fa34:
    // 0x18fa34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18fa38:
    // 0x18fa38: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x18fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_18fa3c:
    // 0x18fa3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18fa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18fa40:
    // 0x18fa40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18fa44:
    // 0x18fa44: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18fa44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18fa48:
    // 0x18fa48: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18fa48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18fa4c:
    // 0x18fa4c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18fa50:
    // 0x18fa50: 0x40f809  jalr        $v0
label_18fa54:
    if (ctx->pc == 0x18FA54u) {
        ctx->pc = 0x18FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA50u;
        // 0x18fa54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA58u;
        goto label_18fa58;
    }
    ctx->pc = 0x18FA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18FA58u);
        ctx->pc = 0x18FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA50u;
        // 0x18fa54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FA50u, 0x18FA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18FA58u;
label_18fa58:
    // 0x18fa58: 0xc063aa0  jal         func_18EA80
label_18fa5c:
    if (ctx->pc == 0x18FA5Cu) {
        ctx->pc = 0x18FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA58u;
        // 0x18fa5c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA60u;
        goto label_18fa60;
    }
    ctx->pc = 0x18FA58u;
    SET_GPR_U32(ctx, 31, 0x18FA60u);
    ctx->pc = 0x18FA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA58u;
    // 0x18fa5c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EA80u, 0x18FA58u, 0x18FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA60u;
label_18fa60:
    // 0x18fa60: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_18fa64:
    // 0x18fa64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18fa64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18fa68:
    // 0x18fa68: 0x8c64c8d0  lw          $a0, -0x3730($v1)
    ctx->pc = 0x18fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953168)));
label_18fa6c:
    // 0x18fa6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18fa6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fa70:
    // 0x18fa70: 0xc060af6  jal         func_182BD8
label_18fa74:
    if (ctx->pc == 0x18FA74u) {
        ctx->pc = 0x18FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA70u;
        // 0x18fa74: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA78u;
        goto label_18fa78;
    }
    ctx->pc = 0x18FA70u;
    SET_GPR_U32(ctx, 31, 0x18FA78u);
    ctx->pc = 0x18FA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA70u;
    // 0x18fa74: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18FA70u, 0x18FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA78u;
label_18fa78:
    // 0x18fa78: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x18fa78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_18fa7c:
    // 0x18fa7c: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x18fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
label_18fa80:
    // 0x18fa80: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x18fa80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_18fa84:
    // 0x18fa84: 0xc04f970  jal         func_13E5C0
label_18fa88:
    if (ctx->pc == 0x18FA88u) {
        ctx->pc = 0x18FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA84u;
        // 0x18fa88: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FA8Cu;
        goto label_18fa8c;
    }
    ctx->pc = 0x18FA84u;
    SET_GPR_U32(ctx, 31, 0x18FA8Cu);
    ctx->pc = 0x18FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA84u;
    // 0x18fa88: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x18FA84u, 0x18FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA8Cu;
label_18fa8c:
    // 0x18fa8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x18fa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18fa90:
    // 0x18fa90: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18fa94:
    // 0x18fa94: 0x2442f580  addiu       $v0, $v0, -0xA80
    ctx->pc = 0x18fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964608));
label_18fa98:
    // 0x18fa98: 0xc462001c  lwc1        $f2, 0x1C($v1)
    ctx->pc = 0x18fa98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18fa9c:
    // 0x18fa9c: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x18fa9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18faa0:
    // 0x18faa0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18faa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_18faa4:
    // 0x18faa4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x18faa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_18faa8:
    // 0x18faa8: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x18faa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_18faac:
    // 0x18faac: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x18faacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_18fab0:
    // 0x18fab0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x18fab0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_18fab4:
    // 0x18fab4: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x18fab4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_18fab8:
    // 0x18fab8: 0x8e420060  lw          $v0, 0x60($s2)
    ctx->pc = 0x18fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_18fabc:
    // 0x18fabc: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x18fabcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
label_18fac0:
    // 0x18fac0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x18fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_18fac4:
    // 0x18fac4: 0x8c4200fc  lw          $v0, 0xFC($v0)
    ctx->pc = 0x18fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_18fac8:
    // 0x18fac8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_18facc:
    if (ctx->pc == 0x18FACCu) {
        ctx->pc = 0x18FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAC8u;
        // 0x18facc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FAD0u;
        goto label_18fad0;
    }
    ctx->pc = 0x18FAC8u;
    {
        const bool branch_taken_0x18fac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fac8) {
            ctx->pc = 0x18FACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FAC8u;
            // 0x18facc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FAE0u;
            goto label_18fae0;
        }
    }
    ctx->pc = 0x18FAD0u;
label_18fad0:
    // 0x18fad0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18fad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18fad4:
    // 0x18fad4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_18fad8:
    if (ctx->pc == 0x18FAD8u) {
        ctx->pc = 0x18FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAD4u;
        // 0x18fad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FADCu;
        goto label_18fadc;
    }
    ctx->pc = 0x18FAD4u;
    {
        const bool branch_taken_0x18fad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x18FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAD4u;
        // 0x18fad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fad4) {
            ctx->pc = 0x18FAE0u;
            goto label_18fae0;
        }
    }
    ctx->pc = 0x18FADCu;
label_18fadc:
    // 0x18fadc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x18fadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18fae0:
    // 0x18fae0: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x18fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
label_18fae4:
    // 0x18fae4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x18fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18fae8:
    // 0x18fae8: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x18fae8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
label_18faec:
    // 0x18faec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18faecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_18faf0:
    // 0x18faf0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18faf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_18faf4:
    // 0x18faf4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x18faf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_18faf8:
    // 0x18faf8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18faf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18fafc:
    // 0x18fafc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18fafcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_18fb00:
    // 0x18fb00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18fb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_18fb04:
    // 0x18fb04: 0x3e00008  jr          $ra
label_18fb08:
    if (ctx->pc == 0x18FB08u) {
        ctx->pc = 0x18FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB04u;
        // 0x18fb08: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18FB0Cu;
        goto label_18fb0c;
    }
    ctx->pc = 0x18FB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB04u;
        // 0x18fb08: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FB0Cu;
label_18fb0c:
    // 0x18fb0c: 0x0  nop
    ctx->pc = 0x18fb0cu;
    // NOP
    ctx->pc = 0x18fb10u;
}
