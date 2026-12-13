// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf120d0, Objf120d0::Functionf120d0, Calleeef9840, value, a_arg1, Objf120d0::unk00, Objf120d0::unk08, Objf120d0::unk10, Objf120d0::unk18, DataAf120d0, DataAf120d0::unk00, DataAf120d0::unk08, DataAf120d0::unk10, DataAf120d0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAf120d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};

void Calleeef9840();  // callee at 0xef9840, declared only

// A partial view of the class that owns the function.
class Objf120d0
{
public:
    std::uint32_t Functionf120d0(DataAf120d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
