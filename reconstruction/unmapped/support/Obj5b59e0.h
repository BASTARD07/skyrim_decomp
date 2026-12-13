// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b59e0, Obj5b59e0::Function5b59e0, g_unk5b59e0_0, Member0_5b59e0, Callee5702b0, a_arg1, DataA5b59e0, DataA5b59e0::unk00, DataA5b59e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj5b59e0;
struct DataA5b59e0;

struct Member0_5b59e0
{
};

struct DataA5b59e0
{
    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
};

extern Member0_5b59e0 g_unk5b59e0_0;

void Callee5702b0(Member0_5b59e0*, Obj5b59e0*, DataA5b59e0*);  // callee at 0x5702b0, declared only

// A partial view of the class that owns the function.
class Obj5b59e0
{
public:
    bool Function5b59e0(DataA5b59e0* a_arg1);
};
