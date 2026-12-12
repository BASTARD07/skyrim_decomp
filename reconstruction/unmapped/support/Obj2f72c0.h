// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2f72c0, Obj2f72c0::Function2f72c0, Callee2f7700, local, a_arg1, Local2f72c0, Local2f72c0::unk00, Local2f72c0::unk04, Local2f72c0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj2f72c0;
struct Local2f72c0;

struct Local2f72c0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

void Callee2f7700(Obj2f72c0*, Local2f72c0*);  // callee at 0x2f7700, declared only

// A partial view of the class that owns the function.
class Obj2f72c0
{
public:
    std::uint64_t Function2f72c0(std::uint32_t a_arg1);
};
