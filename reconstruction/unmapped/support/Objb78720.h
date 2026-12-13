// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb78720, Objb78720::Functionb78720, Member0_b78720, Calleeb8c760, a_arg1, Objb78720::unk00, Objb78720::unk04, Objb78720::unk08, Objb78720::unk10, Objb78720::unk18, Objb78720::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb78720;

struct Member0_b78720
{
};

void Calleeb8c760(Member0_b78720*, Objb78720*);  // callee at 0xb8c760, declared only

// A partial view of the class that owns the function.
class Objb78720
{
public:
    Objb78720& Functionb78720(std::uint32_t a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_b78720 unk20;  // 20
};
