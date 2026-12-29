// Source exposure: mixed (the pinned image listing; community headers and run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedVisitor_383d50, CountedObject_383d50, CountedPointer_383d50, object, refCount, Release, DecRef: GUESS(low) STANDIN
// MagicTarget, ForEachActiveEffectVisitor, Accept: from skyrim_shared/magic/MagicTarget_5d2ed0.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/magic/MagicTarget_5d2ed0.h"

class CountedObject_383d50
{
public:
    virtual ~CountedObject_383d50();  // 00

    // Gives up a share and returns how many are left.
    long DecRef()
    {
        // interlocked: threads share the count
        return _InterlockedDecrement(&refCount);
    }

    // volatile: changed by interlocked operations on several threads
    volatile long refCount;  // 08
};

// Holds a share of an object.
struct CountedPointer_383d50
{
    ~CountedPointer_383d50()
    {
        CountedObject_383d50* held = object;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    CountedObject_383d50* object;  // 00
};

// Looks at the active effects of a target with the help of an object that it keeps alive.
class CountedVisitor_383d50 : public MagicTarget::ForEachActiveEffectVisitor
{
public:
    CountedVisitor_383d50();
    BSContainer::ForEachResult Accept(ActiveEffect* a_effect) override;  // 01

    CountedPointer_383d50 object;  // 08
};
