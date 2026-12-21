// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere15bc0, Ownere15bc0Base, unk08, unk10, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12: GUESS(low) STANDIN; partial views, the slots and the held object are observed, further arguments and all results but that of slot 08 are not, filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The interface that the wrapper and the object it holds share.
class Ownere15bc0Base
{
public:
    virtual ~Ownere15bc0Base();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual std::int32_t Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Ownere15bc0Base) == 0x10, "Ownere15bc0Base size");

// Hands its calls to the same slot of the object it holds. Its slots 00 and 02 are its own and are not written here.
class Ownere15bc0 : public Ownere15bc0Base
{
public:
    void Slot01() override;  // 01
    void Slot03() override;  // 03
    void Slot04() override;  // 04
    void Slot05() override;  // 05
    void Slot06() override;  // 06
    void Slot07() override;  // 07
    std::int32_t Slot08() override;  // 08
    void Slot09() override;  // 09
    void Slot0A() override;  // 0A
    void Slot0B() override;  // 0B
    void Slot0C() override;  // 0C
    void Slot0D() override;  // 0D
    void Slot0E() override;  // 0E
    void Slot0F() override;  // 0F
    void Slot10() override;  // 10
    void Slot11() override;  // 11
    void Slot12() override;  // 12

    Ownere15bc0Base* unk10;  // 10
};
