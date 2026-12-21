// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: EXE_RTTI
// crimeData, vendorData, data, majorCrime, minorCrime, crimeGoldMap, resistArrestTimeStamp, pcEnemyFlagTimeStamp, AITimeStamp, timeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_DATA, FACTION_CRIME_DATA, FACTION_CRIME_DATA_VALUES, FACTION_VENDOR_DATA, crimevalues, arrest, attackOnSight, lastDayReset: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFaction::ResetOwnData, kNeverTime17f4248: GUESS(low); unk*
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// The time stamp value that means the event never happened.
extern const float kNeverTime17f4248;

struct AITimeStamp
{
    float timeStamp;  // 0
};

struct FACTION_DATA
{
    std::uint32_t unk0;  // 0
};

struct FACTION_CRIME_DATA_VALUES
{
    bool arrest;             // 00
    bool attackOnSight;      // 01
    std::uint16_t unk02[0x5]; // 02
    float unk0C;             // 0C
    std::uint16_t unk10[0x2]; // 10
};

struct FACTION_CRIME_DATA
{
    void* unk00[0x6];                      // 00
    FACTION_CRIME_DATA_VALUES crimevalues;  // 30
    std::uint32_t unk44;                    // 44
};
static_assert(sizeof(FACTION_CRIME_DATA) == 0x48, "crime block size");

struct FACTION_VENDOR_DATA
{
    std::uint8_t unk00[0x10];  // 00
    void* unk10[0x4];          // 10
    std::uint32_t lastDayReset; // 30
    std::uint32_t unk34;       // 34
};
static_assert(sizeof(FACTION_VENDOR_DATA) == 0x38, "vendor block size");

class TESFaction : public TESForm
{
public:
    virtual ~TESFaction();                          // 00
    virtual void InitializeData();                  // 04
    virtual void ClearData();                       // 05
    virtual bool Load(TESFile* a_mod);              // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf); // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf); // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf);   // 12
    virtual void InitItemImpl();                    // 13
    void ResetOwnData();  // compared: 0x3b3890

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    void* crimeGoldMap;                  // 50
    FACTION_DATA data;                   // 58
    std::uint32_t unk5C;                 // 5C
    FACTION_CRIME_DATA crimeData;        // 60
    FACTION_VENDOR_DATA vendorData;      // A8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::int32_t majorCrime;             // F0
    std::int32_t minorCrime;             // F4
    AITimeStamp resistArrestTimeStamp;   // F8
    float pcEnemyFlagTimeStamp;          // FC
};
static_assert(sizeof(TESFaction) == 0x100, "TESFaction size");
static_assert(offsetof(TESFaction, crimeGoldMap) == 0x50, "crime map offset");
static_assert(offsetof(TESFaction, crimeData) == 0x60, "crime data offset");
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "vendor data offset");
static_assert(offsetof(TESFaction, majorCrime) == 0xF0, "major crime offset");
static_assert(offsetof(TESFaction, resistArrestTimeStamp) == 0xF8, "time stamp offset");
