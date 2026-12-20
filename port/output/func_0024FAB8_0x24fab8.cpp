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

// Function: func_0024FAB8
// Address: 0x24fab8 - 0x24fe10
void func_0024FAB8_0x24fab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024FAB8_0x24fab8");
#endif

    switch (ctx->pc) {
        case 0x24fab8u: goto label_24fab8;
        case 0x24fabcu: goto label_24fabc;
        case 0x24fac0u: goto label_24fac0;
        case 0x24fac4u: goto label_24fac4;
        case 0x24fac8u: goto label_24fac8;
        case 0x24faccu: goto label_24facc;
        case 0x24fad0u: goto label_24fad0;
        case 0x24fad4u: goto label_24fad4;
        case 0x24fad8u: goto label_24fad8;
        case 0x24fadcu: goto label_24fadc;
        case 0x24fae0u: goto label_24fae0;
        case 0x24fae4u: goto label_24fae4;
        case 0x24fae8u: goto label_24fae8;
        case 0x24faecu: goto label_24faec;
        case 0x24faf0u: goto label_24faf0;
        case 0x24faf4u: goto label_24faf4;
        case 0x24faf8u: goto label_24faf8;
        case 0x24fafcu: goto label_24fafc;
        case 0x24fb00u: goto label_24fb00;
        case 0x24fb04u: goto label_24fb04;
        case 0x24fb08u: goto label_24fb08;
        case 0x24fb0cu: goto label_24fb0c;
        case 0x24fb10u: goto label_24fb10;
        case 0x24fb14u: goto label_24fb14;
        case 0x24fb18u: goto label_24fb18;
        case 0x24fb1cu: goto label_24fb1c;
        case 0x24fb20u: goto label_24fb20;
        case 0x24fb24u: goto label_24fb24;
        case 0x24fb28u: goto label_24fb28;
        case 0x24fb2cu: goto label_24fb2c;
        case 0x24fb30u: goto label_24fb30;
        case 0x24fb34u: goto label_24fb34;
        case 0x24fb38u: goto label_24fb38;
        case 0x24fb3cu: goto label_24fb3c;
        case 0x24fb40u: goto label_24fb40;
        case 0x24fb44u: goto label_24fb44;
        case 0x24fb48u: goto label_24fb48;
        case 0x24fb4cu: goto label_24fb4c;
        case 0x24fb50u: goto label_24fb50;
        case 0x24fb54u: goto label_24fb54;
        case 0x24fb58u: goto label_24fb58;
        case 0x24fb5cu: goto label_24fb5c;
        case 0x24fb60u: goto label_24fb60;
        case 0x24fb64u: goto label_24fb64;
        case 0x24fb68u: goto label_24fb68;
        case 0x24fb6cu: goto label_24fb6c;
        case 0x24fb70u: goto label_24fb70;
        case 0x24fb74u: goto label_24fb74;
        case 0x24fb78u: goto label_24fb78;
        case 0x24fb7cu: goto label_24fb7c;
        case 0x24fb80u: goto label_24fb80;
        case 0x24fb84u: goto label_24fb84;
        case 0x24fb88u: goto label_24fb88;
        case 0x24fb8cu: goto label_24fb8c;
        case 0x24fb90u: goto label_24fb90;
        case 0x24fb94u: goto label_24fb94;
        case 0x24fb98u: goto label_24fb98;
        case 0x24fb9cu: goto label_24fb9c;
        case 0x24fba0u: goto label_24fba0;
        case 0x24fba4u: goto label_24fba4;
        case 0x24fba8u: goto label_24fba8;
        case 0x24fbacu: goto label_24fbac;
        case 0x24fbb0u: goto label_24fbb0;
        case 0x24fbb4u: goto label_24fbb4;
        case 0x24fbb8u: goto label_24fbb8;
        case 0x24fbbcu: goto label_24fbbc;
        case 0x24fbc0u: goto label_24fbc0;
        case 0x24fbc4u: goto label_24fbc4;
        case 0x24fbc8u: goto label_24fbc8;
        case 0x24fbccu: goto label_24fbcc;
        case 0x24fbd0u: goto label_24fbd0;
        case 0x24fbd4u: goto label_24fbd4;
        case 0x24fbd8u: goto label_24fbd8;
        case 0x24fbdcu: goto label_24fbdc;
        case 0x24fbe0u: goto label_24fbe0;
        case 0x24fbe4u: goto label_24fbe4;
        case 0x24fbe8u: goto label_24fbe8;
        case 0x24fbecu: goto label_24fbec;
        case 0x24fbf0u: goto label_24fbf0;
        case 0x24fbf4u: goto label_24fbf4;
        case 0x24fbf8u: goto label_24fbf8;
        case 0x24fbfcu: goto label_24fbfc;
        case 0x24fc00u: goto label_24fc00;
        case 0x24fc04u: goto label_24fc04;
        case 0x24fc08u: goto label_24fc08;
        case 0x24fc0cu: goto label_24fc0c;
        case 0x24fc10u: goto label_24fc10;
        case 0x24fc14u: goto label_24fc14;
        case 0x24fc18u: goto label_24fc18;
        case 0x24fc1cu: goto label_24fc1c;
        case 0x24fc20u: goto label_24fc20;
        case 0x24fc24u: goto label_24fc24;
        case 0x24fc28u: goto label_24fc28;
        case 0x24fc2cu: goto label_24fc2c;
        case 0x24fc30u: goto label_24fc30;
        case 0x24fc34u: goto label_24fc34;
        case 0x24fc38u: goto label_24fc38;
        case 0x24fc3cu: goto label_24fc3c;
        case 0x24fc40u: goto label_24fc40;
        case 0x24fc44u: goto label_24fc44;
        case 0x24fc48u: goto label_24fc48;
        case 0x24fc4cu: goto label_24fc4c;
        case 0x24fc50u: goto label_24fc50;
        case 0x24fc54u: goto label_24fc54;
        case 0x24fc58u: goto label_24fc58;
        case 0x24fc5cu: goto label_24fc5c;
        case 0x24fc60u: goto label_24fc60;
        case 0x24fc64u: goto label_24fc64;
        case 0x24fc68u: goto label_24fc68;
        case 0x24fc6cu: goto label_24fc6c;
        case 0x24fc70u: goto label_24fc70;
        case 0x24fc74u: goto label_24fc74;
        case 0x24fc78u: goto label_24fc78;
        case 0x24fc7cu: goto label_24fc7c;
        case 0x24fc80u: goto label_24fc80;
        case 0x24fc84u: goto label_24fc84;
        case 0x24fc88u: goto label_24fc88;
        case 0x24fc8cu: goto label_24fc8c;
        case 0x24fc90u: goto label_24fc90;
        case 0x24fc94u: goto label_24fc94;
        case 0x24fc98u: goto label_24fc98;
        case 0x24fc9cu: goto label_24fc9c;
        case 0x24fca0u: goto label_24fca0;
        case 0x24fca4u: goto label_24fca4;
        case 0x24fca8u: goto label_24fca8;
        case 0x24fcacu: goto label_24fcac;
        case 0x24fcb0u: goto label_24fcb0;
        case 0x24fcb4u: goto label_24fcb4;
        case 0x24fcb8u: goto label_24fcb8;
        case 0x24fcbcu: goto label_24fcbc;
        case 0x24fcc0u: goto label_24fcc0;
        case 0x24fcc4u: goto label_24fcc4;
        case 0x24fcc8u: goto label_24fcc8;
        case 0x24fcccu: goto label_24fccc;
        case 0x24fcd0u: goto label_24fcd0;
        case 0x24fcd4u: goto label_24fcd4;
        case 0x24fcd8u: goto label_24fcd8;
        case 0x24fcdcu: goto label_24fcdc;
        case 0x24fce0u: goto label_24fce0;
        case 0x24fce4u: goto label_24fce4;
        case 0x24fce8u: goto label_24fce8;
        case 0x24fcecu: goto label_24fcec;
        case 0x24fcf0u: goto label_24fcf0;
        case 0x24fcf4u: goto label_24fcf4;
        case 0x24fcf8u: goto label_24fcf8;
        case 0x24fcfcu: goto label_24fcfc;
        case 0x24fd00u: goto label_24fd00;
        case 0x24fd04u: goto label_24fd04;
        case 0x24fd08u: goto label_24fd08;
        case 0x24fd0cu: goto label_24fd0c;
        case 0x24fd10u: goto label_24fd10;
        case 0x24fd14u: goto label_24fd14;
        case 0x24fd18u: goto label_24fd18;
        case 0x24fd1cu: goto label_24fd1c;
        case 0x24fd20u: goto label_24fd20;
        case 0x24fd24u: goto label_24fd24;
        case 0x24fd28u: goto label_24fd28;
        case 0x24fd2cu: goto label_24fd2c;
        case 0x24fd30u: goto label_24fd30;
        case 0x24fd34u: goto label_24fd34;
        case 0x24fd38u: goto label_24fd38;
        case 0x24fd3cu: goto label_24fd3c;
        case 0x24fd40u: goto label_24fd40;
        case 0x24fd44u: goto label_24fd44;
        case 0x24fd48u: goto label_24fd48;
        case 0x24fd4cu: goto label_24fd4c;
        case 0x24fd50u: goto label_24fd50;
        case 0x24fd54u: goto label_24fd54;
        case 0x24fd58u: goto label_24fd58;
        case 0x24fd5cu: goto label_24fd5c;
        case 0x24fd60u: goto label_24fd60;
        case 0x24fd64u: goto label_24fd64;
        case 0x24fd68u: goto label_24fd68;
        case 0x24fd6cu: goto label_24fd6c;
        case 0x24fd70u: goto label_24fd70;
        case 0x24fd74u: goto label_24fd74;
        case 0x24fd78u: goto label_24fd78;
        case 0x24fd7cu: goto label_24fd7c;
        case 0x24fd80u: goto label_24fd80;
        case 0x24fd84u: goto label_24fd84;
        case 0x24fd88u: goto label_24fd88;
        case 0x24fd8cu: goto label_24fd8c;
        case 0x24fd90u: goto label_24fd90;
        case 0x24fd94u: goto label_24fd94;
        case 0x24fd98u: goto label_24fd98;
        case 0x24fd9cu: goto label_24fd9c;
        case 0x24fda0u: goto label_24fda0;
        case 0x24fda4u: goto label_24fda4;
        case 0x24fda8u: goto label_24fda8;
        case 0x24fdacu: goto label_24fdac;
        case 0x24fdb0u: goto label_24fdb0;
        case 0x24fdb4u: goto label_24fdb4;
        case 0x24fdb8u: goto label_24fdb8;
        case 0x24fdbcu: goto label_24fdbc;
        case 0x24fdc0u: goto label_24fdc0;
        case 0x24fdc4u: goto label_24fdc4;
        case 0x24fdc8u: goto label_24fdc8;
        case 0x24fdccu: goto label_24fdcc;
        case 0x24fdd0u: goto label_24fdd0;
        case 0x24fdd4u: goto label_24fdd4;
        case 0x24fdd8u: goto label_24fdd8;
        case 0x24fddcu: goto label_24fddc;
        case 0x24fde0u: goto label_24fde0;
        case 0x24fde4u: goto label_24fde4;
        case 0x24fde8u: goto label_24fde8;
        case 0x24fdecu: goto label_24fdec;
        case 0x24fdf0u: goto label_24fdf0;
        case 0x24fdf4u: goto label_24fdf4;
        case 0x24fdf8u: goto label_24fdf8;
        case 0x24fdfcu: goto label_24fdfc;
        case 0x24fe00u: goto label_24fe00;
        case 0x24fe04u: goto label_24fe04;
        case 0x24fe08u: goto label_24fe08;
        case 0x24fe0cu: goto label_24fe0c;
        default: break;
    }

    ctx->pc = 0x24fab8u;

label_24fab8:
    // 0x24fab8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x24fab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_24fabc:
    // 0x24fabc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x24fabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_24fac0:
    // 0x24fac0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x24fac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_24fac4:
    // 0x24fac4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24fac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24fac8:
    // 0x24fac8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x24fac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_24facc:
    // 0x24facc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x24faccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_24fad0:
    // 0x24fad0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x24fad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_24fad4:
    // 0x24fad4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x24fad4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24fad8:
    // 0x24fad8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x24fad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_24fadc:
    // 0x24fadc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24fadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_24fae0:
    // 0x24fae0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x24fae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_24fae4:
    // 0x24fae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24fae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24fae8:
    // 0x24fae8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x24fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_24faec:
    // 0x24faec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24faecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24faf0:
    // 0x24faf0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24faf4:
    // 0x24faf4: 0x40f809  jalr        $v0
label_24faf8:
    if (ctx->pc == 0x24FAF8u) {
        ctx->pc = 0x24FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FAF4u;
        // 0x24faf8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FAFCu;
        goto label_24fafc;
    }
    ctx->pc = 0x24FAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FAFCu);
        ctx->pc = 0x24FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FAF4u;
        // 0x24faf8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FAF4u, 0x24FAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FAFCu;
label_24fafc:
    // 0x24fafc: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x24fafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_24fb00:
    // 0x24fb00: 0x24c70034  addiu       $a3, $a2, 0x34
    ctx->pc = 0x24fb00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
label_24fb04:
    // 0x24fb04: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x24fb04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_24fb08:
    // 0x24fb08: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x24fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_24fb0c:
    // 0x24fb0c: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_24fb10:
    if (ctx->pc == 0x24FB10u) {
        ctx->pc = 0x24FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB0Cu;
        // 0x24fb10: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FB14u;
        goto label_24fb14;
    }
    ctx->pc = 0x24FB0Cu;
    {
        const bool branch_taken_0x24fb0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x24fb0c) {
            ctx->pc = 0x24FB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FB0Cu;
            // 0x24fb10: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FB38u;
            goto label_24fb38;
        }
    }
    ctx->pc = 0x24FB14u;
label_24fb14:
    // 0x24fb14: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24fb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_24fb18:
    // 0x24fb18: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x24fb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24fb1c:
    // 0x24fb1c: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x24fb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_24fb20:
    // 0x24fb20: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x24fb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_24fb24:
    // 0x24fb24: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x24fb24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_24fb28:
    // 0x24fb28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24fb2c:
    // 0x24fb2c: 0x1000000a  b           . + 4 + (0xA << 2)
label_24fb30:
    if (ctx->pc == 0x24FB30u) {
        ctx->pc = 0x24FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB2Cu;
        // 0x24fb30: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FB34u;
        goto label_24fb34;
    }
    ctx->pc = 0x24FB2Cu;
    {
        const bool branch_taken_0x24fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB2Cu;
        // 0x24fb30: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb2c) {
            ctx->pc = 0x24FB58u;
            goto label_24fb58;
        }
    }
    ctx->pc = 0x24FB34u;
label_24fb34:
    // 0x24fb34: 0x0  nop
    ctx->pc = 0x24fb34u;
    // NOP
label_24fb38:
    // 0x24fb38: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x24fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_24fb3c:
    // 0x24fb3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24fb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24fb40:
    // 0x24fb40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fb44:
    // 0x24fb44: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x24fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_24fb48:
    // 0x24fb48: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x24fb48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_24fb4c:
    // 0x24fb4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24fb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24fb50:
    // 0x24fb50: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x24fb50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24fb54:
    // 0x24fb54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24fb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24fb58:
    // 0x24fb58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24fb5c:
    // 0x24fb5c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_24fb60:
    if (ctx->pc == 0x24FB60u) {
        ctx->pc = 0x24FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB5Cu;
        // 0x24fb60: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FB64u;
        goto label_24fb64;
    }
    ctx->pc = 0x24FB5Cu;
    {
        const bool branch_taken_0x24fb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24fb5c) {
            ctx->pc = 0x24FB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FB5Cu;
            // 0x24fb60: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FB98u;
            goto label_24fb98;
        }
    }
    ctx->pc = 0x24FB64u;
label_24fb64:
    // 0x24fb64: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x24fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_24fb68:
    // 0x24fb68: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24fb6c:
    // 0x24fb6c: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x24fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_24fb70:
    // 0x24fb70: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x24fb70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_24fb74:
    // 0x24fb74: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24fb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_24fb78:
    // 0x24fb78: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x24fb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_24fb7c:
    // 0x24fb7c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x24fb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24fb80:
    // 0x24fb80: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24fb84:
    // 0x24fb84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24fb88:
    // 0x24fb88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_24fb8c:
    // 0x24fb8c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x24fb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_24fb90:
    // 0x24fb90: 0x10000009  b           . + 4 + (0x9 << 2)
label_24fb94:
    if (ctx->pc == 0x24FB94u) {
        ctx->pc = 0x24FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB90u;
        // 0x24fb94: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FB98u;
        goto label_24fb98;
    }
    ctx->pc = 0x24FB90u;
    {
        const bool branch_taken_0x24fb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB90u;
        // 0x24fb94: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb90) {
            ctx->pc = 0x24FBB8u;
            goto label_24fbb8;
        }
    }
    ctx->pc = 0x24FB98u;
label_24fb98:
    // 0x24fb98: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x24fb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24fb9c:
    // 0x24fb9c: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x24fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_24fba0:
    // 0x24fba0: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x24fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_24fba4:
    // 0x24fba4: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x24fba4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_24fba8:
    // 0x24fba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24fba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24fbac:
    // 0x24fbac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fbb0:
    // 0x24fbb0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_24fbb4:
    // 0x24fbb4: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x24fbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
label_24fbb8:
    // 0x24fbb8: 0xae47001c  sw          $a3, 0x1C($s2)
    ctx->pc = 0x24fbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
label_24fbbc:
    // 0x24fbbc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_24fbc0:
    // 0x24fbc0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x24fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_24fbc4:
    // 0x24fbc4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fbc8:
    // 0x24fbc8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x24fbc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_24fbcc:
    // 0x24fbcc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x24fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_24fbd0:
    // 0x24fbd0: 0x40f809  jalr        $v0
label_24fbd4:
    if (ctx->pc == 0x24FBD4u) {
        ctx->pc = 0x24FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBD0u;
        // 0x24fbd4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FBD8u;
        goto label_24fbd8;
    }
    ctx->pc = 0x24FBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FBD8u);
        ctx->pc = 0x24FBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBD0u;
        // 0x24fbd4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FBD0u, 0x24FBD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FBD8u;
label_24fbd8:
    // 0x24fbd8: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x24fbd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_24fbdc:
    // 0x24fbdc: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x24fbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_24fbe0:
    // 0x24fbe0: 0xae420044  sw          $v0, 0x44($s2)
    ctx->pc = 0x24fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
label_24fbe4:
    // 0x24fbe4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_24fbe8:
    if (ctx->pc == 0x24FBE8u) {
        ctx->pc = 0x24FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBE4u;
        // 0x24fbe8: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FBECu;
        goto label_24fbec;
    }
    ctx->pc = 0x24FBE4u;
    {
        const bool branch_taken_0x24fbe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBE4u;
        // 0x24fbe8: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fbe4) {
            ctx->pc = 0x24FBF0u;
            goto label_24fbf0;
        }
    }
    ctx->pc = 0x24FBECu;
label_24fbec:
    // 0x24fbec: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x24fbecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
label_24fbf0:
    // 0x24fbf0: 0xae530038  sw          $s3, 0x38($s2)
    ctx->pc = 0x24fbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 19));
label_24fbf4:
    // 0x24fbf4: 0x8262001c  lb          $v0, 0x1C($s3)
    ctx->pc = 0x24fbf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_24fbf8:
    // 0x24fbf8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_24fbfc:
    if (ctx->pc == 0x24FBFCu) {
        ctx->pc = 0x24FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBF8u;
        // 0x24fbfc: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC00u;
        goto label_24fc00;
    }
    ctx->pc = 0x24FBF8u;
    {
        const bool branch_taken_0x24fbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBF8u;
        // 0x24fbfc: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fbf8) {
            ctx->pc = 0x24FCB8u;
            goto label_24fcb8;
        }
    }
    ctx->pc = 0x24FC00u;
label_24fc00:
    // 0x24fc00: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x24fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_24fc04:
    // 0x24fc04: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fc08:
    // 0x24fc08: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x24fc08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_24fc0c:
    // 0x24fc0c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x24fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_24fc10:
    // 0x24fc10: 0x40f809  jalr        $v0
label_24fc14:
    if (ctx->pc == 0x24FC14u) {
        ctx->pc = 0x24FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC10u;
        // 0x24fc14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC18u;
        goto label_24fc18;
    }
    ctx->pc = 0x24FC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FC18u);
        ctx->pc = 0x24FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC10u;
        // 0x24fc14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FC10u, 0x24FC18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FC18u;
label_24fc18:
    // 0x24fc18: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_24fc1c:
    if (ctx->pc == 0x24FC1Cu) {
        ctx->pc = 0x24FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC18u;
        // 0x24fc1c: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC20u;
        goto label_24fc20;
    }
    ctx->pc = 0x24FC18u;
    {
        const bool branch_taken_0x24fc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fc18) {
            ctx->pc = 0x24FC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FC18u;
            // 0x24fc1c: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FCBCu;
            goto label_24fcbc;
        }
    }
    ctx->pc = 0x24FC20u;
label_24fc20:
    // 0x24fc20: 0x8263001c  lb          $v1, 0x1C($s3)
    ctx->pc = 0x24fc20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_24fc24:
    // 0x24fc24: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x24fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_24fc28:
    // 0x24fc28: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_24fc2c:
    if (ctx->pc == 0x24FC2Cu) {
        ctx->pc = 0x24FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC28u;
        // 0x24fc2c: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC30u;
        goto label_24fc30;
    }
    ctx->pc = 0x24FC28u;
    {
        const bool branch_taken_0x24fc28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC28u;
        // 0x24fc2c: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc28) {
            ctx->pc = 0x24FC70u;
            goto label_24fc70;
        }
    }
    ctx->pc = 0x24FC30u;
label_24fc30:
    // 0x24fc30: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x24fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_24fc34:
    // 0x24fc34: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x24fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_24fc38:
    // 0x24fc38: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x24fc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_24fc3c:
    // 0x24fc3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24fc40:
    // 0x24fc40: 0x8c847910  lw          $a0, 0x7910($a0)
    ctx->pc = 0x24fc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30992)));
label_24fc44:
    // 0x24fc44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24fc48:
    // 0x24fc48: 0xc04f684  jal         func_13DA10
label_24fc4c:
    if (ctx->pc == 0x24FC4Cu) {
        ctx->pc = 0x24FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC48u;
        // 0x24fc4c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC50u;
        goto label_24fc50;
    }
    ctx->pc = 0x24FC48u;
    SET_GPR_U32(ctx, 31, 0x24FC50u);
    ctx->pc = 0x24FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC48u;
    // 0x24fc4c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24FC48u, 0x24FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC50u;
label_24fc50:
    // 0x24fc50: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24fc50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_24fc54:
    // 0x24fc54: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x24fc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_24fc58:
    // 0x24fc58: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24fc58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_24fc5c:
    // 0x24fc5c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x24fc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_24fc60:
    // 0x24fc60: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x24fc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_24fc64:
    // 0x24fc64: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x24fc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_24fc68:
    // 0x24fc68: 0x10000011  b           . + 4 + (0x11 << 2)
label_24fc6c:
    if (ctx->pc == 0x24FC6Cu) {
        ctx->pc = 0x24FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC68u;
        // 0x24fc6c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC70u;
        goto label_24fc70;
    }
    ctx->pc = 0x24FC68u;
    {
        const bool branch_taken_0x24fc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC68u;
        // 0x24fc6c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc68) {
            ctx->pc = 0x24FCB0u;
            goto label_24fcb0;
        }
    }
    ctx->pc = 0x24FC70u;
label_24fc70:
    // 0x24fc70: 0xc05e996  jal         func_17A658
label_24fc74:
    if (ctx->pc == 0x24FC74u) {
        ctx->pc = 0x24FC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC70u;
        // 0x24fc74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC78u;
        goto label_24fc78;
    }
    ctx->pc = 0x24FC70u;
    SET_GPR_U32(ctx, 31, 0x24FC78u);
    ctx->pc = 0x24FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC70u;
    // 0x24fc74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x24FC70u, 0x24FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC78u;
label_24fc78:
    // 0x24fc78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_24fc7c:
    if (ctx->pc == 0x24FC7Cu) {
        ctx->pc = 0x24FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC78u;
        // 0x24fc7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC80u;
        goto label_24fc80;
    }
    ctx->pc = 0x24FC78u;
    {
        const bool branch_taken_0x24fc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC78u;
        // 0x24fc7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc78) {
            ctx->pc = 0x24FC84u;
            goto label_24fc84;
        }
    }
    ctx->pc = 0x24FC80u;
label_24fc80:
    // 0x24fc80: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x24fc80u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_24fc84:
    // 0x24fc84: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_24fc88:
    // 0x24fc88: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x24fc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
label_24fc8c:
    // 0x24fc8c: 0xc04f684  jal         func_13DA10
label_24fc90:
    if (ctx->pc == 0x24FC90u) {
        ctx->pc = 0x24FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC8Cu;
        // 0x24fc90: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FC94u;
        goto label_24fc94;
    }
    ctx->pc = 0x24FC8Cu;
    SET_GPR_U32(ctx, 31, 0x24FC94u);
    ctx->pc = 0x24FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC8Cu;
    // 0x24fc90: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24FC8Cu, 0x24FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC94u;
label_24fc94:
    // 0x24fc94: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24fc94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_24fc98:
    // 0x24fc98: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24fc98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_24fc9c:
    // 0x24fc9c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x24fc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_24fca0:
    // 0x24fca0: 0x8e23003c  lw          $v1, 0x3C($s1)
    ctx->pc = 0x24fca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24fca4:
    // 0x24fca4: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x24fca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_24fca8:
    // 0x24fca8: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x24fca8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_24fcac:
    // 0x24fcac: 0x0  nop
    ctx->pc = 0x24fcacu;
    // NOP
label_24fcb0:
    // 0x24fcb0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_24fcb4:
    // 0x24fcb4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x24fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_24fcb8:
    // 0x24fcb8: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x24fcb8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_24fcbc:
    // 0x24fcbc: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
label_24fcc0:
    if (ctx->pc == 0x24FCC0u) {
        ctx->pc = 0x24FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCBCu;
        // 0x24fcc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FCC4u;
        goto label_24fcc4;
    }
    ctx->pc = 0x24FCBCu;
    {
        const bool branch_taken_0x24fcbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCBCu;
        // 0x24fcc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fcbc) {
            ctx->pc = 0x24FDE4u;
            goto label_24fde4;
        }
    }
    ctx->pc = 0x24FCC4u;
label_24fcc4:
    // 0x24fcc4: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x24fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_24fcc8:
    // 0x24fcc8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fccc:
    // 0x24fccc: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x24fcccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_24fcd0:
    // 0x24fcd0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x24fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_24fcd4:
    // 0x24fcd4: 0x40f809  jalr        $v0
label_24fcd8:
    if (ctx->pc == 0x24FCD8u) {
        ctx->pc = 0x24FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCD4u;
        // 0x24fcd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FCDCu;
        goto label_24fcdc;
    }
    ctx->pc = 0x24FCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FCDCu);
        ctx->pc = 0x24FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCD4u;
        // 0x24fcd8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FCD4u, 0x24FCDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FCDCu;
label_24fcdc:
    // 0x24fcdc: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x24fcdcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_24fce0:
    // 0x24fce0: 0x5274003b  beql        $s3, $s4, . + 4 + (0x3B << 2)
label_24fce4:
    if (ctx->pc == 0x24FCE4u) {
        ctx->pc = 0x24FCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCE0u;
        // 0x24fce4: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FCE8u;
        goto label_24fce8;
    }
    ctx->pc = 0x24FCE0u;
    {
        const bool branch_taken_0x24fce0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x24fce0) {
            ctx->pc = 0x24FCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FCE0u;
            // 0x24fce4: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FDD0u;
            goto label_24fdd0;
        }
    }
    ctx->pc = 0x24FCE8u;
label_24fce8:
    // 0x24fce8: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x24fce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_24fcec:
    // 0x24fcec: 0x0  nop
    ctx->pc = 0x24fcecu;
    // NOP
label_24fcf0:
    // 0x24fcf0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x24fcf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_24fcf4:
    // 0x24fcf4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x24fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_24fcf8:
    // 0x24fcf8: 0x2476e848  addiu       $s6, $v1, -0x17B8
    ctx->pc = 0x24fcf8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_24fcfc:
    // 0x24fcfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24fd00:
    // 0x24fd00: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x24fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_24fd04:
    // 0x24fd04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fd08:
    // 0x24fd08: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fd0c:
    // 0x24fd0c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x24fd0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_24fd10:
    // 0x24fd10: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x24fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_24fd14:
    // 0x24fd14: 0x40f809  jalr        $v0
label_24fd18:
    if (ctx->pc == 0x24FD18u) {
        ctx->pc = 0x24FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD14u;
        // 0x24fd18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD1Cu;
        goto label_24fd1c;
    }
    ctx->pc = 0x24FD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FD1Cu);
        ctx->pc = 0x24FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD14u;
        // 0x24fd18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD14u, 0x24FD1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FD1Cu;
label_24fd1c:
    // 0x24fd1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24fd1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24fd20:
    // 0x24fd20: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x24fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_24fd24:
    // 0x24fd24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fd28:
    // 0x24fd28: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
label_24fd2c:
    if (ctx->pc == 0x24FD2Cu) {
        ctx->pc = 0x24FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD28u;
        // 0x24fd2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD30u;
        goto label_24fd30;
    }
    ctx->pc = 0x24FD28u;
    {
        const bool branch_taken_0x24fd28 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x24FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD28u;
        // 0x24fd2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd28) {
            ctx->pc = 0x24FD60u;
            goto label_24fd60;
        }
    }
    ctx->pc = 0x24FD30u;
label_24fd30:
    // 0x24fd30: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x24fd30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_24fd34:
    // 0x24fd34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24fd38:
    // 0x24fd38: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x24fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_24fd3c:
    // 0x24fd3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fd40:
    // 0x24fd40: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fd44:
    // 0x24fd44: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x24fd44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_24fd48:
    // 0x24fd48: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x24fd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_24fd4c:
    // 0x24fd4c: 0x40f809  jalr        $v0
label_24fd50:
    if (ctx->pc == 0x24FD50u) {
        ctx->pc = 0x24FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD4Cu;
        // 0x24fd50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD54u;
        goto label_24fd54;
    }
    ctx->pc = 0x24FD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FD54u);
        ctx->pc = 0x24FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD4Cu;
        // 0x24fd50: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD4Cu, 0x24FD54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FD54u;
label_24fd54:
    // 0x24fd54: 0x1000001b  b           . + 4 + (0x1B << 2)
label_24fd58:
    if (ctx->pc == 0x24FD58u) {
        ctx->pc = 0x24FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD54u;
        // 0x24fd58: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD5Cu;
        goto label_24fd5c;
    }
    ctx->pc = 0x24FD54u;
    {
        const bool branch_taken_0x24fd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD54u;
        // 0x24fd58: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd54) {
            ctx->pc = 0x24FDC4u;
            goto label_24fdc4;
        }
    }
    ctx->pc = 0x24FD5Cu;
label_24fd5c:
    // 0x24fd5c: 0x0  nop
    ctx->pc = 0x24fd5cu;
    // NOP
label_24fd60:
    // 0x24fd60: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_24fd64:
    // 0x24fd64: 0x2650003c  addiu       $s0, $s2, 0x3C
    ctx->pc = 0x24fd64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
label_24fd68:
    // 0x24fd68: 0xc04f684  jal         func_13DA10
label_24fd6c:
    if (ctx->pc == 0x24FD6Cu) {
        ctx->pc = 0x24FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD68u;
        // 0x24fd6c: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FD70u;
        goto label_24fd70;
    }
    ctx->pc = 0x24FD68u;
    SET_GPR_U32(ctx, 31, 0x24FD70u);
    ctx->pc = 0x24FD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD68u;
    // 0x24fd6c: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24FD68u, 0x24FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD70u;
label_24fd70:
    // 0x24fd70: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24fd70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_24fd74:
    // 0x24fd74: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x24fd74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_24fd78:
    // 0x24fd78: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x24fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_24fd7c:
    // 0x24fd7c: 0x8e43003c  lw          $v1, 0x3C($s2)
    ctx->pc = 0x24fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_24fd80:
    // 0x24fd80: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x24fd80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
label_24fd84:
    // 0x24fd84: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x24fd84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_24fd88:
    // 0x24fd88: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24fd88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_24fd8c:
    // 0x24fd8c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x24fd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_24fd90:
    // 0x24fd90: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x24fd90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_24fd94:
    // 0x24fd94: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x24fd94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_24fd98:
    // 0x24fd98: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_24fd9c:
    if (ctx->pc == 0x24FD9Cu) {
        ctx->pc = 0x24FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD98u;
        // 0x24fd9c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FDA0u;
        goto label_24fda0;
    }
    ctx->pc = 0x24FD98u;
    {
        const bool branch_taken_0x24fd98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD98u;
        // 0x24fd9c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd98) {
            ctx->pc = 0x24FDC0u;
            goto label_24fdc0;
        }
    }
    ctx->pc = 0x24FDA0u;
label_24fda0:
    // 0x24fda0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24fda0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24fda4:
    // 0x24fda4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x24fda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_24fda8:
    // 0x24fda8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24fdac:
    // 0x24fdac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fdb0:
    // 0x24fdb0: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x24fdb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_24fdb4:
    // 0x24fdb4: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x24fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_24fdb8:
    // 0x24fdb8: 0x40f809  jalr        $v0
label_24fdbc:
    if (ctx->pc == 0x24FDBCu) {
        ctx->pc = 0x24FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDB8u;
        // 0x24fdbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FDC0u;
        goto label_24fdc0;
    }
    ctx->pc = 0x24FDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FDC0u);
        ctx->pc = 0x24FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDB8u;
        // 0x24fdbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FDB8u, 0x24FDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FDC0u;
label_24fdc0:
    // 0x24fdc0: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x24fdc0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24fdc4:
    // 0x24fdc4: 0x5674ffca  bnel        $s3, $s4, . + 4 + (-0x36 << 2)
label_24fdc8:
    if (ctx->pc == 0x24FDC8u) {
        ctx->pc = 0x24FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDC4u;
        // 0x24fdc8: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FDCCu;
        goto label_24fdcc;
    }
    ctx->pc = 0x24FDC4u;
    {
        const bool branch_taken_0x24fdc4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x24fdc4) {
            ctx->pc = 0x24FDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FDC4u;
            // 0x24fdc8: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FCF0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_24fcf0;
        }
    }
    ctx->pc = 0x24FDCCu;
label_24fdcc:
    // 0x24fdcc: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x24fdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_24fdd0:
    // 0x24fdd0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24fdd4:
    // 0x24fdd4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x24fdd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_24fdd8:
    // 0x24fdd8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x24fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_24fddc:
    // 0x24fddc: 0x40f809  jalr        $v0
label_24fde0:
    if (ctx->pc == 0x24FDE0u) {
        ctx->pc = 0x24FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDDCu;
        // 0x24fde0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FDE4u;
        goto label_24fde4;
    }
    ctx->pc = 0x24FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24FDE4u);
        ctx->pc = 0x24FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDDCu;
        // 0x24fde0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FDDCu, 0x24FDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24FDE4u;
label_24fde4:
    // 0x24fde4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x24fde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_24fde8:
    // 0x24fde8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24fdec:
    // 0x24fdec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x24fdecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_24fdf0:
    // 0x24fdf0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x24fdf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_24fdf4:
    // 0x24fdf4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x24fdf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_24fdf8:
    // 0x24fdf8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24fdf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_24fdfc:
    // 0x24fdfc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x24fdfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24fe00:
    // 0x24fe00: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x24fe00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24fe04:
    // 0x24fe04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24fe04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24fe08:
    // 0x24fe08: 0x3e00008  jr          $ra
label_24fe0c:
    if (ctx->pc == 0x24FE0Cu) {
        ctx->pc = 0x24FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE08u;
        // 0x24fe0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24FE10u;
        goto label_fallthrough_0x24fe08;
    }
    ctx->pc = 0x24FE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE08u;
        // 0x24fe0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24fe08:
    ctx->pc = 0x24FE10u;
}
