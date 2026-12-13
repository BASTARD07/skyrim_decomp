// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj20b250, Obj20b250::Function20b250, Member0_20b250, Calleeeb1100, Callee20c650, Obj20b250::unk00, Obj20b250::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_20b250
{
};

void Calleeeb1100(Member0_20b250*);  // callee at 0xeb1100, declared only
void Callee20c650(void*);  // callee at 0x20c650, declared only

// A partial view of the class that owns the function.
class Obj20b250
{
public:
    void Function20b250();

    void* unk00;  // 00
    Member0_20b250 unk08;  // 08
};
