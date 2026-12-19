// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_69d680, TESFaction_69d680, ExtraDataList_69d680, ExtraFactionChanges_69d680, TESActorBase_69d680, TESActorBaseData_69d680: GUESS(low) STANDIN
// ModFactionRank, GetFactionChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// GetRank, GetFactionRank, SetFactionRank, baseObject, extraList, actorBaseData, unk00, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFaction_69d680;

class ExtraFactionChanges_69d680
{
public:
    bool GetRank(TESFaction_69d680* a_faction, std::int32_t& a_rank);
};

class ExtraDataList_69d680
{
public:
    ExtraFactionChanges_69d680* GetFactionChanges();

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraDataList_69d680) == 0x18, "ExtraDataList_69d680 size");

class TESActorBaseData_69d680
{
public:
    std::int8_t GetFactionRank(TESFaction_69d680* a_faction, bool a_arg2);
};

class TESActorBase_69d680
{
public:
    std::uint8_t            unk00[0x30];    // 00
    TESActorBaseData_69d680 actorBaseData;  // 30
};
static_assert(offsetof(TESActorBase_69d680, actorBaseData) == 0x30, "actorBaseData offset");

class Actor_69d680
{
public:
    void ModFactionRank(TESFaction_69d680* a_faction, std::int8_t a_delta, bool a_arg3);
    void SetFactionRank(TESFaction_69d680* a_faction, std::int8_t a_rank);

    std::uint8_t        unk00[0x40];  // 00
    TESActorBase_69d680* baseObject;  // 40
    std::uint8_t        unk48[0x28];  // 48
    ExtraDataList_69d680 extraList;   // 70
};
static_assert(offsetof(Actor_69d680, baseObject) == 0x40, "baseObject offset");
static_assert(offsetof(Actor_69d680, extraList) == 0x70, "extraList offset");
