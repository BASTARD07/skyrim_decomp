// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcfcf30, Objcfcf30::Objcfcf30, g_unkcfcf30_0, Calleecfd550, a_arg1, a_arg2, Objcfcf30::unk08, Objcfcf30::~Objcfcf30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcfcf30;

extern long g_unkcfcf30_0;

void Calleecfd550(Objcfcf30*, std::uint64_t);  // callee at 0xcfd550, declared only

// A partial view of the class that owns the constructor.
class Objcfcf30
{
public:
    Objcfcf30(std::uint64_t a_arg1, std::uint64_t a_arg2);
    virtual ~Objcfcf30();

    std::uint64_t unk08;  // 08
};
