// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf0710, Objbf0710::Functionbf0710, Calleebf0740, a_arg1, a_arg2, DataBbf0710, DataBbf0710::unk00, DataBbf0710::unk08, DataBbf0710::unk10, DataBbf0710::unk18, DataBbf0710::unk20, DataBbf0710::unk28, DataBbf0710::unk30, DataBbf0710::unk34, DataBbf0710::unk38, DataBbf0710::unk40, DataBbf0710::unk48, DataBbf0710::unk50, DataBbf0710::unk58, DataBbf0710::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbf0710;

struct DataBbf0710
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    void* unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
};

void Calleebf0740(Objbf0710*, std::uint64_t, void*, std::uint32_t, std::uint64_t, std::uint32_t);  // callee at 0xbf0740, declared only

// A partial view of the class that owns the function.
class Objbf0710
{
public:
    void Functionbf0710(std::uint64_t a_arg1, DataBbf0710* a_arg2);
};
