// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb713d0, Objb713d0::Functionb713d0, g_unkb713d0_0, Member0_b713d0, Calleeb71400, local, a_arg1, a_arg2, Localb713d0, Value16_b713d0, Localb713d0::unk00, DataAb713d0, DataAb713d0::unk00, Value16_b713d0::unk00, Value16_b713d0::unk04, Value16_b713d0::unk08, Value16_b713d0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb713d0;
struct Localb713d0;
struct DataAb713d0;

struct alignas(16) Value16_b713d0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Member0_b713d0
{
};

struct Localb713d0
{
    Value16_b713d0 unk00;  // 00
};

struct DataAb713d0
{
    Value16_b713d0 unk00;  // 00
};

extern Member0_b713d0 g_unkb713d0_0;

void Calleeb71400(Objb713d0*, Member0_b713d0*, Localb713d0*, std::uint64_t);  // callee at 0xb71400, declared only

// A partial view of the class that owns the function.
class Objb713d0
{
public:
    void Functionb713d0(DataAb713d0* a_arg1, std::uint64_t a_arg2);
};
