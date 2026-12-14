// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj405be0, Obj405be0::Function405be0, Callee1047ea0, Callee1047ee0, g_unk405be0_0, Calleeb4af40, Obj405be0::unk00, Obj405be0::unk08, Obj405be0::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk405be0_0;

std::uint8_t Callee1047ea0(void*, std::uint32_t);  // callee at 0x1047ea0, declared only
void Callee1047ee0(void*, std::uint32_t);  // callee at 0x1047ee0, declared only
void Calleeb4af40(void*, std::uint64_t);  // callee at 0xb4af40, declared only

// A partial view of the class that owns the function.
class Obj405be0
{
public:
    static void Function405be0(Obj405be0* a_arg0);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
