// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xb5c330 (unmapped/support/Objb5c330): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Obj117d2e0, Inner117d2e0, Function117d2e0, Run, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, inner, unk00: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

class Inner117d2e0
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
    virtual void Run();  // slot 0x0B
};

class Obj117d2e0
{
public:
    void Function117d2e0();
    std::uint64_t unk00[41];  // 00
    Inner117d2e0* inner;  // 148
};

static_assert(offsetof(Obj117d2e0, inner) == 0x148, "Obj117d2e0::inner offset");
