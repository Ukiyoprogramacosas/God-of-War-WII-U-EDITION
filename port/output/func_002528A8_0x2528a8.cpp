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

// Function: func_002528A8
// Address: 0x2528a8 - 0x2529f8
void func_002528A8_0x2528a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002528A8_0x2528a8");
#endif

    switch (ctx->pc) {
        case 0x2528a8u: goto label_2528a8;
        case 0x2528acu: goto label_2528ac;
        case 0x2528b0u: goto label_2528b0;
        case 0x2528b4u: goto label_2528b4;
        case 0x2528b8u: goto label_2528b8;
        case 0x2528bcu: goto label_2528bc;
        case 0x2528c0u: goto label_2528c0;
        case 0x2528c4u: goto label_2528c4;
        case 0x2528c8u: goto label_2528c8;
        case 0x2528ccu: goto label_2528cc;
        case 0x2528d0u: goto label_2528d0;
        case 0x2528d4u: goto label_2528d4;
        case 0x2528d8u: goto label_2528d8;
        case 0x2528dcu: goto label_2528dc;
        case 0x2528e0u: goto label_2528e0;
        case 0x2528e4u: goto label_2528e4;
        case 0x2528e8u: goto label_2528e8;
        case 0x2528ecu: goto label_2528ec;
        case 0x2528f0u: goto label_2528f0;
        case 0x2528f4u: goto label_2528f4;
        case 0x2528f8u: goto label_2528f8;
        case 0x2528fcu: goto label_2528fc;
        case 0x252900u: goto label_252900;
        case 0x252904u: goto label_252904;
        case 0x252908u: goto label_252908;
        case 0x25290cu: goto label_25290c;
        case 0x252910u: goto label_252910;
        case 0x252914u: goto label_252914;
        case 0x252918u: goto label_252918;
        case 0x25291cu: goto label_25291c;
        case 0x252920u: goto label_252920;
        case 0x252924u: goto label_252924;
        case 0x252928u: goto label_252928;
        case 0x25292cu: goto label_25292c;
        case 0x252930u: goto label_252930;
        case 0x252934u: goto label_252934;
        case 0x252938u: goto label_252938;
        case 0x25293cu: goto label_25293c;
        case 0x252940u: goto label_252940;
        case 0x252944u: goto label_252944;
        case 0x252948u: goto label_252948;
        case 0x25294cu: goto label_25294c;
        case 0x252950u: goto label_252950;
        case 0x252954u: goto label_252954;
        case 0x252958u: goto label_252958;
        case 0x25295cu: goto label_25295c;
        case 0x252960u: goto label_252960;
        case 0x252964u: goto label_252964;
        case 0x252968u: goto label_252968;
        case 0x25296cu: goto label_25296c;
        case 0x252970u: goto label_252970;
        case 0x252974u: goto label_252974;
        case 0x252978u: goto label_252978;
        case 0x25297cu: goto label_25297c;
        case 0x252980u: goto label_252980;
        case 0x252984u: goto label_252984;
        case 0x252988u: goto label_252988;
        case 0x25298cu: goto label_25298c;
        case 0x252990u: goto label_252990;
        case 0x252994u: goto label_252994;
        case 0x252998u: goto label_252998;
        case 0x25299cu: goto label_25299c;
        case 0x2529a0u: goto label_2529a0;
        case 0x2529a4u: goto label_2529a4;
        case 0x2529a8u: goto label_2529a8;
        case 0x2529acu: goto label_2529ac;
        case 0x2529b0u: goto label_2529b0;
        case 0x2529b4u: goto label_2529b4;
        case 0x2529b8u: goto label_2529b8;
        case 0x2529bcu: goto label_2529bc;
        case 0x2529c0u: goto label_2529c0;
        case 0x2529c4u: goto label_2529c4;
        case 0x2529c8u: goto label_2529c8;
        case 0x2529ccu: goto label_2529cc;
        case 0x2529d0u: goto label_2529d0;
        case 0x2529d4u: goto label_2529d4;
        case 0x2529d8u: goto label_2529d8;
        case 0x2529dcu: goto label_2529dc;
        case 0x2529e0u: goto label_2529e0;
        case 0x2529e4u: goto label_2529e4;
        case 0x2529e8u: goto label_2529e8;
        case 0x2529ecu: goto label_2529ec;
        case 0x2529f0u: goto label_2529f0;
        case 0x2529f4u: goto label_2529f4;
        default: break;
    }

    ctx->pc = 0x2528a8u;

label_2528a8:
    // 0x2528a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2528a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2528ac:
    // 0x2528ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2528acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2528b0:
    // 0x2528b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2528b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2528b4:
    // 0x2528b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2528b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2528b8:
    // 0x2528b8: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x2528b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2528bc:
    // 0x2528bc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2528bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2528c0:
    // 0x2528c0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2528c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2528c4:
    // 0x2528c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2528c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2528c8:
    // 0x2528c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2528c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2528cc:
    // 0x2528cc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2528ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2528d0:
    // 0x2528d0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2528d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2528d4:
    // 0x2528d4: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x2528d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_2528d8:
    // 0x2528d8: 0x848400b0  lh          $a0, 0xB0($a0)
    ctx->pc = 0x2528d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 176)));
label_2528dc:
    // 0x2528dc: 0x40f809  jalr        $v0
label_2528e0:
    if (ctx->pc == 0x2528E0u) {
        ctx->pc = 0x2528E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528DCu;
        // 0x2528e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2528E4u;
        goto label_2528e4;
    }
    ctx->pc = 0x2528DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2528E4u);
        ctx->pc = 0x2528E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528DCu;
        // 0x2528e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2528DCu, 0x2528E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2528E4u;
label_2528e4:
    // 0x2528e4: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x2528e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_2528e8:
    // 0x2528e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2528e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2528ec:
    // 0x2528ec: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2528ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2528f0:
    // 0x2528f0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2528f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2528f4:
    // 0x2528f4: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_2528f8:
    if (ctx->pc == 0x2528F8u) {
        ctx->pc = 0x2528F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2528F4u;
        // 0x2528f8: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2528FCu;
        goto label_2528fc;
    }
    ctx->pc = 0x2528F4u;
    {
        const bool branch_taken_0x2528f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2528f4) {
            ctx->pc = 0x2528F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2528F4u;
            // 0x2528f8: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x252920u;
            goto label_252920;
        }
    }
    ctx->pc = 0x2528FCu;
label_2528fc:
    // 0x2528fc: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x2528fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_252900:
    // 0x252900: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x252900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252904:
    // 0x252904: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x252904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_252908:
    // 0x252908: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x252908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_25290c:
    // 0x25290c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25290cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_252910:
    // 0x252910: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252914:
    // 0x252914: 0x1000000a  b           . + 4 + (0xA << 2)
label_252918:
    if (ctx->pc == 0x252918u) {
        ctx->pc = 0x252918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252914u;
        // 0x252918: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25291Cu;
        goto label_25291c;
    }
    ctx->pc = 0x252914u;
    {
        const bool branch_taken_0x252914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252914u;
        // 0x252918: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252914) {
            ctx->pc = 0x252940u;
            goto label_252940;
        }
    }
    ctx->pc = 0x25291Cu;
label_25291c:
    // 0x25291c: 0x0  nop
    ctx->pc = 0x25291cu;
    // NOP
label_252920:
    // 0x252920: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x252920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_252924:
    // 0x252924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252928:
    // 0x252928: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x252928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25292c:
    // 0x25292c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x25292cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_252930:
    // 0x252930: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x252930u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_252934:
    // 0x252934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x252934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_252938:
    // 0x252938: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x252938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25293c:
    // 0x25293c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25293cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_252940:
    // 0x252940: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_252944:
    // 0x252944: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_252948:
    if (ctx->pc == 0x252948u) {
        ctx->pc = 0x252948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252944u;
        // 0x252948: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25294Cu;
        goto label_25294c;
    }
    ctx->pc = 0x252944u;
    {
        const bool branch_taken_0x252944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252944) {
            ctx->pc = 0x252948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x252944u;
            // 0x252948: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x252980u;
            goto label_252980;
        }
    }
    ctx->pc = 0x25294Cu;
label_25294c:
    // 0x25294c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x25294cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_252950:
    // 0x252950: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x252950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252954:
    // 0x252954: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x252954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_252958:
    // 0x252958: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x252958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_25295c:
    // 0x25295c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25295cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_252960:
    // 0x252960: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x252960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_252964:
    // 0x252964: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x252964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_252968:
    // 0x252968: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x252968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25296c:
    // 0x25296c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x25296cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_252970:
    // 0x252970: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x252970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_252974:
    // 0x252974: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x252974u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_252978:
    // 0x252978: 0x10000009  b           . + 4 + (0x9 << 2)
label_25297c:
    if (ctx->pc == 0x25297Cu) {
        ctx->pc = 0x25297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252978u;
        // 0x25297c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252980u;
        goto label_252980;
    }
    ctx->pc = 0x252978u;
    {
        const bool branch_taken_0x252978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252978u;
        // 0x25297c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252978) {
            ctx->pc = 0x2529A0u;
            goto label_2529a0;
        }
    }
    ctx->pc = 0x252980u;
label_252980:
    // 0x252980: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x252980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252984:
    // 0x252984: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x252984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_252988:
    // 0x252988: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x252988u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_25298c:
    // 0x25298c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x25298cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_252990:
    // 0x252990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252994:
    // 0x252994: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252998:
    // 0x252998: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x252998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_25299c:
    // 0x25299c: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x25299cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_2529a0:
    // 0x2529a0: 0xae0600d4  sw          $a2, 0xD4($s0)
    ctx->pc = 0x2529a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 6));
label_2529a4:
    // 0x2529a4: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x2529a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2529a8:
    // 0x2529a8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2529a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2529ac:
    // 0x2529ac: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2529acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2529b0:
    // 0x2529b0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2529b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2529b4:
    // 0x2529b4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2529b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2529b8:
    // 0x2529b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2529b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2529bc:
    // 0x2529bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2529bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2529c0:
    // 0x2529c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2529c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2529c4:
    // 0x2529c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2529c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2529c8:
    // 0x2529c8: 0xac900030  sw          $s0, 0x30($a0)
    ctx->pc = 0x2529c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 16));
label_2529cc:
    // 0x2529cc: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x2529ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
label_2529d0:
    // 0x2529d0: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x2529d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_2529d4:
    // 0x2529d4: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x2529d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2529d8:
    // 0x2529d8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2529d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2529dc:
    // 0x2529dc: 0x40f809  jalr        $v0
label_2529e0:
    if (ctx->pc == 0x2529E0u) {
        ctx->pc = 0x2529E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529DCu;
        // 0x2529e0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2529E4u;
        goto label_2529e4;
    }
    ctx->pc = 0x2529DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2529E4u);
        ctx->pc = 0x2529E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529DCu;
        // 0x2529e0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2529DCu, 0x2529E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2529E4u;
label_2529e4:
    // 0x2529e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2529e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2529e8:
    // 0x2529e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2529e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2529ec:
    // 0x2529ec: 0x3e00008  jr          $ra
label_2529f0:
    if (ctx->pc == 0x2529F0u) {
        ctx->pc = 0x2529F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529ECu;
        // 0x2529f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2529F4u;
        goto label_2529f4;
    }
    ctx->pc = 0x2529ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2529F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2529ECu;
        // 0x2529f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2529ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2529F4u;
label_2529f4:
    // 0x2529f4: 0x0  nop
    ctx->pc = 0x2529f4u;
    // NOP
    ctx->pc = 0x2529f8u;
}
