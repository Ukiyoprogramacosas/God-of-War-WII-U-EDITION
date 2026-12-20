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

// Function: func_00299D08
// Address: 0x299d08 - 0x299fb0
void func_00299D08_0x299d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299D08_0x299d08");
#endif

    switch (ctx->pc) {
        case 0x299d08u: goto label_299d08;
        case 0x299d0cu: goto label_299d0c;
        case 0x299d10u: goto label_299d10;
        case 0x299d14u: goto label_299d14;
        case 0x299d18u: goto label_299d18;
        case 0x299d1cu: goto label_299d1c;
        case 0x299d20u: goto label_299d20;
        case 0x299d24u: goto label_299d24;
        case 0x299d28u: goto label_299d28;
        case 0x299d2cu: goto label_299d2c;
        case 0x299d30u: goto label_299d30;
        case 0x299d34u: goto label_299d34;
        case 0x299d38u: goto label_299d38;
        case 0x299d3cu: goto label_299d3c;
        case 0x299d40u: goto label_299d40;
        case 0x299d44u: goto label_299d44;
        case 0x299d48u: goto label_299d48;
        case 0x299d4cu: goto label_299d4c;
        case 0x299d50u: goto label_299d50;
        case 0x299d54u: goto label_299d54;
        case 0x299d58u: goto label_299d58;
        case 0x299d5cu: goto label_299d5c;
        case 0x299d60u: goto label_299d60;
        case 0x299d64u: goto label_299d64;
        case 0x299d68u: goto label_299d68;
        case 0x299d6cu: goto label_299d6c;
        case 0x299d70u: goto label_299d70;
        case 0x299d74u: goto label_299d74;
        case 0x299d78u: goto label_299d78;
        case 0x299d7cu: goto label_299d7c;
        case 0x299d80u: goto label_299d80;
        case 0x299d84u: goto label_299d84;
        case 0x299d88u: goto label_299d88;
        case 0x299d8cu: goto label_299d8c;
        case 0x299d90u: goto label_299d90;
        case 0x299d94u: goto label_299d94;
        case 0x299d98u: goto label_299d98;
        case 0x299d9cu: goto label_299d9c;
        case 0x299da0u: goto label_299da0;
        case 0x299da4u: goto label_299da4;
        case 0x299da8u: goto label_299da8;
        case 0x299dacu: goto label_299dac;
        case 0x299db0u: goto label_299db0;
        case 0x299db4u: goto label_299db4;
        case 0x299db8u: goto label_299db8;
        case 0x299dbcu: goto label_299dbc;
        case 0x299dc0u: goto label_299dc0;
        case 0x299dc4u: goto label_299dc4;
        case 0x299dc8u: goto label_299dc8;
        case 0x299dccu: goto label_299dcc;
        case 0x299dd0u: goto label_299dd0;
        case 0x299dd4u: goto label_299dd4;
        case 0x299dd8u: goto label_299dd8;
        case 0x299ddcu: goto label_299ddc;
        case 0x299de0u: goto label_299de0;
        case 0x299de4u: goto label_299de4;
        case 0x299de8u: goto label_299de8;
        case 0x299decu: goto label_299dec;
        case 0x299df0u: goto label_299df0;
        case 0x299df4u: goto label_299df4;
        case 0x299df8u: goto label_299df8;
        case 0x299dfcu: goto label_299dfc;
        case 0x299e00u: goto label_299e00;
        case 0x299e04u: goto label_299e04;
        case 0x299e08u: goto label_299e08;
        case 0x299e0cu: goto label_299e0c;
        case 0x299e10u: goto label_299e10;
        case 0x299e14u: goto label_299e14;
        case 0x299e18u: goto label_299e18;
        case 0x299e1cu: goto label_299e1c;
        case 0x299e20u: goto label_299e20;
        case 0x299e24u: goto label_299e24;
        case 0x299e28u: goto label_299e28;
        case 0x299e2cu: goto label_299e2c;
        case 0x299e30u: goto label_299e30;
        case 0x299e34u: goto label_299e34;
        case 0x299e38u: goto label_299e38;
        case 0x299e3cu: goto label_299e3c;
        case 0x299e40u: goto label_299e40;
        case 0x299e44u: goto label_299e44;
        case 0x299e48u: goto label_299e48;
        case 0x299e4cu: goto label_299e4c;
        case 0x299e50u: goto label_299e50;
        case 0x299e54u: goto label_299e54;
        case 0x299e58u: goto label_299e58;
        case 0x299e5cu: goto label_299e5c;
        case 0x299e60u: goto label_299e60;
        case 0x299e64u: goto label_299e64;
        case 0x299e68u: goto label_299e68;
        case 0x299e6cu: goto label_299e6c;
        case 0x299e70u: goto label_299e70;
        case 0x299e74u: goto label_299e74;
        case 0x299e78u: goto label_299e78;
        case 0x299e7cu: goto label_299e7c;
        case 0x299e80u: goto label_299e80;
        case 0x299e84u: goto label_299e84;
        case 0x299e88u: goto label_299e88;
        case 0x299e8cu: goto label_299e8c;
        case 0x299e90u: goto label_299e90;
        case 0x299e94u: goto label_299e94;
        case 0x299e98u: goto label_299e98;
        case 0x299e9cu: goto label_299e9c;
        case 0x299ea0u: goto label_299ea0;
        case 0x299ea4u: goto label_299ea4;
        case 0x299ea8u: goto label_299ea8;
        case 0x299eacu: goto label_299eac;
        case 0x299eb0u: goto label_299eb0;
        case 0x299eb4u: goto label_299eb4;
        case 0x299eb8u: goto label_299eb8;
        case 0x299ebcu: goto label_299ebc;
        case 0x299ec0u: goto label_299ec0;
        case 0x299ec4u: goto label_299ec4;
        case 0x299ec8u: goto label_299ec8;
        case 0x299eccu: goto label_299ecc;
        case 0x299ed0u: goto label_299ed0;
        case 0x299ed4u: goto label_299ed4;
        case 0x299ed8u: goto label_299ed8;
        case 0x299edcu: goto label_299edc;
        case 0x299ee0u: goto label_299ee0;
        case 0x299ee4u: goto label_299ee4;
        case 0x299ee8u: goto label_299ee8;
        case 0x299eecu: goto label_299eec;
        case 0x299ef0u: goto label_299ef0;
        case 0x299ef4u: goto label_299ef4;
        case 0x299ef8u: goto label_299ef8;
        case 0x299efcu: goto label_299efc;
        case 0x299f00u: goto label_299f00;
        case 0x299f04u: goto label_299f04;
        case 0x299f08u: goto label_299f08;
        case 0x299f0cu: goto label_299f0c;
        case 0x299f10u: goto label_299f10;
        case 0x299f14u: goto label_299f14;
        case 0x299f18u: goto label_299f18;
        case 0x299f1cu: goto label_299f1c;
        case 0x299f20u: goto label_299f20;
        case 0x299f24u: goto label_299f24;
        case 0x299f28u: goto label_299f28;
        case 0x299f2cu: goto label_299f2c;
        case 0x299f30u: goto label_299f30;
        case 0x299f34u: goto label_299f34;
        case 0x299f38u: goto label_299f38;
        case 0x299f3cu: goto label_299f3c;
        case 0x299f40u: goto label_299f40;
        case 0x299f44u: goto label_299f44;
        case 0x299f48u: goto label_299f48;
        case 0x299f4cu: goto label_299f4c;
        case 0x299f50u: goto label_299f50;
        case 0x299f54u: goto label_299f54;
        case 0x299f58u: goto label_299f58;
        case 0x299f5cu: goto label_299f5c;
        case 0x299f60u: goto label_299f60;
        case 0x299f64u: goto label_299f64;
        case 0x299f68u: goto label_299f68;
        case 0x299f6cu: goto label_299f6c;
        case 0x299f70u: goto label_299f70;
        case 0x299f74u: goto label_299f74;
        case 0x299f78u: goto label_299f78;
        case 0x299f7cu: goto label_299f7c;
        case 0x299f80u: goto label_299f80;
        case 0x299f84u: goto label_299f84;
        case 0x299f88u: goto label_299f88;
        case 0x299f8cu: goto label_299f8c;
        case 0x299f90u: goto label_299f90;
        case 0x299f94u: goto label_299f94;
        case 0x299f98u: goto label_299f98;
        case 0x299f9cu: goto label_299f9c;
        case 0x299fa0u: goto label_299fa0;
        case 0x299fa4u: goto label_299fa4;
        case 0x299fa8u: goto label_299fa8;
        case 0x299facu: goto label_299fac;
        default: break;
    }

    ctx->pc = 0x299d08u;

label_299d08:
    // 0x299d08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x299d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_299d0c:
    // 0x299d0c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x299d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_299d10:
    // 0x299d10: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x299d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_299d14:
    // 0x299d14: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x299d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_299d18:
    // 0x299d18: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x299d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_299d1c:
    // 0x299d1c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x299d1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_299d20:
    // 0x299d20: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x299d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_299d24:
    // 0x299d24: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x299d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_299d28:
    // 0x299d28: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x299d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_299d2c:
    // 0x299d2c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x299d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_299d30:
    // 0x299d30: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x299d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_299d34:
    // 0x299d34: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x299d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_299d38:
    // 0x299d38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x299d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_299d3c:
    // 0x299d3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x299d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_299d40:
    // 0x299d40: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x299d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_299d44:
    // 0x299d44: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_299d48:
    if (ctx->pc == 0x299D48u) {
        ctx->pc = 0x299D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D44u;
        // 0x299d48: 0x3c15002a  lui         $s5, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299D4Cu;
        goto label_299d4c;
    }
    ctx->pc = 0x299D44u;
    {
        const bool branch_taken_0x299d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D44u;
        // 0x299d48: 0x3c15002a  lui         $s5, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d44) {
            ctx->pc = 0x299EB8u;
            goto label_299eb8;
        }
    }
    ctx->pc = 0x299D4Cu;
label_299d4c:
    // 0x299d4c: 0x26a25af8  addiu       $v0, $s5, 0x5AF8
    ctx->pc = 0x299d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 23288));
label_299d50:
    // 0x299d50: 0x8c500018  lw          $s0, 0x18($v0)
    ctx->pc = 0x299d50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_299d54:
    // 0x299d54: 0x12000058  beqz        $s0, . + 4 + (0x58 << 2)
label_299d58:
    if (ctx->pc == 0x299D58u) {
        ctx->pc = 0x299D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D54u;
        // 0x299d58: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299D5Cu;
        goto label_299d5c;
    }
    ctx->pc = 0x299D54u;
    {
        const bool branch_taken_0x299d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x299D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D54u;
        // 0x299d58: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d54) {
            ctx->pc = 0x299EB8u;
            goto label_299eb8;
        }
    }
    ctx->pc = 0x299D5Cu;
label_299d5c:
    // 0x299d5c: 0x24173999  addiu       $s7, $zero, 0x3999
    ctx->pc = 0x299d5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14745));
label_299d60:
    // 0x299d60: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x299d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_299d64:
    // 0x299d64: 0x0  nop
    ctx->pc = 0x299d64u;
    // NOP
label_299d68:
    // 0x299d68: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x299d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_299d6c:
    // 0x299d6c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x299d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_299d70:
    // 0x299d70: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x299d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_299d74:
    // 0x299d74: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x299d74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_299d78:
    // 0x299d78: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x299d78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_299d7c:
    // 0x299d7c: 0xde040020  ld          $a0, 0x20($s0)
    ctx->pc = 0x299d7cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_299d80:
    // 0x299d80: 0xde020010  ld          $v0, 0x10($s0)
    ctx->pc = 0x299d80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_299d84:
    // 0x299d84: 0x32250800  andi        $a1, $s1, 0x800
    ctx->pc = 0x299d84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2048);
label_299d88:
    // 0x299d88: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x299d88u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_299d8c:
    // 0x299d8c: 0x82202d  daddu       $a0, $a0, $v0
    ctx->pc = 0x299d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 2));
label_299d90:
    // 0x299d90: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_299d94:
    if (ctx->pc == 0x299D94u) {
        ctx->pc = 0x299D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D90u;
        // 0x299d94: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299D98u;
        goto label_299d98;
    }
    ctx->pc = 0x299D90u;
    {
        const bool branch_taken_0x299d90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x299D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D90u;
        // 0x299d94: 0x83982f  dsubu       $s3, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d90) {
            ctx->pc = 0x299DBCu;
            goto label_299dbc;
        }
    }
    ctx->pc = 0x299D98u;
label_299d98:
    // 0x299d98: 0xde825af8  ld          $v0, 0x5AF8($s4)
    ctx->pc = 0x299d98u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 20), 23288)));
label_299d9c:
    // 0x299d9c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x299d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_299da0:
    // 0x299da0: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x299da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_299da4:
    // 0x299da4: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x299da4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_299da8:
    // 0x299da8: 0x2242024  and         $a0, $s1, $a0
    ctx->pc = 0x299da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
label_299dac:
    // 0x299dac: 0xc0a6628  jal         func_2998A0
label_299db0:
    if (ctx->pc == 0x299DB0u) {
        ctx->pc = 0x299DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299DACu;
        // 0x299db0: 0xfe825af8  sd          $v0, 0x5AF8($s4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 20), 23288), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299DB4u;
        goto label_299db4;
    }
    ctx->pc = 0x299DACu;
    SET_GPR_U32(ctx, 31, 0x299DB4u);
    ctx->pc = 0x299DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299DACu;
    // 0x299db0: 0xfe825af8  sd          $v0, 0x5AF8($s4) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 20), 23288), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2998A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2998A0u, 0x299DACu, 0x299DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299DB4u;
label_299db4:
    // 0x299db4: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x299db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
label_299db8:
    // 0x299db8: 0x8cc61000  lw          $a2, 0x1000($a2)
    ctx->pc = 0x299db8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4096)));
label_299dbc:
    // 0x299dbc: 0xde845af8  ld          $a0, 0x5AF8($s4)
    ctx->pc = 0x299dbcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 20), 23288)));
label_299dc0:
    // 0x299dc0: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x299dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
label_299dc4:
    // 0x299dc4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x299dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_299dc8:
    // 0x299dc8: 0x32230003  andi        $v1, $s1, 0x3
    ctx->pc = 0x299dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
label_299dcc:
    // 0x299dcc: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x299dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
label_299dd0:
    // 0x299dd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x299dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_299dd4:
    // 0x299dd4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x299dd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_299dd8:
    // 0x299dd8: 0x648814  dsllv       $s1, $a0, $v1
    ctx->pc = 0x299dd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) << (GPR_U32(ctx, 3) & 0x3F));
label_299ddc:
    // 0x299ddc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x299ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_299de0:
    // 0x299de0: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
label_299de4:
    if (ctx->pc == 0x299DE4u) {
        ctx->pc = 0x299DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299DE0u;
        // 0x299de4: 0x26925af8  addiu       $s2, $s4, 0x5AF8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 23288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299DE8u;
        goto label_299de8;
    }
    ctx->pc = 0x299DE0u;
    {
        const bool branch_taken_0x299de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299DE0u;
        // 0x299de4: 0x26925af8  addiu       $s2, $s4, 0x5AF8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 23288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299de0) {
            ctx->pc = 0x299EB8u;
            goto label_299eb8;
        }
    }
    ctx->pc = 0x299DE8u;
label_299de8:
    // 0x299de8: 0xc0a6734  jal         func_299CD0
label_299dec:
    if (ctx->pc == 0x299DECu) {
        ctx->pc = 0x299DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299DE8u;
        // 0x299dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299DF0u;
        goto label_299df0;
    }
    ctx->pc = 0x299DE8u;
    SET_GPR_U32(ctx, 31, 0x299DF0u);
    ctx->pc = 0x299DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299DE8u;
    // 0x299dec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299CD0u, 0x299DE8u, 0x299DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299DF0u;
label_299df0:
    // 0x299df0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x299df0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_299df4:
    // 0x299df4: 0xde060018  ld          $a2, 0x18($s0)
    ctx->pc = 0x299df4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_299df8:
    // 0x299df8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x299df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_299dfc:
    // 0x299dfc: 0x103900  sll         $a3, $s0, 4
    ctx->pc = 0x299dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_299e00:
    // 0x299e00: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x299e00u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_299e04:
    // 0x299e04: 0x226302d  daddu       $a2, $s1, $a2
    ctx->pc = 0x299e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 6));
label_299e08:
    // 0x299e08: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x299e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
label_299e0c:
    // 0x299e0c: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x299e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_299e10:
    // 0x299e10: 0xc3302f  dsubu       $a2, $a2, $v1
    ctx->pc = 0x299e10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 3));
label_299e14:
    // 0x299e14: 0x8e1c002c  lw          $gp, 0x2C($s0)
    ctx->pc = 0x299e14u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_299e18:
    // 0x299e18: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x299e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_299e1c:
    // 0x299e1c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x299e1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_299e20:
    // 0x299e20: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x299e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_299e24:
    // 0x299e24: 0xe42025  or          $a0, $a3, $a0
    ctx->pc = 0x299e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_299e28:
    // 0x299e28: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x299e28u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_299e2c:
    // 0x299e2c: 0x40f809  jalr        $v0
label_299e30:
    if (ctx->pc == 0x299E30u) {
        ctx->pc = 0x299E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E2Cu;
        // 0x299e30: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299E34u;
        goto label_299e34;
    }
    ctx->pc = 0x299E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x299E34u);
        ctx->pc = 0x299E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E2Cu;
        // 0x299e30: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299E2Cu, 0x299E34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x299E34u;
label_299e34:
    // 0x299e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x299e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_299e38:
    // 0x299e38: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_299e3c:
    if (ctx->pc == 0x299E3Cu) {
        ctx->pc = 0x299E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E38u;
        // 0x299e3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299E40u;
        goto label_299e40;
    }
    ctx->pc = 0x299E38u;
    {
        const bool branch_taken_0x299e38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x299E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E38u;
        // 0x299e3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e38) {
            ctx->pc = 0x299E58u;
            goto label_299e58;
        }
    }
    ctx->pc = 0x299E40u;
label_299e40:
    // 0x299e40: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x299e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_299e44:
    // 0x299e44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x299e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_299e48:
    // 0x299e48: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x299e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_299e4c:
    // 0x299e4c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x299e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_299e50:
    // 0x299e50: 0x10000014  b           . + 4 + (0x14 << 2)
label_299e54:
    if (ctx->pc == 0x299E54u) {
        ctx->pc = 0x299E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E50u;
        // 0x299e54: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299E58u;
        goto label_299e58;
    }
    ctx->pc = 0x299E50u;
    {
        const bool branch_taken_0x299e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E50u;
        // 0x299e54: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e50) {
            ctx->pc = 0x299EA4u;
            goto label_299ea4;
        }
    }
    ctx->pc = 0x299E58u;
label_299e58:
    // 0x299e58: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
label_299e5c:
    if (ctx->pc == 0x299E5Cu) {
        ctx->pc = 0x299E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E58u;
        // 0x299e5c: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299E60u;
        goto label_299e60;
    }
    ctx->pc = 0x299E58u;
    {
        const bool branch_taken_0x299e58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x299E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E58u;
        // 0x299e5c: 0x24023998  addiu       $v0, $zero, 0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e58) {
            ctx->pc = 0x299E88u;
            goto label_299e88;
        }
    }
    ctx->pc = 0x299E60u;
label_299e60:
    // 0x299e60: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x299e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_299e64:
    // 0x299e64: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x299e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_299e68:
    // 0x299e68: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x299e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_299e6c:
    // 0x299e6c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x299e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_299e70:
    // 0x299e70: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x299e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_299e74:
    // 0x299e74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x299e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_299e78:
    // 0x299e78: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x299e78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_299e7c:
    // 0x299e7c: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x299e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_299e80:
    // 0x299e80: 0x10000009  b           . + 4 + (0x9 << 2)
label_299e84:
    if (ctx->pc == 0x299E84u) {
        ctx->pc = 0x299E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E80u;
        // 0x299e84: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299E88u;
        goto label_299e88;
    }
    ctx->pc = 0x299E80u;
    {
        const bool branch_taken_0x299e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E80u;
        // 0x299e84: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e80) {
            ctx->pc = 0x299EA8u;
            goto label_299ea8;
        }
    }
    ctx->pc = 0x299E88u;
label_299e88:
    // 0x299e88: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x299e88u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_299e8c:
    // 0x299e8c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x299e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_299e90:
    // 0x299e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x299e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_299e94:
    // 0x299e94: 0x2e2280a  movz        $a1, $s7, $v0
    ctx->pc = 0x299e94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
label_299e98:
    // 0x299e98: 0x65182d  daddu       $v1, $v1, $a1
    ctx->pc = 0x299e98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
label_299e9c:
    // 0x299e9c: 0xc0a6712  jal         func_299C48
label_299ea0:
    if (ctx->pc == 0x299EA0u) {
        ctx->pc = 0x299EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E9Cu;
        // 0x299ea0: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299EA4u;
        goto label_299ea4;
    }
    ctx->pc = 0x299E9Cu;
    SET_GPR_U32(ctx, 31, 0x299EA4u);
    ctx->pc = 0x299EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299E9Cu;
    // 0x299ea0: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C48u, 0x299E9Cu, 0x299EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299EA4u;
label_299ea4:
    // 0x299ea4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x299ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_299ea8:
    // 0x299ea8: 0x1600ffaf  bnez        $s0, . + 4 + (-0x51 << 2)
label_299eac:
    if (ctx->pc == 0x299EACu) {
        ctx->pc = 0x299EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299EA8u;
        // 0x299eac: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299EB0u;
        goto label_299eb0;
    }
    ctx->pc = 0x299EA8u;
    {
        const bool branch_taken_0x299ea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x299EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299EA8u;
        // 0x299eac: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299ea8) {
            ctx->pc = 0x299D68u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_299d68;
        }
    }
    ctx->pc = 0x299EB0u;
label_299eb0:
    // 0x299eb0: 0x10000002  b           . + 4 + (0x2 << 2)
label_299eb4:
    if (ctx->pc == 0x299EB4u) {
        ctx->pc = 0x299EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299EB0u;
        // 0x299eb4: 0x26a45af8  addiu       $a0, $s5, 0x5AF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 23288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299EB8u;
        goto label_299eb8;
    }
    ctx->pc = 0x299EB0u;
    {
        const bool branch_taken_0x299eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299EB0u;
        // 0x299eb4: 0x26a45af8  addiu       $a0, $s5, 0x5AF8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 23288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299eb0) {
            ctx->pc = 0x299EBCu;
            goto label_299ebc;
        }
    }
    ctx->pc = 0x299EB8u;
label_299eb8:
    // 0x299eb8: 0x26a45af8  addiu       $a0, $s5, 0x5AF8
    ctx->pc = 0x299eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 23288));
label_299ebc:
    // 0x299ebc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x299ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_299ec0:
    // 0x299ec0: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x299ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
label_299ec4:
    // 0x299ec4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x299ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_299ec8:
    // 0x299ec8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x299ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_299ecc:
    // 0x299ecc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x299eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_299ed0:
    // 0x299ed0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x299ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_299ed4:
    // 0x299ed4: 0x34631010  ori         $v1, $v1, 0x1010
    ctx->pc = 0x299ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4112);
label_299ed8:
    // 0x299ed8: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x299ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_299edc:
    // 0x299edc: 0x32020800  andi        $v0, $s0, 0x800
    ctx->pc = 0x299edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
label_299ee0:
    // 0x299ee0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_299ee4:
    if (ctx->pc == 0x299EE4u) {
        ctx->pc = 0x299EE8u;
        goto label_299ee8;
    }
    ctx->pc = 0x299EE0u;
    {
        const bool branch_taken_0x299ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x299ee0) {
            ctx->pc = 0x299F0Cu;
            goto label_299f0c;
        }
    }
    ctx->pc = 0x299EE8u;
label_299ee8:
    // 0x299ee8: 0xdea25af8  ld          $v0, 0x5AF8($s5)
    ctx->pc = 0x299ee8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 23288)));
label_299eec:
    // 0x299eec: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x299eecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_299ef0:
    // 0x299ef0: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x299ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_299ef4:
    // 0x299ef4: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x299ef4u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_299ef8:
    // 0x299ef8: 0x2042024  and         $a0, $s0, $a0
    ctx->pc = 0x299ef8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
label_299efc:
    // 0x299efc: 0xc0a6628  jal         func_2998A0
label_299f00:
    if (ctx->pc == 0x299F00u) {
        ctx->pc = 0x299F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299EFCu;
        // 0x299f00: 0xfea25af8  sd          $v0, 0x5AF8($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 23288), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299F04u;
        goto label_299f04;
    }
    ctx->pc = 0x299EFCu;
    SET_GPR_U32(ctx, 31, 0x299F04u);
    ctx->pc = 0x299F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299EFCu;
    // 0x299f00: 0xfea25af8  sd          $v0, 0x5AF8($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 23288), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2998A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2998A0u, 0x299EFCu, 0x299F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299F04u;
label_299f04:
    // 0x299f04: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x299f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_299f08:
    // 0x299f08: 0x8c841000  lw          $a0, 0x1000($a0)
    ctx->pc = 0x299f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4096)));
label_299f0c:
    // 0x299f0c: 0xdea25af8  ld          $v0, 0x5AF8($s5)
    ctx->pc = 0x299f0cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 23288)));
label_299f10:
    // 0x299f10: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x299f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
label_299f14:
    // 0x299f14: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x299f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_299f18:
    // 0x299f18: 0x32040003  andi        $a0, $s0, 0x3
    ctx->pc = 0x299f18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_299f1c:
    // 0x299f1c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x299f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
label_299f20:
    // 0x299f20: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x299f20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_299f24:
    // 0x299f24: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x299f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_299f28:
    // 0x299f28: 0xc0a66ae  jal         func_299AB8
label_299f2c:
    if (ctx->pc == 0x299F2Cu) {
        ctx->pc = 0x299F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F28u;
        // 0x299f2c: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299F30u;
        goto label_299f30;
    }
    ctx->pc = 0x299F28u;
    SET_GPR_U32(ctx, 31, 0x299F30u);
    ctx->pc = 0x299F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299F28u;
    // 0x299f2c: 0x822014  dsllv       $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299AB8u, 0x299F28u, 0x299F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299F30u;
label_299f30:
    // 0x299f30: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x299f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_299f34:
    // 0x299f34: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x299f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4096)));
label_299f38:
    // 0x299f38: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x299f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_299f3c:
    // 0x299f3c: 0x8c631010  lw          $v1, 0x1010($v1)
    ctx->pc = 0x299f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4112)));
label_299f40:
    // 0x299f40: 0x30620800  andi        $v0, $v1, 0x800
    ctx->pc = 0x299f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
label_299f44:
    // 0x299f44: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_299f48:
    if (ctx->pc == 0x299F48u) {
        ctx->pc = 0x299F4Cu;
        goto label_299f4c;
    }
    ctx->pc = 0x299F44u;
    {
        const bool branch_taken_0x299f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x299f44) {
            ctx->pc = 0x299F70u;
            goto label_299f70;
        }
    }
    ctx->pc = 0x299F4Cu;
label_299f4c:
    // 0x299f4c: 0xdea25af8  ld          $v0, 0x5AF8($s5)
    ctx->pc = 0x299f4cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 23288)));
label_299f50:
    // 0x299f50: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x299f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_299f54:
    // 0x299f54: 0x3484fbff  ori         $a0, $a0, 0xFBFF
    ctx->pc = 0x299f54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64511);
label_299f58:
    // 0x299f58: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x299f58u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
label_299f5c:
    // 0x299f5c: 0x642024  and         $a0, $v1, $a0
    ctx->pc = 0x299f5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_299f60:
    // 0x299f60: 0xc0a6628  jal         func_2998A0
label_299f64:
    if (ctx->pc == 0x299F64u) {
        ctx->pc = 0x299F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F60u;
        // 0x299f64: 0xfea25af8  sd          $v0, 0x5AF8($s5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 21), 23288), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299F68u;
        goto label_299f68;
    }
    ctx->pc = 0x299F60u;
    SET_GPR_U32(ctx, 31, 0x299F68u);
    ctx->pc = 0x299F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299F60u;
    // 0x299f64: 0xfea25af8  sd          $v0, 0x5AF8($s5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 21), 23288), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2998A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2998A0u, 0x299F60u, 0x299F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299F68u;
label_299f68:
    // 0x299f68: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x299f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_299f6c:
    // 0x299f6c: 0x8c421000  lw          $v0, 0x1000($v0)
    ctx->pc = 0x299f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4096)));
label_299f70:
    // 0x299f70: 0xdea25af8  ld          $v0, 0x5AF8($s5)
    ctx->pc = 0x299f70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 21), 23288)));
label_299f74:
    // 0x299f74: 0xf  sync
    ctx->pc = 0x299f74u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_299f78:
    // 0x299f78: 0x42000038  ei
    ctx->pc = 0x299f78u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_299f7c:
    // 0x299f7c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x299f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_299f80:
    // 0x299f80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x299f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_299f84:
    // 0x299f84: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x299f84u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_299f88:
    // 0x299f88: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x299f88u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_299f8c:
    // 0x299f8c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x299f8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_299f90:
    // 0x299f90: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x299f90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_299f94:
    // 0x299f94: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x299f94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_299f98:
    // 0x299f98: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x299f98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_299f9c:
    // 0x299f9c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x299f9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_299fa0:
    // 0x299fa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x299fa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_299fa4:
    // 0x299fa4: 0x3e00008  jr          $ra
label_299fa8:
    if (ctx->pc == 0x299FA8u) {
        ctx->pc = 0x299FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299FA4u;
        // 0x299fa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x299FACu;
        goto label_299fac;
    }
    ctx->pc = 0x299FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299FA4u;
        // 0x299fa8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299FACu;
label_299fac:
    // 0x299fac: 0x0  nop
    ctx->pc = 0x299facu;
    // NOP
    ctx->pc = 0x299fb0u;
}
