// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebbb60, Objebbb60::Functionebbb60, Calleeebb8c0, value, local, a_arg1, a_arg2, Objebbb60::unk00, Localebbb60, Localebbb60::unk00, Localebbb60::unk04, Localebbb60::unk08, Localebbb60::unk0C, Localebbb60::unk10, Localebbb60::unk18, Localebbb60::unk20, Localebbb60::unk28, Localebbb60::unk30, DataAebbb60, DataAebbb60::unk00, DataBebbb60, DataBebbb60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localebbb60;

struct Localebbb60
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

struct DataAebbb60
{
    std::uint32_t unk00;  // 00
};

struct DataBebbb60
{
    std::uint32_t unk00;  // 00
};

void Calleeebb8c0(Localebbb60*);  // callee at 0xebb8c0, declared only

// A partial view of the class that owns the function.
class Objebbb60
{
public:
    std::uint32_t Functionebbb60(DataAebbb60* a_arg1, DataBebbb60* a_arg2);

    std::uint32_t unk00;  // 00
};
