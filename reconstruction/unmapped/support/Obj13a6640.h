// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13a6640, Obj13a6640::Function13a6640, g_unk13a6640_0, Callee1425980, g_unk13a6640_1, a_arg1, a_arg2, a_arg3, Obj13a6640::unk00, Member0_13a6640, Obj13a6640::unk08, DataB13a6640, DataB13a6640::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataB13a6640;

struct Member0_13a6640
{
};

struct DataB13a6640
{
    std::uint32_t unk00;  // 00
};

extern Member0_13a6640 g_unk13a6640_1;

extern std::uint64_t (*g_unk13a6640_0)(std::uint32_t);
std::uint64_t Callee1425980(std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t);  // callee at 0x1425980, declared only

// A partial view of the class that owns the function.
class Obj13a6640
{
public:
    Obj13a6640& Function13a6640(std::uint64_t a_arg1, DataB13a6640* a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    Member0_13a6640* unk08;  // 08
};
