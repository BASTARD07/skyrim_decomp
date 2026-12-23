// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x4077e0 List_4077e0::ContainsHandle
// Adapted bodies: none
#include "FreeFunction_4077e0.h"

// Resolves the handle to a reference and searches the list for an entry with a matching form ID.
bool List_4077e0::ContainsHandle(const Handle_4077e0* handle)
{
    SmartPtr_4077e0 ref(handle);
    if (ref) {
        const std::uint32_t targetID = SmartPtr_4077e0(handle)->formID;
        for (std::int32_t i = 0; i < count; ++i) {
            if (targetID == entries[i].formID) {
                return true;
            }
        }
    }
    return false;
}
