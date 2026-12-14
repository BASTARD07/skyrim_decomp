// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj130e900, Obj130e900::Function130e900, Member0_130e900, Callee130cce0, local, a_arg1, Obj130e900::unk00, Obj130e900::unk08, Local130e900, Local130e900::unk00, Local130e900::unk08, DataA130e900, DataA130e900::unk00, DataA130e900::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local130e900;

struct Member0_130e900
{
};

struct Local130e900
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataA130e900
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Callee130cce0(Member0_130e900*, Local130e900*);  // callee at 0x130cce0, declared only

// A partial view of the class that owns the function.
class Obj130e900
{
public:
    void Function130e900(DataA130e900* a_arg1);

    std::uint64_t unk00;  // 00
    Member0_130e900 unk08;  // 08
};
