// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf96b0, Objbf96b0::Functionbf96b0, Calleeaa5f70, Calleebf9700, local, a_arg1, a_arg2, Localbf96b0, Localbf96b0::unk00, Localbf96b0::unk08, Localbf96b0::unk10, Localbf96b0::unk18, Localbf96b0::unk20, Localbf96b0::unk28, Localbf96b0::unk30, Localbf96b0::unk38, Localbf96b0::unk40, Localbf96b0::unk48, Localbf96b0::unk50, Localbf96b0::unk58, Localbf96b0::unk60, Localbf96b0::unk68, Localbf96b0::unk70, Localbf96b0::unk78, Localbf96b0::unk80, Localbf96b0::unk88, Localbf96b0::unk90, Localbf96b0::unk98, Localbf96b0::unkA0, Localbf96b0::unkA8, Localbf96b0::unkB0, Localbf96b0::unkB8, Localbf96b0::unkC0, Localbf96b0::unkC8, Localbf96b0::unkD0, Localbf96b0::unkD8, Localbf96b0::unkE0, Localbf96b0::unkE8, Localbf96b0::unkF0, DataAbf96b0, DataAbf96b0::unk00, DataAbf96b0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbf96b0;
struct Localbf96b0;
struct DataAbf96b0;

struct Localbf96b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint8_t unkF0;  // F0
};

struct DataAbf96b0
{
    std::uint32_t unk00;  // 00
    std::uint16_t unk04;  // 04
};

void Calleeaa5f70(Localbf96b0*, DataAbf96b0*, std::uint32_t);  // callee at 0xaa5f70, declared only
void Calleebf9700(Objbf96b0*, Localbf96b0*, std::uint32_t);  // callee at 0xbf9700, declared only

// A partial view of the class that owns the function.
class Objbf96b0
{
public:
    void Functionbf96b0(DataAbf96b0* a_arg1, std::uint32_t a_arg2);
};
