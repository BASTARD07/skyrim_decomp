// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj24a5a0, Obj24a5a0::Function24a5a0, Calleece2240, Member0_24a5a0, Calleeeb11e0, local, a_arg1, Obj24a5a0::unk00, Obj24a5a0::unk08, Obj24a5a0::unk10, Local24a5a0, Local24a5a0::unk00, DataA24a5a0, DataA24a5a0::unk00, Member0_24a5a0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local24a5a0;
struct DataA24a5a0;

struct Member0_24a5a0
{
    std::uint64_t unk00;  // 00
};

struct Local24a5a0
{
    std::uint32_t unk00;  // 00
};

struct DataA24a5a0
{
    void* unk00;  // 00
};

void Calleece2240(Local24a5a0*, void*, std::uint32_t);  // callee at 0xce2240, declared only
void Calleeeb11e0(Member0_24a5a0*, DataA24a5a0*);  // callee at 0xeb11e0, declared only

// A partial view of the class that owns the function.
class Obj24a5a0
{
public:
    std::uint32_t Function24a5a0(DataA24a5a0* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_24a5a0 unk08;  // 08
    std::uint32_t unk10;  // 10
};
