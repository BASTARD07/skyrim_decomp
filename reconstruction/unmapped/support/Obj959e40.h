// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj959e40, Obj959e40::Function959e40, Callee6004d0, Callee6003c0, Callee1598ef0, Callee95da80, Callee959b90, PtrA959e40, PtrA959e40::unk00, PtrA959e40::unk08, PtrA959e40::unk10, PtrA959e40::unk18, PtrA959e40::unk20, PtrA959e40::unk28, PtrA959e40::unk30, PtrA959e40::unk38, PtrA959e40::unk40, PtrA959e40::unk48, PtrA959e40::unk50, PtrA959e40::unk58, PtrA959e40::unk60, PtrA959e40::unk68, PtrA959e40::unk70, PtrA959e40::unk78, PtrA959e40::unk80, PtrA959e40::unk88, PtrA959e40::unk90, PtrA959e40::unk98, PtrA959e40::unkA0, PtrA959e40::unkA8, PtrA959e40::unkB0, PtrA959e40::unkB8, PtrA959e40::unkC0, PtrA959e40::unkC8, PtrA959e40::unkD0, PtrA959e40::unkD8, PtrA959e40::unkE0, PtrA959e40::unkE8, PtrA959e40::unkF0, PtrA959e40::unkF8, PtrA959e40::unk100, PtrA959e40::unk108, PtrA959e40::unk110, PtrA959e40::unk118, PtrA959e40::unk11C, PtrA959e40::unk11E, PtrA959e40::unk11F: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA959e40;

struct PtrA959e40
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
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint32_t unk118;  // 118
    std::uint16_t unk11C;  // 11C
    std::uint8_t unk11E;  // 11E
    std::uint8_t unk11F;  // 11F
};

void Callee6004d0();  // callee at 0x6004d0, declared only
std::uint32_t Callee6003c0();  // callee at 0x6003c0, declared only
PtrA959e40* Callee1598ef0();  // callee at 0x1598ef0, declared only
void Callee95da80();  // callee at 0x95da80, declared only
void Callee959b90();  // callee at 0x959b90, declared only

// A partial view of the class that owns the function.
class Obj959e40
{
public:
    void Function959e40();
};
