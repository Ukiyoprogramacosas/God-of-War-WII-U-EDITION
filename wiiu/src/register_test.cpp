#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"

const uint32_t g_ps2RecompiledFunctionTableBase = 0x100008u;
const uint32_t g_ps2RecompiledFunctionTableEnd = 0x1001d0u;
const uint32_t g_ps2RecompiledFunctionTableSlotCount = 115u;
PS2Runtime::RecompiledFunction g_ps2RecompiledFunctionTable[115u] = {};

namespace {
struct GeneratedFunctionTableInitializer {
    GeneratedFunctionTableInitializer() {
        g_ps2RecompiledFunctionTable[0] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[73] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[93] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[100] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[102] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[104] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[106] = func_00100008_0x100008;
        g_ps2RecompiledFunctionTable[112] = func_00100008_0x100008;
    }
} g_generatedFunctionTableInitializer;
}
