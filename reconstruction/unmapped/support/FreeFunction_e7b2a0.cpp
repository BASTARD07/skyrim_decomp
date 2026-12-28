// Source exposure: mixed (the pinned image listing; unmapped/support/PadMotionFilter_e7bba0.h, unmapped/support/FreeFunction_e7b450.h and unmapped/support/FreeFunction_ea47f0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xe7b2a0 GetPadHandle_e7b2a0
// CI hash: 0xe7b2a0 ?GetPadHandle_e7b2a0@@YAHIII@Z
// Adapted bodies: none
// pad, handle: GUESS(low)
#include "FreeFunction_e7b2a0.h"

#include "FreeFunction_e7b450.h"
#include "FreeFunction_ea47f0.h"
#include "PadMotionFilter_e7bba0.h"

// Takes users 1 to 4; type and index have to be 0.
std::int32_t GetPadHandle_e7b2a0(std::uint32_t a_userId, std::uint32_t a_type, std::uint32_t a_index)
{
    if (!g_isStarted32768f6) {
        return kPadNotStarted;
    }
    if (a_userId - 1 > 3) {
        return kPadBadArgument_e7b450;
    }
    if (a_type != 0) {
        return kPadBadArgument_e7b450;
    }
    if (a_index != 0) {
        return kPadBadArgument_e7b450;
    }
    if (Lockea4a00() != 0) {
        return kPadFailed;
    }
    const Entryea47f0* pad = Functionea47f0(a_userId);
    PadHandleea47f0    handle = { kPadNoHandle_e7b2a0 };
    if (pad && pad->handle.value != 0) {
        handle = pad->handle;
    }
    Unlockea4a30();
    return handle.value;
}
