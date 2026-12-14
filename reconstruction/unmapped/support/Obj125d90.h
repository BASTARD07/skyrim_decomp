// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125d90, Obj125d90::Function125d90, Callee10ec50, g_unk125d90_0, PtrA125d90, PtrA125d90::unk00, PtrA125d90::unk08, PtrA125d90::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA125d90;

struct PtrA125d90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern std::uint64_t g_unk125d90_0;

PtrA125d90* Callee10ec50(std::uint32_t);  // callee at 0x10ec50, declared only

// A partial view of the class that owns the function.
class Obj125d90
{
public:
    void Function125d90();
};
