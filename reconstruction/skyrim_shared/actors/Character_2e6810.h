// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, CharacterHead, CharacterExtra, Function2e6810, Unk_0A, Function1718e0, unk70: GUESS(low); placeholder owner, slot 10 and the secondary base at 0x70
#pragma once

#include <cstdint>
#include <cstddef>

class CharacterHead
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
    virtual void Unk_0A(std::uint32_t a_flags);

    std::uint8_t unk08[0x68];
};

class CharacterExtra
{
public:
    void Function1718e0(void* a_a, void* a_b, void* a_c);  // callee 0x1718e0

    std::uint64_t unk70;
};

class Character : public CharacterHead, public CharacterExtra
{
public:
    void Function2e6810(void* a_a, void* a_b, void* a_c);  // compared: 0x2e6810
};

static_assert(offsetof(Character, unk70) == 0x70, "secondary base offset");
