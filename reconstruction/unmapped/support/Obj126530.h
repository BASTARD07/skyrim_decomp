// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126530, Obj126530::Function126530, Callee10cbc0, a_arg1, Obj126530::unk00, Obj126530::unk08, Obj126530::unk10, Obj126530::unk18, Obj126530::unk20, DataA126530, DataA126530::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj126530;

struct DataA126530
{
    void* unk00;  // 00
};

void Callee10cbc0(Obj126530*, void*);  // callee at 0x10cbc0, declared only

// A partial view of the class that owns the function.
class Obj126530
{
public:
    Obj126530& Function126530(DataA126530* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
