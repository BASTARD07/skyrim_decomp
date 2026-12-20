// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x32ff30 (unmapped/support/Obj32ff30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj332090, Obj332090::Function332090, a_arg1, a_arg2, a_arg3, DataC332090, DataC332090::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct DataC332090
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj332090
{
public:
    bool Function332090(void* a_arg1, void* a_arg2, DataC332090* a_arg3) const;
};
