// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfd75c0, Objfd75c0::Functionfd75c0, Member0_fd75c0, Calleeeb1100, Callee24dc20, Objfd75c0::unk00, Objfd75c0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_fd75c0
{
};

void Calleeeb1100(Member0_fd75c0*);  // callee at 0xeb1100, declared only
void Callee24dc20(void*);  // callee at 0x24dc20, declared only

// A partial view of the class that owns the function.
class Objfd75c0
{
public:
    void Functionfd75c0();

    void* unk00;  // 00
    Member0_fd75c0 unk08;  // 08
};
