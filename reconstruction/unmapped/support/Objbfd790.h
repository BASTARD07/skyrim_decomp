// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfd790, Objbfd790::Functionbfd790, Objbfd790::unk00, Objbfd790::unk08, Objbfd790::unk10, Objbfd790::unk18, Objbfd790::unk20, Objbfd790::unk28, Objbfd790::unk30, Objbfd790::unk38, PtrAbfd790, PtrAbfd790::unk00, PtrAbfd790::unk08, PtrAbfd790::unk10, PtrAbfd790::unk18, PtrBbfd790, PtrBbfd790::unk00, PtrBbfd790::unk08, PtrBbfd790::unk10, PtrBbfd790::unk18, PtrBbfd790::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAbfd790;
struct PtrBbfd790;

struct PtrAbfd790
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    PtrBbfd790* unk18;  // 18
};

struct PtrBbfd790
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

// A partial view of the class that owns the function.
class Objbfd790
{
public:
    bool Functionbfd790() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    PtrAbfd790* unk38;  // 38
};
