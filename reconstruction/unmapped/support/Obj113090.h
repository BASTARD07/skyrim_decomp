// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj113090, Obj113090::Function113090, Callee10cbc0, a_arg1, a_arg2, a_arg3, DataA113090, DataA113090::unk00, DataA113090::unk08, DataA113090::unk10, DataA113090::unk18, DataA113090::unk20, DataC113090, DataC113090::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA113090;

struct DataA113090
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

struct DataC113090
{
    void* unk00;  // 00
};

void Callee10cbc0(DataA113090*, void*);  // callee at 0x10cbc0, declared only

// A partial view of the class that owns the function.
class Obj113090
{
public:
    void Function113090(DataA113090* a_arg1, void* a_arg2, DataC113090* a_arg3);
};
