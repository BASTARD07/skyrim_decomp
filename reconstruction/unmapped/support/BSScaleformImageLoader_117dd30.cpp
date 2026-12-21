// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117dd30 BSScaleformImageLoader::sub_140F47F70
// Adapted bodies: none
#include "BSScaleformImageLoader_117dd30.h"

// Locks the critical section at offset 0x98, calls Call1194490 on target, and releases the critical section.
void BSScaleformImageLoader::sub_140F47F70(void* a_arg1, std::uint32_t a_arg2)
{
    LockGuard_117dd30 guard(&lock);
    target->Call1194490(a_arg1, a_arg2);
}
