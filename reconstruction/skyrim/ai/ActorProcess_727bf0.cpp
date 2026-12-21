// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// 0x727bf0 ActorProcess::Function727bf0
// Adapted bodies: none
#include "ActorProcess_727bf0.h"

// Returns whether the middle-high handle array contains the given handle value.
bool ActorProcess::Function727bf0(const std::uint32_t* handle) const
{
    if (middleHigh) {
        const std::uint32_t count = middleHigh->handles.size;
        std::uint32_t found = 0xFFFFFFFFu;
        for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFFu; ++i) {
            if (middleHigh->handles.data[i] == *handle) {
                found = i;
            }
        }
        if (found != 0xFFFFFFFFu) {
            return true;
        }
    }
    return false;
}
