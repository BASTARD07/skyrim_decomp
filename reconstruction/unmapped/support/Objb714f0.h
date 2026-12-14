// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb714f0, Objb714f0::Functionb714f0, Calleeb71120, Calleeb71530, local, a_arg1, Objb714f0::unk00, Objb714f0::unk08, Objb714f0::unk0C, Localb714f0, Value16_b714f0, Localb714f0::unk00, DataAb714f0, DataAb714f0::unk00, Value16_b714f0::unk00, Value16_b714f0::unk04, Value16_b714f0::unk08, Value16_b714f0::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb714f0;
struct Localb714f0;
struct DataAb714f0;

struct alignas(16) Value16_b714f0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct Localb714f0
{
    Value16_b714f0 unk00;  // 00
};

struct DataAb714f0
{
    Value16_b714f0 unk00;  // 00
};

std::uint64_t Calleeb71120(Objb714f0*, Localb714f0*);  // callee at 0xb71120, declared only
void Calleeb71530(Objb714f0*, std::uint64_t);  // callee at 0xb71530, declared only

// A partial view of the class that owns the function.
class Objb714f0
{
public:
    std::uint32_t Functionb714f0(DataAb714f0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};
