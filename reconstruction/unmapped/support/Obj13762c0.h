// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13762c0, Obj13762c0::Function13762c0, Member0_13762c0, Callee1379590, a_arg1, Obj13762c0::unk00, Obj13762c0::unk08, Obj13762c0::unk10, DataA13762c0, DataA13762c0::unk00, DataA13762c0::unk08, DataA13762c0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13762c0;

struct Member0_13762c0
{
};

struct DataA13762c0
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    Member0_13762c0 unk10;  // 10
};

void Callee1379590(Obj13762c0*, Member0_13762c0*, void*);  // callee at 0x1379590, declared only

// A partial view of the class that owns the function.
class Obj13762c0
{
public:
    Obj13762c0& Function13762c0(DataA13762c0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
