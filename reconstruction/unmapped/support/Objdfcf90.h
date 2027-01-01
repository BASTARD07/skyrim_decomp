// Source exposure: mixed (through the included headers: community declarations; this project's unit for 0xdfcd30; the pinned image listing).
// Code origin: instantiation of the shared GHashSetBase, as the merged Objdfcd30 is; the destructor of the format is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objdfcf90: GUESS(low) STANDIN
// Format, tabStops, AddRef, references, Release, Ref, key, Hash, FormatEntry, chainIndex, Table: GUESS(low)
// GMemory, pGlobalHeap, Free, GPtr, _ptr, UPInt, GHashsetCachedEntry, SPInt, GHashSetBase, HeapHashAllocator, Add: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GHashSetBase.h"
#include "thirdparty/scaleform/GPtr_df3430.h"

// A table of shared formats that own a block of memory each. They have the shape of those of the merged Objdfcd30,
// but this format has a member for the block and a destructor that is expanded where it is used.
struct Objdfcf90
{
    // guess: a paragraph format. The merged ParagraphFormat (thirdparty/scaleform/GFxEditTextCharacter_d89370.h and other headers there) has these two
    // members and two more, and declares its destructor at 0xdfeaf0 as a function of its own, while the function here contains the body, which the merged
    // Objdfeaf0 has too.
    struct Format
    {
        // Gives the block back.
        ~Format()
        {
            GMemory::pGlobalHeap->Free(tabStops);
            tabStops = nullptr;
        }

        // Record another holder of the format.
        void AddRef() { ++references; }

        // The last holder destroys the format and returns its storage to the heap.
        void Release()
        {
            --references;
            if (references == 0) {
                this->~Format();
                GMemory::pGlobalHeap->Free(this);
            }
        }

        unsigned references;  // 00
        void*    tabStops;    // 08, a block of memory
    };

    struct Ref : GPtr<Format>
    {
        // The raw key remains owned by the caller.
        Ref(Format* key)
        {
            if (key) {
                key->AddRef();
            }
            _ptr = key;
        }
    };

    struct Hash
    {
        UPInt operator()(const Ref&) const;
    };

    struct FormatEntry : GHashsetCachedEntry<Ref, Hash>
    {
        // Take a shared reference from the incoming key.
        FormatEntry(const Ref& key, SPInt chainIndex) : GHashsetCachedEntry<Ref, Hash>(key, chainIndex) {}
    };

    // As in the merged Objdfcd30, the statistics number of 2 follows other tables and is not shown by this function.
    using Table = GHashSetBase<Ref, Hash, HeapHashAllocator<2>, FormatEntry>;
};
