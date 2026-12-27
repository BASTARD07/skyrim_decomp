// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackDefn117b3e0, CallbackNode117b3e0, CallbackEntry117b3e0: GUESS(low) STANDIN
// GPtr, GRefCountImpl, object, StringHandle, name, definition, ptrdiff_t, kEmpty, Clear, next, hash, node, static_assert: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/StringHandle_d07300.h"
#include "../../bsscaleform/GPtr_cf3250.h"
#include "../../bsscaleform/BSScaleformMovieLoadTask_117f570.h"

// A callback: the object it is called on and the function.
struct CallbackDefn117b3e0
{
    GPtr<GRefCountImpl> object;    // 00
    void*               function;  // 08
};

// A callback under the name of its method.
struct CallbackNode117b3e0
{
    StringHandle        name;        // 00
    CallbackDefn117b3e0 definition;  // 08
};

// One slot of the table of callbacks.
struct CallbackEntry117b3e0
{
    static constexpr std::ptrdiff_t kEmpty = -2;

    void Clear();  // compared: 0x117b3e0

    std::ptrdiff_t      next;  // 00, the next entry of the chain
    std::size_t         hash;  // 08
    CallbackNode117b3e0 node;  // 10
};
static_assert(sizeof(CallbackEntry117b3e0) == 0x28, "CallbackEntry117b3e0 size");
