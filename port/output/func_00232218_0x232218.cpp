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

// Function: func_00232218
// Address: 0x232218 - 0x232318
void func_00232218_0x232218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232218_0x232218");
#endif

    switch (ctx->pc) {
        case 0x232218u: goto label_232218;
        case 0x23221cu: goto label_23221c;
        case 0x232220u: goto label_232220;
        case 0x232224u: goto label_232224;
        case 0x232228u: goto label_232228;
        case 0x23222cu: goto label_23222c;
        case 0x232230u: goto label_232230;
        case 0x232234u: goto label_232234;
        case 0x232238u: goto label_232238;
        case 0x23223cu: goto label_23223c;
        case 0x232240u: goto label_232240;
        case 0x232244u: goto label_232244;
        case 0x232248u: goto label_232248;
        case 0x23224cu: goto label_23224c;
        case 0x232250u: goto label_232250;
        case 0x232254u: goto label_232254;
        case 0x232258u: goto label_232258;
        case 0x23225cu: goto label_23225c;
        case 0x232260u: goto label_232260;
        case 0x232264u: goto label_232264;
        case 0x232268u: goto label_232268;
        case 0x23226cu: goto label_23226c;
        case 0x232270u: goto label_232270;
        case 0x232274u: goto label_232274;
        case 0x232278u: goto label_232278;
        case 0x23227cu: goto label_23227c;
        case 0x232280u: goto label_232280;
        case 0x232284u: goto label_232284;
        case 0x232288u: goto label_232288;
        case 0x23228cu: goto label_23228c;
        case 0x232290u: goto label_232290;
        case 0x232294u: goto label_232294;
        case 0x232298u: goto label_232298;
        case 0x23229cu: goto label_23229c;
        case 0x2322a0u: goto label_2322a0;
        case 0x2322a4u: goto label_2322a4;
        case 0x2322a8u: goto label_2322a8;
        case 0x2322acu: goto label_2322ac;
        case 0x2322b0u: goto label_2322b0;
        case 0x2322b4u: goto label_2322b4;
        case 0x2322b8u: goto label_2322b8;
        case 0x2322bcu: goto label_2322bc;
        case 0x2322c0u: goto label_2322c0;
        case 0x2322c4u: goto label_2322c4;
        case 0x2322c8u: goto label_2322c8;
        case 0x2322ccu: goto label_2322cc;
        case 0x2322d0u: goto label_2322d0;
        case 0x2322d4u: goto label_2322d4;
        case 0x2322d8u: goto label_2322d8;
        case 0x2322dcu: goto label_2322dc;
        case 0x2322e0u: goto label_2322e0;
        case 0x2322e4u: goto label_2322e4;
        case 0x2322e8u: goto label_2322e8;
        case 0x2322ecu: goto label_2322ec;
        case 0x2322f0u: goto label_2322f0;
        case 0x2322f4u: goto label_2322f4;
        case 0x2322f8u: goto label_2322f8;
        case 0x2322fcu: goto label_2322fc;
        case 0x232300u: goto label_232300;
        case 0x232304u: goto label_232304;
        case 0x232308u: goto label_232308;
        case 0x23230cu: goto label_23230c;
        case 0x232310u: goto label_232310;
        case 0x232314u: goto label_232314;
        default: break;
    }

    ctx->pc = 0x232218u;

label_232218:
    // 0x232218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23221c:
    // 0x23221c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_232220:
    // 0x232220: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_232224:
    // 0x232224: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x232224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_232228:
    // 0x232228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23222c:
    // 0x23222c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23222cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232230:
    // 0x232230: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x232230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_232234:
    // 0x232234: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x232234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_232238:
    // 0x232238: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x232238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_23223c:
    // 0x23223c: 0x40f809  jalr        $v0
label_232240:
    if (ctx->pc == 0x232240u) {
        ctx->pc = 0x232240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23223Cu;
        // 0x232240: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232244u;
        goto label_232244;
    }
    ctx->pc = 0x23223Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232244u);
        ctx->pc = 0x232240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23223Cu;
        // 0x232240: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23223Cu, 0x232244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232244u;
label_232244:
    // 0x232244: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_232248:
    if (ctx->pc == 0x232248u) {
        ctx->pc = 0x232248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232244u;
        // 0x232248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23224Cu;
        goto label_23224c;
    }
    ctx->pc = 0x232244u;
    {
        const bool branch_taken_0x232244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232244u;
        // 0x232248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232244) {
            ctx->pc = 0x232304u;
            goto label_232304;
        }
    }
    ctx->pc = 0x23224Cu;
label_23224c:
    // 0x23224c: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x23224cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_232250:
    // 0x232250: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x232250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_232254:
    // 0x232254: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x232254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_232258:
    // 0x232258: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
label_23225c:
    if (ctx->pc == 0x23225Cu) {
        ctx->pc = 0x23225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232258u;
        // 0x23225c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232260u;
        goto label_232260;
    }
    ctx->pc = 0x232258u;
    {
        const bool branch_taken_0x232258 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x23225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232258u;
        // 0x23225c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232258) {
            ctx->pc = 0x232280u;
            goto label_232280;
        }
    }
    ctx->pc = 0x232260u;
label_232260:
    // 0x232260: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x232260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_232264:
    // 0x232264: 0x0  nop
    ctx->pc = 0x232264u;
    // NOP
label_232268:
    // 0x232268: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
label_23226c:
    if (ctx->pc == 0x23226Cu) {
        ctx->pc = 0x23226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232268u;
        // 0x23226c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232270u;
        goto label_232270;
    }
    ctx->pc = 0x232268u;
    {
        const bool branch_taken_0x232268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232268u;
        // 0x23226c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232268) {
            ctx->pc = 0x232280u;
            goto label_232280;
        }
    }
    ctx->pc = 0x232270u;
label_232270:
    // 0x232270: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x232270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_232274:
    // 0x232274: 0x54a3fffc  bnel        $a1, $v1, . + 4 + (-0x4 << 2)
label_232278:
    if (ctx->pc == 0x232278u) {
        ctx->pc = 0x232278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232274u;
        // 0x232278: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23227Cu;
        goto label_23227c;
    }
    ctx->pc = 0x232274u;
    {
        const bool branch_taken_0x232274 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x232274) {
            ctx->pc = 0x232278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232274u;
            // 0x232278: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232268u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_232268;
        }
    }
    ctx->pc = 0x23227Cu;
label_23227c:
    // 0x23227c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23227cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232280:
    // 0x232280: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x232280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_232284:
    // 0x232284: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x232284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_232288:
    // 0x232288: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x232288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_23228c:
    // 0x23228c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x23228cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_232290:
    // 0x232290: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x232290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_232294:
    // 0x232294: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x232294u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_232298:
    // 0x232298: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x232298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_23229c:
    // 0x23229c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x23229cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2322a0:
    // 0x2322a0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2322a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_2322a4:
    // 0x2322a4: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x2322a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_2322a8:
    // 0x2322a8: 0xc04f6c6  jal         func_13DB18
label_2322ac:
    if (ctx->pc == 0x2322ACu) {
        ctx->pc = 0x2322ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322A8u;
        // 0x2322ac: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322B0u;
        goto label_2322b0;
    }
    ctx->pc = 0x2322A8u;
    SET_GPR_U32(ctx, 31, 0x2322B0u);
    ctx->pc = 0x2322ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322A8u;
    // 0x2322ac: 0xace00004  sw          $zero, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2322A8u, 0x2322B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322B0u;
label_2322b0:
    // 0x2322b0: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x2322b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_2322b4:
    // 0x2322b4: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x2322b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_2322b8:
    // 0x2322b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2322b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2322bc:
    // 0x2322bc: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x2322bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
label_2322c0:
    // 0x2322c0: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x2322c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_2322c4:
    // 0x2322c4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_2322c8:
    if (ctx->pc == 0x2322C8u) {
        ctx->pc = 0x2322C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322C4u;
        // 0x2322c8: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322CCu;
        goto label_2322cc;
    }
    ctx->pc = 0x2322C4u;
    {
        const bool branch_taken_0x2322c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2322C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322C4u;
        // 0x2322c8: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322c4) {
            ctx->pc = 0x2322F8u;
            goto label_2322f8;
        }
    }
    ctx->pc = 0x2322CCu;
label_2322cc:
    // 0x2322cc: 0x3082fffa  andi        $v0, $a0, 0xFFFA
    ctx->pc = 0x2322ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65530);
label_2322d0:
    // 0x2322d0: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x2322d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2322d4:
    // 0x2322d4: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x2322d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_2322d8:
    // 0x2322d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2322d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2322dc:
    // 0x2322dc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x2322dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_2322e0:
    // 0x2322e0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x2322e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_2322e4:
    // 0x2322e4: 0x40f809  jalr        $v0
label_2322e8:
    if (ctx->pc == 0x2322E8u) {
        ctx->pc = 0x2322E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322E4u;
        // 0x2322e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322ECu;
        goto label_2322ec;
    }
    ctx->pc = 0x2322E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2322ECu);
        ctx->pc = 0x2322E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322E4u;
        // 0x2322e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2322E4u, 0x2322ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2322ECu;
label_2322ec:
    // 0x2322ec: 0x10000005  b           . + 4 + (0x5 << 2)
label_2322f0:
    if (ctx->pc == 0x2322F0u) {
        ctx->pc = 0x2322F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322ECu;
        // 0x2322f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2322F4u;
        goto label_2322f4;
    }
    ctx->pc = 0x2322ECu;
    {
        const bool branch_taken_0x2322ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2322F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322ECu;
        // 0x2322f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2322ec) {
            ctx->pc = 0x232304u;
            goto label_232304;
        }
    }
    ctx->pc = 0x2322F4u;
label_2322f4:
    // 0x2322f4: 0x0  nop
    ctx->pc = 0x2322f4u;
    // NOP
label_2322f8:
    // 0x2322f8: 0x3082fffa  andi        $v0, $a0, 0xFFFA
    ctx->pc = 0x2322f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65530);
label_2322fc:
    // 0x2322fc: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x2322fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
label_232300:
    // 0x232300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232304:
    // 0x232304: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_232308:
    // 0x232308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23230c:
    // 0x23230c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23230cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_232310:
    // 0x232310: 0x3e00008  jr          $ra
label_232314:
    if (ctx->pc == 0x232314u) {
        ctx->pc = 0x232314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232310u;
        // 0x232314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232318u;
        goto label_fallthrough_0x232310;
    }
    ctx->pc = 0x232310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232310u;
        // 0x232314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x232310:
    ctx->pc = 0x232318u;
}
