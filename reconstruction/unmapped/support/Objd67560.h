// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd67560, Objd67560::Functiond67560, local, a_arg1, a_arg2, Objd67560::unk00, Objd67560::unk08, Objd67560::unk10, Locald67560, Locald67560::unk00, PtrBd67560, PtrBd67560::unk00, PtrBd67560::unk08, PtrBd67560::unk10, PtrBd67560::unk18, PtrBd67560::unk20, PtrBd67560::unk28, PtrBd67560::unk30, PtrBd67560::unk38, PtrBd67560::unk40, PtrBd67560::unk48, PtrBd67560::unk50, PtrBd67560::unk58, PtrBd67560::unk60, PtrBd67560::unk68, PtrBd67560::unk70, PtrBd67560::unk78, PtrBd67560::unk80, PtrBd67560::unk88, PtrBd67560::unk90, Member0_d67560, PtrBd67560::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Locald67560;
struct PtrBd67560;

struct Member0_d67560
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03(void*, std::uint64_t, std::uint64_t, Locald67560*);  // 03

};

struct Locald67560
{
    std::uint8_t unk00;  // 00
};

struct PtrBd67560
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
    Member0_d67560 unk98;  // 98
};

// A partial view of the class that owns the function.
class Objd67560
{
public:
    void Functiond67560(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    PtrBd67560* unk10;  // 10
};
