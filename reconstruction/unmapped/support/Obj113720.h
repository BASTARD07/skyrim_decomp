// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj113720, Obj113720::Function113720, Callee10cbc0, a_arg1, Obj113720::unk00, Obj113720::unk08, Obj113720::unk10, Obj113720::unk18, Obj113720::unk20, DataA113720, DataA113720::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj113720;

struct DataA113720
{
    void* unk00;  // 00
};

void Callee10cbc0(Obj113720*, void*);  // callee at 0x10cbc0, declared only

// A partial view of the class that owns the function.
class Obj113720
{
public:
    Obj113720& Function113720(DataA113720* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
