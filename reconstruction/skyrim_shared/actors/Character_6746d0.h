// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESPackage, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6746d0, AIProcess::GetPackageThatIsRunning, AIProcess::Function6e9ab0, g_procedureTable, TESPackage::Function49c4d0, TESPackage::packFlags, TESPackage::IsBit16Set, TESPackage::IsBit19Set, TESPackage::packType, unk00, unk25: STANDIN GUESS(low)
// TESPackage::procedureType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage
{
public:
    bool Function49c4d0() const;

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t packFlags;    // 20

    bool IsBit16Set() const { return (packFlags >> 16) & 1; }
    bool IsBit19Set() const { return (packFlags >> 19) & 1; }

    std::uint8_t packType;       // 24
    std::uint8_t unk25[0xB3];    // 25
    std::int32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, packFlags) == 0x20, "TESPackage::packFlags offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

class AIProcess
{
public:
    TESPackage*  GetPackageThatIsRunning();
    std::int32_t Function6e9ab0();
};

extern std::int32_t* g_procedureTable[];

class Character
{
public:
    bool Function6746d0() const;

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
