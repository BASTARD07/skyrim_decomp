// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj375570, Obj375570::Function375570, g_unk375570_0, g_unk375570_1, Member0_375570, Callee90f1b0, g_unk375570_2, Callee383150, local, Local375570, Local375570::unk00, Local375570::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local375570;

struct Member0_375570
{
};

struct Local375570
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};

extern std::uint64_t g_unk375570_0;
extern Member0_375570 g_unk375570_1;
extern std::uint64_t g_unk375570_2;

void Callee90f1b0(std::uint64_t, Member0_375570*);  // callee at 0x90f1b0, declared only
void Callee383150(std::uint64_t, Local375570*);  // callee at 0x383150, declared only

// A partial view of the class that owns the function.
class Obj375570
{
public:
    bool Function375570();
};
