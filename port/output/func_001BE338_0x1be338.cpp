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

// Function: func_001BE338
// Address: 0x1be338 - 0x1be430
void func_001BE338_0x1be338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BE338_0x1be338");
#endif

    switch (ctx->pc) {
        case 0x1be358u: goto label_1be358;
        case 0x1be370u: goto label_1be370;
        case 0x1be388u: goto label_1be388;
        case 0x1be3a0u: goto label_1be3a0;
        case 0x1be3b8u: goto label_1be3b8;
        case 0x1be3d0u: goto label_1be3d0;
        case 0x1be3e8u: goto label_1be3e8;
        case 0x1be400u: goto label_1be400;
        case 0x1be418u: goto label_1be418;
        default: break;
    }

    ctx->pc = 0x1be338u;

    // 0x1be338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1be33c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be340: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1be340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1be344: 0x24a51398  addiu       $a1, $a1, 0x1398
    ctx->pc = 0x1be344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5016));
    // 0x1be348: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1be348u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1be34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be350: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE350u;
    SET_GPR_U32(ctx, 31, 0x1BE358u);
    ctx->pc = 0x1BE354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE350u;
    // 0x1be354: 0x8e04bcf8  lw          $a0, -0x4308($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE350u, 0x1BE358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE358u;
label_1be358:
    // 0x1be358: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be35c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be360: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be364: 0xac625e6c  sw          $v0, 0x5E6C($v1)
    ctx->pc = 0x1be364u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E6Cu, _value); } while (0);
    // 0x1be368: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE368u;
    SET_GPR_U32(ctx, 31, 0x1BE370u);
    ctx->pc = 0x1BE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE368u;
    // 0x1be36c: 0x24a513a8  addiu       $a1, $a1, 0x13A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE368u, 0x1BE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE370u;
label_1be370:
    // 0x1be370: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be374: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be378: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be37c: 0xac625e70  sw          $v0, 0x5E70($v1)
    ctx->pc = 0x1be37cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E70u, _value); } while (0);
    // 0x1be380: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE380u;
    SET_GPR_U32(ctx, 31, 0x1BE388u);
    ctx->pc = 0x1BE384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE380u;
    // 0x1be384: 0x24a513b8  addiu       $a1, $a1, 0x13B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE380u, 0x1BE388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE388u;
label_1be388:
    // 0x1be388: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be38c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be390: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be394: 0xac625e74  sw          $v0, 0x5E74($v1)
    ctx->pc = 0x1be394u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E74u, _value); } while (0);
    // 0x1be398: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE398u;
    SET_GPR_U32(ctx, 31, 0x1BE3A0u);
    ctx->pc = 0x1BE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE398u;
    // 0x1be39c: 0x24a513c8  addiu       $a1, $a1, 0x13C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE398u, 0x1BE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3A0u;
label_1be3a0:
    // 0x1be3a0: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be3a4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be3a8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be3ac: 0xac625e78  sw          $v0, 0x5E78($v1)
    ctx->pc = 0x1be3acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E78u, _value); } while (0);
    // 0x1be3b0: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE3B0u;
    SET_GPR_U32(ctx, 31, 0x1BE3B8u);
    ctx->pc = 0x1BE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3B0u;
    // 0x1be3b4: 0x24a55ad8  addiu       $a1, $a1, 0x5AD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE3B0u, 0x1BE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3B8u;
label_1be3b8:
    // 0x1be3b8: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be3bc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be3c0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be3c4: 0xac625e7c  sw          $v0, 0x5E7C($v1)
    ctx->pc = 0x1be3c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E7Cu, _value); } while (0);
    // 0x1be3c8: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE3C8u;
    SET_GPR_U32(ctx, 31, 0x1BE3D0u);
    ctx->pc = 0x1BE3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3C8u;
    // 0x1be3cc: 0x24a55ae0  addiu       $a1, $a1, 0x5AE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE3C8u, 0x1BE3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3D0u;
label_1be3d0:
    // 0x1be3d0: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be3d4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be3d8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be3dc: 0xac625e80  sw          $v0, 0x5E80($v1)
    ctx->pc = 0x1be3dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E80u, _value); } while (0);
    // 0x1be3e0: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE3E0u;
    SET_GPR_U32(ctx, 31, 0x1BE3E8u);
    ctx->pc = 0x1BE3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3E0u;
    // 0x1be3e4: 0x24a55af0  addiu       $a1, $a1, 0x5AF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE3E0u, 0x1BE3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3E8u;
label_1be3e8:
    // 0x1be3e8: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be3ec: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be3f0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be3f4: 0xac625e84  sw          $v0, 0x5E84($v1)
    ctx->pc = 0x1be3f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E84u, _value); } while (0);
    // 0x1be3f8: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE3F8u;
    SET_GPR_U32(ctx, 31, 0x1BE400u);
    ctx->pc = 0x1BE3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3F8u;
    // 0x1be3fc: 0x24a55b00  addiu       $a1, $a1, 0x5B00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE3F8u, 0x1BE400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE400u;
label_1be400:
    // 0x1be400: 0x8e04bcf8  lw          $a0, -0x4308($s0)
    ctx->pc = 0x1be400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950136)));
    // 0x1be404: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be408: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1be408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1be40c: 0xac625e88  sw          $v0, 0x5E88($v1)
    ctx->pc = 0x1be40cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E88u, _value); } while (0);
    // 0x1be410: 0xc047aae  jal         func_11EAB8
    ctx->pc = 0x1BE410u;
    SET_GPR_U32(ctx, 31, 0x1BE418u);
    ctx->pc = 0x1BE414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE410u;
    // 0x1be414: 0x24a55b08  addiu       $a1, $a1, 0x5B08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EAB8u, 0x1BE410u, 0x1BE418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE418u;
label_1be418:
    // 0x1be418: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1be418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1be41c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1be41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be424: 0xac625e8c  sw          $v0, 0x5E8C($v1)
    ctx->pc = 0x1be424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x335E8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x335E8Cu, _value); } while (0);
    // 0x1be428: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE428u;
        // 0x1be42c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE430u;
}
