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

// Function: func_002117F8
// Address: 0x2117f8 - 0x211c10
void func_002117F8_0x2117f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002117F8_0x2117f8");
#endif

    switch (ctx->pc) {
        case 0x2117f8u: goto label_2117f8;
        case 0x2117fcu: goto label_2117fc;
        case 0x211800u: goto label_211800;
        case 0x211804u: goto label_211804;
        case 0x211808u: goto label_211808;
        case 0x21180cu: goto label_21180c;
        case 0x211810u: goto label_211810;
        case 0x211814u: goto label_211814;
        case 0x211818u: goto label_211818;
        case 0x21181cu: goto label_21181c;
        case 0x211820u: goto label_211820;
        case 0x211824u: goto label_211824;
        case 0x211828u: goto label_211828;
        case 0x21182cu: goto label_21182c;
        case 0x211830u: goto label_211830;
        case 0x211834u: goto label_211834;
        case 0x211838u: goto label_211838;
        case 0x21183cu: goto label_21183c;
        case 0x211840u: goto label_211840;
        case 0x211844u: goto label_211844;
        case 0x211848u: goto label_211848;
        case 0x21184cu: goto label_21184c;
        case 0x211850u: goto label_211850;
        case 0x211854u: goto label_211854;
        case 0x211858u: goto label_211858;
        case 0x21185cu: goto label_21185c;
        case 0x211860u: goto label_211860;
        case 0x211864u: goto label_211864;
        case 0x211868u: goto label_211868;
        case 0x21186cu: goto label_21186c;
        case 0x211870u: goto label_211870;
        case 0x211874u: goto label_211874;
        case 0x211878u: goto label_211878;
        case 0x21187cu: goto label_21187c;
        case 0x211880u: goto label_211880;
        case 0x211884u: goto label_211884;
        case 0x211888u: goto label_211888;
        case 0x21188cu: goto label_21188c;
        case 0x211890u: goto label_211890;
        case 0x211894u: goto label_211894;
        case 0x211898u: goto label_211898;
        case 0x21189cu: goto label_21189c;
        case 0x2118a0u: goto label_2118a0;
        case 0x2118a4u: goto label_2118a4;
        case 0x2118a8u: goto label_2118a8;
        case 0x2118acu: goto label_2118ac;
        case 0x2118b0u: goto label_2118b0;
        case 0x2118b4u: goto label_2118b4;
        case 0x2118b8u: goto label_2118b8;
        case 0x2118bcu: goto label_2118bc;
        case 0x2118c0u: goto label_2118c0;
        case 0x2118c4u: goto label_2118c4;
        case 0x2118c8u: goto label_2118c8;
        case 0x2118ccu: goto label_2118cc;
        case 0x2118d0u: goto label_2118d0;
        case 0x2118d4u: goto label_2118d4;
        case 0x2118d8u: goto label_2118d8;
        case 0x2118dcu: goto label_2118dc;
        case 0x2118e0u: goto label_2118e0;
        case 0x2118e4u: goto label_2118e4;
        case 0x2118e8u: goto label_2118e8;
        case 0x2118ecu: goto label_2118ec;
        case 0x2118f0u: goto label_2118f0;
        case 0x2118f4u: goto label_2118f4;
        case 0x2118f8u: goto label_2118f8;
        case 0x2118fcu: goto label_2118fc;
        case 0x211900u: goto label_211900;
        case 0x211904u: goto label_211904;
        case 0x211908u: goto label_211908;
        case 0x21190cu: goto label_21190c;
        case 0x211910u: goto label_211910;
        case 0x211914u: goto label_211914;
        case 0x211918u: goto label_211918;
        case 0x21191cu: goto label_21191c;
        case 0x211920u: goto label_211920;
        case 0x211924u: goto label_211924;
        case 0x211928u: goto label_211928;
        case 0x21192cu: goto label_21192c;
        case 0x211930u: goto label_211930;
        case 0x211934u: goto label_211934;
        case 0x211938u: goto label_211938;
        case 0x21193cu: goto label_21193c;
        case 0x211940u: goto label_211940;
        case 0x211944u: goto label_211944;
        case 0x211948u: goto label_211948;
        case 0x21194cu: goto label_21194c;
        case 0x211950u: goto label_211950;
        case 0x211954u: goto label_211954;
        case 0x211958u: goto label_211958;
        case 0x21195cu: goto label_21195c;
        case 0x211960u: goto label_211960;
        case 0x211964u: goto label_211964;
        case 0x211968u: goto label_211968;
        case 0x21196cu: goto label_21196c;
        case 0x211970u: goto label_211970;
        case 0x211974u: goto label_211974;
        case 0x211978u: goto label_211978;
        case 0x21197cu: goto label_21197c;
        case 0x211980u: goto label_211980;
        case 0x211984u: goto label_211984;
        case 0x211988u: goto label_211988;
        case 0x21198cu: goto label_21198c;
        case 0x211990u: goto label_211990;
        case 0x211994u: goto label_211994;
        case 0x211998u: goto label_211998;
        case 0x21199cu: goto label_21199c;
        case 0x2119a0u: goto label_2119a0;
        case 0x2119a4u: goto label_2119a4;
        case 0x2119a8u: goto label_2119a8;
        case 0x2119acu: goto label_2119ac;
        case 0x2119b0u: goto label_2119b0;
        case 0x2119b4u: goto label_2119b4;
        case 0x2119b8u: goto label_2119b8;
        case 0x2119bcu: goto label_2119bc;
        case 0x2119c0u: goto label_2119c0;
        case 0x2119c4u: goto label_2119c4;
        case 0x2119c8u: goto label_2119c8;
        case 0x2119ccu: goto label_2119cc;
        case 0x2119d0u: goto label_2119d0;
        case 0x2119d4u: goto label_2119d4;
        case 0x2119d8u: goto label_2119d8;
        case 0x2119dcu: goto label_2119dc;
        case 0x2119e0u: goto label_2119e0;
        case 0x2119e4u: goto label_2119e4;
        case 0x2119e8u: goto label_2119e8;
        case 0x2119ecu: goto label_2119ec;
        case 0x2119f0u: goto label_2119f0;
        case 0x2119f4u: goto label_2119f4;
        case 0x2119f8u: goto label_2119f8;
        case 0x2119fcu: goto label_2119fc;
        case 0x211a00u: goto label_211a00;
        case 0x211a04u: goto label_211a04;
        case 0x211a08u: goto label_211a08;
        case 0x211a0cu: goto label_211a0c;
        case 0x211a10u: goto label_211a10;
        case 0x211a14u: goto label_211a14;
        case 0x211a18u: goto label_211a18;
        case 0x211a1cu: goto label_211a1c;
        case 0x211a20u: goto label_211a20;
        case 0x211a24u: goto label_211a24;
        case 0x211a28u: goto label_211a28;
        case 0x211a2cu: goto label_211a2c;
        case 0x211a30u: goto label_211a30;
        case 0x211a34u: goto label_211a34;
        case 0x211a38u: goto label_211a38;
        case 0x211a3cu: goto label_211a3c;
        case 0x211a40u: goto label_211a40;
        case 0x211a44u: goto label_211a44;
        case 0x211a48u: goto label_211a48;
        case 0x211a4cu: goto label_211a4c;
        case 0x211a50u: goto label_211a50;
        case 0x211a54u: goto label_211a54;
        case 0x211a58u: goto label_211a58;
        case 0x211a5cu: goto label_211a5c;
        case 0x211a60u: goto label_211a60;
        case 0x211a64u: goto label_211a64;
        case 0x211a68u: goto label_211a68;
        case 0x211a6cu: goto label_211a6c;
        case 0x211a70u: goto label_211a70;
        case 0x211a74u: goto label_211a74;
        case 0x211a78u: goto label_211a78;
        case 0x211a7cu: goto label_211a7c;
        case 0x211a80u: goto label_211a80;
        case 0x211a84u: goto label_211a84;
        case 0x211a88u: goto label_211a88;
        case 0x211a8cu: goto label_211a8c;
        case 0x211a90u: goto label_211a90;
        case 0x211a94u: goto label_211a94;
        case 0x211a98u: goto label_211a98;
        case 0x211a9cu: goto label_211a9c;
        case 0x211aa0u: goto label_211aa0;
        case 0x211aa4u: goto label_211aa4;
        case 0x211aa8u: goto label_211aa8;
        case 0x211aacu: goto label_211aac;
        case 0x211ab0u: goto label_211ab0;
        case 0x211ab4u: goto label_211ab4;
        case 0x211ab8u: goto label_211ab8;
        case 0x211abcu: goto label_211abc;
        case 0x211ac0u: goto label_211ac0;
        case 0x211ac4u: goto label_211ac4;
        case 0x211ac8u: goto label_211ac8;
        case 0x211accu: goto label_211acc;
        case 0x211ad0u: goto label_211ad0;
        case 0x211ad4u: goto label_211ad4;
        case 0x211ad8u: goto label_211ad8;
        case 0x211adcu: goto label_211adc;
        case 0x211ae0u: goto label_211ae0;
        case 0x211ae4u: goto label_211ae4;
        case 0x211ae8u: goto label_211ae8;
        case 0x211aecu: goto label_211aec;
        case 0x211af0u: goto label_211af0;
        case 0x211af4u: goto label_211af4;
        case 0x211af8u: goto label_211af8;
        case 0x211afcu: goto label_211afc;
        case 0x211b00u: goto label_211b00;
        case 0x211b04u: goto label_211b04;
        case 0x211b08u: goto label_211b08;
        case 0x211b0cu: goto label_211b0c;
        case 0x211b10u: goto label_211b10;
        case 0x211b14u: goto label_211b14;
        case 0x211b18u: goto label_211b18;
        case 0x211b1cu: goto label_211b1c;
        case 0x211b20u: goto label_211b20;
        case 0x211b24u: goto label_211b24;
        case 0x211b28u: goto label_211b28;
        case 0x211b2cu: goto label_211b2c;
        case 0x211b30u: goto label_211b30;
        case 0x211b34u: goto label_211b34;
        case 0x211b38u: goto label_211b38;
        case 0x211b3cu: goto label_211b3c;
        case 0x211b40u: goto label_211b40;
        case 0x211b44u: goto label_211b44;
        case 0x211b48u: goto label_211b48;
        case 0x211b4cu: goto label_211b4c;
        case 0x211b50u: goto label_211b50;
        case 0x211b54u: goto label_211b54;
        case 0x211b58u: goto label_211b58;
        case 0x211b5cu: goto label_211b5c;
        case 0x211b60u: goto label_211b60;
        case 0x211b64u: goto label_211b64;
        case 0x211b68u: goto label_211b68;
        case 0x211b6cu: goto label_211b6c;
        case 0x211b70u: goto label_211b70;
        case 0x211b74u: goto label_211b74;
        case 0x211b78u: goto label_211b78;
        case 0x211b7cu: goto label_211b7c;
        case 0x211b80u: goto label_211b80;
        case 0x211b84u: goto label_211b84;
        case 0x211b88u: goto label_211b88;
        case 0x211b8cu: goto label_211b8c;
        case 0x211b90u: goto label_211b90;
        case 0x211b94u: goto label_211b94;
        case 0x211b98u: goto label_211b98;
        case 0x211b9cu: goto label_211b9c;
        case 0x211ba0u: goto label_211ba0;
        case 0x211ba4u: goto label_211ba4;
        case 0x211ba8u: goto label_211ba8;
        case 0x211bacu: goto label_211bac;
        case 0x211bb0u: goto label_211bb0;
        case 0x211bb4u: goto label_211bb4;
        case 0x211bb8u: goto label_211bb8;
        case 0x211bbcu: goto label_211bbc;
        case 0x211bc0u: goto label_211bc0;
        case 0x211bc4u: goto label_211bc4;
        case 0x211bc8u: goto label_211bc8;
        case 0x211bccu: goto label_211bcc;
        case 0x211bd0u: goto label_211bd0;
        case 0x211bd4u: goto label_211bd4;
        case 0x211bd8u: goto label_211bd8;
        case 0x211bdcu: goto label_211bdc;
        case 0x211be0u: goto label_211be0;
        case 0x211be4u: goto label_211be4;
        case 0x211be8u: goto label_211be8;
        case 0x211becu: goto label_211bec;
        case 0x211bf0u: goto label_211bf0;
        case 0x211bf4u: goto label_211bf4;
        case 0x211bf8u: goto label_211bf8;
        case 0x211bfcu: goto label_211bfc;
        case 0x211c00u: goto label_211c00;
        case 0x211c04u: goto label_211c04;
        case 0x211c08u: goto label_211c08;
        case 0x211c0cu: goto label_211c0c;
        default: break;
    }

    ctx->pc = 0x2117f8u;

label_2117f8:
    // 0x2117f8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2117f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
label_2117fc:
    // 0x2117fc: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x2117fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_211800:
    // 0x211800: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x211800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_211804:
    // 0x211804: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x211804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_211808:
    // 0x211808: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x211808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_21180c:
    // 0x21180c: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x21180cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
label_211810:
    // 0x211810: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x211810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
label_211814:
    // 0x211814: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x211814u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_211818:
    // 0x211818: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x211818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_21181c:
    // 0x21181c: 0x96510298  lhu         $s1, 0x298($s2)
    ctx->pc = 0x21181cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 664)));
label_211820:
    // 0x211820: 0x32220540  andi        $v0, $s1, 0x540
    ctx->pc = 0x211820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1344);
label_211824:
    // 0x211824: 0xa6420298  sh          $v0, 0x298($s2)
    ctx->pc = 0x211824u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 664), (uint16_t)GPR_U32(ctx, 2));
label_211828:
    // 0x211828: 0x9262e446  lbu         $v0, -0x1BBA($s3)
    ctx->pc = 0x211828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4294960198)));
label_21182c:
    // 0x21182c: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_211830:
    if (ctx->pc == 0x211830u) {
        ctx->pc = 0x211830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21182Cu;
        // 0x211830: 0x9242029a  lbu         $v0, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211834u;
        goto label_211834;
    }
    ctx->pc = 0x21182Cu;
    {
        const bool branch_taken_0x21182c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21182c) {
            ctx->pc = 0x211830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21182Cu;
            // 0x211830: 0x9242029a  lbu         $v0, 0x29A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211874u;
            goto label_211874;
        }
    }
    ctx->pc = 0x211834u;
label_211834:
    // 0x211834: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_211838:
    if (ctx->pc == 0x211838u) {
        ctx->pc = 0x211838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211834u;
        // 0x211838: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21183Cu;
        goto label_21183c;
    }
    ctx->pc = 0x211834u;
    {
        const bool branch_taken_0x211834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211834u;
        // 0x211838: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211834) {
            ctx->pc = 0x211870u;
            goto label_211870;
        }
    }
    ctx->pc = 0x21183Cu;
label_21183c:
    // 0x21183c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21183cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_211840:
    // 0x211840: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x211840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_211844:
    // 0x211844: 0x2442e448  addiu       $v0, $v0, -0x1BB8
    ctx->pc = 0x211844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960200));
label_211848:
    // 0x211848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21184c:
    // 0x21184c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21184cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_211850:
    // 0x211850: 0xc07814c  jal         func_1E0530
label_211854:
    if (ctx->pc == 0x211854u) {
        ctx->pc = 0x211854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211850u;
        // 0x211854: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211858u;
        goto label_211858;
    }
    ctx->pc = 0x211850u;
    SET_GPR_U32(ctx, 31, 0x211858u);
    ctx->pc = 0x211854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211850u;
    // 0x211854: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0530u, 0x211850u, 0x211858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211858u;
label_211858:
    // 0x211858: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x211858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21185c:
    // 0x21185c: 0x9262e446  lbu         $v0, -0x1BBA($s3)
    ctx->pc = 0x21185cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4294960198)));
label_211860:
    // 0x211860: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x211860u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_211864:
    // 0x211864: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x211864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_211868:
    // 0x211868: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_21186c:
    if (ctx->pc == 0x21186Cu) {
        ctx->pc = 0x21186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211868u;
        // 0x21186c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211870u;
        goto label_211870;
    }
    ctx->pc = 0x211868u;
    {
        const bool branch_taken_0x211868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211868u;
        // 0x21186c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211868) {
            ctx->pc = 0x211840u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_211840;
        }
    }
    ctx->pc = 0x211870u;
label_211870:
    // 0x211870: 0x9242029a  lbu         $v0, 0x29A($s2)
    ctx->pc = 0x211870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
label_211874:
    // 0x211874: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x211874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_211878:
    // 0x211878: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_21187c:
    if (ctx->pc == 0x21187Cu) {
        ctx->pc = 0x21187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211878u;
        // 0x21187c: 0x86430264  lh          $v1, 0x264($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211880u;
        goto label_211880;
    }
    ctx->pc = 0x211878u;
    {
        const bool branch_taken_0x211878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211878) {
            ctx->pc = 0x21187Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211878u;
            // 0x21187c: 0x86430264  lh          $v1, 0x264($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211898u;
            goto label_211898;
        }
    }
    ctx->pc = 0x211880u;
label_211880:
    // 0x211880: 0x9242029b  lbu         $v0, 0x29B($s2)
    ctx->pc = 0x211880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 667)));
label_211884:
    // 0x211884: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_211888:
    if (ctx->pc == 0x211888u) {
        ctx->pc = 0x211888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211884u;
        // 0x211888: 0x86430264  lh          $v1, 0x264($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21188Cu;
        goto label_21188c;
    }
    ctx->pc = 0x211884u;
    {
        const bool branch_taken_0x211884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211884) {
            ctx->pc = 0x211888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211884u;
            // 0x211888: 0x86430264  lh          $v1, 0x264($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211898u;
            goto label_211898;
        }
    }
    ctx->pc = 0x21188Cu;
label_21188c:
    // 0x21188c: 0xc08454c  jal         func_211530
label_211890:
    if (ctx->pc == 0x211890u) {
        ctx->pc = 0x211890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21188Cu;
        // 0x211890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211894u;
        goto label_211894;
    }
    ctx->pc = 0x21188Cu;
    SET_GPR_U32(ctx, 31, 0x211894u);
    ctx->pc = 0x211890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21188Cu;
    // 0x211890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211530u, 0x21188Cu, 0x211894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211894u;
label_211894:
    // 0x211894: 0x86430264  lh          $v1, 0x264($s2)
    ctx->pc = 0x211894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 612)));
label_211898:
    // 0x211898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x211898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21189c:
    // 0x21189c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_2118a0:
    if (ctx->pc == 0x2118A0u) {
        ctx->pc = 0x2118A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21189Cu;
        // 0x2118a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118A4u;
        goto label_2118a4;
    }
    ctx->pc = 0x21189Cu;
    {
        const bool branch_taken_0x21189c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2118A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21189Cu;
        // 0x2118a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21189c) {
            ctx->pc = 0x2118C4u;
            goto label_2118c4;
        }
    }
    ctx->pc = 0x2118A4u;
label_2118a4:
    // 0x2118a4: 0x8e42026c  lw          $v0, 0x26C($s2)
    ctx->pc = 0x2118a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 620)));
label_2118a8:
    // 0x2118a8: 0x104000cc  beqz        $v0, . + 4 + (0xCC << 2)
label_2118ac:
    if (ctx->pc == 0x2118ACu) {
        ctx->pc = 0x2118ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118A8u;
        // 0x2118ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118B0u;
        goto label_2118b0;
    }
    ctx->pc = 0x2118A8u;
    {
        const bool branch_taken_0x2118a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118A8u;
        // 0x2118ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118a8) {
            ctx->pc = 0x211BDCu;
            goto label_211bdc;
        }
    }
    ctx->pc = 0x2118B0u;
label_2118b0:
    // 0x2118b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2118b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2118b4:
    // 0x2118b4: 0xc08477e  jal         func_211DF8
label_2118b8:
    if (ctx->pc == 0x2118B8u) {
        ctx->pc = 0x2118B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118B4u;
        // 0x2118b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118BCu;
        goto label_2118bc;
    }
    ctx->pc = 0x2118B4u;
    SET_GPR_U32(ctx, 31, 0x2118BCu);
    ctx->pc = 0x2118B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118B4u;
    // 0x2118b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211DF8u, 0x2118B4u, 0x2118BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118BCu;
label_2118bc:
    // 0x2118bc: 0x100000c8  b           . + 4 + (0xC8 << 2)
label_2118c0:
    if (ctx->pc == 0x2118C0u) {
        ctx->pc = 0x2118C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118BCu;
        // 0x2118c0: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118C4u;
        goto label_2118c4;
    }
    ctx->pc = 0x2118BCu;
    {
        const bool branch_taken_0x2118bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118BCu;
        // 0x2118c0: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118bc) {
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x2118C4u;
label_2118c4:
    // 0x2118c4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_2118c8:
    if (ctx->pc == 0x2118C8u) {
        ctx->pc = 0x2118C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118C4u;
        // 0x2118c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118CCu;
        goto label_2118cc;
    }
    ctx->pc = 0x2118C4u;
    {
        const bool branch_taken_0x2118c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2118C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118C4u;
        // 0x2118c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118c4) {
            ctx->pc = 0x2118ECu;
            goto label_2118ec;
        }
    }
    ctx->pc = 0x2118CCu;
label_2118cc:
    // 0x2118cc: 0x8e42026c  lw          $v0, 0x26C($s2)
    ctx->pc = 0x2118ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 620)));
label_2118d0:
    // 0x2118d0: 0x104000c2  beqz        $v0, . + 4 + (0xC2 << 2)
label_2118d4:
    if (ctx->pc == 0x2118D4u) {
        ctx->pc = 0x2118D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118D0u;
        // 0x2118d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118D8u;
        goto label_2118d8;
    }
    ctx->pc = 0x2118D0u;
    {
        const bool branch_taken_0x2118d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118D0u;
        // 0x2118d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118d0) {
            ctx->pc = 0x211BDCu;
            goto label_211bdc;
        }
    }
    ctx->pc = 0x2118D8u;
label_2118d8:
    // 0x2118d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2118d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2118dc:
    // 0x2118dc: 0xc08477e  jal         func_211DF8
label_2118e0:
    if (ctx->pc == 0x2118E0u) {
        ctx->pc = 0x2118E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118DCu;
        // 0x2118e0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118E4u;
        goto label_2118e4;
    }
    ctx->pc = 0x2118DCu;
    SET_GPR_U32(ctx, 31, 0x2118E4u);
    ctx->pc = 0x2118E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118DCu;
    // 0x2118e0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211DF8u, 0x2118DCu, 0x2118E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118E4u;
label_2118e4:
    // 0x2118e4: 0x100000be  b           . + 4 + (0xBE << 2)
label_2118e8:
    if (ctx->pc == 0x2118E8u) {
        ctx->pc = 0x2118E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118E4u;
        // 0x2118e8: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118ECu;
        goto label_2118ec;
    }
    ctx->pc = 0x2118E4u;
    {
        const bool branch_taken_0x2118e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118E4u;
        // 0x2118e8: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118e4) {
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x2118ECu;
label_2118ec:
    // 0x2118ec: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_2118f0:
    if (ctx->pc == 0x2118F0u) {
        ctx->pc = 0x2118F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118ECu;
        // 0x2118f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2118F4u;
        goto label_2118f4;
    }
    ctx->pc = 0x2118ECu;
    {
        const bool branch_taken_0x2118ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2118F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118ECu;
        // 0x2118f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118ec) {
            ctx->pc = 0x211914u;
            goto label_211914;
        }
    }
    ctx->pc = 0x2118F4u;
label_2118f4:
    // 0x2118f4: 0x8e42026c  lw          $v0, 0x26C($s2)
    ctx->pc = 0x2118f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 620)));
label_2118f8:
    // 0x2118f8: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
label_2118fc:
    if (ctx->pc == 0x2118FCu) {
        ctx->pc = 0x2118FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118F8u;
        // 0x2118fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211900u;
        goto label_211900;
    }
    ctx->pc = 0x2118F8u;
    {
        const bool branch_taken_0x2118f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118F8u;
        // 0x2118fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118f8) {
            ctx->pc = 0x211BDCu;
            goto label_211bdc;
        }
    }
    ctx->pc = 0x211900u;
label_211900:
    // 0x211900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211904:
    // 0x211904: 0xc08477e  jal         func_211DF8
label_211908:
    if (ctx->pc == 0x211908u) {
        ctx->pc = 0x211908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211904u;
        // 0x211908: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21190Cu;
        goto label_21190c;
    }
    ctx->pc = 0x211904u;
    SET_GPR_U32(ctx, 31, 0x21190Cu);
    ctx->pc = 0x211908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211904u;
    // 0x211908: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211DF8u, 0x211904u, 0x21190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21190Cu;
label_21190c:
    // 0x21190c: 0x100000b4  b           . + 4 + (0xB4 << 2)
label_211910:
    if (ctx->pc == 0x211910u) {
        ctx->pc = 0x211910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21190Cu;
        // 0x211910: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211914u;
        goto label_211914;
    }
    ctx->pc = 0x21190Cu;
    {
        const bool branch_taken_0x21190c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21190Cu;
        // 0x211910: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21190c) {
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x211914u;
label_211914:
    // 0x211914: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_211918:
    if (ctx->pc == 0x211918u) {
        ctx->pc = 0x211918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211914u;
        // 0x211918: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21191Cu;
        goto label_21191c;
    }
    ctx->pc = 0x211914u;
    {
        const bool branch_taken_0x211914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x211918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211914u;
        // 0x211918: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211914) {
            ctx->pc = 0x21193Cu;
            goto label_21193c;
        }
    }
    ctx->pc = 0x21191Cu;
label_21191c:
    // 0x21191c: 0x8e42026c  lw          $v0, 0x26C($s2)
    ctx->pc = 0x21191cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 620)));
label_211920:
    // 0x211920: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
label_211924:
    if (ctx->pc == 0x211924u) {
        ctx->pc = 0x211924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211920u;
        // 0x211924: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211928u;
        goto label_211928;
    }
    ctx->pc = 0x211920u;
    {
        const bool branch_taken_0x211920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211920u;
        // 0x211924: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211920) {
            ctx->pc = 0x211BDCu;
            goto label_211bdc;
        }
    }
    ctx->pc = 0x211928u;
label_211928:
    // 0x211928: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21192c:
    // 0x21192c: 0xc08477e  jal         func_211DF8
label_211930:
    if (ctx->pc == 0x211930u) {
        ctx->pc = 0x211930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21192Cu;
        // 0x211930: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211934u;
        goto label_211934;
    }
    ctx->pc = 0x21192Cu;
    SET_GPR_U32(ctx, 31, 0x211934u);
    ctx->pc = 0x211930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21192Cu;
    // 0x211930: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211DF8u, 0x21192Cu, 0x211934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211934u;
label_211934:
    // 0x211934: 0x100000aa  b           . + 4 + (0xAA << 2)
label_211938:
    if (ctx->pc == 0x211938u) {
        ctx->pc = 0x211938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211934u;
        // 0x211938: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21193Cu;
        goto label_21193c;
    }
    ctx->pc = 0x211934u;
    {
        const bool branch_taken_0x211934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211934u;
        // 0x211938: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211934) {
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x21193Cu;
label_21193c:
    // 0x21193c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_211940:
    if (ctx->pc == 0x211940u) {
        ctx->pc = 0x211940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21193Cu;
        // 0x211940: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211944u;
        goto label_211944;
    }
    ctx->pc = 0x21193Cu;
    {
        const bool branch_taken_0x21193c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x211940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21193Cu;
        // 0x211940: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21193c) {
            ctx->pc = 0x21194Cu;
            goto label_21194c;
        }
    }
    ctx->pc = 0x211944u;
label_211944:
    // 0x211944: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_211948:
    if (ctx->pc == 0x211948u) {
        ctx->pc = 0x21194Cu;
        goto label_21194c;
    }
    ctx->pc = 0x211944u;
    {
        const bool branch_taken_0x211944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211944) {
            ctx->pc = 0x211968u;
            goto label_211968;
        }
    }
    ctx->pc = 0x21194Cu;
label_21194c:
    // 0x21194c: 0x8e42026c  lw          $v0, 0x26C($s2)
    ctx->pc = 0x21194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 620)));
label_211950:
    // 0x211950: 0x504000a3  beql        $v0, $zero, . + 4 + (0xA3 << 2)
label_211954:
    if (ctx->pc == 0x211954u) {
        ctx->pc = 0x211954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211950u;
        // 0x211954: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211958u;
        goto label_211958;
    }
    ctx->pc = 0x211950u;
    {
        const bool branch_taken_0x211950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211950) {
            ctx->pc = 0x211954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211950u;
            // 0x211954: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x211958u;
label_211958:
    // 0x211958: 0xc084704  jal         func_211C10
label_21195c:
    if (ctx->pc == 0x21195Cu) {
        ctx->pc = 0x21195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211958u;
        // 0x21195c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211960u;
        goto label_211960;
    }
    ctx->pc = 0x211958u;
    SET_GPR_U32(ctx, 31, 0x211960u);
    ctx->pc = 0x21195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211958u;
    // 0x21195c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211C10u, 0x211958u, 0x211960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211960u;
label_211960:
    // 0x211960: 0x1000009f  b           . + 4 + (0x9F << 2)
label_211964:
    if (ctx->pc == 0x211964u) {
        ctx->pc = 0x211964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211960u;
        // 0x211964: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211968u;
        goto label_211968;
    }
    ctx->pc = 0x211960u;
    {
        const bool branch_taken_0x211960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211960u;
        // 0x211964: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211960) {
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x211968u;
label_211968:
    // 0x211968: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_21196c:
    if (ctx->pc == 0x21196Cu) {
        ctx->pc = 0x21196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211968u;
        // 0x21196c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211970u;
        goto label_211970;
    }
    ctx->pc = 0x211968u;
    {
        const bool branch_taken_0x211968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211968u;
        // 0x21196c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211968) {
            ctx->pc = 0x211980u;
            goto label_211980;
        }
    }
    ctx->pc = 0x211970u;
label_211970:
    // 0x211970: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_211974:
    if (ctx->pc == 0x211974u) {
        ctx->pc = 0x211974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211970u;
        // 0x211974: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211978u;
        goto label_211978;
    }
    ctx->pc = 0x211970u;
    {
        const bool branch_taken_0x211970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x211974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211970u;
        // 0x211974: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211970) {
            ctx->pc = 0x211980u;
            goto label_211980;
        }
    }
    ctx->pc = 0x211978u;
label_211978:
    // 0x211978: 0x54620099  bnel        $v1, $v0, . + 4 + (0x99 << 2)
label_21197c:
    if (ctx->pc == 0x21197Cu) {
        ctx->pc = 0x21197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211978u;
        // 0x21197c: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211980u;
        goto label_211980;
    }
    ctx->pc = 0x211978u;
    {
        const bool branch_taken_0x211978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211978) {
            ctx->pc = 0x21197Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211978u;
            // 0x21197c: 0x9243029a  lbu         $v1, 0x29A($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211BE0u;
            goto label_211be0;
        }
    }
    ctx->pc = 0x211980u;
label_211980:
    // 0x211980: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x211980u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_211984:
    // 0x211984: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x211984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_211988:
    // 0x211988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21198c:
    // 0x21198c: 0xc0795a4  jal         func_1E5690
label_211990:
    if (ctx->pc == 0x211990u) {
        ctx->pc = 0x211990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21198Cu;
        // 0x211990: 0x7ba500e0  lq          $a1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211994u;
        goto label_211994;
    }
    ctx->pc = 0x21198Cu;
    SET_GPR_U32(ctx, 31, 0x211994u);
    ctx->pc = 0x211990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21198Cu;
    // 0x211990: 0x7ba500e0  lq          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5690u, 0x21198Cu, 0x211994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211994u;
label_211994:
    // 0x211994: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x211994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_211998:
    // 0x211998: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x211998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_21199c:
    // 0x21199c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_2119a0:
    if (ctx->pc == 0x2119A0u) {
        ctx->pc = 0x2119A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21199Cu;
        // 0x2119a0: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2119A4u;
        goto label_2119a4;
    }
    ctx->pc = 0x21199Cu;
    {
        const bool branch_taken_0x21199c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21199c) {
            ctx->pc = 0x2119A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21199Cu;
            // 0x2119a0: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119C0u;
            goto label_2119c0;
        }
    }
    ctx->pc = 0x2119A4u;
label_2119a4:
    // 0x2119a4: 0xc084382  jal         func_210E08
label_2119a8:
    if (ctx->pc == 0x2119A8u) {
        ctx->pc = 0x2119A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119A4u;
        // 0x2119a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2119ACu;
        goto label_2119ac;
    }
    ctx->pc = 0x2119A4u;
    SET_GPR_U32(ctx, 31, 0x2119ACu);
    ctx->pc = 0x2119A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2119A4u;
    // 0x2119a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210E08u, 0x2119A4u, 0x2119ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2119ACu;
label_2119ac:
    // 0x2119ac: 0x9243029a  lbu         $v1, 0x29A($s2)
    ctx->pc = 0x2119acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
label_2119b0:
    // 0x2119b0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x2119b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
label_2119b4:
    // 0x2119b4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2119b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_2119b8:
    // 0x2119b8: 0xa243029a  sb          $v1, 0x29A($s2)
    ctx->pc = 0x2119b8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 666), (uint8_t)GPR_U32(ctx, 3));
label_2119bc:
    // 0x2119bc: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x2119bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_2119c0:
    // 0x2119c0: 0x8e430174  lw          $v1, 0x174($s2)
    ctx->pc = 0x2119c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_2119c4:
    // 0x2119c4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2119c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2119c8:
    // 0x2119c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2119cc:
    if (ctx->pc == 0x2119CCu) {
        ctx->pc = 0x2119CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119C8u;
        // 0x2119cc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2119D0u;
        goto label_2119d0;
    }
    ctx->pc = 0x2119C8u;
    {
        const bool branch_taken_0x2119c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2119CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119C8u;
        // 0x2119cc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119c8) {
            ctx->pc = 0x2119DCu;
            goto label_2119dc;
        }
    }
    ctx->pc = 0x2119D0u;
label_2119d0:
    // 0x2119d0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x2119d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_2119d4:
    // 0x2119d4: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
label_2119d8:
    if (ctx->pc == 0x2119D8u) {
        ctx->pc = 0x2119D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119D4u;
        // 0x2119d8: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2119DCu;
        goto label_2119dc;
    }
    ctx->pc = 0x2119D4u;
    {
        const bool branch_taken_0x2119d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2119d4) {
            ctx->pc = 0x2119D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2119D4u;
            // 0x2119d8: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211A94u;
            goto label_211a94;
        }
    }
    ctx->pc = 0x2119DCu;
label_2119dc:
    // 0x2119dc: 0x8e420234  lw          $v0, 0x234($s2)
    ctx->pc = 0x2119dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 564)));
label_2119e0:
    // 0x2119e0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_2119e4:
    if (ctx->pc == 0x2119E4u) {
        ctx->pc = 0x2119E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119E0u;
        // 0x2119e4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2119E8u;
        goto label_2119e8;
    }
    ctx->pc = 0x2119E0u;
    {
        const bool branch_taken_0x2119e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2119E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119E0u;
        // 0x2119e4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119e0) {
            ctx->pc = 0x211A90u;
            goto label_211a90;
        }
    }
    ctx->pc = 0x2119E8u;
label_2119e8:
    // 0x2119e8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2119e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2119ec:
    // 0x2119ec: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x2119ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2119f0:
    // 0x2119f0: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x2119f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_2119f4:
    // 0x2119f4: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x2119f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_2119f8:
    // 0x2119f8: 0x40f809  jalr        $v0
label_2119fc:
    if (ctx->pc == 0x2119FCu) {
        ctx->pc = 0x2119FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119F8u;
        // 0x2119fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211A00u;
        goto label_211a00;
    }
    ctx->pc = 0x2119F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x211A00u);
        ctx->pc = 0x2119FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119F8u;
        // 0x2119fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2119F8u, 0x211A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x211A00u;
label_211a00:
    // 0x211a00: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x211a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_211a04:
    // 0x211a04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x211a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_211a08:
    // 0x211a08: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x211a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_211a0c:
    // 0x211a0c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x211a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_211a10:
    // 0x211a10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x211a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_211a14:
    // 0x211a14: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x211a14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_211a18:
    // 0x211a18: 0x8c435e7c  lw          $v1, 0x5E7C($v0)
    ctx->pc = 0x211a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24188)));
label_211a1c:
    // 0x211a1c: 0xc641016c  lwc1        $f1, 0x16C($s2)
    ctx->pc = 0x211a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_211a20:
    // 0x211a20: 0x8e420234  lw          $v0, 0x234($s2)
    ctx->pc = 0x211a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 564)));
label_211a24:
    // 0x211a24: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x211a24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_211a28:
    // 0x211a28: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x211a28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_211a2c:
    // 0x211a2c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x211a2cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_211a30:
    // 0x211a30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x211a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_211a34:
    // 0x211a34: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x211a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_211a38:
    // 0x211a38: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x211a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_211a3c:
    // 0x211a3c: 0x8c641184  lw          $a0, 0x1184($v1)
    ctx->pc = 0x211a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4484)));
label_211a40:
    // 0x211a40: 0xc060af6  jal         func_182BD8
label_211a44:
    if (ctx->pc == 0x211A44u) {
        ctx->pc = 0x211A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A40u;
        // 0x211a44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211A48u;
        goto label_211a48;
    }
    ctx->pc = 0x211A40u;
    SET_GPR_U32(ctx, 31, 0x211A48u);
    ctx->pc = 0x211A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211A40u;
    // 0x211a44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x211A40u, 0x211A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211A48u;
label_211a48:
    // 0x211a48: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x211a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_211a4c:
    // 0x211a4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x211a4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_211a50:
    // 0x211a50: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x211a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_211a54:
    // 0x211a54: 0xc4400040  lwc1        $f0, 0x40($v0)
    ctx->pc = 0x211a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_211a58:
    // 0x211a58: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x211a58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_211a5c:
    // 0x211a5c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x211a5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_211a60:
    // 0x211a60: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x211a60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_211a64:
    // 0x211a64: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x211a64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_211a68:
    // 0x211a68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x211a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211a6c:
    // 0x211a6c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x211a6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_211a70:
    // 0x211a70: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x211a70u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
label_211a74:
    // 0x211a74: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x211a74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_211a78:
    // 0x211a78: 0x70471389  pcpyld      $v0, $v0, $a3
    ctx->pc = 0x211a78u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
label_211a7c:
    // 0x211a7c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x211a7cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_211a80:
    // 0x211a80: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x211a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_211a84:
    // 0x211a84: 0x700284a9  por         $s0, $zero, $v0
    ctx->pc = 0x211a84u;
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_211a88:
    // 0x211a88: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x211a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_211a8c:
    // 0x211a8c: 0x0  nop
    ctx->pc = 0x211a8cu;
    // NOP
label_211a90:
    // 0x211a90: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x211a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_211a94:
    // 0x211a94: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x211a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_211a98:
    // 0x211a98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_211a9c:
    if (ctx->pc == 0x211A9Cu) {
        ctx->pc = 0x211A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A98u;
        // 0x211a9c: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211AA0u;
        goto label_211aa0;
    }
    ctx->pc = 0x211A98u;
    {
        const bool branch_taken_0x211a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x211A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A98u;
        // 0x211a9c: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a98) {
            ctx->pc = 0x211AB8u;
            goto label_211ab8;
        }
    }
    ctx->pc = 0x211AA0u;
label_211aa0:
    // 0x211aa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211aa4:
    // 0x211aa4: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x211aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_211aa8:
    // 0x211aa8: 0xc08439c  jal         func_210E70
label_211aac:
    if (ctx->pc == 0x211AACu) {
        ctx->pc = 0x211AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AA8u;
        // 0x211aac: 0x701034a9  por         $a2, $zero, $s0 (Delay Slot)
        SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211AB0u;
        goto label_211ab0;
    }
    ctx->pc = 0x211AA8u;
    SET_GPR_U32(ctx, 31, 0x211AB0u);
    ctx->pc = 0x211AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211AA8u;
    // 0x211aac: 0x701034a9  por         $a2, $zero, $s0 (Delay Slot)
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210E70u, 0x211AA8u, 0x211AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AB0u;
label_211ab0:
    // 0x211ab0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x211ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
label_211ab4:
    // 0x211ab4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x211ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_211ab8:
    // 0x211ab8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_211abc:
    if (ctx->pc == 0x211ABCu) {
        ctx->pc = 0x211ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AB8u;
        // 0x211abc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211AC0u;
        goto label_211ac0;
    }
    ctx->pc = 0x211AB8u;
    {
        const bool branch_taken_0x211ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x211ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AB8u;
        // 0x211abc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ab8) {
            ctx->pc = 0x211B3Cu;
            goto label_211b3c;
        }
    }
    ctx->pc = 0x211AC0u;
label_211ac0:
    // 0x211ac0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_211ac4:
    // 0x211ac4: 0x8e430290  lw          $v1, 0x290($s2)
    ctx->pc = 0x211ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 656)));
label_211ac8:
    // 0x211ac8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_211acc:
    // 0x211acc: 0xae40024c  sw          $zero, 0x24C($s2)
    ctx->pc = 0x211accu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 588), GPR_U32(ctx, 0));
label_211ad0:
    // 0x211ad0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x211ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_211ad4:
    // 0x211ad4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_211ad8:
    if (ctx->pc == 0x211AD8u) {
        ctx->pc = 0x211AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AD4u;
        // 0x211ad8: 0xae420250  sw          $v0, 0x250($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211ADCu;
        goto label_211adc;
    }
    ctx->pc = 0x211AD4u;
    {
        const bool branch_taken_0x211ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AD4u;
        // 0x211ad8: 0xae420250  sw          $v0, 0x250($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ad4) {
            ctx->pc = 0x211AE8u;
            goto label_211ae8;
        }
    }
    ctx->pc = 0x211ADCu;
label_211adc:
    // 0x211adc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211ae0:
    // 0x211ae0: 0xc083e98  jal         func_20FA60
label_211ae4:
    if (ctx->pc == 0x211AE4u) {
        ctx->pc = 0x211AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AE0u;
        // 0x211ae4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211AE8u;
        goto label_211ae8;
    }
    ctx->pc = 0x211AE0u;
    SET_GPR_U32(ctx, 31, 0x211AE8u);
    ctx->pc = 0x211AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211AE0u;
    // 0x211ae4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FA60u, 0x211AE0u, 0x211AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AE8u;
label_211ae8:
    // 0x211ae8: 0x7ba500d0  lq          $a1, 0xD0($sp)
    ctx->pc = 0x211ae8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_211aec:
    // 0x211aec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211af0:
    // 0x211af0: 0xc08408a  jal         func_210228
label_211af4:
    if (ctx->pc == 0x211AF4u) {
        ctx->pc = 0x211AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AF0u;
        // 0x211af4: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211AF8u;
        goto label_211af8;
    }
    ctx->pc = 0x211AF0u;
    SET_GPR_U32(ctx, 31, 0x211AF8u);
    ctx->pc = 0x211AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211AF0u;
    // 0x211af4: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210228u, 0x211AF0u, 0x211AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AF8u;
label_211af8:
    // 0x211af8: 0x8e63d2a8  lw          $v1, -0x2D58($s3)
    ctx->pc = 0x211af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294955688)));
label_211afc:
    // 0x211afc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_211b00:
    if (ctx->pc == 0x211B00u) {
        ctx->pc = 0x211B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AFCu;
        // 0x211b00: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211B04u;
        goto label_211b04;
    }
    ctx->pc = 0x211AFCu;
    {
        const bool branch_taken_0x211afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AFCu;
        // 0x211b00: 0x7fa200d0  sq          $v0, 0xD0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211afc) {
            ctx->pc = 0x211B38u;
            goto label_211b38;
        }
    }
    ctx->pc = 0x211B04u;
label_211b04:
    // 0x211b04: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x211b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_211b08:
    // 0x211b08: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x211b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_211b0c:
    // 0x211b0c: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x211b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_211b10:
    // 0x211b10: 0x2402040f  addiu       $v0, $zero, 0x40F
    ctx->pc = 0x211b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1039));
label_211b14:
    // 0x211b14: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x211b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_211b18:
    // 0x211b18: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x211b18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_211b1c:
    // 0x211b1c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x211b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_211b20:
    // 0x211b20: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x211b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_211b24:
    // 0x211b24: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x211b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_211b28:
    // 0x211b28: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x211b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_211b2c:
    // 0x211b2c: 0xc047d6a  jal         func_11F5A8
label_211b30:
    if (ctx->pc == 0x211B30u) {
        ctx->pc = 0x211B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B2Cu;
        // 0x211b30: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211B34u;
        goto label_211b34;
    }
    ctx->pc = 0x211B2Cu;
    SET_GPR_U32(ctx, 31, 0x211B34u);
    ctx->pc = 0x211B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B2Cu;
    // 0x211b30: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x211B2Cu, 0x211B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B34u;
label_211b34:
    // 0x211b34: 0xae60d2a8  sw          $zero, -0x2D58($s3)
    ctx->pc = 0x211b34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294955688), GPR_U32(ctx, 0));
label_211b38:
    // 0x211b38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x211b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_211b3c:
    // 0x211b3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211b40:
    // 0x211b40: 0xc0844dc  jal         func_211370
label_211b44:
    if (ctx->pc == 0x211B44u) {
        ctx->pc = 0x211B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B40u;
        // 0x211b44: 0x701034a9  por         $a2, $zero, $s0 (Delay Slot)
        SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211B48u;
        goto label_211b48;
    }
    ctx->pc = 0x211B40u;
    SET_GPR_U32(ctx, 31, 0x211B48u);
    ctx->pc = 0x211B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B40u;
    // 0x211b44: 0x701034a9  por         $a2, $zero, $s0 (Delay Slot)
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211370u, 0x211B40u, 0x211B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B48u;
label_211b48:
    // 0x211b48: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x211b48u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_211b4c:
    // 0x211b4c: 0xc0844b0  jal         func_2112C0
label_211b50:
    if (ctx->pc == 0x211B50u) {
        ctx->pc = 0x211B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B4Cu;
        // 0x211b50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211B54u;
        goto label_211b54;
    }
    ctx->pc = 0x211B4Cu;
    SET_GPR_U32(ctx, 31, 0x211B54u);
    ctx->pc = 0x211B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B4Cu;
    // 0x211b50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2112C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2112C0u, 0x211B4Cu, 0x211B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B54u;
label_211b54:
    // 0x211b54: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x211b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_211b58:
    // 0x211b58: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_211b5c:
    if (ctx->pc == 0x211B5Cu) {
        ctx->pc = 0x211B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B58u;
        // 0x211b5c: 0x26510050  addiu       $s1, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211B60u;
        goto label_211b60;
    }
    ctx->pc = 0x211B58u;
    {
        const bool branch_taken_0x211b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B58u;
        // 0x211b5c: 0x26510050  addiu       $s1, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b58) {
            ctx->pc = 0x211BA0u;
            goto label_211ba0;
        }
    }
    ctx->pc = 0x211B60u;
label_211b60:
    // 0x211b60: 0x7a480050  lq          $t0, 0x50($s2)
    ctx->pc = 0x211b60u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 80)));
label_211b64:
    // 0x211b64: 0x7a470060  lq          $a3, 0x60($s2)
    ctx->pc = 0x211b64u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 18), 96)));
label_211b68:
    // 0x211b68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211b6c:
    // 0x211b6c: 0x7a430070  lq          $v1, 0x70($s2)
    ctx->pc = 0x211b6cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 112)));
label_211b70:
    // 0x211b70: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x211b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_211b74:
    // 0x211b74: 0x7a420080  lq          $v0, 0x80($s2)
    ctx->pc = 0x211b74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 128)));
label_211b78:
    // 0x211b78: 0x7a300030  lq          $s0, 0x30($s1)
    ctx->pc = 0x211b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_211b7c:
    // 0x211b7c: 0x7ba500d0  lq          $a1, 0xD0($sp)
    ctx->pc = 0x211b7cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_211b80:
    // 0x211b80: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x211b80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_211b84:
    // 0x211b84: 0x7fa80030  sq          $t0, 0x30($sp)
    ctx->pc = 0x211b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 8));
label_211b88:
    // 0x211b88: 0x7fa70040  sq          $a3, 0x40($sp)
    ctx->pc = 0x211b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 7));
label_211b8c:
    // 0x211b8c: 0x7fa30050  sq          $v1, 0x50($sp)
    ctx->pc = 0x211b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 3));
label_211b90:
    // 0x211b90: 0xc077fda  jal         func_1DFF68
label_211b94:
    if (ctx->pc == 0x211B94u) {
        ctx->pc = 0x211B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B90u;
        // 0x211b94: 0x7fa20060  sq          $v0, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211B98u;
        goto label_211b98;
    }
    ctx->pc = 0x211B90u;
    SET_GPR_U32(ctx, 31, 0x211B98u);
    ctx->pc = 0x211B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B90u;
    // 0x211b94: 0x7fa20060  sq          $v0, 0x60($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF68u, 0x211B90u, 0x211B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B98u;
label_211b98:
    // 0x211b98: 0x1000000e  b           . + 4 + (0xE << 2)
label_211b9c:
    if (ctx->pc == 0x211B9Cu) {
        ctx->pc = 0x211B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B98u;
        // 0x211b9c: 0x7e300030  sq          $s0, 0x30($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211BA0u;
        goto label_211ba0;
    }
    ctx->pc = 0x211B98u;
    {
        const bool branch_taken_0x211b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B98u;
        // 0x211b9c: 0x7e300030  sq          $s0, 0x30($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b98) {
            ctx->pc = 0x211BD4u;
            goto label_211bd4;
        }
    }
    ctx->pc = 0x211BA0u;
label_211ba0:
    // 0x211ba0: 0x7a480050  lq          $t0, 0x50($s2)
    ctx->pc = 0x211ba0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 80)));
label_211ba4:
    // 0x211ba4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_211ba8:
    // 0x211ba8: 0x7a470060  lq          $a3, 0x60($s2)
    ctx->pc = 0x211ba8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 18), 96)));
label_211bac:
    // 0x211bac: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x211bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_211bb0:
    // 0x211bb0: 0x7a420070  lq          $v0, 0x70($s2)
    ctx->pc = 0x211bb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 112)));
label_211bb4:
    // 0x211bb4: 0x7a430080  lq          $v1, 0x80($s2)
    ctx->pc = 0x211bb4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 128)));
label_211bb8:
    // 0x211bb8: 0x7ba500d0  lq          $a1, 0xD0($sp)
    ctx->pc = 0x211bb8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_211bbc:
    // 0x211bbc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x211bbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_211bc0:
    // 0x211bc0: 0x7fa80070  sq          $t0, 0x70($sp)
    ctx->pc = 0x211bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 8));
label_211bc4:
    // 0x211bc4: 0x7fa70080  sq          $a3, 0x80($sp)
    ctx->pc = 0x211bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 7));
label_211bc8:
    // 0x211bc8: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x211bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_211bcc:
    // 0x211bcc: 0xc077fda  jal         func_1DFF68
label_211bd0:
    if (ctx->pc == 0x211BD0u) {
        ctx->pc = 0x211BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BCCu;
        // 0x211bd0: 0x7fa300a0  sq          $v1, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211BD4u;
        goto label_211bd4;
    }
    ctx->pc = 0x211BCCu;
    SET_GPR_U32(ctx, 31, 0x211BD4u);
    ctx->pc = 0x211BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211BCCu;
    // 0x211bd0: 0x7fa300a0  sq          $v1, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF68u, 0x211BCCu, 0x211BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211BD4u;
label_211bd4:
    // 0x211bd4: 0xc0796ac  jal         func_1E5AB0
label_211bd8:
    if (ctx->pc == 0x211BD8u) {
        ctx->pc = 0x211BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BD4u;
        // 0x211bd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211BDCu;
        goto label_211bdc;
    }
    ctx->pc = 0x211BD4u;
    SET_GPR_U32(ctx, 31, 0x211BDCu);
    ctx->pc = 0x211BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211BD4u;
    // 0x211bd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5AB0u, 0x211BD4u, 0x211BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211BDCu;
label_211bdc:
    // 0x211bdc: 0x9243029a  lbu         $v1, 0x29A($s2)
    ctx->pc = 0x211bdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 666)));
label_211be0:
    // 0x211be0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x211be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211be4:
    // 0x211be4: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x211be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_211be8:
    // 0x211be8: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x211be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
label_211bec:
    // 0x211bec: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x211becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_211bf0:
    // 0x211bf0: 0xa243029a  sb          $v1, 0x29A($s2)
    ctx->pc = 0x211bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 666), (uint8_t)GPR_U32(ctx, 3));
label_211bf4:
    // 0x211bf4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x211bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_211bf8:
    // 0x211bf8: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x211bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_211bfc:
    // 0x211bfc: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x211bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_211c00:
    // 0x211c00: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x211c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_211c04:
    // 0x211c04: 0x3e00008  jr          $ra
label_211c08:
    if (ctx->pc == 0x211C08u) {
        ctx->pc = 0x211C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C04u;
        // 0x211c08: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x211C0Cu;
        goto label_211c0c;
    }
    ctx->pc = 0x211C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C04u;
        // 0x211c08: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211C0Cu;
label_211c0c:
    // 0x211c0c: 0x0  nop
    ctx->pc = 0x211c0cu;
    // NOP
    ctx->pc = 0x211c10u;
}
