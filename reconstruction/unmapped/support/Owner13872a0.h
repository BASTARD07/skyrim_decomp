// Source exposure: mixed (the pinned image listing; through Function_10d6a0.h, MemoryManager.h, CommonLibSSE-NG declarations, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x125ad10 (unmapped/support/Owner125ad10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Owner13872a0, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; the original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "Function_10d6a0.h"

class Owner13872a0
{
public:
    ~Owner13872a0();

    std::uint64_t   unk00;  // 00
    Function_10d6a0 unk08;  // 08
    std::uint64_t   unk10;  // 10
    unsigned char padTwin18[24];
    Function_10d6a0 unk18;  // 30
};

static_assert(offsetof(Owner13872a0, unk08) == 0x8, "unk08 offset");

static_assert(offsetof(Owner13872a0, unk18) == 0x30, "unk18 offset");
