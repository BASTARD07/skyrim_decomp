// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1346ab0, Obj1346ab0::Function1346ab0, Member0_1346ab0, Callee13463c0, Callee1281e30, Obj1346ab0::unk00, Obj1346ab0::unk08, Obj1346ab0::unk10, Obj1346ab0::unk18, Obj1346ab0::unk20, Obj1346ab0::unk28, Obj1346ab0::unk30, Obj1346ab0::unk38, Obj1346ab0::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1346ab0;

struct Member0_1346ab0
{
};

void Callee13463c0(Member0_1346ab0*);  // callee at 0x13463c0, declared only
void Callee1281e30(Obj1346ab0*);  // callee at 0x1281e30, declared only

// A partial view of the class that owns the function.
class Obj1346ab0
{
public:
    void Function1346ab0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_1346ab0 unk40;  // 40
};
