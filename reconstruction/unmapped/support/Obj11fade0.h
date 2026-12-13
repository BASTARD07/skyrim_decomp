// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11fade0, Obj11fade0::Function11fade0, a_arg1, a_arg2, a_arg3, Obj11fade0::unk00, Obj11fade0::unk04, DataA11fade0, DataA11fade0::unk00, DataA11fade0::unk04, DataB11fade0, DataB11fade0::unk00, DataB11fade0::unk04, DataC11fade0, DataC11fade0::unk00, DataC11fade0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11fade0;
struct DataB11fade0;
struct DataC11fade0;

struct DataA11fade0
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataB11fade0
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataC11fade0
{
    float unk00;  // 00
    float unk04;  // 04
};

// A partial view of the class that owns the function.
class Obj11fade0
{
public:
    bool Function11fade0(DataA11fade0* a_arg1, DataB11fade0* a_arg2, DataC11fade0* a_arg3) const;

    float unk00;  // 00
    float unk04;  // 04
};
