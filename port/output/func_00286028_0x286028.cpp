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

// Function: func_00286028
// Address: 0x286028 - 0x286208
void func_00286028_0x286028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00286028_0x286028");
#endif

    switch (ctx->pc) {
        case 0x286028u: goto label_286028;
        case 0x28602cu: goto label_28602c;
        case 0x286030u: goto label_286030;
        case 0x286034u: goto label_286034;
        case 0x286038u: goto label_286038;
        case 0x28603cu: goto label_28603c;
        case 0x286040u: goto label_286040;
        case 0x286044u: goto label_286044;
        case 0x286048u: goto label_286048;
        case 0x28604cu: goto label_28604c;
        case 0x286050u: goto label_286050;
        case 0x286054u: goto label_286054;
        case 0x286058u: goto label_286058;
        case 0x28605cu: goto label_28605c;
        case 0x286060u: goto label_286060;
        case 0x286064u: goto label_286064;
        case 0x286068u: goto label_286068;
        case 0x28606cu: goto label_28606c;
        case 0x286070u: goto label_286070;
        case 0x286074u: goto label_286074;
        case 0x286078u: goto label_286078;
        case 0x28607cu: goto label_28607c;
        case 0x286080u: goto label_286080;
        case 0x286084u: goto label_286084;
        case 0x286088u: goto label_286088;
        case 0x28608cu: goto label_28608c;
        case 0x286090u: goto label_286090;
        case 0x286094u: goto label_286094;
        case 0x286098u: goto label_286098;
        case 0x28609cu: goto label_28609c;
        case 0x2860a0u: goto label_2860a0;
        case 0x2860a4u: goto label_2860a4;
        case 0x2860a8u: goto label_2860a8;
        case 0x2860acu: goto label_2860ac;
        case 0x2860b0u: goto label_2860b0;
        case 0x2860b4u: goto label_2860b4;
        case 0x2860b8u: goto label_2860b8;
        case 0x2860bcu: goto label_2860bc;
        case 0x2860c0u: goto label_2860c0;
        case 0x2860c4u: goto label_2860c4;
        case 0x2860c8u: goto label_2860c8;
        case 0x2860ccu: goto label_2860cc;
        case 0x2860d0u: goto label_2860d0;
        case 0x2860d4u: goto label_2860d4;
        case 0x2860d8u: goto label_2860d8;
        case 0x2860dcu: goto label_2860dc;
        case 0x2860e0u: goto label_2860e0;
        case 0x2860e4u: goto label_2860e4;
        case 0x2860e8u: goto label_2860e8;
        case 0x2860ecu: goto label_2860ec;
        case 0x2860f0u: goto label_2860f0;
        case 0x2860f4u: goto label_2860f4;
        case 0x2860f8u: goto label_2860f8;
        case 0x2860fcu: goto label_2860fc;
        case 0x286100u: goto label_286100;
        case 0x286104u: goto label_286104;
        case 0x286108u: goto label_286108;
        case 0x28610cu: goto label_28610c;
        case 0x286110u: goto label_286110;
        case 0x286114u: goto label_286114;
        case 0x286118u: goto label_286118;
        case 0x28611cu: goto label_28611c;
        case 0x286120u: goto label_286120;
        case 0x286124u: goto label_286124;
        case 0x286128u: goto label_286128;
        case 0x28612cu: goto label_28612c;
        case 0x286130u: goto label_286130;
        case 0x286134u: goto label_286134;
        case 0x286138u: goto label_286138;
        case 0x28613cu: goto label_28613c;
        case 0x286140u: goto label_286140;
        case 0x286144u: goto label_286144;
        case 0x286148u: goto label_286148;
        case 0x28614cu: goto label_28614c;
        case 0x286150u: goto label_286150;
        case 0x286154u: goto label_286154;
        case 0x286158u: goto label_286158;
        case 0x28615cu: goto label_28615c;
        case 0x286160u: goto label_286160;
        case 0x286164u: goto label_286164;
        case 0x286168u: goto label_286168;
        case 0x28616cu: goto label_28616c;
        case 0x286170u: goto label_286170;
        case 0x286174u: goto label_286174;
        case 0x286178u: goto label_286178;
        case 0x28617cu: goto label_28617c;
        case 0x286180u: goto label_286180;
        case 0x286184u: goto label_286184;
        case 0x286188u: goto label_286188;
        case 0x28618cu: goto label_28618c;
        case 0x286190u: goto label_286190;
        case 0x286194u: goto label_286194;
        case 0x286198u: goto label_286198;
        case 0x28619cu: goto label_28619c;
        case 0x2861a0u: goto label_2861a0;
        case 0x2861a4u: goto label_2861a4;
        case 0x2861a8u: goto label_2861a8;
        case 0x2861acu: goto label_2861ac;
        case 0x2861b0u: goto label_2861b0;
        case 0x2861b4u: goto label_2861b4;
        case 0x2861b8u: goto label_2861b8;
        case 0x2861bcu: goto label_2861bc;
        case 0x2861c0u: goto label_2861c0;
        case 0x2861c4u: goto label_2861c4;
        case 0x2861c8u: goto label_2861c8;
        case 0x2861ccu: goto label_2861cc;
        case 0x2861d0u: goto label_2861d0;
        case 0x2861d4u: goto label_2861d4;
        case 0x2861d8u: goto label_2861d8;
        case 0x2861dcu: goto label_2861dc;
        case 0x2861e0u: goto label_2861e0;
        case 0x2861e4u: goto label_2861e4;
        case 0x2861e8u: goto label_2861e8;
        case 0x2861ecu: goto label_2861ec;
        case 0x2861f0u: goto label_2861f0;
        case 0x2861f4u: goto label_2861f4;
        case 0x2861f8u: goto label_2861f8;
        case 0x2861fcu: goto label_2861fc;
        case 0x286200u: goto label_286200;
        case 0x286204u: goto label_286204;
        default: break;
    }

    ctx->pc = 0x286028u;

label_286028:
    // 0x286028: 0x27bdf910  addiu       $sp, $sp, -0x6F0
    ctx->pc = 0x286028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965520));
label_28602c:
    // 0x28602c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x28602cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_286030:
    // 0x286030: 0xffbe0670  sd          $fp, 0x670($sp)
    ctx->pc = 0x286030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 30));
label_286034:
    // 0x286034: 0xffbf0680  sd          $ra, 0x680($sp)
    ctx->pc = 0x286034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 31));
label_286038:
    // 0x286038: 0xffb70660  sd          $s7, 0x660($sp)
    ctx->pc = 0x286038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 23));
label_28603c:
    // 0x28603c: 0xffb60650  sd          $s6, 0x650($sp)
    ctx->pc = 0x28603cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 22));
label_286040:
    // 0x286040: 0xffb50640  sd          $s5, 0x640($sp)
    ctx->pc = 0x286040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1600), GPR_U64(ctx, 21));
label_286044:
    // 0x286044: 0xffb40630  sd          $s4, 0x630($sp)
    ctx->pc = 0x286044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 20));
label_286048:
    // 0x286048: 0xffb30620  sd          $s3, 0x620($sp)
    ctx->pc = 0x286048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1568), GPR_U64(ctx, 19));
label_28604c:
    // 0x28604c: 0xffb20610  sd          $s2, 0x610($sp)
    ctx->pc = 0x28604cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1552), GPR_U64(ctx, 18));
label_286050:
    // 0x286050: 0xffb10600  sd          $s1, 0x600($sp)
    ctx->pc = 0x286050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 17));
label_286054:
    // 0x286054: 0xffb005f0  sd          $s0, 0x5F0($sp)
    ctx->pc = 0x286054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1520), GPR_U64(ctx, 16));
label_286058:
    // 0x286058: 0xe7bf06e8  swc1        $f31, 0x6E8($sp)
    ctx->pc = 0x286058u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1768), bits); }
label_28605c:
    // 0x28605c: 0xe7be06e0  swc1        $f30, 0x6E0($sp)
    ctx->pc = 0x28605cu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1760), bits); }
label_286060:
    // 0x286060: 0xe7bd06d8  swc1        $f29, 0x6D8($sp)
    ctx->pc = 0x286060u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1752), bits); }
label_286064:
    // 0x286064: 0xe7bc06d0  swc1        $f28, 0x6D0($sp)
    ctx->pc = 0x286064u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1744), bits); }
label_286068:
    // 0x286068: 0xe7bb06c8  swc1        $f27, 0x6C8($sp)
    ctx->pc = 0x286068u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1736), bits); }
label_28606c:
    // 0x28606c: 0xe7ba06c0  swc1        $f26, 0x6C0($sp)
    ctx->pc = 0x28606cu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1728), bits); }
label_286070:
    // 0x286070: 0xe7b906b8  swc1        $f25, 0x6B8($sp)
    ctx->pc = 0x286070u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1720), bits); }
label_286074:
    // 0x286074: 0xe7b806b0  swc1        $f24, 0x6B0($sp)
    ctx->pc = 0x286074u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1712), bits); }
label_286078:
    // 0x286078: 0xe7b706a8  swc1        $f23, 0x6A8($sp)
    ctx->pc = 0x286078u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1704), bits); }
label_28607c:
    // 0x28607c: 0xe7b606a0  swc1        $f22, 0x6A0($sp)
    ctx->pc = 0x28607cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1696), bits); }
label_286080:
    // 0x286080: 0xe7b50698  swc1        $f21, 0x698($sp)
    ctx->pc = 0x286080u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1688), bits); }
label_286084:
    // 0x286084: 0xe7b40690  swc1        $f20, 0x690($sp)
    ctx->pc = 0x286084u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1680), bits); }
label_286088:
    // 0x286088: 0x8c6239b4  lw          $v0, 0x39B4($v1)
    ctx->pc = 0x286088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 14772)));
label_28608c:
    // 0x28608c: 0x40f809  jalr        $v0
label_286090:
    if (ctx->pc == 0x286090u) {
        ctx->pc = 0x286090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28608Cu;
        // 0x286090: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286094u;
        goto label_286094;
    }
    ctx->pc = 0x28608Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x286094u);
        ctx->pc = 0x286090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28608Cu;
        // 0x286090: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28608Cu, 0x286094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x286094u;
label_286094:
    // 0x286094: 0xafc205e4  sw          $v0, 0x5E4($fp)
    ctx->pc = 0x286094u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1508), GPR_U32(ctx, 2));
label_286098:
    // 0x286098: 0x27c202f0  addiu       $v0, $fp, 0x2F0
    ctx->pc = 0x286098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 752));
label_28609c:
    // 0x28609c: 0x8fc305e4  lw          $v1, 0x5E4($fp)
    ctx->pc = 0x28609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
label_2860a0:
    // 0x2860a0: 0xafc205e8  sw          $v0, 0x5E8($fp)
    ctx->pc = 0x2860a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1512), GPR_U32(ctx, 2));
label_2860a4:
    // 0x2860a4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2860a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2860a8:
    // 0x2860a8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2860ac:
    if (ctx->pc == 0x2860ACu) {
        ctx->pc = 0x2860ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860A8u;
        // 0x2860ac: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2860B0u;
        goto label_2860b0;
    }
    ctx->pc = 0x2860A8u;
    {
        const bool branch_taken_0x2860a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2860ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860A8u;
        // 0x2860ac: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2860a8) {
            ctx->pc = 0x2860C4u;
            goto label_2860c4;
        }
    }
    ctx->pc = 0x2860B0u;
label_2860b0:
    // 0x2860b0: 0xc0a1524  jal         func_285490
label_2860b4:
    if (ctx->pc == 0x2860B4u) {
        ctx->pc = 0x2860B8u;
        goto label_2860b8;
    }
    ctx->pc = 0x2860B0u;
    SET_GPR_U32(ctx, 31, 0x2860B8u);
    ctx->pc = 0x285490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285490u, 0x2860B0u, 0x2860B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2860B8u;
label_2860b8:
    // 0x2860b8: 0x27c505e0  addiu       $a1, $fp, 0x5E0
    ctx->pc = 0x2860b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1504));
label_2860bc:
    // 0x2860bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_2860c0:
    if (ctx->pc == 0x2860C0u) {
        ctx->pc = 0x2860C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860BCu;
        // 0x2860c0: 0xafc505ec  sw          $a1, 0x5EC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2860C4u;
        goto label_2860c4;
    }
    ctx->pc = 0x2860BCu;
    {
        const bool branch_taken_0x2860bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2860C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860BCu;
        // 0x2860c0: 0xafc505ec  sw          $a1, 0x5EC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2860bc) {
            ctx->pc = 0x2860CCu;
            goto label_2860cc;
        }
    }
    ctx->pc = 0x2860C4u;
label_2860c4:
    // 0x2860c4: 0x27c605e0  addiu       $a2, $fp, 0x5E0
    ctx->pc = 0x2860c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 1504));
label_2860c8:
    // 0x2860c8: 0xafc605ec  sw          $a2, 0x5EC($fp)
    ctx->pc = 0x2860c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 6));
label_2860cc:
    // 0x2860cc: 0x3c070028  lui         $a3, 0x28
    ctx->pc = 0x2860ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)40 << 16));
label_2860d0:
    // 0x2860d0: 0x8fc505e0  lw          $a1, 0x5E0($fp)
    ctx->pc = 0x2860d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_2860d4:
    // 0x2860d4: 0xc0a1c0a  jal         func_287028
label_2860d8:
    if (ctx->pc == 0x2860D8u) {
        ctx->pc = 0x2860D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860D4u;
        // 0x2860d8: 0x24e460cc  addiu       $a0, $a3, 0x60CC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 24780));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2860DCu;
        goto label_2860dc;
    }
    ctx->pc = 0x2860D4u;
    SET_GPR_U32(ctx, 31, 0x2860DCu);
    ctx->pc = 0x2860D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2860D4u;
    // 0x2860d8: 0x24e460cc  addiu       $a0, $a3, 0x60CC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 24780));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287028u, 0x2860D4u, 0x2860DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2860DCu;
label_2860dc:
    // 0x2860dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2860dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2860e0:
    // 0x2860e0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2860e4:
    if (ctx->pc == 0x2860E4u) {
        ctx->pc = 0x2860E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860E0u;
        // 0x2860e4: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2860E8u;
        goto label_2860e8;
    }
    ctx->pc = 0x2860E0u;
    {
        const bool branch_taken_0x2860e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2860E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2860E0u;
        // 0x2860e4: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2860e0) {
            ctx->pc = 0x2860F4u;
            goto label_2860f4;
        }
    }
    ctx->pc = 0x2860E8u;
label_2860e8:
    // 0x2860e8: 0xc0a1524  jal         func_285490
label_2860ec:
    if (ctx->pc == 0x2860ECu) {
        ctx->pc = 0x2860F0u;
        goto label_2860f0;
    }
    ctx->pc = 0x2860E8u;
    SET_GPR_U32(ctx, 31, 0x2860F0u);
    ctx->pc = 0x285490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285490u, 0x2860E8u, 0x2860F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2860F0u;
label_2860f0:
    // 0x2860f0: 0x8fc305e0  lw          $v1, 0x5E0($fp)
    ctx->pc = 0x2860f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_2860f4:
    // 0x2860f4: 0x27c806f0  addiu       $t0, $fp, 0x6F0
    ctx->pc = 0x2860f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 1776));
label_2860f8:
    // 0x2860f8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2860f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2860fc:
    // 0x2860fc: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x2860fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
label_286100:
    // 0x286100: 0x248302e0  addiu       $v1, $a0, 0x2E0
    ctx->pc = 0x286100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
label_286104:
    // 0x286104: 0x8fc205e8  lw          $v0, 0x5E8($fp)
    ctx->pc = 0x286104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_286108:
    // 0x286108: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x286108u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_28610c:
    // 0x28610c: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x28610cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_286110:
    // 0x286110: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x286110u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_286114:
    // 0x286114: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x286114u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_286118:
    // 0x286118: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x286118u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
label_28611c:
    // 0x28611c: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x28611cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
label_286120:
    // 0x286120: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x286120u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
label_286124:
    // 0x286124: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x286124u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 8));
label_286128:
    // 0x286128: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x286128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_28612c:
    // 0x28612c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x28612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_286130:
    // 0x286130: 0x0  nop
    ctx->pc = 0x286130u;
    // NOP
label_286134:
    // 0x286134: 0x1483fff4  bne         $a0, $v1, . + 4 + (-0xC << 2)
label_286138:
    if (ctx->pc == 0x286138u) {
        ctx->pc = 0x28613Cu;
        goto label_28613c;
    }
    ctx->pc = 0x286134u;
    {
        const bool branch_taken_0x286134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x286134) {
            ctx->pc = 0x286108u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_286108;
        }
    }
    ctx->pc = 0x28613Cu;
label_28613c:
    // 0x28613c: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x28613cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_286140:
    // 0x286140: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x286140u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_286144:
    // 0x286144: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x286144u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
label_286148:
    // 0x286148: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x286148u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
label_28614c:
    // 0x28614c: 0x27c20680  addiu       $v0, $fp, 0x680
    ctx->pc = 0x28614cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1664));
label_286150:
    // 0x286150: 0x8fc405e4  lw          $a0, 0x5E4($fp)
    ctx->pc = 0x286150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
label_286154:
    // 0x286154: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x286154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_286158:
    // 0x286158: 0x8fc605e8  lw          $a2, 0x5E8($fp)
    ctx->pc = 0x286158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_28615c:
    // 0x28615c: 0x8fc705ec  lw          $a3, 0x5EC($fp)
    ctx->pc = 0x28615cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_286160:
    // 0x286160: 0xc0a173e  jal         func_285CF8
label_286164:
    if (ctx->pc == 0x286164u) {
        ctx->pc = 0x286164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286160u;
        // 0x286164: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286168u;
        goto label_286168;
    }
    ctx->pc = 0x286160u;
    SET_GPR_U32(ctx, 31, 0x286168u);
    ctx->pc = 0x286164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286160u;
    // 0x286164: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285CF8u, 0x286160u, 0x286168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286168u;
label_286168:
    // 0x286168: 0x8fc605e0  lw          $a2, 0x5E0($fp)
    ctx->pc = 0x286168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_28616c:
    // 0x28616c: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x28616cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
label_286170:
    // 0x286170: 0x8fc805e8  lw          $t0, 0x5E8($fp)
    ctx->pc = 0x286170u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_286174:
    // 0x286174: 0x24656198  addiu       $a1, $v1, 0x6198
    ctx->pc = 0x286174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 24984));
label_286178:
    // 0x286178: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x286178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_28617c:
    // 0x28617c: 0x27c40680  addiu       $a0, $fp, 0x680
    ctx->pc = 0x28617cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1664));
label_286180:
    // 0x286180: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x286180u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_286184:
    // 0x286184: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x286184u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_286188:
    // 0x286188: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x286188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_28618c:
    // 0x28618c: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x28618cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_286190:
    // 0x286190: 0x10000003  b           . + 4 + (0x3 << 2)
label_286194:
    if (ctx->pc == 0x286194u) {
        ctx->pc = 0x286194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286190u;
        // 0x286194: 0x8fc205e4  lw          $v0, 0x5E4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286198u;
        goto label_286198;
    }
    ctx->pc = 0x286190u;
    {
        const bool branch_taken_0x286190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286190u;
        // 0x286194: 0x8fc205e4  lw          $v0, 0x5E4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286190) {
            ctx->pc = 0x2861A0u;
            goto label_2861a0;
        }
    }
    ctx->pc = 0x286198u;
label_286198:
    // 0x286198: 0x800008  jr          $a0
label_28619c:
    if (ctx->pc == 0x28619Cu) {
        ctx->pc = 0x28619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286198u;
        // 0x28619c: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2861A0u;
        goto label_2861a0;
    }
    ctx->pc = 0x286198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x28619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286198u;
        // 0x28619c: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286198u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2861A0u;
label_2861a0:
    // 0x2861a0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2861a0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2861a4:
    // 0x2861a4: 0xdfbf0680  ld          $ra, 0x680($sp)
    ctx->pc = 0x2861a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
label_2861a8:
    // 0x2861a8: 0xdfbe0670  ld          $fp, 0x670($sp)
    ctx->pc = 0x2861a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
label_2861ac:
    // 0x2861ac: 0xdfb70660  ld          $s7, 0x660($sp)
    ctx->pc = 0x2861acu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
label_2861b0:
    // 0x2861b0: 0xdfb60650  ld          $s6, 0x650($sp)
    ctx->pc = 0x2861b0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
label_2861b4:
    // 0x2861b4: 0xdfb50640  ld          $s5, 0x640($sp)
    ctx->pc = 0x2861b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 1600)));
label_2861b8:
    // 0x2861b8: 0xdfb40630  ld          $s4, 0x630($sp)
    ctx->pc = 0x2861b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
label_2861bc:
    // 0x2861bc: 0xdfb30620  ld          $s3, 0x620($sp)
    ctx->pc = 0x2861bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1568)));
label_2861c0:
    // 0x2861c0: 0xdfb20610  ld          $s2, 0x610($sp)
    ctx->pc = 0x2861c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1552)));
label_2861c4:
    // 0x2861c4: 0xdfb10600  ld          $s1, 0x600($sp)
    ctx->pc = 0x2861c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
label_2861c8:
    // 0x2861c8: 0xdfb005f0  ld          $s0, 0x5F0($sp)
    ctx->pc = 0x2861c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1520)));
label_2861cc:
    // 0x2861cc: 0xc7bf06e8  lwc1        $f31, 0x6E8($sp)
    ctx->pc = 0x2861ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_2861d0:
    // 0x2861d0: 0xc7be06e0  lwc1        $f30, 0x6E0($sp)
    ctx->pc = 0x2861d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_2861d4:
    // 0x2861d4: 0xc7bd06d8  lwc1        $f29, 0x6D8($sp)
    ctx->pc = 0x2861d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_2861d8:
    // 0x2861d8: 0xc7bc06d0  lwc1        $f28, 0x6D0($sp)
    ctx->pc = 0x2861d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_2861dc:
    // 0x2861dc: 0xc7bb06c8  lwc1        $f27, 0x6C8($sp)
    ctx->pc = 0x2861dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_2861e0:
    // 0x2861e0: 0xc7ba06c0  lwc1        $f26, 0x6C0($sp)
    ctx->pc = 0x2861e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_2861e4:
    // 0x2861e4: 0xc7b906b8  lwc1        $f25, 0x6B8($sp)
    ctx->pc = 0x2861e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_2861e8:
    // 0x2861e8: 0xc7b806b0  lwc1        $f24, 0x6B0($sp)
    ctx->pc = 0x2861e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_2861ec:
    // 0x2861ec: 0xc7b706a8  lwc1        $f23, 0x6A8($sp)
    ctx->pc = 0x2861ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2861f0:
    // 0x2861f0: 0xc7b606a0  lwc1        $f22, 0x6A0($sp)
    ctx->pc = 0x2861f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2861f4:
    // 0x2861f4: 0xc7b50698  lwc1        $f21, 0x698($sp)
    ctx->pc = 0x2861f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2861f8:
    // 0x2861f8: 0xc7b40690  lwc1        $f20, 0x690($sp)
    ctx->pc = 0x2861f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2861fc:
    // 0x2861fc: 0x3e00008  jr          $ra
label_286200:
    if (ctx->pc == 0x286200u) {
        ctx->pc = 0x286200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861FCu;
        // 0x286200: 0x27bd06f0  addiu       $sp, $sp, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286204u;
        goto label_286204;
    }
    ctx->pc = 0x2861FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2861FCu;
        // 0x286200: 0x27bd06f0  addiu       $sp, $sp, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1776));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2861FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286204u;
label_286204:
    // 0x286204: 0x0  nop
    ctx->pc = 0x286204u;
    // NOP
    ctx->pc = 0x286208u;
}
