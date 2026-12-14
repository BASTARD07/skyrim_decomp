// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj363c80, Obj363c80::Function363c80, Callee69d340, a_arg1, a_arg2, DataB363c80, DataB363c80::unk00, DataB363c80::unk08, DataB363c80::unk10, DataB363c80::unk18, DataB363c80::unk1A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB363c80;

struct DataB363c80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};

void Callee69d340(DataB363c80*);  // callee at 0x69d340, declared only

// A partial view of the class that owns the function.
class Obj363c80
{
public:
    bool Function363c80(void* a_arg1, DataB363c80* a_arg2);
};
