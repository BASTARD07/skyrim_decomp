// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeb1cc0, Objeb1cc0::Functioneb1cc0, g_unkeb1cc0_0, a_arg1, DataAeb1cc0, DataAeb1cc0::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeb1cc0;

struct DataAeb1cc0
{
    void* unk00;  // 00
};

extern std::uint32_t (*g_unkeb1cc0_0)(void*, Objeb1cc0*);

// A partial view of the class that owns the function.
class Objeb1cc0
{
public:
    static bool Functioneb1cc0(Objeb1cc0* a_arg0, DataAeb1cc0* a_arg1);
};
