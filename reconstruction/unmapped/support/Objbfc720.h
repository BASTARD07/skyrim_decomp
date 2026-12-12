// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfc720, Objbfc720::Functionbfc720, Member0_bfc720, Calleeab5b10, a_arg1, a_arg2, Objbfc720::unk00, Objbfc720::unk08, Objbfc720::unk10, Objbfc720::unk18, Objbfc720::unk20, Objbfc720::unk28, Objbfc720::unk30, Objbfc720::unk38, DataAbfc720, DataAbfc720::unk00, DataAbfc720::unk08, DataBbfc720, DataBbfc720::unk00, DataBbfc720::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bfc720
{
};

struct DataAbfc720
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct DataBbfc720
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Calleeab5b10(Member0_bfc720*, std::uint64_t, std::uint64_t);  // callee at 0xab5b10, declared only

// A partial view of the class that owns the function.
class Objbfc720
{
public:
    void Functionbfc720(DataAbfc720* a_arg1, DataBbfc720* a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_bfc720 unk38;  // 38
};
