// Source exposure: mixed (community headers; FO4 PDB hints; the pinned image listing; sibling symbol-file names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INISettingCollection, SettingCollection, SettingCollectionList, Setting, InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, WriteAllSettings, ReadAllSettings, Unk_07, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneInfo, ReloadBudgetCaps: SYMBOLS(fo4-pdb)
// BudgetCapEntry2158e0, SettingNode2158e0, g_budgetCaps2158e0, g_iniSettingCollection, unk00, exteriorCap, interiorCap, unk18, unk20, item, next, subKey, handle, settings: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/MemoryManager.h"

struct Setting;
class INISettingCollection;
extern INISettingCollection* g_iniSettingCollection;

struct SettingNode2158e0
{
    Setting* item;
    SettingNode2158e0* next;
};

class SettingCollection2158e0
{
public:
    virtual ~SettingCollection2158e0() {}
    virtual void InsertSetting(Setting* a_setting) = 0;
    virtual void RemoveSetting(Setting* a_setting) = 0;
    virtual bool WriteSetting(Setting* a_setting) = 0;
    virtual bool ReadSetting(Setting* a_setting) = 0;
    virtual bool OpenHandle(bool a_create) = 0;
    virtual bool CloseHandle() = 0;
    virtual void Unk_07() = 0;
    virtual bool WriteAllSettings() = 0;
    virtual bool ReadAllSettings() = 0;

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    char subKey[0x104];
    void* handle;

    SettingCollection2158e0()
    {
        handle = nullptr;
        subKey[0] = 0;
    }
};

class SettingCollectionList2158e0 : public SettingCollection2158e0
{
public:
    SettingNode2158e0 settings;

    SettingCollectionList2158e0()
    {
        settings.item = nullptr;
        settings.next = nullptr;
    }
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class INISettingCollection : public SettingCollectionList2158e0
{
public:
    INISettingCollection() {}
    void InsertSetting(Setting* a_setting) override;
    void RemoveSetting(Setting* a_setting) override;
    bool WriteSetting(Setting* a_setting) override;
    bool ReadSetting(Setting* a_setting) override;
    bool OpenHandle(bool a_create) override;
    bool CloseHandle() override;
    void Unk_07() override;
    bool WriteAllSettings() override;
    bool ReadAllSettings() override;

    static INISettingCollection* GetSingleton()
    {
        if (!g_iniSettingCollection) {
            g_iniSettingCollection = new INISettingCollection();
        }
        return g_iniSettingCollection;
    }
};
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");

struct BudgetCapEntry2158e0
{
    std::uint64_t unk00;        // 00
    Setting*      exteriorCap;  // 08
    Setting*      interiorCap;  // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
};
static_assert(sizeof(BudgetCapEntry2158e0) == 0x28, "BudgetCapEntry2158e0 size");

extern BudgetCapEntry2158e0 g_budgetCaps2158e0[16];

struct BGSSceneInfo
{
    static void ReloadBudgetCaps();
};
