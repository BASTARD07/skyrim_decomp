// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeb1c80, Objeb1c80::Functioneb1c80, g_unkeb1c80_0, a_arg1, DataAeb1c80, DataAeb1c80::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeb1c80;

struct DataAeb1c80
{
    void* unk00;  // 00
};

extern std::uint32_t (*g_unkeb1c80_0)(void*, Objeb1c80*);

// A partial view of the class that owns the function.
class Objeb1c80
{
public:
    static bool Functioneb1c80(Objeb1c80* a_arg0, DataAeb1c80* a_arg1);
};
