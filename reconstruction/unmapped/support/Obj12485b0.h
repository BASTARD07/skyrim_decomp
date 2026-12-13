// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12485b0, Obj12485b0::Function12485b0, Callee11fcfc0, local, a_arg1, a_arg2, a_arg3, a_arg4, Obj12485b0::unk00, Obj12485b0::unk04, Obj12485b0::unk08, Local12485b0, Local12485b0::unk00, Local12485b0::unk04, Local12485b0::unk08, DataB12485b0, DataB12485b0::unk00, DataB12485b0::unk08, DataB12485b0::unk0C, DataB12485b0::unk10, DataB12485b0::unk14, DataB12485b0::unk18, DataA12485b0, DataA12485b0::unk00, DataA12485b0::unk04, DataA12485b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12485b0;
struct Local12485b0;
struct DataB12485b0;
struct DataA12485b0;

struct Local12485b0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct DataB12485b0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
    float unk18;  // 18
};

struct DataA12485b0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

void Callee11fcfc0(Obj12485b0*, Local12485b0*, DataB12485b0*, float, std::uint64_t, std::uint64_t);  // callee at 0x11fcfc0, declared only

// A partial view of the class that owns the function.
class Obj12485b0
{
public:
    void Function12485b0(DataA12485b0* a_arg1, DataB12485b0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
