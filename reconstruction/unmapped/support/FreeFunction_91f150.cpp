// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x91f150 Function91f150
// Adapted bodies: none.
#include "FreeFunction_91f150.h"

// Apply a valid selection index and notify the owner after refreshing the range.
void Function91f150(const Request91f150* request)
{
    if (request->count > 0) {
        auto owner = request->owner;
        const auto index = static_cast<unsigned>(request->arguments->number);
        if (index < owner->range.count) {
            Select91f150(owner, index);
            Refresh91f150(owner);
            Notify91f150(owner, &owner->range, false);
        }
    }
}
