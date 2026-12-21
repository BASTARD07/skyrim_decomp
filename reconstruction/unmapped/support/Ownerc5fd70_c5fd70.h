// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerc5fd70, Ownerc5fd70::Forward, Ownerc5fd70::Lookup, Targetc5fd70, Targetc5fd70::Dispatch, Slotc5fd70, Storec5fd70, Unk_00 .. Unk_11, unk00, unk08, obj, slots, store, value: GUESS(low); no header declares these; the slots before Forward and Dispatch are placeholders
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, a_arg, a_key, a_store, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Targetc5fd70
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Dispatch(std::uint32_t a_value, std::uint32_t a_arg);  // slot 0x12
};

struct Slotc5fd70
{
    std::uint64_t unk00;  // 00
    Targetc5fd70* obj;    // 08
};


struct Storec5fd70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Slotc5fd70* slots;    // 10
};

class Ownerc5fd70
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Forward(std::uint64_t a_key, std::uint32_t a_arg);  // slot 0x11

    // Called but not reconstructed here (0xc5ec50).
    static std::int32_t Lookup(Storec5fd70* a_store, std::uint64_t a_key);

    std::uint64_t unk08;  // 08
    Storec5fd70* store;   // 10
    std::uint32_t value;  // 18
};
