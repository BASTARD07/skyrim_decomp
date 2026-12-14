// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125bfe0, Obj125bfe0::Function125bfe0, Obj125bfe0::unk00, Obj125bfe0::unk08, Obj125bfe0::unk0A, Obj125bfe0::unk0C, Obj125bfe0::unk10, Obj125bfe0::unk18, Obj125bfe0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj125bfe0
{
public:
    bool Function125bfe0() const;

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};
