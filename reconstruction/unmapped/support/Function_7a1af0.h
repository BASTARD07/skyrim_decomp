// Source exposure: mixed. This unit: matched repository source, automated local comparison with the pinned build, and community headers through bscore/BSFixedString.h. Inherited from its template: community headers and the pinned image listing (0x544790).
// Code origin: generated from the matched 0x544790 (unmapped/support/Function_544790), an original reconstruction from the pinned image listing: source copied, names replaced by placeholders. The local buffer size comes from operand differences found by automated local comparison with the pinned build; no listing was read for this instance. BSFixedString is the shared declaration in bscore/BSFixedString.h, not the template's copy.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: string array destructor from repository unit 0x544790 with the layout changes described above.
// Labels: v2
// ArrayAllocator7a1af0, ArrayBase7a1af0, Function_7a1af0, capacityAndLocal, unk04, heap, local, size, data, Deallocate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

struct ArrayAllocator7a1af0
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
        char local[48];
    };  // 08
};
static_assert(sizeof(ArrayAllocator7a1af0) == 56, "ArrayAllocator7a1af0 size");

struct ArrayBase7a1af0
{
    ~ArrayBase7a1af0();

    std::uint32_t size;  // 00
};

class Function_7a1af0 :
    public ArrayAllocator7a1af0,
    public ArrayBase7a1af0
{
public:
    ~Function_7a1af0();  // compared: 0x7a1af0
};
static_assert(offsetof(Function_7a1af0, size) == 56, "Function_7a1af0::size offset");
