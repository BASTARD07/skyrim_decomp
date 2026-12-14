// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-ins written from the pinned image listing; names as labelled
// Character, TESNPC: STANDIN EXE_RTTI
// ExtraDataList, ExtraFactionChanges, TESActorBaseData, actorData, factions, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFactionChanges: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Character::Function6b5e60, FactionRankArray, Visitor6b5e60, Function1dc190, Function1dc3e0, unk40: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class FactionRankArray
{
public:
    std::uint8_t unk00[0x18];  // 00
};

class TESActorBaseData
{
public:
    std::uint8_t unk00[0x40];   // 00
    FactionRankArray factions;  // 40
};

class TESNPC
{
public:
    std::uint8_t unk00[0x30];    // 00
    TESActorBaseData actorData;  // 30
};

class ExtraFactionChanges
{
public:
    std::uint8_t unk00[0x10];   // 00
    FactionRankArray factions;  // 10
};

class ExtraDataList
{
public:
    ExtraFactionChanges* GetFactionChanges();

    std::uint8_t unk00[0x30];  // 00
};

class Visitor6b5e60
{
public:
    void Function1dc190(FactionRankArray& a_base, FactionRankArray& a_changes);
    void Function1dc3e0(FactionRankArray& a_base);
};

class Character
{
public:
    void Function6b5e60(Visitor6b5e60* a_visitor);

    std::uint8_t unk00[0x40];  // 00
    TESNPC* unk40;             // 40
    std::uint8_t unk48[0x28];  // 48
    ExtraDataList extraList;   // 70
};
