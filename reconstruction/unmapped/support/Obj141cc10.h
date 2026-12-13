// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj141cc10, Obj141cc10::Function141cc10, Member0_141cc10, Member1_141cc10, Callee141d140, a_arg1, Obj141cc10::unk00, Obj141cc10::unk08, Obj141cc10::unk10, DataA141cc10, DataA141cc10::unk00, DataA141cc10::unk08, DataA141cc10::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_141cc10
{
};

struct Member1_141cc10
{
};

struct DataA141cc10
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_141cc10 unk10;  // 10
};

void Callee141d140(Member0_141cc10*, Member1_141cc10*);  // callee at 0x141d140, declared only

// A partial view of the class that owns the function.
class Obj141cc10
{
public:
    Obj141cc10& Function141cc10(DataA141cc10* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_141cc10 unk10;  // 10
};
