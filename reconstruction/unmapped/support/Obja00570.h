// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja00570, Obja00570::Functiona00570, Callee443320, Callee6c5440, g_unka00570_0, Member0_a00570, Calleea0e650, a_arg1, a_arg2, a_arg3, DataBa00570, DataBa00570::unk00, DataBa00570::unk08, DataBa00570::unk10, DataBa00570::unk18, DataBa00570::unk20, DataBa00570::unk28, DataBa00570::unk30, DataBa00570::unk38, DataBa00570::unk40, DataBa00570::unk48, DataBa00570::unk50, DataBa00570::unk58, DataBa00570::unk60, DataBa00570::unk68, DataBa00570::unk70, DataBa00570::unk78, DataBa00570::unk80, DataBa00570::unk88, DataBa00570::unk90, DataBa00570::unk98, DataBa00570::unkA0, DataBa00570::unkA8, DataBa00570::unkB0, Member1_a00570, DataBa00570::unkB8, DataCa00570, DataCa00570::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja00570;
struct DataBa00570;

struct Member0_a00570
{
};

struct Member1_a00570
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual float Vfunc02(std::uint32_t);  // 02

};

struct DataBa00570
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
    Member1_a00570 unkB8;  // B8
};

struct DataCa00570
{
    void* unk00;  // 00
};

extern Member0_a00570 g_unka00570_0;

std::uint32_t Callee443320(void*);  // callee at 0x443320, declared only
float Callee6c5440(DataBa00570*, std::uint32_t, std::uint32_t);  // callee at 0x6c5440, declared only
void Calleea0e650(void*, Member0_a00570*, Obja00570*, std::uint32_t);  // callee at 0xa0e650, declared only

// A partial view of the class that owns the function.
class Obja00570
{
public:
    float Functiona00570(std::uint32_t a_arg1, DataBa00570* a_arg2, DataCa00570* a_arg3);
};
