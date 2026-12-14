// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje03bd0, Obje03bd0::Functione03bd0, Calleecf31e0, Calleecf3250, Calleed077d0, Calleed07fb0, a_arg1, Obje03bd0::unk00, Obje03bd0::unk01, Obje03bd0::unk02, Obje03bd0::unk04, Obje03bd0::unk08, Obje03bd0::unk10, Obje03bd0::unk14, Obje03bd0::unk18, Obje03bd0::unk20, Obje03bd0::unk24, Obje03bd0::unk28, Obje03bd0::unk2C, Obje03bd0::unk30, Obje03bd0::unk34, DataAe03bd0, DataAe03bd0::unk00, DataAe03bd0::unk01, DataAe03bd0::unk02, DataAe03bd0::unk04, DataAe03bd0::unk08, DataAe03bd0::unk10, DataAe03bd0::unk14, DataAe03bd0::unk18, DataAe03bd0::unk20, DataAe03bd0::unk24, DataAe03bd0::unk28, DataAe03bd0::unk2C, DataAe03bd0::unk30, DataAe03bd0::unk34: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAe03bd0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};

void Calleecf31e0(void*);  // callee at 0xcf31e0, declared only
void Calleecf3250(void*);  // callee at 0xcf3250, declared only
void Calleed077d0(void*);  // callee at 0xd077d0, declared only
void Calleed07fb0(void*);  // callee at 0xd07fb0, declared only

// A partial view of the class that owns the function.
class Obje03bd0
{
public:
    Obje03bd0& Functione03bd0(DataAe03bd0* a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    void* unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};
