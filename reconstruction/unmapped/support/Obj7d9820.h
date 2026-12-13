// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7d9820, Obj7d9820::Function7d9820, Callee639f00, Member0_7d9820, Member1_7d9820, a_arg1, Obj7d9820::Vfunc00, Obj7d9820::Vfunc01, Obj7d9820::Vfunc02, Obj7d9820::unk08, DataA7d9820, DataA7d9820::unk00, DataA7d9820::unk08, DataA7d9820::unk10, DataA7d9820::unk11, DataA7d9820::unk12, DataA7d9820::unk14, DataA7d9820::unk18, DataA7d9820::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_7d9820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct Member1_7d9820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataA7d9820
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_7d9820 unk10;  // 10
    Member0_7d9820 unk20;  // 20
};

void Callee639f00(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only

// A partial view of the class that owns the function.
class Obj7d9820
{
public:
    bool Function7d9820(DataA7d9820* a_arg1);

    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(Member1_7d9820*);  // 02

    void* unk08;  // 08
};
