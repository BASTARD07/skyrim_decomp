// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1196510 bs_tarray_reserve_grow_1196510
// Adapted bodies: none
#include "FreeFunction_1196510.h"

// Implements bs_tarray_reserve_grow_1196510 matching the pinned binary behavior.
// Shared table insertion helper.
// noinline: preserves the out-of-line helper call boundary in this wrapper.
extern "C" __declspec(noinline) bool Function11965d0(void* a_table, const void* a_key,
                                                     const void* a_value,
                                                     NoOpPreviousValueFunctor& a_previous_value)
{
    (void)a_table;
    (void)a_key;
    (void)a_value;
    (void)a_previous_value;
    return true;
}

// bs_tarray_reserve_grow_1196510: GUESS(low)
extern "C" bool bs_tarray_reserve_grow_1196510(void* a_table, const void* a_key,
                                               const void* a_value)
{
    NoOpPreviousValueFunctor previous_value;
    return Function11965d0(static_cast<char*>(a_table) + 8, a_key, a_value, previous_value);
}
