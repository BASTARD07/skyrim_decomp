// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f8bc0, Obj11f8bc0::Function11f8bc0, a_arg1, a_arg2, Obj11f8bc0::unk00, Obj11f8bc0::unk04, DataA11f8bc0, DataA11f8bc0::unk00, DataA11f8bc0::unk04, DataB11f8bc0, DataB11f8bc0::unk00, DataB11f8bc0::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA11f8bc0;
struct DataB11f8bc0;

struct DataA11f8bc0
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataB11f8bc0
{
    float unk00;  // 00
    float unk04;  // 04
};

// A partial view of the class that owns the function.
class Obj11f8bc0
{
public:
    bool Function11f8bc0(DataA11f8bc0* a_arg1, DataB11f8bc0* a_arg2) const;

    float unk00;  // 00
    float unk04;  // 04
};
