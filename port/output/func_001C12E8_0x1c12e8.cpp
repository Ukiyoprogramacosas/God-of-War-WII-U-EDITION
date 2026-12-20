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

// Function: func_001C12E8
// Address: 0x1c12e8 - 0x1c1920
void func_001C12E8_0x1c12e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C12E8_0x1c12e8");
#endif

    switch (ctx->pc) {
        case 0x1c1314u: goto label_1c1314;
        case 0x1c132cu: goto label_1c132c;
        case 0x1c1344u: goto label_1c1344;
        case 0x1c134cu: goto label_1c134c;
        case 0x1c1364u: goto label_1c1364;
        case 0x1c137cu: goto label_1c137c;
        case 0x1c1394u: goto label_1c1394;
        case 0x1c13acu: goto label_1c13ac;
        case 0x1c13c4u: goto label_1c13c4;
        case 0x1c13dcu: goto label_1c13dc;
        case 0x1c13f4u: goto label_1c13f4;
        case 0x1c140cu: goto label_1c140c;
        case 0x1c1424u: goto label_1c1424;
        case 0x1c143cu: goto label_1c143c;
        case 0x1c1454u: goto label_1c1454;
        case 0x1c146cu: goto label_1c146c;
        case 0x1c1484u: goto label_1c1484;
        case 0x1c149cu: goto label_1c149c;
        case 0x1c14b4u: goto label_1c14b4;
        case 0x1c14ccu: goto label_1c14cc;
        case 0x1c14e4u: goto label_1c14e4;
        case 0x1c14fcu: goto label_1c14fc;
        case 0x1c1514u: goto label_1c1514;
        case 0x1c152cu: goto label_1c152c;
        case 0x1c1544u: goto label_1c1544;
        case 0x1c155cu: goto label_1c155c;
        case 0x1c1574u: goto label_1c1574;
        case 0x1c158cu: goto label_1c158c;
        case 0x1c15a4u: goto label_1c15a4;
        case 0x1c15bcu: goto label_1c15bc;
        case 0x1c15d4u: goto label_1c15d4;
        case 0x1c15ecu: goto label_1c15ec;
        case 0x1c1604u: goto label_1c1604;
        case 0x1c161cu: goto label_1c161c;
        case 0x1c1634u: goto label_1c1634;
        case 0x1c164cu: goto label_1c164c;
        case 0x1c1650u: goto label_1c1650;
        case 0x1c1658u: goto label_1c1658;
        case 0x1c166cu: goto label_1c166c;
        case 0x1c1688u: goto label_1c1688;
        case 0x1c169cu: goto label_1c169c;
        case 0x1c16b4u: goto label_1c16b4;
        case 0x1c16c8u: goto label_1c16c8;
        case 0x1c16e0u: goto label_1c16e0;
        case 0x1c16f4u: goto label_1c16f4;
        case 0x1c170cu: goto label_1c170c;
        case 0x1c1720u: goto label_1c1720;
        case 0x1c1738u: goto label_1c1738;
        case 0x1c174cu: goto label_1c174c;
        case 0x1c1764u: goto label_1c1764;
        case 0x1c1778u: goto label_1c1778;
        case 0x1c1790u: goto label_1c1790;
        case 0x1c17a4u: goto label_1c17a4;
        case 0x1c17bcu: goto label_1c17bc;
        case 0x1c17d0u: goto label_1c17d0;
        case 0x1c17e8u: goto label_1c17e8;
        case 0x1c17fcu: goto label_1c17fc;
        case 0x1c1814u: goto label_1c1814;
        case 0x1c1828u: goto label_1c1828;
        case 0x1c1840u: goto label_1c1840;
        case 0x1c1854u: goto label_1c1854;
        case 0x1c186cu: goto label_1c186c;
        case 0x1c1880u: goto label_1c1880;
        case 0x1c1898u: goto label_1c1898;
        case 0x1c18acu: goto label_1c18ac;
        case 0x1c18c4u: goto label_1c18c4;
        case 0x1c18d8u: goto label_1c18d8;
        case 0x1c18f4u: goto label_1c18f4;
        default: break;
    }

    ctx->pc = 0x1c12e8u;

    // 0x1c12e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1c12e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1c12ec: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1c12ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x1c12f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1c12f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1c12f4: 0x24525e68  addiu       $s2, $v0, 0x5E68
    ctx->pc = 0x1c12f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 24168));
    // 0x1c12f8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1c12f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1c12fc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1c12fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1c1300: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1304: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1c1304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1c1308: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c1308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c130c: 0xc05f9ae  jal         func_17E6B8
    ctx->pc = 0x1C130Cu;
    SET_GPR_U32(ctx, 31, 0x1C1314u);
    ctx->pc = 0x1C1310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C130Cu;
    // 0x1c1310: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E6B8u, 0x1C130Cu, 0x1C1314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1314u;
label_1c1314:
    // 0x1c1314: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1318: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1318u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c131c: 0x24a55e78  addiu       $a1, $a1, 0x5E78
    ctx->pc = 0x1c131cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24184));
    // 0x1c1320: 0x24c6cd18  addiu       $a2, $a2, -0x32E8
    ctx->pc = 0x1c1320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954264));
    // 0x1c1324: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C1324u;
    SET_GPR_U32(ctx, 31, 0x1C132Cu);
    ctx->pc = 0x1C1328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1324u;
    // 0x1c1328: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C1324u, 0x1C132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C132Cu;
label_1c132c:
    // 0x1c132c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c132cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1330: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1330u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1334: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x1c1334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x1c1338: 0x24c6cd14  addiu       $a2, $a2, -0x32EC
    ctx->pc = 0x1c1338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954260));
    // 0x1c133c: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C133Cu;
    SET_GPR_U32(ctx, 31, 0x1C1344u);
    ctx->pc = 0x1C1340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C133Cu;
    // 0x1c1340: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C133Cu, 0x1C1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1344u;
label_1c1344:
    // 0x1c1344: 0xc05f94a  jal         func_17E528
    ctx->pc = 0x1C1344u;
    SET_GPR_U32(ctx, 31, 0x1C134Cu);
    ctx->pc = 0x1C1348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1344u;
    // 0x1c1348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E528u, 0x1C1344u, 0x1C134Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C134Cu;
label_1c134c:
    // 0x1c134c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c134cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1350: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1354: 0x24a55ea8  addiu       $a1, $a1, 0x5EA8
    ctx->pc = 0x1c1354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24232));
    // 0x1c1358: 0x24c6ccbc  addiu       $a2, $a2, -0x3344
    ctx->pc = 0x1c1358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954172));
    // 0x1c135c: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C135Cu;
    SET_GPR_U32(ctx, 31, 0x1C1364u);
    ctx->pc = 0x1C1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C135Cu;
    // 0x1c1360: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C135Cu, 0x1C1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1364u;
label_1c1364:
    // 0x1c1364: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1368: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1368u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c136c: 0x24a55ec0  addiu       $a1, $a1, 0x5EC0
    ctx->pc = 0x1c136cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24256));
    // 0x1c1370: 0x24c6ccc0  addiu       $a2, $a2, -0x3340
    ctx->pc = 0x1c1370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954176));
    // 0x1c1374: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C1374u;
    SET_GPR_U32(ctx, 31, 0x1C137Cu);
    ctx->pc = 0x1C1378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1374u;
    // 0x1c1378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C1374u, 0x1C137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C137Cu;
label_1c137c:
    // 0x1c137c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c137cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1380: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1380u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1384: 0x24a55ed8  addiu       $a1, $a1, 0x5ED8
    ctx->pc = 0x1c1384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24280));
    // 0x1c1388: 0x24c6ccc4  addiu       $a2, $a2, -0x333C
    ctx->pc = 0x1c1388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954180));
    // 0x1c138c: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C138Cu;
    SET_GPR_U32(ctx, 31, 0x1C1394u);
    ctx->pc = 0x1C1390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C138Cu;
    // 0x1c1390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C138Cu, 0x1C1394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1394u;
label_1c1394:
    // 0x1c1394: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1398: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1398u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c139c: 0x24a55ef8  addiu       $a1, $a1, 0x5EF8
    ctx->pc = 0x1c139cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24312));
    // 0x1c13a0: 0x24c6ccc8  addiu       $a2, $a2, -0x3338
    ctx->pc = 0x1c13a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954184));
    // 0x1c13a4: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C13A4u;
    SET_GPR_U32(ctx, 31, 0x1C13ACu);
    ctx->pc = 0x1C13A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13A4u;
    // 0x1c13a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C13A4u, 0x1C13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13ACu;
label_1c13ac:
    // 0x1c13ac: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c13acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c13b0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c13b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c13b4: 0x24a55f08  addiu       $a1, $a1, 0x5F08
    ctx->pc = 0x1c13b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24328));
    // 0x1c13b8: 0x24c6ccca  addiu       $a2, $a2, -0x3336
    ctx->pc = 0x1c13b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954186));
    // 0x1c13bc: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C13BCu;
    SET_GPR_U32(ctx, 31, 0x1C13C4u);
    ctx->pc = 0x1C13C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13BCu;
    // 0x1c13c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C13BCu, 0x1C13C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13C4u;
label_1c13c4:
    // 0x1c13c4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c13c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c13c8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c13c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c13cc: 0x24a55f18  addiu       $a1, $a1, 0x5F18
    ctx->pc = 0x1c13ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24344));
    // 0x1c13d0: 0x24c6cccc  addiu       $a2, $a2, -0x3334
    ctx->pc = 0x1c13d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954188));
    // 0x1c13d4: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C13D4u;
    SET_GPR_U32(ctx, 31, 0x1C13DCu);
    ctx->pc = 0x1C13D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13D4u;
    // 0x1c13d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C13D4u, 0x1C13DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13DCu;
label_1c13dc:
    // 0x1c13dc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c13dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c13e0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c13e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c13e4: 0x24a55f20  addiu       $a1, $a1, 0x5F20
    ctx->pc = 0x1c13e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24352));
    // 0x1c13e8: 0x24c6ccce  addiu       $a2, $a2, -0x3332
    ctx->pc = 0x1c13e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954190));
    // 0x1c13ec: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C13ECu;
    SET_GPR_U32(ctx, 31, 0x1C13F4u);
    ctx->pc = 0x1C13F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13ECu;
    // 0x1c13f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C13ECu, 0x1C13F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13F4u;
label_1c13f4:
    // 0x1c13f4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c13f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c13f8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c13f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c13fc: 0x24a55f38  addiu       $a1, $a1, 0x5F38
    ctx->pc = 0x1c13fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24376));
    // 0x1c1400: 0x24c6ccd0  addiu       $a2, $a2, -0x3330
    ctx->pc = 0x1c1400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954192));
    // 0x1c1404: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1404u;
    SET_GPR_U32(ctx, 31, 0x1C140Cu);
    ctx->pc = 0x1C1408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1404u;
    // 0x1c1408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1404u, 0x1C140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C140Cu;
label_1c140c:
    // 0x1c140c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c140cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1410: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1414: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x1c1414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x1c1418: 0x24c6ccd2  addiu       $a2, $a2, -0x332E
    ctx->pc = 0x1c1418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954194));
    // 0x1c141c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C141Cu;
    SET_GPR_U32(ctx, 31, 0x1C1424u);
    ctx->pc = 0x1C1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C141Cu;
    // 0x1c1420: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C141Cu, 0x1C1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1424u;
label_1c1424:
    // 0x1c1424: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1428: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1428u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c142c: 0x24a55f48  addiu       $a1, $a1, 0x5F48
    ctx->pc = 0x1c142cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24392));
    // 0x1c1430: 0x24c6ccd4  addiu       $a2, $a2, -0x332C
    ctx->pc = 0x1c1430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954196));
    // 0x1c1434: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1434u;
    SET_GPR_U32(ctx, 31, 0x1C143Cu);
    ctx->pc = 0x1C1438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1434u;
    // 0x1c1438: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1434u, 0x1C143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C143Cu;
label_1c143c:
    // 0x1c143c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c143cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1440: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1440u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1444: 0x24a55f58  addiu       $a1, $a1, 0x5F58
    ctx->pc = 0x1c1444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24408));
    // 0x1c1448: 0x24c6ccd6  addiu       $a2, $a2, -0x332A
    ctx->pc = 0x1c1448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954198));
    // 0x1c144c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C144Cu;
    SET_GPR_U32(ctx, 31, 0x1C1454u);
    ctx->pc = 0x1C1450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C144Cu;
    // 0x1c1450: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C144Cu, 0x1C1454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1454u;
label_1c1454:
    // 0x1c1454: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1458: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c145c: 0x24a55f68  addiu       $a1, $a1, 0x5F68
    ctx->pc = 0x1c145cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24424));
    // 0x1c1460: 0x24c6ccd8  addiu       $a2, $a2, -0x3328
    ctx->pc = 0x1c1460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954200));
    // 0x1c1464: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1464u;
    SET_GPR_U32(ctx, 31, 0x1C146Cu);
    ctx->pc = 0x1C1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1464u;
    // 0x1c1468: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1464u, 0x1C146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C146Cu;
label_1c146c:
    // 0x1c146c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c146cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1470: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1470u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1474: 0x24a55f80  addiu       $a1, $a1, 0x5F80
    ctx->pc = 0x1c1474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24448));
    // 0x1c1478: 0x24c6ccda  addiu       $a2, $a2, -0x3326
    ctx->pc = 0x1c1478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954202));
    // 0x1c147c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C147Cu;
    SET_GPR_U32(ctx, 31, 0x1C1484u);
    ctx->pc = 0x1C1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C147Cu;
    // 0x1c1480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C147Cu, 0x1C1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1484u;
label_1c1484:
    // 0x1c1484: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1488: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1488u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c148c: 0x24a55fa0  addiu       $a1, $a1, 0x5FA0
    ctx->pc = 0x1c148cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24480));
    // 0x1c1490: 0x24c6ccdc  addiu       $a2, $a2, -0x3324
    ctx->pc = 0x1c1490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954204));
    // 0x1c1494: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1494u;
    SET_GPR_U32(ctx, 31, 0x1C149Cu);
    ctx->pc = 0x1C1498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1494u;
    // 0x1c1498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1494u, 0x1C149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C149Cu;
label_1c149c:
    // 0x1c149c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c149cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c14a0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c14a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c14a4: 0x24a55fb8  addiu       $a1, $a1, 0x5FB8
    ctx->pc = 0x1c14a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24504));
    // 0x1c14a8: 0x24c6ccde  addiu       $a2, $a2, -0x3322
    ctx->pc = 0x1c14a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954206));
    // 0x1c14ac: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C14ACu;
    SET_GPR_U32(ctx, 31, 0x1C14B4u);
    ctx->pc = 0x1C14B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14ACu;
    // 0x1c14b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C14ACu, 0x1C14B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14B4u;
label_1c14b4:
    // 0x1c14b4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c14b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c14b8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c14b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c14bc: 0x24a55fd0  addiu       $a1, $a1, 0x5FD0
    ctx->pc = 0x1c14bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24528));
    // 0x1c14c0: 0x24c6cce0  addiu       $a2, $a2, -0x3320
    ctx->pc = 0x1c14c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954208));
    // 0x1c14c4: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C14C4u;
    SET_GPR_U32(ctx, 31, 0x1C14CCu);
    ctx->pc = 0x1C14C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14C4u;
    // 0x1c14c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C14C4u, 0x1C14CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14CCu;
label_1c14cc:
    // 0x1c14cc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c14ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c14d0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c14d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c14d4: 0x24a55fe8  addiu       $a1, $a1, 0x5FE8
    ctx->pc = 0x1c14d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24552));
    // 0x1c14d8: 0x24c6cce2  addiu       $a2, $a2, -0x331E
    ctx->pc = 0x1c14d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954210));
    // 0x1c14dc: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C14DCu;
    SET_GPR_U32(ctx, 31, 0x1C14E4u);
    ctx->pc = 0x1C14E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14DCu;
    // 0x1c14e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C14DCu, 0x1C14E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14E4u;
label_1c14e4:
    // 0x1c14e4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c14e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c14e8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c14e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c14ec: 0x24a56000  addiu       $a1, $a1, 0x6000
    ctx->pc = 0x1c14ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24576));
    // 0x1c14f0: 0x24c6cce4  addiu       $a2, $a2, -0x331C
    ctx->pc = 0x1c14f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954212));
    // 0x1c14f4: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C14F4u;
    SET_GPR_U32(ctx, 31, 0x1C14FCu);
    ctx->pc = 0x1C14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C14F4u;
    // 0x1c14f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C14F4u, 0x1C14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14FCu;
label_1c14fc:
    // 0x1c14fc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c14fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1500: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1504: 0x24a56020  addiu       $a1, $a1, 0x6020
    ctx->pc = 0x1c1504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24608));
    // 0x1c1508: 0x24c6cce6  addiu       $a2, $a2, -0x331A
    ctx->pc = 0x1c1508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954214));
    // 0x1c150c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C150Cu;
    SET_GPR_U32(ctx, 31, 0x1C1514u);
    ctx->pc = 0x1C1510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C150Cu;
    // 0x1c1510: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C150Cu, 0x1C1514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1514u;
label_1c1514:
    // 0x1c1514: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1518: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c151c: 0x24a56030  addiu       $a1, $a1, 0x6030
    ctx->pc = 0x1c151cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24624));
    // 0x1c1520: 0x24c6cce8  addiu       $a2, $a2, -0x3318
    ctx->pc = 0x1c1520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954216));
    // 0x1c1524: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1524u;
    SET_GPR_U32(ctx, 31, 0x1C152Cu);
    ctx->pc = 0x1C1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1524u;
    // 0x1c1528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1524u, 0x1C152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C152Cu;
label_1c152c:
    // 0x1c152c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c152cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1530: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1530u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1534: 0x24a56048  addiu       $a1, $a1, 0x6048
    ctx->pc = 0x1c1534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24648));
    // 0x1c1538: 0x24c6ccea  addiu       $a2, $a2, -0x3316
    ctx->pc = 0x1c1538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954218));
    // 0x1c153c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C153Cu;
    SET_GPR_U32(ctx, 31, 0x1C1544u);
    ctx->pc = 0x1C1540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C153Cu;
    // 0x1c1540: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C153Cu, 0x1C1544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1544u;
label_1c1544:
    // 0x1c1544: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1548: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c154c: 0x24a56050  addiu       $a1, $a1, 0x6050
    ctx->pc = 0x1c154cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24656));
    // 0x1c1550: 0x24c6ccec  addiu       $a2, $a2, -0x3314
    ctx->pc = 0x1c1550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954220));
    // 0x1c1554: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1554u;
    SET_GPR_U32(ctx, 31, 0x1C155Cu);
    ctx->pc = 0x1C1558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1554u;
    // 0x1c1558: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1554u, 0x1C155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C155Cu;
label_1c155c:
    // 0x1c155c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c155cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1560: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1560u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1564: 0x24a56068  addiu       $a1, $a1, 0x6068
    ctx->pc = 0x1c1564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24680));
    // 0x1c1568: 0x24c6ccee  addiu       $a2, $a2, -0x3312
    ctx->pc = 0x1c1568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954222));
    // 0x1c156c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C156Cu;
    SET_GPR_U32(ctx, 31, 0x1C1574u);
    ctx->pc = 0x1C1570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C156Cu;
    // 0x1c1570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C156Cu, 0x1C1574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1574u;
label_1c1574:
    // 0x1c1574: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1578: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1578u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c157c: 0x24a56070  addiu       $a1, $a1, 0x6070
    ctx->pc = 0x1c157cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24688));
    // 0x1c1580: 0x24c6ccf0  addiu       $a2, $a2, -0x3310
    ctx->pc = 0x1c1580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954224));
    // 0x1c1584: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C1584u;
    SET_GPR_U32(ctx, 31, 0x1C158Cu);
    ctx->pc = 0x1C1588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1584u;
    // 0x1c1588: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C1584u, 0x1C158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C158Cu;
label_1c158c:
    // 0x1c158c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c158cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1590: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1594: 0x24a56088  addiu       $a1, $a1, 0x6088
    ctx->pc = 0x1c1594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24712));
    // 0x1c1598: 0x24c6ccf4  addiu       $a2, $a2, -0x330C
    ctx->pc = 0x1c1598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954228));
    // 0x1c159c: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C159Cu;
    SET_GPR_U32(ctx, 31, 0x1C15A4u);
    ctx->pc = 0x1C15A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C159Cu;
    // 0x1c15a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C159Cu, 0x1C15A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15A4u;
label_1c15a4:
    // 0x1c15a4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c15a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c15a8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c15a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c15ac: 0x24a56098  addiu       $a1, $a1, 0x6098
    ctx->pc = 0x1c15acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24728));
    // 0x1c15b0: 0x24c6ccf8  addiu       $a2, $a2, -0x3308
    ctx->pc = 0x1c15b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954232));
    // 0x1c15b4: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C15B4u;
    SET_GPR_U32(ctx, 31, 0x1C15BCu);
    ctx->pc = 0x1C15B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15B4u;
    // 0x1c15b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C15B4u, 0x1C15BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15BCu;
label_1c15bc:
    // 0x1c15bc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c15bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c15c0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c15c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c15c4: 0x24a560a8  addiu       $a1, $a1, 0x60A8
    ctx->pc = 0x1c15c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24744));
    // 0x1c15c8: 0x24c6ccfc  addiu       $a2, $a2, -0x3304
    ctx->pc = 0x1c15c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954236));
    // 0x1c15cc: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C15CCu;
    SET_GPR_U32(ctx, 31, 0x1C15D4u);
    ctx->pc = 0x1C15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15CCu;
    // 0x1c15d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C15CCu, 0x1C15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15D4u;
label_1c15d4:
    // 0x1c15d4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c15d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c15d8: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c15d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c15dc: 0x24a560b8  addiu       $a1, $a1, 0x60B8
    ctx->pc = 0x1c15dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24760));
    // 0x1c15e0: 0x24c6cd00  addiu       $a2, $a2, -0x3300
    ctx->pc = 0x1c15e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954240));
    // 0x1c15e4: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C15E4u;
    SET_GPR_U32(ctx, 31, 0x1C15ECu);
    ctx->pc = 0x1C15E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15E4u;
    // 0x1c15e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C15E4u, 0x1C15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15ECu;
label_1c15ec:
    // 0x1c15ec: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c15ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c15f0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c15f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c15f4: 0x24a560c8  addiu       $a1, $a1, 0x60C8
    ctx->pc = 0x1c15f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24776));
    // 0x1c15f8: 0x24c6cd04  addiu       $a2, $a2, -0x32FC
    ctx->pc = 0x1c15f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954244));
    // 0x1c15fc: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C15FCu;
    SET_GPR_U32(ctx, 31, 0x1C1604u);
    ctx->pc = 0x1C1600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15FCu;
    // 0x1c1600: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C15FCu, 0x1C1604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1604u;
label_1c1604:
    // 0x1c1604: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1608: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1608u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c160c: 0x24a560d8  addiu       $a1, $a1, 0x60D8
    ctx->pc = 0x1c160cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24792));
    // 0x1c1610: 0x24c6cd08  addiu       $a2, $a2, -0x32F8
    ctx->pc = 0x1c1610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954248));
    // 0x1c1614: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C1614u;
    SET_GPR_U32(ctx, 31, 0x1C161Cu);
    ctx->pc = 0x1C1618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1614u;
    // 0x1c1618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C1614u, 0x1C161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C161Cu;
label_1c161c:
    // 0x1c161c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c161cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1620: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1620u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c1624: 0x24a560e8  addiu       $a1, $a1, 0x60E8
    ctx->pc = 0x1c1624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24808));
    // 0x1c1628: 0x24c6cd0c  addiu       $a2, $a2, -0x32F4
    ctx->pc = 0x1c1628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954252));
    // 0x1c162c: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C162Cu;
    SET_GPR_U32(ctx, 31, 0x1C1634u);
    ctx->pc = 0x1C1630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C162Cu;
    // 0x1c1630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C162Cu, 0x1C1634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1634u;
label_1c1634:
    // 0x1c1634: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1638: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1c1638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x1c163c: 0x24a56100  addiu       $a1, $a1, 0x6100
    ctx->pc = 0x1c163cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24832));
    // 0x1c1640: 0x24c6cd10  addiu       $a2, $a2, -0x32F0
    ctx->pc = 0x1c1640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954256));
    // 0x1c1644: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C1644u;
    SET_GPR_U32(ctx, 31, 0x1C164Cu);
    ctx->pc = 0x1C1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1644u;
    // 0x1c1648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C1644u, 0x1C164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C164Cu;
label_1c164c:
    // 0x1c164c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c164cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1c1650:
    // 0x1c1650: 0xc05f94a  jal         func_17E528
    ctx->pc = 0x1C1650u;
    SET_GPR_U32(ctx, 31, 0x1C1658u);
    ctx->pc = 0x1C1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1650u;
    // 0x1c1654: 0x24110024  addiu       $s1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E528u, 0x1C1650u, 0x1C1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1658u;
label_1c1658:
    // 0x1c1658: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c165c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1660: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1664: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1664u;
    SET_GPR_U32(ctx, 31, 0x1C166Cu);
    ctx->pc = 0x1C1668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1664u;
    // 0x1c1668: 0x24a56118  addiu       $a1, $a1, 0x6118 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1664u, 0x1C166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C166Cu;
label_1c166c:
    // 0x1c166c: 0x2713018  mult        $a2, $s3, $s1
    ctx->pc = 0x1c166cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1c1670: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x1c1670u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x1c1674: 0x26102740  addiu       $s0, $s0, 0x2740
    ctx->pc = 0x1c1674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10048));
    // 0x1c1678: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c167c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c167cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1680: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1680u;
    SET_GPR_U32(ctx, 31, 0x1C1688u);
    ctx->pc = 0x1C1684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1680u;
    // 0x1c1684: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1680u, 0x1C1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1688u;
label_1c1688:
    // 0x1c1688: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c168c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c168cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1690: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1694: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1694u;
    SET_GPR_U32(ctx, 31, 0x1C169Cu);
    ctx->pc = 0x1C1698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1694u;
    // 0x1c1698: 0x24a56128  addiu       $a1, $a1, 0x6128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1694u, 0x1C169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C169Cu;
label_1c169c:
    // 0x1c169c: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c169cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c16a0: 0x26060002  addiu       $a2, $s0, 0x2
    ctx->pc = 0x1c16a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1c16a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c16a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c16a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16ac: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C16ACu;
    SET_GPR_U32(ctx, 31, 0x1C16B4u);
    ctx->pc = 0x1C16B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16ACu;
    // 0x1c16b0: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C16ACu, 0x1C16B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C16B4u;
label_1c16b4:
    // 0x1c16b4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c16b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c16b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c16b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c16bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16c0: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C16C0u;
    SET_GPR_U32(ctx, 31, 0x1C16C8u);
    ctx->pc = 0x1C16C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16C0u;
    // 0x1c16c4: 0x24a56140  addiu       $a1, $a1, 0x6140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C16C0u, 0x1C16C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C16C8u;
label_1c16c8:
    // 0x1c16c8: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c16c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c16cc: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x1c16ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c16d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c16d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c16d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16d8: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C16D8u;
    SET_GPR_U32(ctx, 31, 0x1C16E0u);
    ctx->pc = 0x1C16DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16D8u;
    // 0x1c16dc: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C16D8u, 0x1C16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C16E0u;
label_1c16e0:
    // 0x1c16e0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c16e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c16e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c16e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c16e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c16ec: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C16ECu;
    SET_GPR_U32(ctx, 31, 0x1C16F4u);
    ctx->pc = 0x1C16F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16ECu;
    // 0x1c16f0: 0x24a56150  addiu       $a1, $a1, 0x6150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C16ECu, 0x1C16F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C16F4u;
label_1c16f4:
    // 0x1c16f4: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c16f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c16f8: 0x26060006  addiu       $a2, $s0, 0x6
    ctx->pc = 0x1c16f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x1c16fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c16fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1700: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1704: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1704u;
    SET_GPR_U32(ctx, 31, 0x1C170Cu);
    ctx->pc = 0x1C1708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1704u;
    // 0x1c1708: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1704u, 0x1C170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C170Cu;
label_1c170c:
    // 0x1c170c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c170cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1710: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1714: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1718: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1718u;
    SET_GPR_U32(ctx, 31, 0x1C1720u);
    ctx->pc = 0x1C171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1718u;
    // 0x1c171c: 0x24a56160  addiu       $a1, $a1, 0x6160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1718u, 0x1C1720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1720u;
label_1c1720:
    // 0x1c1720: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c1720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c1724: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x1c1724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1c1728: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c172c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c172cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1730: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1730u;
    SET_GPR_U32(ctx, 31, 0x1C1738u);
    ctx->pc = 0x1C1734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1730u;
    // 0x1c1734: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1730u, 0x1C1738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1738u;
label_1c1738:
    // 0x1c1738: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c173c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c173cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1740: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1744: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1744u;
    SET_GPR_U32(ctx, 31, 0x1C174Cu);
    ctx->pc = 0x1C1748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1744u;
    // 0x1c1748: 0x24a56170  addiu       $a1, $a1, 0x6170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1744u, 0x1C174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C174Cu;
label_1c174c:
    // 0x1c174c: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c174cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c1750: 0x2606000a  addiu       $a2, $s0, 0xA
    ctx->pc = 0x1c1750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x1c1754: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1758: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c175c: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C175Cu;
    SET_GPR_U32(ctx, 31, 0x1C1764u);
    ctx->pc = 0x1C1760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C175Cu;
    // 0x1c1760: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C175Cu, 0x1C1764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1764u;
label_1c1764:
    // 0x1c1764: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1768: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c176c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c176cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1770: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1770u;
    SET_GPR_U32(ctx, 31, 0x1C1778u);
    ctx->pc = 0x1C1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1770u;
    // 0x1c1774: 0x24a56180  addiu       $a1, $a1, 0x6180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1770u, 0x1C1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1778u;
label_1c1778:
    // 0x1c1778: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c1778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c177c: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x1c177cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1c1780: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1784: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1788: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1788u;
    SET_GPR_U32(ctx, 31, 0x1C1790u);
    ctx->pc = 0x1C178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1788u;
    // 0x1c178c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1788u, 0x1C1790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1790u;
label_1c1790:
    // 0x1c1790: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1794: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1798: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c179c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C179Cu;
    SET_GPR_U32(ctx, 31, 0x1C17A4u);
    ctx->pc = 0x1C17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C179Cu;
    // 0x1c17a0: 0x24a56190  addiu       $a1, $a1, 0x6190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C179Cu, 0x1C17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17A4u;
label_1c17a4:
    // 0x1c17a4: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c17a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c17a8: 0x2606000e  addiu       $a2, $s0, 0xE
    ctx->pc = 0x1c17a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
    // 0x1c17ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c17acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c17b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17b4: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C17B4u;
    SET_GPR_U32(ctx, 31, 0x1C17BCu);
    ctx->pc = 0x1C17B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17B4u;
    // 0x1c17b8: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C17B4u, 0x1C17BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17BCu;
label_1c17bc:
    // 0x1c17bc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c17bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c17c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c17c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c17c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17c8: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C17C8u;
    SET_GPR_U32(ctx, 31, 0x1C17D0u);
    ctx->pc = 0x1C17CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17C8u;
    // 0x1c17cc: 0x24a561a0  addiu       $a1, $a1, 0x61A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C17C8u, 0x1C17D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17D0u;
label_1c17d0:
    // 0x1c17d0: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c17d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c17d4: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x1c17d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1c17d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c17d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c17dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17e0: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C17E0u;
    SET_GPR_U32(ctx, 31, 0x1C17E8u);
    ctx->pc = 0x1C17E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17E0u;
    // 0x1c17e4: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C17E0u, 0x1C17E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17E8u;
label_1c17e8:
    // 0x1c17e8: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c17e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c17ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c17ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c17f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c17f4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C17F4u;
    SET_GPR_U32(ctx, 31, 0x1C17FCu);
    ctx->pc = 0x1C17F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C17F4u;
    // 0x1c17f8: 0x24a561b0  addiu       $a1, $a1, 0x61B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C17F4u, 0x1C17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17FCu;
label_1c17fc:
    // 0x1c17fc: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c17fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c1800: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x1c1800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1c1804: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c180c: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C180Cu;
    SET_GPR_U32(ctx, 31, 0x1C1814u);
    ctx->pc = 0x1C1810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C180Cu;
    // 0x1c1810: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C180Cu, 0x1C1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1814u;
label_1c1814:
    // 0x1c1814: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1818: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c181c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c181cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1820: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1820u;
    SET_GPR_U32(ctx, 31, 0x1C1828u);
    ctx->pc = 0x1C1824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1820u;
    // 0x1c1824: 0x24a561c0  addiu       $a1, $a1, 0x61C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1820u, 0x1C1828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1828u;
label_1c1828:
    // 0x1c1828: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c1828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c182c: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x1c182cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x1c1830: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1838: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1838u;
    SET_GPR_U32(ctx, 31, 0x1C1840u);
    ctx->pc = 0x1C183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1838u;
    // 0x1c183c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1838u, 0x1C1840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1840u;
label_1c1840:
    // 0x1c1840: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1848: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c184c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C184Cu;
    SET_GPR_U32(ctx, 31, 0x1C1854u);
    ctx->pc = 0x1C1850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C184Cu;
    // 0x1c1850: 0x24a561d8  addiu       $a1, $a1, 0x61D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C184Cu, 0x1C1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1854u;
label_1c1854:
    // 0x1c1854: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c1854u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c1858: 0x2606001a  addiu       $a2, $s0, 0x1A
    ctx->pc = 0x1c1858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 26));
    // 0x1c185c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c185cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c1860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1864: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1864u;
    SET_GPR_U32(ctx, 31, 0x1C186Cu);
    ctx->pc = 0x1C1868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1864u;
    // 0x1c1868: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1864u, 0x1C186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C186Cu;
label_1c186c:
    // 0x1c186c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c186cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c1870: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c1870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1874: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c1874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1878: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C1878u;
    SET_GPR_U32(ctx, 31, 0x1C1880u);
    ctx->pc = 0x1C187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1878u;
    // 0x1c187c: 0x24a561f0  addiu       $a1, $a1, 0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C1878u, 0x1C1880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1880u;
label_1c1880:
    // 0x1c1880: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c1880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c1884: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x1c1884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x1c1888: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c1888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c188c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c188cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1890: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C1890u;
    SET_GPR_U32(ctx, 31, 0x1C1898u);
    ctx->pc = 0x1C1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1890u;
    // 0x1c1894: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C1890u, 0x1C1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1898u;
label_1c1898:
    // 0x1c1898: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c1898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c189c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c189cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c18a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18a4: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C18A4u;
    SET_GPR_U32(ctx, 31, 0x1C18ACu);
    ctx->pc = 0x1C18A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18A4u;
    // 0x1c18a8: 0x24a56208  addiu       $a1, $a1, 0x6208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C18A4u, 0x1C18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18ACu;
label_1c18ac:
    // 0x1c18ac: 0x2711018  mult        $v0, $s3, $s1
    ctx->pc = 0x1c18acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c18b0: 0x2606001e  addiu       $a2, $s0, 0x1E
    ctx->pc = 0x1c18b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 30));
    // 0x1c18b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c18b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c18b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18bc: 0xc05f7bc  jal         func_17DEF0
    ctx->pc = 0x1C18BCu;
    SET_GPR_U32(ctx, 31, 0x1C18C4u);
    ctx->pc = 0x1C18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18BCu;
    // 0x1c18c0: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DEF0u, 0x1C18BCu, 0x1C18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18C4u;
label_1c18c4:
    // 0x1c18c4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1c18c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1c18c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c18c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c18ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18d0: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x1C18D0u;
    SET_GPR_U32(ctx, 31, 0x1C18D8u);
    ctx->pc = 0x1C18D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18D0u;
    // 0x1c18d4: 0x24a56220  addiu       $a1, $a1, 0x6220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1C18D0u, 0x1C18D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18D8u;
label_1c18d8:
    // 0x1c18d8: 0x2718818  mult        $s1, $s3, $s1
    ctx->pc = 0x1c18d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1c18dc: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1c18dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1c18e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c18e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c18e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c18e8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c18e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c18ec: 0xc05f6cc  jal         func_17DB30
    ctx->pc = 0x1C18ECu;
    SET_GPR_U32(ctx, 31, 0x1C18F4u);
    ctx->pc = 0x1C18F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C18ECu;
    // 0x1c18f0: 0x2303021  addu        $a2, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB30u, 0x1C18ECu, 0x1C18F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18F4u;
label_1c18f4:
    // 0x1c18f4: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1c18f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c18f8: 0x1440ff55  bnez        $v0, . + 4 + (-0xAB << 2)
    ctx->pc = 0x1C18F8u;
    {
        const bool branch_taken_0x1c18f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C18F8u;
        // 0x1c18fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c18f8) {
            ctx->pc = 0x1C1650u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1c1650;
        }
    }
    ctx->pc = 0x1C1900u;
    // 0x1c1900: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1c1900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c1904: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1c1904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c1908: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1c1908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c190c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1c190cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1910: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c1910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c1914: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1914u;
        // 0x1c1918: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C191Cu;
    // 0x1c191c: 0x0  nop
    ctx->pc = 0x1c191cu;
    // NOP
    ctx->pc = 0x1c1920u;
}
