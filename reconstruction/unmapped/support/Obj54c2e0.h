// Source exposure: mixed (template: pinned image listing; community source; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0x404410 (unmapped/support/Obj404410), made by the template generator from the repository source: names replaced by placeholders, the class size (the size the deleting destructor frees) taken from machine-determined local operand differences with the pinned build; later edits touched only comments; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj54c2e0, hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, allocator58, unk08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj404410.h"

class Obj54c2e0
{
public:
    // Emission helper, not compared: emits the vftable and the compared deleting destructor.
    Obj54c2e0();
    virtual ~Obj54c2e0();  // inlined into the compared scalar deleting destructor at 0x54c2e0

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->allocator58->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
    }

    std::uint8_t unk08[48];
};
static_assert(sizeof(Obj54c2e0) == 0x38, "Obj54c2e0 size");
