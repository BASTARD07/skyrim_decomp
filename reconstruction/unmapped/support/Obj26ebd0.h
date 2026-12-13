// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj26ebd0, Obj26ebd0::Function26ebd0, g_unk26ebd0_0, Member0_26ebd0, Calleeeeae90, Calleeff13a0, a_arg1, PtrA26ebd0, PtrA26ebd0::unk00, PtrA26ebd0::unk08, PtrA26ebd0::unk10, PtrA26ebd0::unk18, PtrA26ebd0::unk20, PtrA26ebd0::unk28, PtrB26ebd0, PtrB26ebd0::unk00, PtrB26ebd0::unk08, PtrB26ebd0::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA26ebd0;
struct PtrB26ebd0;

struct Member0_26ebd0
{
};

struct PtrA26ebd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

struct PtrB26ebd0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

extern Member0_26ebd0 g_unk26ebd0_0;

PtrA26ebd0* Calleeeeae90(std::uint64_t, Member0_26ebd0*);  // callee at 0xeeae90, declared only
PtrB26ebd0* Calleeff13a0(PtrA26ebd0*, std::uint32_t);  // callee at 0xff13a0, declared only

// A partial view of the class that owns the function.
class Obj26ebd0
{
public:
    static std::uint8_t Function26ebd0(std::uint32_t a_arg0, std::uint64_t a_arg1);
};
