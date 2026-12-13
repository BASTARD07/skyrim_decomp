// Source exposure: mixed. This unit: matched repository source, automated local comparison with the pinned build, and community headers through bscore/BSFixedString.h. Inherited from its template: community headers and the pinned image listing (0x544790).
// Code origin: generated from the matched 0x544790 (unmapped/support/Function_544790), an original reconstruction from the pinned image listing: source copied, names replaced by placeholders. The local buffer size comes from operand differences found by automated local comparison with the pinned build; no listing was read for this instance. BSFixedString is the shared declaration in bscore/BSFixedString.h, not the template's copy.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: string array destructor from repository unit 0x544790 with the layout changes described above.
// Labels: v2
// ArrayAllocator7a19d0, ArrayBase7a19d0, Function_7a19d0, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

struct ArrayAllocator7a19d0
{
    void Deallocate();

    BSFixedString* data()
    {
        return capacityAndLocal < 0 ? reinterpret_cast<BSFixedString*>(local) : heap;
    }

    std::int32_t capacityAndLocal;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        BSFixedString* heap;
        char local[32];
    };  // 08
};
static_assert(sizeof(ArrayAllocator7a19d0) == 40, "ArrayAllocator7a19d0 size");

struct ArrayBase7a19d0
{
    ~ArrayBase7a19d0();

    std::uint32_t size;  // 00
};

class Function_7a19d0 :
    public ArrayAllocator7a19d0,
    public ArrayBase7a19d0
{
public:
    ~Function_7a19d0();  // compared: 0x7a19d0
};
static_assert(offsetof(Function_7a19d0, size) == 40, "Function_7a19d0::size offset");
