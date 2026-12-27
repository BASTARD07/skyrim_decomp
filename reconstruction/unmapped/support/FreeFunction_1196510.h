// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bs_tarray_reserve_grow_1196510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Functor told about a replaced value; this variant ignores it.
struct NoOpPreviousValueFunctor
{
};

extern "C" bool bs_tarray_reserve_grow_1196510(void* a_table, const void* a_key, const void* a_value);
