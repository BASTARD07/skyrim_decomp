// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb401c0, Objb401c0::Functionb401c0, Calleeb401e0, local, Localb401c0, Localb401c0::unk00, Localb401c0::unk08, Localb401c0::unk10, Localb401c0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb401c0;
struct Localb401c0;

struct Localb401c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};

void Calleeb401e0(Objb401c0*, Localb401c0*);  // callee at 0xb401e0, declared only

// A partial view of the class that owns the function.
class Objb401c0
{
public:
    void Functionb401c0();
};
