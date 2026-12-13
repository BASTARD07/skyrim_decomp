// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8ca0b0, Obj8ca0b0::Function8ca0b0, a_arg1, Member0_8ca0b0, Member0_8ca0b0::unk00, Member0_8ca0b0::unk04, Member0_8ca0b0::unk08, Callee442be0, Callee639f00, Obj8ca0b0::unk00, Obj8ca0b0::unk04, Obj8ca0b0::unk08, Obj8ca0b0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8ca0b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

void Callee442be0(std::uint64_t, std::uint32_t*, std::uint32_t);  // callee at 0x442be0, declared only
void Callee639f00(std::uint64_t, Member0_8ca0b0*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj8ca0b0
{
public:
    void Function8ca0b0(std::uint64_t a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    Member0_8ca0b0 unk10;  // 10
};
