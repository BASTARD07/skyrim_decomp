// Source exposure: mixed (community headers; compared functions from the pinned image). The matched exemplar reports community header exposure. This unit uses no community declarations or names.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x8ea520 (unmapped/support/Function_8ea520): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_8eb910, Function8eb910, Helper8d9df0, Helper8ddb60, Helper8db940, Helper8d8fd0: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

void Helper8d9df0(void* a_self, void* a_buf);

void Helper8ddb60(void* a_member, void* a_buf);

void Helper8db940(void* a_member, void* a_buf);

void Helper8d8fd0(void* a_self);

class Function_8eb910
{
public:
    void Function8eb910(void* a_buf);  // compared: 0x8eb910

    std::uint8_t unk00[0x14];
    std::uint32_t state14;
    std::uint8_t unk18[0x20];
    std::uint64_t member38;
    std::uint64_t unk40;
    unsigned char unk48[8];
    std::uint64_t member50;
};

static_assert(offsetof(Function_8eb910, state14) == 0x14, "state14 offset");

static_assert(offsetof(Function_8eb910, member38) == 0x38, "member38 offset");

static_assert(offsetof(Function_8eb910, member50) == 0x50, "member50 offset");
