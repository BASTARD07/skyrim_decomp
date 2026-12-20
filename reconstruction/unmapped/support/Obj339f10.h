// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3398c0 (unmapped/support/Obj3398c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj339f10, Obj339f10::Function339f10, a_arg1, a_arg2, a_arg3, DataC339f10, DataC339f10::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct DataC339f10
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj339f10
{
public:
    bool Function339f10(void* a_arg1, void* a_arg2, DataC339f10* a_arg3) const;
};
