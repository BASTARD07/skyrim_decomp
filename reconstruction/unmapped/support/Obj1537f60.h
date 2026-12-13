// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1537f60, Obj1537f60::Function1537f60, g_unk1537f60_0, Member0_1537f60, Callee10155b0, g_unk1537f60_1, Callee1015790, Callee1015670: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1537f60
{
};

extern Member0_1537f60 g_unk1537f60_0;
extern std::uint8_t g_unk1537f60_1;

void Callee10155b0(Member0_1537f60*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);  // callee at 0x10155b0, declared only
std::uint32_t Callee1015790(Member0_1537f60*);  // callee at 0x1015790, declared only
void Callee1015670(Member0_1537f60*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);  // callee at 0x1015670, declared only

// A partial view of the class that owns the function.
class Obj1537f60
{
public:
    void Function1537f60();
};
