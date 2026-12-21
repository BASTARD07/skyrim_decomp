// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xbb12c0 (unmapped/support/Objbb12c0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Objd333f0, Innerd333f0, Functiond333f0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk19, Unk1A, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

class Innerd333f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Run();  // slot 0x18
    virtual void Unk19();
    virtual void Unk1A();
};

class Objd333f0
{
public:
    void Functiond333f0();
    std::uint64_t unk00[6];  // 00
    Innerd333f0* inner;  // 30
};

static_assert(offsetof(Objd333f0, inner) == 0x30, "Objd333f0::inner offset");
