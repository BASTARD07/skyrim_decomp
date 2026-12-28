// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// ActorValueInfo, ActorValueInfo::~ActorValueInfo, ActorValueInfo::ClearData, ActorValueInfo::Load, ActorValueInfo::GetDefaultPath, ActorValueInfo::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueInfo::sub_1403E3BD0: CRASHLOGGER_PDB(59818@2026.10.24)
// unk20, unkB0, unkB4, unkB8, unk108: GUESS(low)
// TESFullName: from skyrim_shared/perks/BGSPerk.h, labelled there
// ActorValueInfo::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a base class in the community header, a member here, because the class of this header has TESForm as its only base
// TESFile: from declarations/TESForm.h, labelled there
// unk30, a_count, a_mod, args: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"
#include "../perks/BGSPerk.h"

class ActorValueInfo : public TESForm
{
public:
    virtual ~ActorValueInfo();  // 00
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual const char* GetDefaultPath() const;  // 06
    virtual void InitItemImpl();  // 13
    void sub_1403E3BD0(std::int32_t a_count, ...);  // compared: 0x445c30

    TESFullName fullName;       // 20
    std::uint8_t unk30[0x80];   // 30
    std::int32_t unkB0;         // B0
    std::uint32_t unkB4;        // B4
    void* unkB8[10];            // B8
    std::uint8_t unk108[0x20];  // 108
};
static_assert(offsetof(ActorValueInfo, fullName) == 0x20, "ActorValueInfo::fullName offset");
static_assert(offsetof(ActorValueInfo, unkB0) == 0xB0, "ActorValueInfo::unkB0 offset");
static_assert(offsetof(ActorValueInfo, unkB8) == 0xB8, "ActorValueInfo::unkB8 offset");
static_assert(sizeof(ActorValueInfo) == 0x128, "ActorValueInfo size");
