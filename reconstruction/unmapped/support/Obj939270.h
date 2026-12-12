// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj939270, Obj939270::Function939270, Callee9390e0, a_arg1, PtrA939270, PtrA939270::unk00, PtrA939270::unk08, PtrA939270::unk10, DataA939270, DataA939270::unk00, DataA939270::unk08, DataA939270::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj939270;
struct PtrA939270;
struct DataA939270;

struct PtrA939270
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

struct DataA939270
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA939270* unk10;  // 10
};

void Callee9390e0(Obj939270*, PtrA939270*);  // callee at 0x9390e0, declared only

// A partial view of the class that owns the function.
class Obj939270
{
public:
    bool Function939270(DataA939270* a_arg1);
};
