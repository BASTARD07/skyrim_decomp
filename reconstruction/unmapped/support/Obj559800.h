// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj559800, Obj559800::Function559800, Calleecca610, Member0_559800, Calleeccb320, Calleecc95d0, Calleecc9bb0, Calleecc99c0, local, a_arg1, a_arg2, a_arg3, Obj559800::unk00, Obj559800::unk08, Obj559800::unk10, Obj559800::unk18, Obj559800::unk20, Obj559800::unk28, Obj559800::unk30, Local559800, Local559800::unk00, Local559800::unk04, Local559800::unk05, Local559800::unk06, Local559800::unk08, DataB559800, DataB559800::unk00, DataB559800::unk04, DataB559800::unk08, PtrA559800, PtrA559800::unk00, PtrA559800::unk08, PtrA559800::unk10, PtrA559800::unk18, PtrA559800::unk20, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local559800;
struct DataB559800;
struct PtrA559800;

struct Member0_559800
{
};

struct Local559800
{
    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
};

struct DataB559800
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct PtrA559800
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_559800 unk20;  // 20
};

std::uint64_t Calleecca610();  // callee at 0xcca610, declared only
void Calleeccb320(std::uint64_t, Local559800*, Member0_559800*, std::uint32_t);  // callee at 0xccb320, declared only
void Calleecc95d0(Local559800*);  // callee at 0xcc95d0, declared only
void Calleecc9bb0(Local559800*, std::uint64_t);  // callee at 0xcc9bb0, declared only
void Calleecc99c0(Local559800*, float, float, float);  // callee at 0xcc99c0, declared only

// A partial view of the class that owns the function.
class Obj559800
{
public:
    static void Function559800(Obj559800* a_arg0, std::uint32_t a_arg1, DataB559800* a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    PtrA559800* unk30;  // 30
};
