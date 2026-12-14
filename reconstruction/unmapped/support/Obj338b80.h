// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj338b80, Obj338b80::Function338b80, Callee2ef760, a_arg1, a_arg2, a_arg3, Obj338b80::unk00, Obj338b80::unk08, Obj338b80::unk10, Obj338b80::unk18, Obj338b80::unk1A, DataC338b80, DataC338b80::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataC338b80
{
    std::uint64_t unk00;  // 00
};

std::uint8_t Callee2ef760();  // callee at 0x2ef760, declared only

// A partial view of the class that owns the function.
class Obj338b80
{
public:
    static bool Function338b80(Obj338b80* a_arg0, void* a_arg1, void* a_arg2, DataC338b80* a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A;  // 1A
};
