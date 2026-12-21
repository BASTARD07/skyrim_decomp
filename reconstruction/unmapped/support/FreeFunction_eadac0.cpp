// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeadac0 Functioneadac0
// Adapted bodies: none
#include "FreeFunction_eadac0.h"

// Populates a_out with the system processor count and the performance counter frequency as a float.
Result_eadac0* Functioneadac0(Result_eadac0* a_out)
{
    SystemInfo_eadac0 info;
    gGetSystemInfo_eadac0(&info);
    a_out->processorCount = info.processorCount;

    std::int64_t freq;
    gQueryFreq_eadac0(&freq);
    a_out->frequency = static_cast<float>(freq);
    return a_out;
}
