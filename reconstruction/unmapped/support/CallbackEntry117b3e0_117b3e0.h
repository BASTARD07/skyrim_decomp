// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// CallbackDefn117b3e0, CallbackNode117b3e0, CallbackEntry117b3e0: GUESS(low) STANDIN
// function, object, name, definition, node: GUESS(low)
// GPtr, GRefCountImpl, StringHandle, kEmpty, Clear, next, hash: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/StringHandle_d07300.h"
#include "../../bsscaleform/GPtr_cf3250.h"
#include "../../bsscaleform/BSScaleformMovieLoadTask_117f570.h"

// guess: a callback, with the object it is called on and the function. The compared code only drops the object.
struct CallbackDefn117b3e0
{
    GPtr<GRefCountImpl> object;    // 00
    void*               function;  // 08
};

// guess: a callback under the name of its method
struct CallbackNode117b3e0
{
    StringHandle        name;        // 00
    CallbackDefn117b3e0 definition;  // 08
};

// One slot of a table; guess: the callbacks by name.
struct CallbackEntry117b3e0
{
    static constexpr std::ptrdiff_t kEmpty = -2;

    void Clear();  // compared: 0x117b3e0

    std::ptrdiff_t      next;  // 00, the next entry of the chain
    std::size_t         hash;  // 08
    CallbackNode117b3e0 node;  // 10
};
static_assert(sizeof(CallbackEntry117b3e0) == 0x28, "CallbackEntry117b3e0 size");
