// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1184830, Obj1184830::Function1184830, Callee1180f60, Calleee50000, a_arg1, a_arg2, Obj1184830::unk00, Obj1184830::unk08, Obj1184830::unk10, Obj1184830::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1180f60(void*);  // callee at 0x1180f60, declared only
void Calleee50000(void*, std::uint64_t, std::uint64_t);  // callee at 0xe50000, declared only

// A partial view of the class that owns the function.
class Obj1184830
{
public:
    void Function1184830(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
};
