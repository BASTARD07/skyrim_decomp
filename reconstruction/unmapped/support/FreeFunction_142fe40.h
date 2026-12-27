// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// thunk_parse_scope_flag_142fe40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// Result record: parsed value at 0, scope-flag byte at 4
struct ScopeFlagResult
{
    std::int32_t value;  // 0
    std::int8_t  flag;   // 4
};

struct ScopeFlagResultVolatile
{
    // volatile: the optimizer reorders these independent stores; the qualifier pins the target store order
    volatile std::int32_t value;  // 0
    // volatile: the optimizer reorders these independent stores; the qualifier pins the target store order
    volatile std::int8_t  flag;   // 4
};

extern "C" ScopeFlagResult* thunk_parse_scope_flag_142fe40(ScopeFlagResult* a_result, std::uint64_t a_input);
