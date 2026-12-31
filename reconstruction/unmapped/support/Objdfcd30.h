// Source exposure: mixed (pinned image, merged hash table and counted pointer headers and CommonLibSSE-NG declarations, sibling similarity reported after drafting).
// Code origin: instantiation of the shared GHashSetBase with a counted text format.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objdfcd30, Format, Ref, Hash, FormatEntry, Table, refs, AddRef, Release, key, chainIndex: GUESS(low) STANDIN; set of counted text formats.
// GHashSetBase, GHashsetCachedEntry, GMemory, pGlobalHeap, Free, HeapHashAllocator, UPInt, SPInt: via GHashSetBase.h, labelled there.
// GPtr, _ptr: via GPtr_df3430.h, labelled there.
// GHashSetBase::Add: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via GHashSetBase.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_1_f5.cpp:190 resembles Ref::Ref (reported after drafting by the origin check, CC0-1.0; only the file header was checked, no code adapted).
#pragma once

#include "thirdparty/scaleform/GHashSetBase.h"
#include "thirdparty/scaleform/GPtr_df3430.h"

struct Objdfcd30
{
    // Like TextDocument_e50b50.h, with the heap interface used by GHashSetBase.
    struct Format
    {
        ~Format(); // 0xd403b0

        // Record another holder of the format.
        void AddRef()
        {
            ++refs;
        }

        // The last holder destroys the format and returns its storage to the heap.
        void Release()
        {
            --refs;
            if (refs == 0) {
                this->~Format();
                GMemory::pGlobalHeap->Free(this);
            }
        }
        unsigned refs;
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

    // The growth helper is out of line. The statistics ID of 2 follows other
    // HeapHashAllocator instances and is not established by this insertion.
    using Table = GHashSetBase<Ref, Hash, HeapHashAllocator<2>, FormatEntry>;
};
