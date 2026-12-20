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

// Function: func_002098F8
// Address: 0x2098f8 - 0x2099c8
void func_002098F8_0x2098f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002098F8_0x2098f8");
#endif

    switch (ctx->pc) {
        case 0x2098f8u: goto label_2098f8;
        case 0x2098fcu: goto label_2098fc;
        case 0x209900u: goto label_209900;
        case 0x209904u: goto label_209904;
        case 0x209908u: goto label_209908;
        case 0x20990cu: goto label_20990c;
        case 0x209910u: goto label_209910;
        case 0x209914u: goto label_209914;
        case 0x209918u: goto label_209918;
        case 0x20991cu: goto label_20991c;
        case 0x209920u: goto label_209920;
        case 0x209924u: goto label_209924;
        case 0x209928u: goto label_209928;
        case 0x20992cu: goto label_20992c;
        case 0x209930u: goto label_209930;
        case 0x209934u: goto label_209934;
        case 0x209938u: goto label_209938;
        case 0x20993cu: goto label_20993c;
        case 0x209940u: goto label_209940;
        case 0x209944u: goto label_209944;
        case 0x209948u: goto label_209948;
        case 0x20994cu: goto label_20994c;
        case 0x209950u: goto label_209950;
        case 0x209954u: goto label_209954;
        case 0x209958u: goto label_209958;
        case 0x20995cu: goto label_20995c;
        case 0x209960u: goto label_209960;
        case 0x209964u: goto label_209964;
        case 0x209968u: goto label_209968;
        case 0x20996cu: goto label_20996c;
        case 0x209970u: goto label_209970;
        case 0x209974u: goto label_209974;
        case 0x209978u: goto label_209978;
        case 0x20997cu: goto label_20997c;
        case 0x209980u: goto label_209980;
        case 0x209984u: goto label_209984;
        case 0x209988u: goto label_209988;
        case 0x20998cu: goto label_20998c;
        case 0x209990u: goto label_209990;
        case 0x209994u: goto label_209994;
        case 0x209998u: goto label_209998;
        case 0x20999cu: goto label_20999c;
        case 0x2099a0u: goto label_2099a0;
        case 0x2099a4u: goto label_2099a4;
        case 0x2099a8u: goto label_2099a8;
        case 0x2099acu: goto label_2099ac;
        case 0x2099b0u: goto label_2099b0;
        case 0x2099b4u: goto label_2099b4;
        case 0x2099b8u: goto label_2099b8;
        case 0x2099bcu: goto label_2099bc;
        case 0x2099c0u: goto label_2099c0;
        case 0x2099c4u: goto label_2099c4;
        default: break;
    }

    ctx->pc = 0x2098f8u;

label_2098f8:
    // 0x2098f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2098f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2098fc:
    // 0x2098fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2098fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_209900:
    // 0x209900: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x209900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_209904:
    // 0x209904: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x209904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209908:
    // 0x209908: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x209908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_20990c:
    // 0x20990c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x20990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_209910:
    // 0x209910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_209914:
    // 0x209914: 0x8e450060  lw          $a1, 0x60($s2)
    ctx->pc = 0x209914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_209918:
    // 0x209918: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x209918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_20991c:
    // 0x20991c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_209920:
    if (ctx->pc == 0x209920u) {
        ctx->pc = 0x209920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20991Cu;
        // 0x209920: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209924u;
        goto label_209924;
    }
    ctx->pc = 0x20991Cu;
    {
        const bool branch_taken_0x20991c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20991Cu;
        // 0x209920: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20991c) {
            ctx->pc = 0x209954u;
            goto label_209954;
        }
    }
    ctx->pc = 0x209924u;
label_209924:
    // 0x209924: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x209924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_209928:
    // 0x209928: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x209928u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_20992c:
    // 0x20992c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x20992cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_209930:
    // 0x209930: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x209930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_209934:
    // 0x209934: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x209934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_209938:
    // 0x209938: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x209938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_20993c:
    // 0x20993c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20993cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_209940:
    // 0x209940: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_209944:
    // 0x209944: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_209948:
    if (ctx->pc == 0x209948u) {
        ctx->pc = 0x209948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209944u;
        // 0x209948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20994Cu;
        goto label_20994c;
    }
    ctx->pc = 0x209944u;
    {
        const bool branch_taken_0x209944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x209948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209944u;
        // 0x209948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209944) {
            ctx->pc = 0x209950u;
            goto label_209950;
        }
    }
    ctx->pc = 0x20994Cu;
label_20994c:
    // 0x20994c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x20994cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_209950:
    // 0x209950: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x209950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_209954:
    // 0x209954: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_209958:
    if (ctx->pc == 0x209958u) {
        ctx->pc = 0x209958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209954u;
        // 0x209958: 0x8e530064  lw          $s3, 0x64($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20995Cu;
        goto label_20995c;
    }
    ctx->pc = 0x209954u;
    {
        const bool branch_taken_0x209954 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x209958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209954u;
        // 0x209958: 0x8e530064  lw          $s3, 0x64($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209954) {
            ctx->pc = 0x2099A8u;
            goto label_2099a8;
        }
    }
    ctx->pc = 0x20995Cu;
label_20995c:
    // 0x20995c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x20995cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_209960:
    // 0x209960: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x209960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_209964:
    // 0x209964: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x209964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_209968:
    // 0x209968: 0x40f809  jalr        $v0
label_20996c:
    if (ctx->pc == 0x20996Cu) {
        ctx->pc = 0x20996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209968u;
        // 0x20996c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209970u;
        goto label_209970;
    }
    ctx->pc = 0x209968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x209970u);
        ctx->pc = 0x20996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209968u;
        // 0x20996c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209968u, 0x209970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x209970u;
label_209970:
    // 0x209970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x209970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209974:
    // 0x209974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209978:
    // 0x209978: 0xc081a5a  jal         func_206968
label_20997c:
    if (ctx->pc == 0x20997Cu) {
        ctx->pc = 0x20997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209978u;
        // 0x20997c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209980u;
        goto label_209980;
    }
    ctx->pc = 0x209978u;
    SET_GPR_U32(ctx, 31, 0x209980u);
    ctx->pc = 0x20997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209978u;
    // 0x20997c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206968u, 0x209978u, 0x209980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209980u;
label_209980:
    // 0x209980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x209980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_209984:
    // 0x209984: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x209984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_209988:
    // 0x209988: 0xc081a18  jal         func_206860
label_20998c:
    if (ctx->pc == 0x20998Cu) {
        ctx->pc = 0x20998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209988u;
        // 0x20998c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209990u;
        goto label_209990;
    }
    ctx->pc = 0x209988u;
    SET_GPR_U32(ctx, 31, 0x209990u);
    ctx->pc = 0x20998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209988u;
    // 0x20998c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x209988u, 0x209990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209990u;
label_209990:
    // 0x209990: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_209994:
    if (ctx->pc == 0x209994u) {
        ctx->pc = 0x209994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209990u;
        // 0x209994: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x209998u;
        goto label_209998;
    }
    ctx->pc = 0x209990u;
    {
        const bool branch_taken_0x209990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209990u;
        // 0x209994: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209990) {
            ctx->pc = 0x2099ACu;
            goto label_2099ac;
        }
    }
    ctx->pc = 0x209998u;
label_209998:
    // 0x209998: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x209998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_20999c:
    // 0x20999c: 0xc077aca  jal         func_1DEB28
label_2099a0:
    if (ctx->pc == 0x2099A0u) {
        ctx->pc = 0x2099A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20999Cu;
        // 0x2099a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2099A4u;
        goto label_2099a4;
    }
    ctx->pc = 0x20999Cu;
    SET_GPR_U32(ctx, 31, 0x2099A4u);
    ctx->pc = 0x2099A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20999Cu;
    // 0x2099a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEB28u, 0x20999Cu, 0x2099A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2099A4u;
label_2099a4:
    // 0x2099a4: 0x0  nop
    ctx->pc = 0x2099a4u;
    // NOP
label_2099a8:
    // 0x2099a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2099a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2099ac:
    // 0x2099ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2099acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2099b0:
    // 0x2099b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2099b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2099b4:
    // 0x2099b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2099b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2099b8:
    // 0x2099b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2099b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2099bc:
    // 0x2099bc: 0x3e00008  jr          $ra
label_2099c0:
    if (ctx->pc == 0x2099C0u) {
        ctx->pc = 0x2099C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099BCu;
        // 0x2099c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2099C4u;
        goto label_2099c4;
    }
    ctx->pc = 0x2099BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2099C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099BCu;
        // 0x2099c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2099BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2099C4u;
label_2099c4:
    // 0x2099c4: 0x0  nop
    ctx->pc = 0x2099c4u;
    // NOP
    ctx->pc = 0x2099c8u;
}
