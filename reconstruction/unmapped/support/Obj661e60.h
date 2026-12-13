// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj661e60, Obj661e60::Function661e60, g_unk661e60_0, g_unk661e60_1, Callee15a743c, a_arg1, Member0_661e60, Obj661e60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj661e60;

struct Member0_661e60
{
};

extern std::uint64_t g_unk661e60_0;
extern Member0_661e60 g_unk661e60_1;

void Callee15a743c(Obj661e60*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj661e60
{
public:
    Obj661e60& Function661e60(std::uint8_t a_arg1);

    Member0_661e60* unk00;  // 00
};
