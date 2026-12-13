// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12036d0, Obj12036d0::Function12036d0, Callee11b6600, a_arg1, Obj12036d0::unk00, Obj12036d0::unk08, Obj12036d0::unk10, Obj12036d0::unk18, Obj12036d0::unk20, Obj12036d0::unk28, Obj12036d0::unk30, DataA12036d0, DataA12036d0::unk00, DataA12036d0::unk08, DataA12036d0::unk10, DataA12036d0::unk18, DataA12036d0::unk20, DataA12036d0::unk28, DataA12036d0::unk30, PtrA12036d0, PtrA12036d0::unk00, PtrA12036d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12036d0;
struct DataA12036d0;
struct PtrA12036d0;

struct DataA12036d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrA12036d0* unk30;  // 30
};

struct PtrA12036d0
{
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

void Callee11b6600(Obj12036d0*, DataA12036d0*);  // callee at 0x11b6600, declared only

// A partial view of the class that owns the function.
class Obj12036d0
{
public:
    Obj12036d0& Function12036d0(DataA12036d0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrA12036d0* unk30;  // 30
};
