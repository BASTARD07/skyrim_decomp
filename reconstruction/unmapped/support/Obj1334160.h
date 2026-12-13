// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1334160, Obj1334160::Function1334160, Member0_1334160, Callee1259dd0, a_arg1, Obj1334160::unk00, Obj1334160::unk08, Obj1334160::unk10, DataA1334160, DataA1334160::unk00, DataA1334160::unk08, DataA1334160::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1334160;

struct Member0_1334160
{
};

struct DataA1334160
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    Member0_1334160 unk10;  // 10
};

void Callee1259dd0(Obj1334160*, Member0_1334160*, void*);  // callee at 0x1259dd0, declared only

// A partial view of the class that owns the function.
class Obj1334160
{
public:
    Obj1334160& Function1334160(DataA1334160* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
