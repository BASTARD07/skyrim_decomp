// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13342e0, Obj13342e0::Function13342e0, Member0_13342e0, Callee125a110, a_arg1, Obj13342e0::unk00, Obj13342e0::unk08, Obj13342e0::unk10, DataA13342e0, DataA13342e0::unk00, DataA13342e0::unk08, DataA13342e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13342e0;

struct Member0_13342e0
{
};

struct DataA13342e0
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    Member0_13342e0 unk10;  // 10
};

void Callee125a110(Obj13342e0*, Member0_13342e0*, void*);  // callee at 0x125a110, declared only

// A partial view of the class that owns the function.
class Obj13342e0
{
public:
    Obj13342e0& Function13342e0(DataA13342e0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
