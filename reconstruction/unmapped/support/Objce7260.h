// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce7260, Objce7260::Functionce7260, Calleece3f00, Objce7260::unk00, Member0_ce7260, Objce7260::unk08, Objce7260::unk10, Objce7260::unk18, Objce7260::unk20, Objce7260::unk28, Objce7260::unk30, Objce7260::unk38, Objce7260::unk3C, Objce7260::unk40, Objce7260::unk48, Objce7260::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objce7260;

struct Member0_ce7260
{
    std::uint64_t unk00;  // 00
};

void Calleece3f00(Objce7260*);  // callee at 0xce3f00, declared only

// A partial view of the class that owns the function.
class Objce7260
{
public:
    Objce7260& Functionce7260();

    std::uint64_t unk00;  // 00
    Member0_ce7260 unk08;  // 08
    Member0_ce7260* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint8_t unk50;  // 50
};
