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

// Function: func_0024D160
// Address: 0x24d160 - 0x24d2f0
void func_0024D160_0x24d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D160_0x24d160");
#endif

    switch (ctx->pc) {
        case 0x24d1a4u: goto label_24d1a4;
        case 0x24d1acu: goto label_24d1ac;
        case 0x24d1e8u: goto label_24d1e8;
        case 0x24d1f4u: goto label_24d1f4;
        case 0x24d1fcu: goto label_24d1fc;
        case 0x24d218u: goto label_24d218;
        case 0x24d258u: goto label_24d258;
        case 0x24d274u: goto label_24d274;
        case 0x24d280u: goto label_24d280;
        case 0x24d2a4u: goto label_24d2a4;
        case 0x24d2b0u: goto label_24d2b0;
        case 0x24d2b8u: goto label_24d2b8;
        default: break;
    }

    ctx->pc = 0x24d160u;

    // 0x24d160: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x24d160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x24d164: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x24d164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x24d168: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x24d168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x24d16c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24d16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d170: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x24d170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x24d174: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x24d174u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d178: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x24d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x24d17c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x24d17cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d180: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x24d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x24d184: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x24d184u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d188: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x24d188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x24d18c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x24d18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x24d190: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x24d190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x24d194: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24d194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x24d198: 0x8c44ec4c  lw          $a0, -0x13B4($v0)
    ctx->pc = 0x24d198u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32EC4Cu));
    // 0x24d19c: 0xc04f856  jal         func_13E158
    ctx->pc = 0x24D19Cu;
    SET_GPR_U32(ctx, 31, 0x24D1A4u);
    ctx->pc = 0x24D1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D19Cu;
    // 0x24d1a0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x24D19Cu, 0x24D1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1A4u;
label_24d1a4:
    // 0x24d1a4: 0xc062b9a  jal         func_18AE68
    ctx->pc = 0x24D1A4u;
    SET_GPR_U32(ctx, 31, 0x24D1ACu);
    ctx->pc = 0x24D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1A4u;
    // 0x24d1a8: 0x240400bc  addiu       $a0, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE68u, 0x24D1A4u, 0x24D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1ACu;
label_24d1ac:
    // 0x24d1ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24d1acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d1b8: 0xa6510012  sh          $s1, 0x12($s2)
    ctx->pc = 0x24d1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 18), (uint16_t)GPR_U32(ctx, 17));
    // 0x24d1bc: 0x2442a1b0  addiu       $v0, $v0, -0x5E50
    ctx->pc = 0x24d1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x24d1c0: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x24d1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x24d1c4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x24d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x24d1c8: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x24d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x24d1cc: 0xa6400010  sh          $zero, 0x10($s2)
    ctx->pc = 0x24d1ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d1d0: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x24d1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    // 0x24d1d4: 0xae50003c  sw          $s0, 0x3C($s2)
    ctx->pc = 0x24d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 16));
    // 0x24d1d8: 0xae500028  sw          $s0, 0x28($s2)
    ctx->pc = 0x24d1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 16));
    // 0x24d1dc: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x24d1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x24d1e0: 0xc05f9de  jal         func_17E778
    ctx->pc = 0x24D1E0u;
    SET_GPR_U32(ctx, 31, 0x24D1E8u);
    ctx->pc = 0x24D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1E0u;
    // 0x24d1e4: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E778u, 0x24D1E0u, 0x24D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1E8u;
label_24d1e8:
    // 0x24d1e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x24d1e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1ec: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x24D1ECu;
    SET_GPR_U32(ctx, 31, 0x24D1F4u);
    ctx->pc = 0x24D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1ECu;
    // 0x24d1f0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x24D1ECu, 0x24D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1F4u;
label_24d1f4:
    // 0x24d1f4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x24D1F4u;
    SET_GPR_U32(ctx, 31, 0x24D1FCu);
    ctx->pc = 0x24D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1F4u;
    // 0x24d1f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x24D1F4u, 0x24D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1FCu;
label_24d1fc:
    // 0x24d1fc: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x24d1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x24d200: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x24d200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x24d204: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x24d204u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x24d208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d20c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24d20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d210: 0xc060284  jal         func_180A10
    ctx->pc = 0x24D210u;
    SET_GPR_U32(ctx, 31, 0x24D218u);
    ctx->pc = 0x24D214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D210u;
    // 0x24d214: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A10u, 0x24D210u, 0x24D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D218u;
label_24d218:
    // 0x24d218: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x24d218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x24d21c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d220: 0x8c64c74c  lw          $a0, -0x38B4($v1)
    ctx->pc = 0x24d220u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C74Cu));
    // 0x24d224: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x24d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x24d228: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d22c: 0xa630001c  sh          $s0, 0x1C($s1)
    ctx->pc = 0x24d22cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 16));
    // 0x24d230: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x24d230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x24d234: 0xa6200020  sh          $zero, 0x20($s1)
    ctx->pc = 0x24d234u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d238: 0xa6200022  sh          $zero, 0x22($s1)
    ctx->pc = 0x24d238u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x24d23c: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x24d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x24d240: 0xa630001e  sh          $s0, 0x1E($s1)
    ctx->pc = 0x24d240u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 16));
    // 0x24d244: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x24d244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x24d248: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24D248u;
    {
        const bool branch_taken_0x24d248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D248u;
        // 0x24d24c: 0xae240010  sw          $a0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d248) {
            ctx->pc = 0x24D258u;
            goto label_24d258;
        }
    }
    ctx->pc = 0x24D250u;
    // 0x24d250: 0xc05fb38  jal         func_17ECE0
    ctx->pc = 0x24D250u;
    SET_GPR_U32(ctx, 31, 0x24D258u);
    ctx->pc = 0x24D254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D250u;
    // 0x24d254: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECE0u, 0x24D250u, 0x24D258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D258u;
label_24d258:
    // 0x24d258: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d25c: 0xae360024  sw          $s6, 0x24($s1)
    ctx->pc = 0x24d25cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 22));
    // 0x24d260: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x24d260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
    // 0x24d264: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24d264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d268: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d26c: 0xc05fd12  jal         func_17F448
    ctx->pc = 0x24D26Cu;
    SET_GPR_U32(ctx, 31, 0x24D274u);
    ctx->pc = 0x24D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D26Cu;
    // 0x24d270: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F448u, 0x24D26Cu, 0x24D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D274u;
label_24d274:
    // 0x24d274: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24d274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d278: 0xc08f1e0  jal         func_23C780
    ctx->pc = 0x24D278u;
    SET_GPR_U32(ctx, 31, 0x24D280u);
    ctx->pc = 0x24D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D278u;
    // 0x24d27c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C780u, 0x24D278u, 0x24D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D280u;
label_24d280:
    // 0x24d280: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24d280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24d284: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x24d284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x24d288: 0x24420de8  addiu       $v0, $v0, 0xDE8
    ctx->pc = 0x24d288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3560));
    // 0x24d28c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x24d28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d290: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x24d290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d298: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24d298u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24d29c: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x24D29Cu;
    SET_GPR_U32(ctx, 31, 0x24D2A4u);
    ctx->pc = 0x24D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D29Cu;
    // 0x24d2a0: 0x24a58920  addiu       $a1, $a1, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x24D29Cu, 0x24D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2A4u;
label_24d2a4:
    // 0x24d2a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24d2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2a8: 0xc062e14  jal         func_18B850
    ctx->pc = 0x24D2A8u;
    SET_GPR_U32(ctx, 31, 0x24D2B0u);
    ctx->pc = 0x24D2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D2A8u;
    // 0x24d2ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B850u, 0x24D2A8u, 0x24D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2B0u;
label_24d2b0:
    // 0x24d2b0: 0xc04f860  jal         func_13E180
    ctx->pc = 0x24D2B0u;
    SET_GPR_U32(ctx, 31, 0x24D2B8u);
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x24D2B0u, 0x24D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D2B8u;
label_24d2b8:
    // 0x24d2b8: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x24d2b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x24d2bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x24d2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d2c0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x24d2c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24d2c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24d2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24d2c8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x24d2c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24d2cc: 0xa6430010  sh          $v1, 0x10($s2)
    ctx->pc = 0x24d2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x24d2d0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x24d2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24d2d4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x24d2d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24d2d8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x24d2d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24d2dc: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x24d2dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24d2e0: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x24d2e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24d2e4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x24d2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24d2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24D2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2E8u;
        // 0x24d2ec: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D2F0u;
}
