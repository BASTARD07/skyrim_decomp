// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja13500, Obja13500::Functiona13500, Callee1491e00, Callee15a743c, Obja13500::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja13500;

void Callee1491e00(Obja13500*);  // callee at 0x1491e00, declared only
void Callee15a743c(Obja13500*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obja13500
{
public:
    static void Functiona13500(Obja13500* a_arg0);

    long unk00;  // 00
};
