// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::kRefCountMask, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSHandleRefObject::DecRef, BSHandleRefObject::DeleteThis, BSHandleRefObject::refCount, BSHandleRefObject::unk0C, TESObjectREFR::unk00, TESObjectREFR::counted, HandleReference, HandleReference::ptr: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

// The count a game reference shares with the handle table: the low ten bits hold the references.
class BSHandleRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRef()
    {
        // Counts are updated atomically across engine threads.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A partial view of the game reference: its form part, then the shared count.
class TESObjectREFR
{
public:
    std::uint8_t unk00[0x20];  // 00
    BSHandleRefObject counted; // 20
};

// Holds one reference to a game reference.
class HandleReference
{
public:
    ~HandleReference()
    {
        if (ptr) {
            ptr->counted.DecRef();
        }
    }

    TESObjectREFR* ptr;  // 00
};
