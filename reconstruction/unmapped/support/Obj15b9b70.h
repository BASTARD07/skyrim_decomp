// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9b70, Obj15b9b70::Function15b9b70, g_unk15b9b70_0, g_unk15b9b70_1, g_unk15b9b70_2, Callee15b9ca0, local, a_arg1, Obj15b9b70::unk00, Obj15b9b70::unk08, Obj15b9b70::unk10, PtrA15b9b70, PtrA15b9b70::unk00, Local15b9b70, DataA15b9b70, DataA15b9b70::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15b9b70;
struct Local15b9b70;

struct PtrA15b9b70
{
    std::uint32_t unk00;  // 00
};

struct Local15b9b70
{

};

struct DataA15b9b70
{
    std::uint32_t unk00;  // 00
};

extern std::uint32_t g_unk15b9b70_0;

extern std::uint64_t (*g_unk15b9b70_1)(void*, std::uint32_t, std::uint32_t);
extern std::uint32_t (*g_unk15b9b70_2)();
PtrA15b9b70* Callee15b9ca0(Local15b9b70*, std::uint32_t);  // callee at 0x15b9ca0, declared only

// A partial view of the class that owns the function.
class Obj15b9b70
{
public:
    DataA15b9b70* Function15b9b70(DataA15b9b70* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
