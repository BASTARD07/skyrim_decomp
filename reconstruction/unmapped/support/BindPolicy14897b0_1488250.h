// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptCopy_1488250, ClearScripts_1488250, Visit_9f1920: GUESS(low) STANDIN
// a_source, saved, key, value: GUESS(low)
// BindPolicy14897b0, BoundTable14897b0: from BindPolicy14897b0.h, labelled there
// Host_1488420, BSTSmallSharedArray, SharedReference630200, ReleaseSharedObject630200: from the included headers, labelled there
#pragma once

#include <intrin.h>

#include "BindPolicy14897b0.h"
#include "bscore/BSTSmallSharedArray_148bf20.h"
#include "bscore/CountedReference.h"

// A copy of the scripts bound to one handle; it holds a reference of its own to a single script. Host_1488420 is another merged view
// of this array, hence the casts. The merged array has no copying and no destructor, so both are here; the copy leaves the capacity unset.
class ScriptCopy_1488250 : public BSTSmallSharedArray<SharedReference630200>
{
public:
    explicit ScriptCopy_1488250(const Host_1488420& a_source)
    {
        size = a_source.kind00;
        if (size == 1) {
            data.local.pObject = static_cast<SharedObject630200*>(a_source.item08.object00);
            if (data.local.pObject) {
                // the count is shared between threads
                _InterlockedIncrement(&data.local.pObject->uiRefCount);
            }
        } else {
            data.heap = reinterpret_cast<SharedReference630200*>(a_source.heap08);
        }
    }

    ~ScriptCopy_1488250()
    {
        if (size == 1) {
            ReleaseSharedObject630200(data.local.pObject);
        }
    }
};
static_assert(sizeof(ScriptCopy_1488250) == 0x10, "script copy size");

// noexcept: at the call the table is being destroyed, and the exception data has a state open for its destructor, which may not throw.
// The next call, the release of the entry's value, has a state of its own there; with a visitor that may throw, that state begins and
// ends elsewhere than in the image. The visitor cannot throw: its body is empty, as the merged Leaf9f1920.cpp shows.
void Visit_9f1920(void** key, Host_1488420* value) noexcept;  // external: 0x9f1920

// Clears the scripts of an entry through a copy, so that they live until that is done.
struct ClearScripts_1488250
{
    void operator()(void**, Host_1488420* value) const
    {
        ScriptCopy_1488250 saved(*value);
        saved.Clear();
    }
};

// Shows what is left to a visitor that does nothing, then frees the storage.
inline BoundTable14897b0::~BoundTable14897b0()
{
    Clear(Visit_9f1920);
}

// compared: 0x1488250 BindPolicy14897b0::~BindPolicy14897b0, declared in BindPolicy14897b0.h
