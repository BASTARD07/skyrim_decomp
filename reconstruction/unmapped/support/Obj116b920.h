// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj116b920, Obj116b920::Function116b920, Calleecf31e0, a_arg1, Obj116b920::unk00, Obj116b920::unk08, DataA116b920, DataA116b920::unk00, DataA116b920::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA116b920
{
    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleecf31e0(void*);  // callee at 0xcf31e0, declared only

// A partial view of the class that owns the function.
class Obj116b920
{
public:
    Obj116b920& Function116b920(DataA116b920* a_arg1);

    void* unk00;  // 00
    std::uint64_t unk08;  // 08
};
