// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xdf0f50 hkbInternal::hks_getPerfCounter
// Adapted bodies: none
#include "hkbInternal_df0f50.h"

std::int64_t hkbInternal::hks_getPerfCounter()
{
    std::int64_t counter;
    QueryPerformanceCounter(&counter);
    return counter;
}
