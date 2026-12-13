// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb79610, Objb79610::Functionb79610, Calleec228b0, Member0_b79610, Calleeb78b10, a_arg1, a_arg2, Objb79610::unk00, Objb79610::unk08, Objb79610::unk10, Objb79610::unk18, Objb79610::unk20, Objb79610::unk28, Objb79610::unk30, DataAb79610, DataAb79610::unk00, DataAb79610::unk08, DataAb79610::unk10, DataAb79610::unk18, DataAb79610::unk20, DataAb79610::unk28, DataAb79610::unk30, DataAb79610::unk38, DataAb79610::unk40, DataAb79610::unk48, DataAb79610::unk50, DataAb79610::unk58, DataAb79610::unk60, DataAb79610::unk68, DataAb79610::unk70, DataAb79610::unk78: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb79610;
struct DataAb79610;

struct Member0_b79610
{
};

struct DataAb79610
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
    void* unk78;  // 78
};

void Calleec228b0(DataAb79610*, std::uint64_t, void*, std::uint32_t);  // callee at 0xc228b0, declared only
void Calleeb78b10(Objb79610*, Member0_b79610*, DataAb79610*, std::uint64_t);  // callee at 0xb78b10, declared only

// A partial view of the class that owns the function.
class Objb79610
{
public:
    void Functionb79610(DataAb79610* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_b79610 unk30;  // 30
};
