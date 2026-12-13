// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1248550, Obj1248550::Function1248550, Callee11fcfc0, local, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, Obj1248550::unk00, Obj1248550::unk04, Obj1248550::unk08, Local1248550, Local1248550::unk00, Local1248550::unk04, Local1248550::unk08, DataA1248550, DataA1248550::unk00, DataA1248550::unk04, DataA1248550::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1248550;
struct Local1248550;
struct DataA1248550;

struct Local1248550
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct DataA1248550
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

void Callee11fcfc0(Obj1248550*, Local1248550*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);  // callee at 0x11fcfc0, declared only

// A partial view of the class that owns the function.
class Obj1248550
{
public:
    void Function1248550(DataA1248550* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
