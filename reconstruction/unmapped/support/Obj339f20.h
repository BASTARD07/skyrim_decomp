// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3398c0 (unmapped/support/Obj3398c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj339f20, Obj339f20::Function339f20, a_arg1, a_arg2, a_arg3, DataC339f20, DataC339f20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct DataC339f20
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj339f20
{
public:
    bool Function339f20(void* a_arg1, void* a_arg2, DataC339f20* a_arg3) const;
};
