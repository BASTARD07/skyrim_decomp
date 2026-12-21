// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTravel, Function488210: GUESS(low); placeholder names from the queue row
// Unk488210Arg, Unk488210Head, Unk488210Inner, Unk488210Obj90, Unk488210At8, Unk488210Result, Unk488210CallTarget: GUESS(low) STANDIN
// Virtual90, Virtual48, Function45c380, Function6acc10, Function6abc90, TestFlag488210: GUESS(low) STANDIN
// v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, unk00, unk08, unk10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Unk488210Arg;

class Unk488210CallTarget
{
public:
    bool Function6acc10();
    void Function6abc90();
};

class Unk488210Head
{
public:
    Unk488210CallTarget* unk00;  // 00
    std::uint8_t unk08[8];       // 08
    void* unk10;                 // 10
};

class Unk488210Obj90
{
public:
    virtual ~Unk488210Obj90();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual bool Virtual90(Unk488210Arg* a_arg);
};

class Unk488210Inner
{
public:
    std::uint8_t unk00[8];        // 00
    Unk488210Obj90* unk08;        // 08
};

class Unk488210Arg
{
public:
    Unk488210Head* unk00;         // 00
    Unk488210Inner* unk08;        // 08
};

class Unk488210Result
{
public:
    std::uint8_t unk00[8];        // 00
    std::uint16_t unk08;          // 08
};

class Unk488210At8
{
public:
    Unk488210Result* Function45c380(int a_arg1, void* a_arg2);

    std::uint8_t unk00[8];        // 00
};

// Returns whether the given bit of the flags value is set.
inline bool TestFlag488210(std::uint16_t a_value, int a_bit)
{
    return ((a_value >> a_bit) & 1) != 0;
}

class BGSProcedureTravel
{
public:
    virtual ~BGSProcedureTravel();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void Virtual48(Unk488210Arg* a_arg);

    void Function488210(Unk488210Arg* a_arg2);

    Unk488210At8 unk08;           // 08
};
static_assert(offsetof(BGSProcedureTravel, unk08) == 0x8, "BGSProcedureTravel::unk08 offset");
