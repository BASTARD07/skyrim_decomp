// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaab0f0, Objaab0f0::Functionaab0f0, Calleeaaaeb0, Calleeaaae50, local, a_arg1, Localaab0f0, Localaab0f0::unk00, Localaab0f0::unk08, Localaab0f0::unk10, Localaab0f0::unk18, Localaab0f0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objaab0f0;
struct Localaab0f0;

struct Localaab0f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};

void Calleeaaaeb0(Localaab0f0*, Objaab0f0*, std::uint64_t);  // callee at 0xaaaeb0, declared only
void Calleeaaae50(Objaab0f0*, std::uint64_t, Localaab0f0*);  // callee at 0xaaae50, declared only

// A partial view of the class that owns the function.
class Objaab0f0
{
public:
    void Functionaab0f0(std::uint64_t a_arg1);
};
