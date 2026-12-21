// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x659a50 Main::sub_1405B3B80
// Adapted bodies: none
#include "Main_659a50.h"

// Temporarily sets the thread-local value at offset 0x768 to 0x4E and invokes Function11f3950 when skipFlag is false.
void Main::sub_1405B3B80(void* a_arg)
{
    ScopedCtx_147420 scope(0x4EU);
    if (!skipFlag)
    {
        Function11f3950(Function4d45c0(), a_arg);
    }
}
