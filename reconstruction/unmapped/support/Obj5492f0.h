// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5492f0, Obj5492f0::Function5492f0, Calleebd02f0, a_arg1, Obj5492f0::unk00, DataA5492f0, DataA5492f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA5492f0
{
    void* unk00;  // 00
};

void Calleebd02f0(void*);  // callee at 0xbd02f0, declared only

// A partial view of the class that owns the function.
class Obj5492f0
{
public:
    std::uint32_t Function5492f0(DataA5492f0* a_arg1);

    std::uint8_t unk00;  // 00
};
