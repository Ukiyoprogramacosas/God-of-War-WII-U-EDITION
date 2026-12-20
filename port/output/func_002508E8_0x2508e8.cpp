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

// Function: func_002508E8
// Address: 0x2508e8 - 0x250980
void func_002508E8_0x2508e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002508E8_0x2508e8");
#endif

    switch (ctx->pc) {
        case 0x2508e8u: goto label_2508e8;
        case 0x2508ecu: goto label_2508ec;
        case 0x2508f0u: goto label_2508f0;
        case 0x2508f4u: goto label_2508f4;
        case 0x2508f8u: goto label_2508f8;
        case 0x2508fcu: goto label_2508fc;
        case 0x250900u: goto label_250900;
        case 0x250904u: goto label_250904;
        case 0x250908u: goto label_250908;
        case 0x25090cu: goto label_25090c;
        case 0x250910u: goto label_250910;
        case 0x250914u: goto label_250914;
        case 0x250918u: goto label_250918;
        case 0x25091cu: goto label_25091c;
        case 0x250920u: goto label_250920;
        case 0x250924u: goto label_250924;
        case 0x250928u: goto label_250928;
        case 0x25092cu: goto label_25092c;
        case 0x250930u: goto label_250930;
        case 0x250934u: goto label_250934;
        case 0x250938u: goto label_250938;
        case 0x25093cu: goto label_25093c;
        case 0x250940u: goto label_250940;
        case 0x250944u: goto label_250944;
        case 0x250948u: goto label_250948;
        case 0x25094cu: goto label_25094c;
        case 0x250950u: goto label_250950;
        case 0x250954u: goto label_250954;
        case 0x250958u: goto label_250958;
        case 0x25095cu: goto label_25095c;
        case 0x250960u: goto label_250960;
        case 0x250964u: goto label_250964;
        case 0x250968u: goto label_250968;
        case 0x25096cu: goto label_25096c;
        case 0x250970u: goto label_250970;
        case 0x250974u: goto label_250974;
        case 0x250978u: goto label_250978;
        case 0x25097cu: goto label_25097c;
        default: break;
    }

    ctx->pc = 0x2508e8u;

label_2508e8:
    // 0x2508e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2508e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2508ec:
    // 0x2508ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2508ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2508f0:
    // 0x2508f0: 0x8ca20068  lw          $v0, 0x68($a1)
    ctx->pc = 0x2508f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
label_2508f4:
    // 0x2508f4: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x2508f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_2508f8:
    // 0x2508f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2508f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2508fc:
    // 0x2508fc: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2508fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_250900:
    // 0x250900: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_250904:
    if (ctx->pc == 0x250904u) {
        ctx->pc = 0x250904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250900u;
        // 0x250904: 0xaca20068  sw          $v0, 0x68($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250908u;
        goto label_250908;
    }
    ctx->pc = 0x250900u;
    {
        const bool branch_taken_0x250900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250900u;
        // 0x250904: 0xaca20068  sw          $v0, 0x68($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250900) {
            ctx->pc = 0x250910u;
            goto label_250910;
        }
    }
    ctx->pc = 0x250908u;
label_250908:
    // 0x250908: 0x1000001a  b           . + 4 + (0x1A << 2)
label_25090c:
    if (ctx->pc == 0x25090Cu) {
        ctx->pc = 0x25090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250908u;
        // 0x25090c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250910u;
        goto label_250910;
    }
    ctx->pc = 0x250908u;
    {
        const bool branch_taken_0x250908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250908u;
        // 0x25090c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250908) {
            ctx->pc = 0x250974u;
            goto label_250974;
        }
    }
    ctx->pc = 0x250910u;
label_250910:
    // 0x250910: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x250910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
label_250914:
    // 0x250914: 0x24a20070  addiu       $v0, $a1, 0x70
    ctx->pc = 0x250914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
label_250918:
    // 0x250918: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x250918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_25091c:
    // 0x25091c: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_250920:
    if (ctx->pc == 0x250920u) {
        ctx->pc = 0x250920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25091Cu;
        // 0x250920: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250924u;
        goto label_250924;
    }
    ctx->pc = 0x25091Cu;
    {
        const bool branch_taken_0x25091c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x250920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25091Cu;
        // 0x250920: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25091c) {
            ctx->pc = 0x250970u;
            goto label_250970;
        }
    }
    ctx->pc = 0x250924u;
label_250924:
    // 0x250924: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x250924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_250928:
    // 0x250928: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x250928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_25092c:
    // 0x25092c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250930:
    // 0x250930: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x250930u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_250934:
    // 0x250934: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x250934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_250938:
    // 0x250938: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x250938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_25093c:
    // 0x25093c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x25093cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_250940:
    // 0x250940: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x250940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_250944:
    // 0x250944: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x250944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_250948:
    // 0x250948: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25094c:
    // 0x25094c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250950:
    // 0x250950: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x250950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_250954:
    // 0x250954: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x250954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_250958:
    // 0x250958: 0x40f809  jalr        $v0
label_25095c:
    if (ctx->pc == 0x25095Cu) {
        ctx->pc = 0x25095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250958u;
        // 0x25095c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250960u;
        goto label_250960;
    }
    ctx->pc = 0x250958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250960u);
        ctx->pc = 0x25095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250958u;
        // 0x25095c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250958u, 0x250960u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250960u;
label_250960:
    // 0x250960: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x250960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_250964:
    // 0x250964: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x250964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_250968:
    // 0x250968: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_25096c:
    if (ctx->pc == 0x25096Cu) {
        ctx->pc = 0x25096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250968u;
        // 0x25096c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250970u;
        goto label_250970;
    }
    ctx->pc = 0x250968u;
    {
        const bool branch_taken_0x250968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250968u;
        // 0x25096c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250968) {
            ctx->pc = 0x250928u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_250928;
        }
    }
    ctx->pc = 0x250970u;
label_250970:
    // 0x250970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x250970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_250974:
    // 0x250974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_250978:
    // 0x250978: 0x3e00008  jr          $ra
label_25097c:
    if (ctx->pc == 0x25097Cu) {
        ctx->pc = 0x25097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250978u;
        // 0x25097c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250980u;
        goto label_fallthrough_0x250978;
    }
    ctx->pc = 0x250978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250978u;
        // 0x25097c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250978:
    ctx->pc = 0x250980u;
}
