// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj72a660, Obj72a660::Function72a660, Callee72a5b0, Callee5bb3b0, a_arg1, DataA72a660, DataA72a660::unk00, DataA72a660::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj72a660;
struct DataA72a660;

struct DataA72a660
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};

void Callee72a5b0(Obj72a660*, DataA72a660*);  // callee at 0x72a5b0, declared only
void Callee5bb3b0(void*, std::uint32_t);  // callee at 0x5bb3b0, declared only

// A partial view of the class that owns the function.
class Obj72a660
{
public:
    void Function72a660(DataA72a660* a_arg1);
};
