// Source exposure: mixed (the pinned image listing; the image's run-time type information; the declarations of the included merged headers, which draw on community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names).
// Code origin: the class and its members follow the merged unmapped/support/CollectionListHandler_132f940.h; CopyEntries is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// BSPlatform::BSUserContentCollection: EXE_RTTI
// CollectionKey_12758b0, EntryArray_12758b0, CopyEntries, a_other, index, the members unk08 to unk180: GUESS(low)
// BSString, BSTArray, BSTArrayHeapAllocator, BSPlatform::TextPairKey, BSPlatform::TextPairEntry: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../bscore/BSUserContent_584ba0.h"

namespace BSPlatform
{
    // The pair of texts that identifies a collection. The included header declares the pair without its assignment.
    struct CollectionKey_12758b0 : TextPairKey
    {
        CollectionKey_12758b0& operator=(const CollectionKey_12758b0& a_other);  // callee at 0x58ef50, declared only
    };

    // An array of entries that a collection keeps.
    class EntryArray_12758b0 : public BSTArray<TextPairEntry, BSTArrayHeapAllocator>
    {
    public:
        // Replaces the entries with copies of those of another array. Each entry is copied to a temporary first.
        // __forceinline: guess; the assignment below contains this work twice and the compiler would otherwise make it a call.
        __forceinline void CopyEntries(const EntryArray_12758b0& a_other)
        {
            if (QItems()) {
                DestructItems(0, QSize());
                Free();
                iSize = 0;
            }
            for (std::uint32_t index = 0; index < a_other.QSize(); ++index) {
                AddUnchecked(TextPairEntry(a_other.QItems()[index]));
            }
        }
    };

    // A collection of user content. The merged unmapped/support/CollectionListHandler_132f940.h and
    // unmapped/support/BSUserContentCollection_5acdb0.h declare the same class for their own functions.
    class BSUserContentCollection
    {
    public:
        virtual ~BSUserContentCollection();                                         // callee at 0x1275170, declared only
        BSUserContentCollection& operator=(const BSUserContentCollection& a_other);  // compared: 0x12758b0

        BSString              unk08;   // 008
        BSString              unk18;   // 018
        BSString              unk28;   // 028
        BSString              unk38;   // 038
        BSString              unk48;   // 048
        BSString              unk58;   // 058
        BSString              unk68;   // 068
        BSString              unk78;   // 078
        std::uint32_t         unk88;   // 088
        BSString              unk90;   // 090
        BSString              unkA0;   // 0A0
        CollectionKey_12758b0 unkB0;   // 0B0
        bool                  unkD8;   // 0D8
        bool                  unkD9;   // 0D9
        bool                  unkDA;   // 0DA
        bool                  unkDB;   // 0DB
        bool                  unkDC;   // 0DC
        bool                  unkDD;   // 0DD
        bool                  unkDE;   // 0DE
        bool                  unkDF;   // 0DF
        bool                  unkE0;   // 0E0
        bool                  unkE1;   // 0E1
        bool                  unkE2;   // 0E2
        bool                  unkE3;   // 0E3
        bool                  unkE4;   // 0E4
        bool                  unkE5;   // 0E5
        std::uint32_t         unkE8;   // 0E8
        std::uint32_t         unkEC;   // 0EC
        std::uint64_t         unkF0;   // 0F0
        std::uint64_t         unkF8;   // 0F8
        std::shared_ptr<void> unk100;  // 100
        std::shared_ptr<void> unk110;  // 110
        BSTArray<std::shared_ptr<void>, BSTArrayHeapAllocator> unk120;  // 120
        EntryArray_12758b0                                     unk138;  // 138
        EntryArray_12758b0                                     unk150;  // 150
        BSTArray<std::uint32_t, BSTArrayHeapAllocator>         unk168;  // 168
        BSTArray<BSString, BSTArrayHeapAllocator>              unk180;  // 180
    };
    static_assert(offsetof(BSUserContentCollection, unkB0) == 0xB0, "unkB0 offset");
    static_assert(offsetof(BSUserContentCollection, unk100) == 0x100, "unk100 offset");
    static_assert(sizeof(BSUserContentCollection) == 0x198, "BSUserContentCollection size");
}
