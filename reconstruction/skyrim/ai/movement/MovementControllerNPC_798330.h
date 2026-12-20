// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x798330 MovementControllerNPC::Function798330
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, SmartPtr, RefObj, GetClassType7a78d0, Find153, Method7a7c50: GUESS(low); stand-in shapes and callee names read from the listing bind hints.
// Function798330, unk087, refCount, ptr: GUESS(low); offsets read from the listing.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MovementControllerNPC
{
public:
    void Function798330();  // compared: 0x798330
    void Function798b40();

    std::uint64_t unk000_q[16];
    std::uint32_t unk80;
    std::uint16_t unk84;
    std::uint8_t unk86;
    std::uint8_t unk087;        // 087
    std::uint64_t unk088_q[41];
};
static_assert(offsetof(MovementControllerNPC, unk087) == 0x87, "flag offset");

namespace ResearchLayouts
{
    struct BSFixedString;

    const BSFixedString& GetClassType7a78d0();

    struct RefObj
    {
        virtual ~RefObj();
        void Method7a7c50();
        long refCount; // 008
    };
    static_assert(offsetof(RefObj, refCount) == 0x8, "refcount offset");

    struct SmartPtr
    {
        RefObj* ptr; // 000

        // InterlockedExchangeAdd decrements the intrusive reference count atomically.
        ~SmartPtr()
        {
            RefObj* held = ptr;
            if (held) {
                // InterlockedExchangeAdd decrements the intrusive reference count atomically.
                if (_InterlockedExchangeAdd(&held->refCount, -1) == 1)
                    delete held;
            }
        }
    };

}

// Out-of-unit callee bound by position in the pinned image.
bool Find153(MovementControllerNPC* outer, const ResearchLayouts::BSFixedString* type, ResearchLayouts::SmartPtr* out);
