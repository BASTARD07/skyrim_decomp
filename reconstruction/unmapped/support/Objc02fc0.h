// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc02fc0, Objc02fc0::Functionc02fc0, a_arg1, a_arg2, DataBc02fc0, DataBc02fc0::unk00, DataBc02fc0::unk08, DataBc02fc0::unk10, DataBc02fc0::unk18, DataBc02fc0::unk20, DataBc02fc0::unk28, DataBc02fc0::unk30, DataBc02fc0::unk38, DataBc02fc0::unk40, DataBc02fc0::unk48, DataBc02fc0::unk4C, DataBc02fc0::unk50, DataBc02fc0::unk58, DataBc02fc0::unk5C, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataBc02fc0;

struct DataBc02fc0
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
    float unk4C;  // 4C
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    float unk5C;  // 5C
};

// A partial view of the class that owns the function.
class Objc02fc0
{
public:
    static void Functionc02fc0(float a_arg0, float a_arg1, DataBc02fc0* a_arg2);
};
