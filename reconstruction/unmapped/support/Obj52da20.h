// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj52da20, Obj52da20::Function52da20, i, Obj52da20::unk00, Obj52da20::unk08, Obj52da20::unk10, Obj52da20::unk18, Obj52da20::unk20, Obj52da20::unk28, Obj52da20::unk30, Obj52da20::unk38, Obj52da20::unk40, Obj52da20::unk48, Obj52da20::unk50, Obj52da20::unk58, Obj52da20::unk60, PtrA52da20, PtrA52da20::unk00, PtrA52da20::unk08, PtrA52da20::unk10, PtrA52da20::unk18, PtrA52da20::unk20, PtrA52da20::unk28, PtrB52da20, PtrB52da20::unk00, PtrB52da20::unk08, PtrB52da20::unk10, PtrB52da20::unk18, PtrB52da20::unk20, PtrB52da20::unk28, PtrB52da20::unk30, PtrB52da20::unk38, PtrB52da20::unk40, PtrB52da20::unk48, PtrB52da20::unk50, PtrB52da20::unk58, PtrB52da20::unk60, PtrB52da20::unk68, PtrB52da20::unk70, PtrB52da20::unk78, PtrB52da20::unk80, PtrB52da20::unk88, PtrB52da20::unk90, PtrB52da20::unk98, PtrB52da20::unkA0, PtrB52da20::unkA8, PtrB52da20::unkB0, PtrB52da20::unkB8, PtrB52da20::unkC0, PtrB52da20::unkC8, PtrB52da20::unkD0, PtrB52da20::unkD8, PtrB52da20::unkE0, PtrB52da20::unkE8, PtrB52da20::unkF0, PtrB52da20::unkF4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA52da20;
struct PtrB52da20;

struct PtrA52da20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    PtrB52da20* unk28;  // 28
};

struct PtrB52da20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint32_t unkF0;  // F0
    std::uint32_t unkF4;  // F4
};

// A partial view of the class that owns the function.
class Obj52da20
{
public:
    void Function52da20() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    PtrA52da20** unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
};
