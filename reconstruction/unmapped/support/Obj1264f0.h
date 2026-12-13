// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1264f0, Obj1264f0::Function1264f0, Callee10cbc0, a_arg1, a_arg2, Obj1264f0::unk00, Obj1264f0::unk08, Obj1264f0::unk10, Obj1264f0::unk18, Obj1264f0::unk20, DataB1264f0, DataB1264f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1264f0;

struct DataB1264f0
{
    void* unk00;  // 00
};

void Callee10cbc0(Obj1264f0*, void*);  // callee at 0x10cbc0, declared only

// A partial view of the class that owns the function.
class Obj1264f0
{
public:
    Obj1264f0& Function1264f0(void* a_arg1, DataB1264f0* a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
