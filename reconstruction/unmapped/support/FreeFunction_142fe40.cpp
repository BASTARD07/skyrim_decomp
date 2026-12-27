// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142fe40 thunk_parse_scope_flag_142fe40
// Adapted bodies: none
#include "FreeFunction_142fe40.h"

// Implements thunk_parse_scope_flag_142fe40 matching the pinned binary behavior.
// Target: thunk_parse_scope_flag_142fe40 @ 0x14142fe40 (32 bytes)

// Use extern "C" (or exact C++ signature) so the COFF symbol matches `thunk_parse_scope_flag_142fe40`.

// Callee at 0x1414305f0 (matched skyrim_decomp support helper), declared only
extern "C" std::int32_t Function14305f0(std::uint64_t a_input);

// thunk_parse_scope_flag_142fe40: GUESS(low)
extern "C" ScopeFlagResult* thunk_parse_scope_flag_142fe40(ScopeFlagResult* a_result, std::uint64_t a_input) {
    ScopeFlagResultVolatile* result = reinterpret_cast<ScopeFlagResultVolatile*>(a_result);
    std::int32_t parsedValue = Function14305f0(a_input);
    result->flag = 1;
    result->value = parsedValue;
    return a_result;
}
