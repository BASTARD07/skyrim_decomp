// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5598c0, Obj5598c0::Function5598c0, Calleecca610, Member0_5598c0, Calleeccb320, Calleecc95d0, Calleecc9bb0, Calleecc99c0, local, a_arg1, a_arg2, a_arg3, Obj5598c0::unk00, Obj5598c0::unk08, Obj5598c0::unk10, Obj5598c0::unk18, Obj5598c0::unk20, Local5598c0, Local5598c0::unk00, Local5598c0::unk04, Local5598c0::unk05, Local5598c0::unk06, Local5598c0::unk08, DataB5598c0, DataB5598c0::unk00, DataB5598c0::unk04, DataB5598c0::unk08, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local5598c0;
struct DataB5598c0;

struct Member0_5598c0
{
};

struct Local5598c0
{
    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
};

struct DataB5598c0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

std::uint64_t Calleecca610();  // callee at 0xcca610, declared only
void Calleeccb320(std::uint64_t, Local5598c0*, Member0_5598c0*, std::uint32_t);  // callee at 0xccb320, declared only
void Calleecc95d0(Local5598c0*);  // callee at 0xcc95d0, declared only
void Calleecc9bb0(Local5598c0*, std::uint64_t);  // callee at 0xcc9bb0, declared only
void Calleecc99c0(Local5598c0*, float, float, float);  // callee at 0xcc99c0, declared only

// A partial view of the class that owns the function.
class Obj5598c0
{
public:
    static void Function5598c0(Obj5598c0* a_arg0, std::uint32_t a_arg1, DataB5598c0* a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_5598c0 unk20;  // 20
};
