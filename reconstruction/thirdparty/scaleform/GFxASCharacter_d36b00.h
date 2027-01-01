// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community member names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxMovieRoot, GFxMovieRoot::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::unk0B0, GFxASCharacter::unk0B8, GFxASCharacter::unk0C0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::Functiond36b00, GFxASCharacter::Functiond36b90, GFxASCharacter::Functiond37130, GFxASCharacter::Functiond39ca0: GUESS(low)
// GFxMovieRoot::unk2B68, GFxASCharacter::flags, HasFlagBit, GetMovieRoot, Unk01 to Unk20, unk08, gapC8, unkEC, flag_f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxMovieRoot_d4b680.h"

class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk10();  // 0A
    virtual void Unk11();  // 0B
    virtual void Unk12();  // 0C
    virtual void Unk13();  // 0D
    virtual void Unk14();  // 0E
    virtual void Unk15();  // 0F
    virtual void Unk16();  // 10
    virtual void Unk17();  // 11
    virtual void Unk18();  // 12
    virtual void Unk19();  // 13
    virtual void Unk20();  // 14
    virtual GFxMovieRoot* GetMovieRoot() const;  // 15

    // True if bit a_bit of the character flags is set.
    bool HasFlagBit(std::uint32_t a_bit) const
    {
        return ((flags >> a_bit) & 1u) != 0;
    }

    void Functiond36b00(GFxMovieRoot* a_movieRoot);
    void Functiond36b90(GFxMovieRoot* movieRoot);
    void Functiond37130(bool a_flag);
    void Functiond39ca0(bool a_enable);

    std::uint8_t    unk08[0xA8];
    GFxASCharacter* unk0B0;
    GFxASCharacter* unk0B8;
    GFxASCharacter* unk0C0;
    std::uint8_t    gapC8[0x20];
    std::uint32_t   flags;
    std::uint8_t    unkEC[4];
    bool            flag_f0;
};
static_assert(offsetof(GFxASCharacter, unk0B0) == 0xB0, "first link at 0xB0");
static_assert(offsetof(GFxASCharacter, unk0B8) == 0xB8, "second link at 0xB8");
static_assert(offsetof(GFxASCharacter, unk0C0) == 0xC0, "third link at 0xC0");
static_assert(offsetof(GFxASCharacter, flags) == 0xE8, "flags at 0xE8");
static_assert(offsetof(GFxASCharacter, flag_f0) == 0xF0, "flag byte at 0xF0");
