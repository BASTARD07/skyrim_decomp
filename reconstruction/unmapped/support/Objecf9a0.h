// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x121210 (unmapped/support/Obj121210): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objecf9a0, Objecf9a0::Functionecf9a0, g_unkecf9a0_0, Member0_ecf9a0, Calleecde6a0, g_unkecf9a0_1, Calleecde810: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

class Objecf9a0;

struct Member0_ecf9a0
{
};

extern std::uint32_t g_unkecf9a0_1;

extern Member0_ecf9a0 g_unkecf9a0_0;

void Calleecde6a0(Member0_ecf9a0*, Objecf9a0*, std::uint32_t);

void Calleecde810(Member0_ecf9a0*, std::uint32_t*);

// A partial view of the class that owns the function.
class Objecf9a0
{
public:
    void Functionecf9a0();
};
