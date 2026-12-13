// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcd28f0, Objcd28f0::Functioncd28f0, Member0_cd28f0, Calleecd4510, a_arg1, Objcd28f0::unk00, Objcd28f0::unk04, Objcd28f0::unk08, Objcd28f0::unk0C, Objcd28f0::unk10, Objcd28f0::unk18, Objcd28f0::unk20, Objcd28f0::unk24, Objcd28f0::unk28, DataAcd28f0, DataAcd28f0::unk00, DataAcd28f0::unk04, DataAcd28f0::unk08, DataAcd28f0::unk0C, DataAcd28f0::unk10, DataAcd28f0::unk18, DataAcd28f0::unk19, DataAcd28f0::unk1A, DataAcd28f0::unk1C, DataAcd28f0::unk20, DataAcd28f0::unk24, DataAcd28f0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcd28f0;

struct Member0_cd28f0
{
};

struct DataAcd28f0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Member0_cd28f0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};

void Calleecd4510(Objcd28f0*, Member0_cd28f0*);  // callee at 0xcd4510, declared only

// A partial view of the class that owns the function.
class Objcd28f0
{
public:
    Objcd28f0& Functioncd28f0(DataAcd28f0* a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};
