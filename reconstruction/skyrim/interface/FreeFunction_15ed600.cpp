// Source exposure: mixed (the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15ed600 Function15ed600
// Adapted bodies: none
#include "FreeFunction_15ed600.h"

// Gives the first request with the number, or null.
inline CreationsRequest* FindRequest15ed600(std::int32_t a_id)
{
    CreationsRequest* found = nullptr;
    for (CreationsRequest::Iterator it(CreationsRequest::all); it.Index() < CreationsRequest::all.iSize; ++it) {
        CreationsRequest* const request = *it;
        if (request->id == a_id) {
            found = request;
            break;
        }
    }
    return found;
}

// Records in the view how much content the request with the number 0 has: nothing, one piece or more.
void Function15ed600(View15ed600& a_view)
{
    CreationsRequest* const request = FindRequest15ed600(CreationsRequest::kId_0);
    if (!request) {
        return;
    }
    a_view.unk31C = static_cast<std::uint32_t>(request->contents.size());
    if (a_view.unk31C == 0) {
        a_view.unk324 = true;
    } else if (a_view.unk31C > 1) {
        a_view.unk31C = 2;
    }
}
