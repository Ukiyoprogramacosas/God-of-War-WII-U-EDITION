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

// Function: func_0024F908
// Address: 0x24f908 - 0x24f9a8
void func_0024F908_0x24f908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F908_0x24f908");
#endif

    switch (ctx->pc) {
        case 0x24f908u: goto label_24f908;
        case 0x24f90cu: goto label_24f90c;
        case 0x24f910u: goto label_24f910;
        case 0x24f914u: goto label_24f914;
        case 0x24f918u: goto label_24f918;
        case 0x24f91cu: goto label_24f91c;
        case 0x24f920u: goto label_24f920;
        case 0x24f924u: goto label_24f924;
        case 0x24f928u: goto label_24f928;
        case 0x24f92cu: goto label_24f92c;
        case 0x24f930u: goto label_24f930;
        case 0x24f934u: goto label_24f934;
        case 0x24f938u: goto label_24f938;
        case 0x24f93cu: goto label_24f93c;
        case 0x24f940u: goto label_24f940;
        case 0x24f944u: goto label_24f944;
        case 0x24f948u: goto label_24f948;
        case 0x24f94cu: goto label_24f94c;
        case 0x24f950u: goto label_24f950;
        case 0x24f954u: goto label_24f954;
        case 0x24f958u: goto label_24f958;
        case 0x24f95cu: goto label_24f95c;
        case 0x24f960u: goto label_24f960;
        case 0x24f964u: goto label_24f964;
        case 0x24f968u: goto label_24f968;
        case 0x24f96cu: goto label_24f96c;
        case 0x24f970u: goto label_24f970;
        case 0x24f974u: goto label_24f974;
        case 0x24f978u: goto label_24f978;
        case 0x24f97cu: goto label_24f97c;
        case 0x24f980u: goto label_24f980;
        case 0x24f984u: goto label_24f984;
        case 0x24f988u: goto label_24f988;
        case 0x24f98cu: goto label_24f98c;
        case 0x24f990u: goto label_24f990;
        case 0x24f994u: goto label_24f994;
        case 0x24f998u: goto label_24f998;
        case 0x24f99cu: goto label_24f99c;
        case 0x24f9a0u: goto label_24f9a0;
        case 0x24f9a4u: goto label_24f9a4;
        default: break;
    }

    ctx->pc = 0x24f908u;

label_24f908:
    // 0x24f908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24f90c:
    // 0x24f90c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x24f90cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24f910:
    // 0x24f910: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
label_24f914:
    if (ctx->pc == 0x24F914u) {
        ctx->pc = 0x24F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F910u;
        // 0x24f914: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F918u;
        goto label_24f918;
    }
    ctx->pc = 0x24F910u;
    {
        const bool branch_taken_0x24f910 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F910u;
        // 0x24f914: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f910) {
            ctx->pc = 0x24F958u;
            goto label_24f958;
        }
    }
    ctx->pc = 0x24F918u;
label_24f918:
    // 0x24f918: 0x25060048  addiu       $a2, $t0, 0x48
    ctx->pc = 0x24f918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
label_24f91c:
    // 0x24f91c: 0x8d070044  lw          $a3, 0x44($t0)
    ctx->pc = 0x24f91cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_24f920:
    // 0x24f920: 0x8cc30080  lw          $v1, 0x80($a2)
    ctx->pc = 0x24f920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_24f924:
    // 0x24f924: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24f924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24f928:
    // 0x24f928: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x24f928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_24f92c:
    // 0x24f92c: 0x8d040024  lw          $a0, 0x24($t0)
    ctx->pc = 0x24f92cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_24f930:
    // 0x24f930: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24f934:
    // 0x24f934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24f938:
    // 0x24f938: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x24f938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_24f93c:
    // 0x24f93c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x24f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_24f940:
    // 0x24f940: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x24f940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_24f944:
    // 0x24f944: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x24f944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_24f948:
    // 0x24f948: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x24f948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24f94c:
    // 0x24f94c: 0x1000000c  b           . + 4 + (0xC << 2)
label_24f950:
    if (ctx->pc == 0x24F950u) {
        ctx->pc = 0x24F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F94Cu;
        // 0x24f950: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F954u;
        goto label_24f954;
    }
    ctx->pc = 0x24F94Cu;
    {
        const bool branch_taken_0x24f94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F94Cu;
        // 0x24f950: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f94c) {
            ctx->pc = 0x24F980u;
            goto label_24f980;
        }
    }
    ctx->pc = 0x24F954u;
label_24f954:
    // 0x24f954: 0x0  nop
    ctx->pc = 0x24f954u;
    // NOP
label_24f958:
    // 0x24f958: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x24f958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_24f95c:
    // 0x24f95c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24f960:
    // 0x24f960: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x24f960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_24f964:
    // 0x24f964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24f968:
    // 0x24f968: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x24f968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_24f96c:
    // 0x24f96c: 0x8d0200d4  lw          $v0, 0xD4($t0)
    ctx->pc = 0x24f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 212)));
label_24f970:
    // 0x24f970: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24f970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24f974:
    // 0x24f974: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24f974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_24f978:
    // 0x24f978: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24f978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24f97c:
    // 0x24f97c: 0x0  nop
    ctx->pc = 0x24f97cu;
    // NOP
label_24f980:
    // 0x24f980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24f984:
    // 0x24f984: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24f984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24f988:
    // 0x24f988: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24f988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24f98c:
    // 0x24f98c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x24f98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_24f990:
    // 0x24f990: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x24f990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_24f994:
    // 0x24f994: 0x40f809  jalr        $v0
label_24f998:
    if (ctx->pc == 0x24F998u) {
        ctx->pc = 0x24F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F994u;
        // 0x24f998: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F99Cu;
        goto label_24f99c;
    }
    ctx->pc = 0x24F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F99Cu);
        ctx->pc = 0x24F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F994u;
        // 0x24f998: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F994u, 0x24F99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F99Cu;
label_24f99c:
    // 0x24f99c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24f9a0:
    // 0x24f9a0: 0x3e00008  jr          $ra
label_24f9a4:
    if (ctx->pc == 0x24F9A4u) {
        ctx->pc = 0x24F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9A0u;
        // 0x24f9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F9A8u;
        goto label_fallthrough_0x24f9a0;
    }
    ctx->pc = 0x24F9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9A0u;
        // 0x24f9a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24f9a0:
    ctx->pc = 0x24F9A8u;
}
