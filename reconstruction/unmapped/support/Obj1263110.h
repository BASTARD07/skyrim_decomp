// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1263110, Obj1263110::Function1263110, Member0_1263110, Callee1271270, a_arg1, Obj1263110::unk00, Obj1263110::unk08, Obj1263110::unk10, DataA1263110, DataA1263110::unk00, DataA1263110::unk08, DataA1263110::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1263110;

struct Member0_1263110
{
};

struct DataA1263110
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    Member0_1263110 unk10;  // 10
};

void Callee1271270(Obj1263110*, Member0_1263110*, void*);  // callee at 0x1271270, declared only

// A partial view of the class that owns the function.
class Obj1263110
{
public:
    Obj1263110& Function1263110(DataA1263110* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
