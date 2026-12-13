// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfb5a80, Objfb5a80::Functionfb5a80, Calleefc1ae0, value, a_arg1, Objfb5a80::unk00, Objfb5a80::unk08, Objfb5a80::unk10, Objfb5a80::unk18, Objfb5a80::unk20, Objfb5a80::unk28, Objfb5a80::unk30, Objfb5a80::unk38, Objfb5a80::unk40, Objfb5a80::unk48, Objfb5a80::unk4C, Objfb5a80::unk50, Objfb5a80::unk54, Objfb5a80::unk58, Objfb5a80::unk5C, Objfb5a80::unk60, Objfb5a80::unk64, DataAfb5a80, DataAfb5a80::unk00, DataAfb5a80::unk08, DataAfb5a80::unk10, DataAfb5a80::unk18, DataAfb5a80::unk20, DataAfb5a80::unk28, DataAfb5a80::unk30, DataAfb5a80::unk38, DataAfb5a80::unk40, DataAfb5a80::unk48, DataAfb5a80::unk4C, DataAfb5a80::unk50, DataAfb5a80::unk54, DataAfb5a80::unk58, DataAfb5a80::unk5C, DataAfb5a80::unk60, DataAfb5a80::unk64: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAfb5a80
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
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
};

void Calleefc1ae0();  // callee at 0xfc1ae0, declared only

// A partial view of the class that owns the function.
class Objfb5a80
{
public:
    std::uint32_t Functionfb5a80(DataAfb5a80* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
};
