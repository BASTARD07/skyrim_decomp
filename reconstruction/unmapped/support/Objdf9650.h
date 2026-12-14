// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf9650, Objdf9650::Functiondf9650, Calleed817f0, Calleed82720, a_arg1, Objdf9650::unk00, Objdf9650::unk08, Objdf9650::unk10, Objdf9650::unk18, Objdf9650::unk20, Objdf9650::unk28, Objdf9650::unk30, Objdf9650::unk38, PtrAdf9650, PtrAdf9650::unk00, PtrAdf9650::unk08, PtrAdf9650::unk10, PtrAdf9650::unk18, PtrAdf9650::unk20, PtrAdf9650::unk28, PtrAdf9650::unk30, PtrAdf9650::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAdf9650;

struct PtrAdf9650
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    void* unk38;  // 38
};

void Calleed817f0(void*);  // callee at 0xd817f0, declared only
void Calleed82720(void*, std::uint32_t);  // callee at 0xd82720, declared only

// A partial view of the class that owns the function.
class Objdf9650
{
public:
    void Functiondf9650(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrAdf9650* unk30;  // 30
    void* unk38;  // 38
};
