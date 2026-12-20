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

// Function: func_00286208
// Address: 0x286208 - 0x2863f0
void func_00286208_0x286208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00286208_0x286208");
#endif

    switch (ctx->pc) {
        case 0x286208u: goto label_286208;
        case 0x28620cu: goto label_28620c;
        case 0x286210u: goto label_286210;
        case 0x286214u: goto label_286214;
        case 0x286218u: goto label_286218;
        case 0x28621cu: goto label_28621c;
        case 0x286220u: goto label_286220;
        case 0x286224u: goto label_286224;
        case 0x286228u: goto label_286228;
        case 0x28622cu: goto label_28622c;
        case 0x286230u: goto label_286230;
        case 0x286234u: goto label_286234;
        case 0x286238u: goto label_286238;
        case 0x28623cu: goto label_28623c;
        case 0x286240u: goto label_286240;
        case 0x286244u: goto label_286244;
        case 0x286248u: goto label_286248;
        case 0x28624cu: goto label_28624c;
        case 0x286250u: goto label_286250;
        case 0x286254u: goto label_286254;
        case 0x286258u: goto label_286258;
        case 0x28625cu: goto label_28625c;
        case 0x286260u: goto label_286260;
        case 0x286264u: goto label_286264;
        case 0x286268u: goto label_286268;
        case 0x28626cu: goto label_28626c;
        case 0x286270u: goto label_286270;
        case 0x286274u: goto label_286274;
        case 0x286278u: goto label_286278;
        case 0x28627cu: goto label_28627c;
        case 0x286280u: goto label_286280;
        case 0x286284u: goto label_286284;
        case 0x286288u: goto label_286288;
        case 0x28628cu: goto label_28628c;
        case 0x286290u: goto label_286290;
        case 0x286294u: goto label_286294;
        case 0x286298u: goto label_286298;
        case 0x28629cu: goto label_28629c;
        case 0x2862a0u: goto label_2862a0;
        case 0x2862a4u: goto label_2862a4;
        case 0x2862a8u: goto label_2862a8;
        case 0x2862acu: goto label_2862ac;
        case 0x2862b0u: goto label_2862b0;
        case 0x2862b4u: goto label_2862b4;
        case 0x2862b8u: goto label_2862b8;
        case 0x2862bcu: goto label_2862bc;
        case 0x2862c0u: goto label_2862c0;
        case 0x2862c4u: goto label_2862c4;
        case 0x2862c8u: goto label_2862c8;
        case 0x2862ccu: goto label_2862cc;
        case 0x2862d0u: goto label_2862d0;
        case 0x2862d4u: goto label_2862d4;
        case 0x2862d8u: goto label_2862d8;
        case 0x2862dcu: goto label_2862dc;
        case 0x2862e0u: goto label_2862e0;
        case 0x2862e4u: goto label_2862e4;
        case 0x2862e8u: goto label_2862e8;
        case 0x2862ecu: goto label_2862ec;
        case 0x2862f0u: goto label_2862f0;
        case 0x2862f4u: goto label_2862f4;
        case 0x2862f8u: goto label_2862f8;
        case 0x2862fcu: goto label_2862fc;
        case 0x286300u: goto label_286300;
        case 0x286304u: goto label_286304;
        case 0x286308u: goto label_286308;
        case 0x28630cu: goto label_28630c;
        case 0x286310u: goto label_286310;
        case 0x286314u: goto label_286314;
        case 0x286318u: goto label_286318;
        case 0x28631cu: goto label_28631c;
        case 0x286320u: goto label_286320;
        case 0x286324u: goto label_286324;
        case 0x286328u: goto label_286328;
        case 0x28632cu: goto label_28632c;
        case 0x286330u: goto label_286330;
        case 0x286334u: goto label_286334;
        case 0x286338u: goto label_286338;
        case 0x28633cu: goto label_28633c;
        case 0x286340u: goto label_286340;
        case 0x286344u: goto label_286344;
        case 0x286348u: goto label_286348;
        case 0x28634cu: goto label_28634c;
        case 0x286350u: goto label_286350;
        case 0x286354u: goto label_286354;
        case 0x286358u: goto label_286358;
        case 0x28635cu: goto label_28635c;
        case 0x286360u: goto label_286360;
        case 0x286364u: goto label_286364;
        case 0x286368u: goto label_286368;
        case 0x28636cu: goto label_28636c;
        case 0x286370u: goto label_286370;
        case 0x286374u: goto label_286374;
        case 0x286378u: goto label_286378;
        case 0x28637cu: goto label_28637c;
        case 0x286380u: goto label_286380;
        case 0x286384u: goto label_286384;
        case 0x286388u: goto label_286388;
        case 0x28638cu: goto label_28638c;
        case 0x286390u: goto label_286390;
        case 0x286394u: goto label_286394;
        case 0x286398u: goto label_286398;
        case 0x28639cu: goto label_28639c;
        case 0x2863a0u: goto label_2863a0;
        case 0x2863a4u: goto label_2863a4;
        case 0x2863a8u: goto label_2863a8;
        case 0x2863acu: goto label_2863ac;
        case 0x2863b0u: goto label_2863b0;
        case 0x2863b4u: goto label_2863b4;
        case 0x2863b8u: goto label_2863b8;
        case 0x2863bcu: goto label_2863bc;
        case 0x2863c0u: goto label_2863c0;
        case 0x2863c4u: goto label_2863c4;
        case 0x2863c8u: goto label_2863c8;
        case 0x2863ccu: goto label_2863cc;
        case 0x2863d0u: goto label_2863d0;
        case 0x2863d4u: goto label_2863d4;
        case 0x2863d8u: goto label_2863d8;
        case 0x2863dcu: goto label_2863dc;
        case 0x2863e0u: goto label_2863e0;
        case 0x2863e4u: goto label_2863e4;
        case 0x2863e8u: goto label_2863e8;
        case 0x2863ecu: goto label_2863ec;
        default: break;
    }

    ctx->pc = 0x286208u;

label_286208:
    // 0x286208: 0x27bdf900  addiu       $sp, $sp, -0x700
    ctx->pc = 0x286208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965504));
label_28620c:
    // 0x28620c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x28620cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_286210:
    // 0x286210: 0xffbe0680  sd          $fp, 0x680($sp)
    ctx->pc = 0x286210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 30));
label_286214:
    // 0x286214: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x286214u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_286218:
    // 0x286218: 0xffbf0690  sd          $ra, 0x690($sp)
    ctx->pc = 0x286218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 31));
label_28621c:
    // 0x28621c: 0xffb70670  sd          $s7, 0x670($sp)
    ctx->pc = 0x28621cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 23));
label_286220:
    // 0x286220: 0xffb60660  sd          $s6, 0x660($sp)
    ctx->pc = 0x286220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 22));
label_286224:
    // 0x286224: 0xffb50650  sd          $s5, 0x650($sp)
    ctx->pc = 0x286224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 21));
label_286228:
    // 0x286228: 0xffb40640  sd          $s4, 0x640($sp)
    ctx->pc = 0x286228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1600), GPR_U64(ctx, 20));
label_28622c:
    // 0x28622c: 0xffb30630  sd          $s3, 0x630($sp)
    ctx->pc = 0x28622cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 19));
label_286230:
    // 0x286230: 0xffb20620  sd          $s2, 0x620($sp)
    ctx->pc = 0x286230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1568), GPR_U64(ctx, 18));
label_286234:
    // 0x286234: 0xffb10610  sd          $s1, 0x610($sp)
    ctx->pc = 0x286234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1552), GPR_U64(ctx, 17));
label_286238:
    // 0x286238: 0xffb00600  sd          $s0, 0x600($sp)
    ctx->pc = 0x286238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 16));
label_28623c:
    // 0x28623c: 0xe7bf06f8  swc1        $f31, 0x6F8($sp)
    ctx->pc = 0x28623cu;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1784), bits); }
label_286240:
    // 0x286240: 0xe7be06f0  swc1        $f30, 0x6F0($sp)
    ctx->pc = 0x286240u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1776), bits); }
label_286244:
    // 0x286244: 0xe7bd06e8  swc1        $f29, 0x6E8($sp)
    ctx->pc = 0x286244u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1768), bits); }
label_286248:
    // 0x286248: 0xe7bc06e0  swc1        $f28, 0x6E0($sp)
    ctx->pc = 0x286248u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1760), bits); }
label_28624c:
    // 0x28624c: 0xe7bb06d8  swc1        $f27, 0x6D8($sp)
    ctx->pc = 0x28624cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1752), bits); }
label_286250:
    // 0x286250: 0xe7ba06d0  swc1        $f26, 0x6D0($sp)
    ctx->pc = 0x286250u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1744), bits); }
label_286254:
    // 0x286254: 0xe7b906c8  swc1        $f25, 0x6C8($sp)
    ctx->pc = 0x286254u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1736), bits); }
label_286258:
    // 0x286258: 0xe7b806c0  swc1        $f24, 0x6C0($sp)
    ctx->pc = 0x286258u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1728), bits); }
label_28625c:
    // 0x28625c: 0xe7b706b8  swc1        $f23, 0x6B8($sp)
    ctx->pc = 0x28625cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1720), bits); }
label_286260:
    // 0x286260: 0xe7b606b0  swc1        $f22, 0x6B0($sp)
    ctx->pc = 0x286260u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1712), bits); }
label_286264:
    // 0x286264: 0xe7b506a8  swc1        $f21, 0x6A8($sp)
    ctx->pc = 0x286264u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1704), bits); }
label_286268:
    // 0x286268: 0xe7b406a0  swc1        $f20, 0x6A0($sp)
    ctx->pc = 0x286268u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1696), bits); }
label_28626c:
    // 0x28626c: 0xafc405e4  sw          $a0, 0x5E4($fp)
    ctx->pc = 0x28626cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1508), GPR_U32(ctx, 4));
label_286270:
    // 0x286270: 0x8c6239b4  lw          $v0, 0x39B4($v1)
    ctx->pc = 0x286270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 14772)));
label_286274:
    // 0x286274: 0x40f809  jalr        $v0
label_286278:
    if (ctx->pc == 0x286278u) {
        ctx->pc = 0x28627Cu;
        goto label_28627c;
    }
    ctx->pc = 0x286274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x28627Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286274u, 0x28627Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x28627Cu;
label_28627c:
    // 0x28627c: 0xafc205e8  sw          $v0, 0x5E8($fp)
    ctx->pc = 0x28627cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1512), GPR_U32(ctx, 2));
label_286280:
    // 0x286280: 0x27c202f0  addiu       $v0, $fp, 0x2F0
    ctx->pc = 0x286280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 752));
label_286284:
    // 0x286284: 0x8fc305e8  lw          $v1, 0x5E8($fp)
    ctx->pc = 0x286284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_286288:
    // 0x286288: 0xafc205ec  sw          $v0, 0x5EC($fp)
    ctx->pc = 0x286288u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1516), GPR_U32(ctx, 2));
label_28628c:
    // 0x28628c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x28628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_286290:
    // 0x286290: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_286294:
    if (ctx->pc == 0x286294u) {
        ctx->pc = 0x286294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286290u;
        // 0x286294: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286298u;
        goto label_286298;
    }
    ctx->pc = 0x286290u;
    {
        const bool branch_taken_0x286290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286290u;
        // 0x286294: 0xafde05e0  sw          $fp, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286290) {
            ctx->pc = 0x2862A0u;
            goto label_2862a0;
        }
    }
    ctx->pc = 0x286298u;
label_286298:
    // 0x286298: 0xc0a1524  jal         func_285490
label_28629c:
    if (ctx->pc == 0x28629Cu) {
        ctx->pc = 0x2862A0u;
        goto label_2862a0;
    }
    ctx->pc = 0x286298u;
    SET_GPR_U32(ctx, 31, 0x2862A0u);
    ctx->pc = 0x285490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285490u, 0x286298u, 0x2862A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862A0u;
label_2862a0:
    // 0x2862a0: 0x8fc605e4  lw          $a2, 0x5E4($fp)
    ctx->pc = 0x2862a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1508)));
label_2862a4:
    // 0x2862a4: 0x27c705e0  addiu       $a3, $fp, 0x5E0
    ctx->pc = 0x2862a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 1504));
label_2862a8:
    // 0x2862a8: 0x8fc505e8  lw          $a1, 0x5E8($fp)
    ctx->pc = 0x2862a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_2862ac:
    // 0x2862ac: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x2862acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
label_2862b0:
    // 0x2862b0: 0xafc705f0  sw          $a3, 0x5F0($fp)
    ctx->pc = 0x2862b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1520), GPR_U32(ctx, 7));
label_2862b4:
    // 0x2862b4: 0x3c080028  lui         $t0, 0x28
    ctx->pc = 0x2862b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)40 << 16));
label_2862b8:
    // 0x2862b8: 0x8fc505e0  lw          $a1, 0x5E0($fp)
    ctx->pc = 0x2862b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_2862bc:
    // 0x2862bc: 0xc0a1c0a  jal         func_287028
label_2862c0:
    if (ctx->pc == 0x2862C0u) {
        ctx->pc = 0x2862C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862BCu;
        // 0x2862c0: 0x250462b4  addiu       $a0, $t0, 0x62B4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 25268));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2862C4u;
        goto label_2862c4;
    }
    ctx->pc = 0x2862BCu;
    SET_GPR_U32(ctx, 31, 0x2862C4u);
    ctx->pc = 0x2862C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2862BCu;
    // 0x2862c0: 0x250462b4  addiu       $a0, $t0, 0x62B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 25268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287028u, 0x2862BCu, 0x2862C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862C4u;
label_2862c4:
    // 0x2862c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2862c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2862c8:
    // 0x2862c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_2862cc:
    if (ctx->pc == 0x2862CCu) {
        ctx->pc = 0x2862CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862C8u;
        // 0x2862cc: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2862D0u;
        goto label_2862d0;
    }
    ctx->pc = 0x2862C8u;
    {
        const bool branch_taken_0x2862c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2862CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862C8u;
        // 0x2862cc: 0xafc205e0  sw          $v0, 0x5E0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 1504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862c8) {
            ctx->pc = 0x2862DCu;
            goto label_2862dc;
        }
    }
    ctx->pc = 0x2862D0u;
label_2862d0:
    // 0x2862d0: 0xc0a1524  jal         func_285490
label_2862d4:
    if (ctx->pc == 0x2862D4u) {
        ctx->pc = 0x2862D8u;
        goto label_2862d8;
    }
    ctx->pc = 0x2862D0u;
    SET_GPR_U32(ctx, 31, 0x2862D8u);
    ctx->pc = 0x285490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285490u, 0x2862D0u, 0x2862D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862D8u;
label_2862d8:
    // 0x2862d8: 0x8fc305e0  lw          $v1, 0x5E0($fp)
    ctx->pc = 0x2862d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_2862dc:
    // 0x2862dc: 0x27c20700  addiu       $v0, $fp, 0x700
    ctx->pc = 0x2862dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1792));
label_2862e0:
    // 0x2862e0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2862e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2862e4:
    // 0x2862e4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2862e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2862e8:
    // 0x2862e8: 0x8fc205ec  lw          $v0, 0x5EC($fp)
    ctx->pc = 0x2862e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_2862ec:
    // 0x2862ec: 0x248302e0  addiu       $v1, $a0, 0x2E0
    ctx->pc = 0x2862ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
label_2862f0:
    // 0x2862f0: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x2862f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_2862f4:
    // 0x2862f4: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x2862f4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_2862f8:
    // 0x2862f8: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x2862f8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_2862fc:
    // 0x2862fc: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x2862fcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_286300:
    // 0x286300: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x286300u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
label_286304:
    // 0x286304: 0xfc460008  sd          $a2, 0x8($v0)
    ctx->pc = 0x286304u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 6));
label_286308:
    // 0x286308: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x286308u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
label_28630c:
    // 0x28630c: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x28630cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 8));
label_286310:
    // 0x286310: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x286310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_286314:
    // 0x286314: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x286314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_286318:
    // 0x286318: 0x0  nop
    ctx->pc = 0x286318u;
    // NOP
label_28631c:
    // 0x28631c: 0x1483fff4  bne         $a0, $v1, . + 4 + (-0xC << 2)
label_286320:
    if (ctx->pc == 0x286320u) {
        ctx->pc = 0x286324u;
        goto label_286324;
    }
    ctx->pc = 0x28631Cu;
    {
        const bool branch_taken_0x28631c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x28631c) {
            ctx->pc = 0x2862F0u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_2862f0;
        }
    }
    ctx->pc = 0x286324u;
label_286324:
    // 0x286324: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x286324u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_286328:
    // 0x286328: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x286328u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_28632c:
    // 0x28632c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x28632cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
label_286330:
    // 0x286330: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x286330u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
label_286334:
    // 0x286334: 0x27c20690  addiu       $v0, $fp, 0x690
    ctx->pc = 0x286334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1680));
label_286338:
    // 0x286338: 0x8fc405e8  lw          $a0, 0x5E8($fp)
    ctx->pc = 0x286338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
label_28633c:
    // 0x28633c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x28633cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_286340:
    // 0x286340: 0x8fc605ec  lw          $a2, 0x5EC($fp)
    ctx->pc = 0x286340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_286344:
    // 0x286344: 0x8fc705f0  lw          $a3, 0x5F0($fp)
    ctx->pc = 0x286344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1520)));
label_286348:
    // 0x286348: 0xc0a173e  jal         func_285CF8
label_28634c:
    if (ctx->pc == 0x28634Cu) {
        ctx->pc = 0x28634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286348u;
        // 0x28634c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286350u;
        goto label_286350;
    }
    ctx->pc = 0x286348u;
    SET_GPR_U32(ctx, 31, 0x286350u);
    ctx->pc = 0x28634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286348u;
    // 0x28634c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285CF8u, 0x286348u, 0x286350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286350u;
label_286350:
    // 0x286350: 0x8fc605e0  lw          $a2, 0x5E0($fp)
    ctx->pc = 0x286350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1504)));
label_286354:
    // 0x286354: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x286354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
label_286358:
    // 0x286358: 0x8fc805ec  lw          $t0, 0x5EC($fp)
    ctx->pc = 0x286358u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1516)));
label_28635c:
    // 0x28635c: 0x24656380  addiu       $a1, $v1, 0x6380
    ctx->pc = 0x28635cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 25472));
label_286360:
    // 0x286360: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x286360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_286364:
    // 0x286364: 0x27c40690  addiu       $a0, $fp, 0x690
    ctx->pc = 0x286364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1680));
label_286368:
    // 0x286368: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x286368u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_28636c:
    // 0x28636c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x28636cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_286370:
    // 0x286370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x286370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_286374:
    // 0x286374: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x286374u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_286378:
    // 0x286378: 0x10000003  b           . + 4 + (0x3 << 2)
label_28637c:
    if (ctx->pc == 0x28637Cu) {
        ctx->pc = 0x28637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286378u;
        // 0x28637c: 0x8fc205e8  lw          $v0, 0x5E8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286380u;
        goto label_286380;
    }
    ctx->pc = 0x286378u;
    {
        const bool branch_taken_0x286378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286378u;
        // 0x28637c: 0x8fc205e8  lw          $v0, 0x5E8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286378) {
            ctx->pc = 0x286388u;
            goto label_286388;
        }
    }
    ctx->pc = 0x286380u;
label_286380:
    // 0x286380: 0x800008  jr          $a0
label_286384:
    if (ctx->pc == 0x286384u) {
        ctx->pc = 0x286384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286380u;
        // 0x286384: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x286388u;
        goto label_286388;
    }
    ctx->pc = 0x286380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = 0x286384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286380u;
        // 0x286384: 0x3a3e821  addu        $sp, $sp, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286380u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x286388u;
label_286388:
    // 0x286388: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x286388u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_28638c:
    // 0x28638c: 0xdfbf0690  ld          $ra, 0x690($sp)
    ctx->pc = 0x28638cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
label_286390:
    // 0x286390: 0xdfbe0680  ld          $fp, 0x680($sp)
    ctx->pc = 0x286390u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
label_286394:
    // 0x286394: 0xdfb70670  ld          $s7, 0x670($sp)
    ctx->pc = 0x286394u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
label_286398:
    // 0x286398: 0xdfb60660  ld          $s6, 0x660($sp)
    ctx->pc = 0x286398u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
label_28639c:
    // 0x28639c: 0xdfb50650  ld          $s5, 0x650($sp)
    ctx->pc = 0x28639cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
label_2863a0:
    // 0x2863a0: 0xdfb40640  ld          $s4, 0x640($sp)
    ctx->pc = 0x2863a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1600)));
label_2863a4:
    // 0x2863a4: 0xdfb30630  ld          $s3, 0x630($sp)
    ctx->pc = 0x2863a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
label_2863a8:
    // 0x2863a8: 0xdfb20620  ld          $s2, 0x620($sp)
    ctx->pc = 0x2863a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1568)));
label_2863ac:
    // 0x2863ac: 0xdfb10610  ld          $s1, 0x610($sp)
    ctx->pc = 0x2863acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1552)));
label_2863b0:
    // 0x2863b0: 0xdfb00600  ld          $s0, 0x600($sp)
    ctx->pc = 0x2863b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
label_2863b4:
    // 0x2863b4: 0xc7bf06f8  lwc1        $f31, 0x6F8($sp)
    ctx->pc = 0x2863b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_2863b8:
    // 0x2863b8: 0xc7be06f0  lwc1        $f30, 0x6F0($sp)
    ctx->pc = 0x2863b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
label_2863bc:
    // 0x2863bc: 0xc7bd06e8  lwc1        $f29, 0x6E8($sp)
    ctx->pc = 0x2863bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
label_2863c0:
    // 0x2863c0: 0xc7bc06e0  lwc1        $f28, 0x6E0($sp)
    ctx->pc = 0x2863c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
label_2863c4:
    // 0x2863c4: 0xc7bb06d8  lwc1        $f27, 0x6D8($sp)
    ctx->pc = 0x2863c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
label_2863c8:
    // 0x2863c8: 0xc7ba06d0  lwc1        $f26, 0x6D0($sp)
    ctx->pc = 0x2863c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_2863cc:
    // 0x2863cc: 0xc7b906c8  lwc1        $f25, 0x6C8($sp)
    ctx->pc = 0x2863ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_2863d0:
    // 0x2863d0: 0xc7b806c0  lwc1        $f24, 0x6C0($sp)
    ctx->pc = 0x2863d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_2863d4:
    // 0x2863d4: 0xc7b706b8  lwc1        $f23, 0x6B8($sp)
    ctx->pc = 0x2863d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2863d8:
    // 0x2863d8: 0xc7b606b0  lwc1        $f22, 0x6B0($sp)
    ctx->pc = 0x2863d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2863dc:
    // 0x2863dc: 0xc7b506a8  lwc1        $f21, 0x6A8($sp)
    ctx->pc = 0x2863dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2863e0:
    // 0x2863e0: 0xc7b406a0  lwc1        $f20, 0x6A0($sp)
    ctx->pc = 0x2863e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2863e4:
    // 0x2863e4: 0x3e00008  jr          $ra
label_2863e8:
    if (ctx->pc == 0x2863E8u) {
        ctx->pc = 0x2863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2863E4u;
        // 0x2863e8: 0x27bd0700  addiu       $sp, $sp, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2863ECu;
        goto label_2863ec;
    }
    ctx->pc = 0x2863E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2863E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2863E4u;
        // 0x2863e8: 0x27bd0700  addiu       $sp, $sp, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2863E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2863ECu;
label_2863ec:
    // 0x2863ec: 0x0  nop
    ctx->pc = 0x2863ecu;
    // NOP
    ctx->pc = 0x2863f0u;
}
