// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj26eb70, Obj26eb70::Function26eb70, g_unk26eb70_0, Member0_26eb70, Calleeeeae90, Calleeff13a0, a_arg1, PtrA26eb70, PtrA26eb70::unk00, PtrA26eb70::unk08, PtrA26eb70::unk10, PtrA26eb70::unk18, PtrA26eb70::unk20, PtrA26eb70::unk28, PtrB26eb70, PtrB26eb70::unk00, PtrB26eb70::unk08, PtrB26eb70::unk10, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA26eb70;
struct PtrB26eb70;

struct Member0_26eb70
{
};

struct PtrA26eb70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};

struct PtrB26eb70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

extern Member0_26eb70 g_unk26eb70_0;

PtrA26eb70* Calleeeeae90(std::uint64_t, Member0_26eb70*);  // callee at 0xeeae90, declared only
PtrB26eb70* Calleeff13a0(PtrA26eb70*, std::uint32_t);  // callee at 0xff13a0, declared only

// A partial view of the class that owns the function.
class Obj26eb70
{
public:
    static std::uint8_t Function26eb70(std::uint32_t a_arg0, std::uint64_t a_arg1);
};
