// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja5f480, Obja5f480::Functiona5f480, Callee3d0630, g_unka5f480_0, Member0_a5f480, Callee9cf6e0, g_unka5f480_1, a_arg1, a_arg2, DataBa5f480, DataBa5f480::unk00, DataBa5f480::unk08, DataBa5f480::unk10, DataBa5f480::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja5f480;
struct DataBa5f480;

struct Member0_a5f480
{
};

struct DataBa5f480
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

extern std::uint32_t g_unka5f480_1;
extern Member0_a5f480 g_unka5f480_0;

void Callee3d0630(DataBa5f480*, std::uint8_t);  // callee at 0x3d0630, declared only
void Callee9cf6e0(DataBa5f480*, Member0_a5f480*, Obja5f480*, std::uint32_t, std::uint32_t);  // callee at 0x9cf6e0, declared only

// A partial view of the class that owns the function.
class Obja5f480
{
public:
    void Functiona5f480(std::uint32_t a_arg1, DataBa5f480* a_arg2);
};
