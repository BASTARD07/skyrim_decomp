// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4b750, Objb4b750::Functionb4b750, Calleeb67210, local, Objb4b750::unk00, Objb4b750::unk08, Objb4b750::unk10, Objb4b750::unk18, Objb4b750::unk20, Localb4b750, Localb4b750::unk00, PtrBb4b750, PtrBb4b750::unk00, PtrBb4b750::unk08, PtrBb4b750::unk10, PtrBb4b750::unk18, PtrBb4b750::unk20, PtrBb4b750::unk28, PtrBb4b750::unk30, PtrBb4b750::unk38, PtrBb4b750::unk40, PtrBb4b750::unk48, PtrBb4b750::unk50, PtrBb4b750::unk58, PtrBb4b750::unk60, PtrBb4b750::unk68, PtrBb4b750::unk70, PtrBb4b750::unk78, PtrBb4b750::unk80, PtrBb4b750::unk88, PtrBb4b750::unk90, PtrBb4b750::unk98, PtrBb4b750::unkA0, PtrBb4b750::unkA8, PtrBb4b750::unkB0, PtrBb4b750::unkB8, PtrBb4b750::unkC0, PtrBb4b750::unkC8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb4b750;
struct Localb4b750;
struct PtrBb4b750;

struct Localb4b750
{
    Objb4b750* unk00;  // 00
};

struct PtrBb4b750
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
    void* unkC8;  // C8
};

void Calleeb67210(void*, Localb4b750*, std::uint32_t);  // callee at 0xb67210, declared only

// A partial view of the class that owns the function.
class Objb4b750
{
public:
    void Functionb4b750();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrBb4b750* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
