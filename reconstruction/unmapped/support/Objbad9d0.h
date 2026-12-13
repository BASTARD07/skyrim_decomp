// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbad9d0, Objbad9d0::Functionbad9d0, Calleeb87fa0, Calleeaa26b0, a_arg1, DataAbad9d0, DataAbad9d0::unk00, DataAbad9d0::unk08, DataAbad9d0::unk10, DataAbad9d0::unk18, DataAbad9d0::unk20, DataAbad9d0::unk28, DataAbad9d0::unk30, DataAbad9d0::unk38, DataAbad9d0::unk40, DataAbad9d0::unk48, DataAbad9d0::unk50, DataAbad9d0::unk58, DataAbad9d0::unk60, DataAbad9d0::unk68, DataAbad9d0::unk70, DataAbad9d0::unk78, DataAbad9d0::unk80, DataAbad9d0::unk88, DataAbad9d0::unk90, DataAbad9d0::unk98, DataAbad9d0::unkA0, DataAbad9d0::unkA8, DataAbad9d0::unkB0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbad9d0;
struct DataAbad9d0;

struct DataAbad9d0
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
    void* unkB0;  // B0
};

void Calleeb87fa0(DataAbad9d0*, Objbad9d0*);  // callee at 0xb87fa0, declared only
void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objbad9d0
{
public:
    void Functionbad9d0(DataAbad9d0* a_arg1);
};
