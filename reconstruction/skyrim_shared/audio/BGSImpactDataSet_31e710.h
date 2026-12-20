// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSImpactDataSet, BGSImpactDataSet::Function31e710, BGSImpactDataSet::~BGSImpactDataSet, BGSImpactDataSet::ClearData, BGSImpactDataSet::Load, BGSImpactDataSet::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMaterialType, BGSMaterialType::GetMaterialType: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x3226f0, prototype uncertain
// ImpactEntry, capacity, sentinel, entries: GUESS(low); offsets and roles read from the listing.
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BGSMaterialType
{
public:
    static void* GetMaterialType(void* a_type);  // 0x3226f0
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_result, std::uint64_t a_key);
};

class BGSImpactDataSet : public TESForm
{
public:
    virtual ~BGSImpactDataSet() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    void* Function31e710(void* a_arg);  // compared: 0x31e710

    struct ImpactEntry
    {
        const void*   key;   // 00
        void*         value; // 08
        ImpactEntry*  next;  // 10
    };

    std::uint8_t  unknown20[0x14];  // 20
    std::uint32_t capacity;         // 34
    std::uint32_t unknown38;        // 38
    std::uint32_t unknown3C;        // 3C
    ImpactEntry*  sentinel;         // 40
    std::uint64_t unknown48;        // 48
    ImpactEntry*  entries;          // 50
};
static_assert(offsetof(BGSImpactDataSet, capacity) == 0x34, "capacity offset");
static_assert(offsetof(BGSImpactDataSet, sentinel) == 0x40, "sentinel offset");
static_assert(offsetof(BGSImpactDataSet, entries) == 0x50, "entries offset");
static_assert(sizeof(BGSImpactDataSet::ImpactEntry) == 0x18, "entry size");
static_assert(sizeof(BGSImpactDataSet) == 0x58, "BGSImpactDataSet size");
