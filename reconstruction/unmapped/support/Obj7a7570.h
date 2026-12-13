// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7a7570, Obj7a7570::~Obj7a7570, Member0_7a7570, Calleeeb1100, Member1_7a7570, Callee1236d50, Obj7a7570::unk08, Obj7a7570::unk10, Obj7a7570::unk11, Obj7a7570::unk12, Obj7a7570::unk14, Obj7a7570::unk18, Obj7a7570::unk20, Obj7a7570::unk28, Obj7a7570::unk30, Obj7a7570::unk38, Obj7a7570::unk40, Obj7a7570::unk48, Obj7a7570::unk50, Obj7a7570::unk51, Obj7a7570::unk52, Obj7a7570::unk54, Obj7a7570::unk58, Obj7a7570::unk60, Obj7a7570::unk68, Obj7a7570::unk70, Obj7a7570::unk78, Obj7a7570::unk80, Obj7a7570::unk88, Obj7a7570::Obj7a7570: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj7a7570;

struct Member0_7a7570
{
};

struct Member1_7a7570
{
};

// noexcept: target exception data shows no unwind state
void Calleeeb1100(void*) noexcept;  // callee at 0xeb1100, declared only
// noexcept: target exception data shows no unwind state
void Callee1236d50(Obj7a7570*) noexcept;  // callee at 0x1236d50, declared only

// A partial view of the class that owns the destructor.
class Obj7a7570
{
public:
    Obj7a7570();
    virtual ~Obj7a7570()
    {
        Calleeeb1100(&unk50);
        Calleeeb1100(&unk10);
        Callee1236d50(this);
    }

    std::uint64_t unk08;  // 08
    Member1_7a7570 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Member0_7a7570 unk50;  // 50
    std::uint8_t unk51;  // 51
    std::uint16_t unk52;  // 52
    std::uint32_t unk54;  // 54
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
