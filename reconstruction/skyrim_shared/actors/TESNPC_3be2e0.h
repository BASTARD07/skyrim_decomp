// Source exposure: mixed (community declarations; pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC::sub_14035E6F0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::IsFemale, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace, TESModel, GetModel, behaviorGraphs, race, unk00, unk160: GUESS(low); partial layout observed in the listing
// TESModel::Slot01, TESModel::Slot02, TESModel::Slot03: GUESS(low); slots before GetModel
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_str);
    ~BSFixedString();
    void AssignFrom(const BSFixedString& a_source);

private:
    const void* entry;
};

class TESModel
{
public:
    virtual ~TESModel();                           // 00
    virtual void        Slot01();                  // 01
    virtual void        Slot02();                  // 02
    virtual void        Slot03();                  // 03
    virtual const char* GetModel() const;          // 04
    virtual void        SetModel(const char* a_model);  // 05

    BSFixedString model;  // 08
    std::uint8_t  unk10[0x18];
};

class TESRace
{
public:
    std::uint8_t unk00[0x1E8];
    TESModel     behaviorGraphs[2];  // 1E8
};

class TESNPC
{
public:
    void         sub_14035E6F0(BSFixedString& a_output);
    std::int32_t IsFemale();

    std::uint8_t unk00[0x158];
    TESRace*     race;  // 158
    std::uint8_t unk160[0x108];
};

static_assert(sizeof(TESModel) == 0x28, "TESModel size");
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");
static_assert(offsetof(TESNPC, race) == 0x158, "race offset");
static_assert(offsetof(TESRace, behaviorGraphs) == 0x1E8, "behaviorGraphs offset");
