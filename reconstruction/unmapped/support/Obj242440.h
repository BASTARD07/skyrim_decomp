// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj242440, Obj242440::Function242440, g_unk242440_0, Callee241aa0, Callee2411a0, local, a_arg1, Local242440, Local242440::unk00, Local242440::unk08, Local242440::unk10, Local242440::unk14, Local242440::unk18, DataA242440, DataA242440::unk00, DataA242440::unk08, DataA242440::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local242440;
struct DataA242440;

struct Local242440
{
    std::uint64_t unk00;  // 00
    DataA242440* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
};

struct DataA242440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

extern std::uint64_t g_unk242440_0;

std::uint64_t Callee241aa0();  // callee at 0x241aa0, declared only
void Callee2411a0(std::uint64_t, Local242440*);  // callee at 0x2411a0, declared only

// A partial view of the class that owns the function.
class Obj242440
{
public:
    std::uint32_t Function242440(DataA242440* a_arg1);
};
