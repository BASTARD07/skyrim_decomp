// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfde320, Objfde320::Functionfde320, g_unkfde320_0, Member0_fde320, Callee15a97e6, Objfde320::unk00, Objfde320::unk08, Objfde320::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_fde320
{
};

extern Member0_fde320 g_unkfde320_0;

void Callee15a97e6(void*, Member0_fde320*);  // callee at 0x15a97e6, declared only

// A partial view of the class that owns the function.
class Objfde320
{
public:
    std::uint32_t Functionfde320();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
