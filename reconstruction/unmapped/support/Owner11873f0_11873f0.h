// Source exposure: mixed (the pinned image listing; through MemoryContextImpl_d7d810.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x1187370 (unmapped/support/Owner1187370_1187370): source copied, the class names replaced.
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// GRefCountImplCore::refCount, g_globalHeap3275ae0: GUESS(low); declared in the included header
// Owner11873f0, Element11873f0, ElementPtr11873f0, Release, data, count, element: GUESS(low) STANDIN; classes unknown, only what the destructor uses is declared
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// A counted object; the base brings the count at 0x08 and the virtual destructor.
class Element11873f0 : public GRefCountImplCore
{
public:
    // Drops one count and deletes the object when none is left.
    void Release()
    {
        // volatile: the interlocked intrinsic takes a pointer to volatile long, and the function
        // drops the count with a locked instruction.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            delete this;
        }
    }
};

// Counted pointer whose destructor drops one count of the held object.
struct ElementPtr11873f0
{
    // Drops one count of the held object.
    ~ElementPtr11873f0()
    {
        if (element) {
            element->Release();
        }
    }

    Element11873f0* element;  // 00
};

// A growable array of counted pointers.
class Owner11873f0
{
public:
    // Destroys the elements from the last to the first, then returns the storage to the global heap.
    ~Owner11873f0();

    ElementPtr11873f0* data;  // 00
    std::uint64_t count;      // 08
};
