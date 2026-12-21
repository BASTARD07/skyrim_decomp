// Build sse-steam-1-7-104. Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSHandleRefObject, DeleteThis, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// refCount: GUESS(low)
// Shared by the units of this batch that count handle references.
#pragma once

#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // Atomic increment takes one handle reference.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // The upper bits hold flags; the object is deleted when the low 10 bits reach 0.
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
