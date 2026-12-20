// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3379b0 (unmapped/support/Obj3379b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj3374c0, Obj3374c0::Function3374c0, a_arg1, a_arg2, a_arg3, DataC3374c0, DataC3374c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct DataC3374c0
{
    std::uint64_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj3374c0
{
public:
    bool Function3374c0(void* a_arg1, void* a_arg2, DataC3374c0* a_arg3) const;
};
