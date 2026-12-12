// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb711b0, Objb711b0::Functionb711b0, g_unkb711b0_0, Member0_b711b0, Calleeb711e0, local, a_arg1, a_arg2, Localb711b0, Value16_b711b0, Localb711b0::unk00, DataAb711b0, DataAb711b0::unk00, Value16_b711b0::unk00, Value16_b711b0::unk04, Value16_b711b0::unk08, Value16_b711b0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb711b0;
struct Localb711b0;
struct DataAb711b0;

struct alignas(16) Value16_b711b0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Member0_b711b0
{
};

struct Localb711b0
{
    Value16_b711b0 unk00;  // 00
};

struct DataAb711b0
{
    Value16_b711b0 unk00;  // 00
};

extern Member0_b711b0 g_unkb711b0_0;

void Calleeb711e0(Objb711b0*, Member0_b711b0*, Localb711b0*, std::uint64_t);  // callee at 0xb711e0, declared only

// A partial view of the class that owns the function.
class Objb711b0
{
public:
    void Functionb711b0(DataAb711b0* a_arg1, std::uint64_t a_arg2);
};
