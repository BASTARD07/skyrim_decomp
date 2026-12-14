// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje60b90, Obje60b90::Functione60b90, local, a_arg1, a_arg2, Obje60b90::unk00, Obje60b90::unk08, Obje60b90::unk10, Obje60b90::unk14, Obje60b90::unk18, Obje60b90::unk1C, Obje60b90::unk20, Obje60b90::unk24, Locale60b90, Locale60b90::unk00, DataAe60b90, DataAe60b90::Vfunc00, DataAe60b90::Vfunc01, DataAe60b90::Vfunc02, DataAe60b90::Vfunc03, DataAe60b90::Vfunc04, DataAe60b90::Vfunc05, DataAe60b90::Vfunc06, DataAe60b90::Vfunc07, DataAe60b90::Vfunc08, DataAe60b90::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locale60b90;

struct Locale60b90
{
    std::uint32_t unk00;  // 00
};

struct DataAe60b90
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(Locale60b90*, std::uint32_t);  // 09

};

// A partial view of the class that owns the function.
class Obje60b90
{
public:
    void Functione60b90(DataAe60b90* a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
};
