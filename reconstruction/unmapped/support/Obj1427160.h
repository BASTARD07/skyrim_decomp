// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1427160, Obj1427160::Function1427160, g_unk1427160_0, g_unk1427160_1, a_arg1, Obj1427160::unk00, Member0_1427160, Obj1427160::unk08, PtrA1427160, PtrA1427160::unk00, PtrA1427160::unk08, DataA1427160, DataA1427160::unk00, PtrB1427160, PtrB1427160::unk00, PtrB1427160::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1427160;
struct DataA1427160;
struct PtrB1427160;

struct Member0_1427160
{
};

struct PtrA1427160
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataA1427160
{
    PtrB1427160* unk00;  // 00
};

struct PtrB1427160
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern Member0_1427160 g_unk1427160_1;

extern PtrA1427160* (*g_unk1427160_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1427160
{
public:
    Obj1427160& Function1427160(DataA1427160* a_arg1);

    PtrA1427160* unk00;  // 00
    Member0_1427160* unk08;  // 08
};
