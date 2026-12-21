// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// INISettingCollection, Setting, INISettingCollection::~INISettingCollection, InsertSetting, RemoveSetting, WriteSetting, ReadSetting, OpenHandle, CloseHandle, Unk_07, WriteAllSettings, ReadAllSettings, handle, settings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INISettingCollection::ReadAllSettings: CRASHLOGGER_PDB(59818@2026.10.24)
// SettingListNode, item, next, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Setting;

struct SettingListNode
{
    Setting* item;          // 00
    SettingListNode* next;  // 08
};
static_assert(sizeof(SettingListNode) == 0x10, "SettingListNode size");

class INISettingCollection
{
public:
    virtual ~INISettingCollection();                 // 00
    virtual void InsertSetting(Setting* a_setting);  // 01
    virtual void RemoveSetting(Setting* a_setting);  // 02
    virtual bool WriteSetting(Setting* a_setting);   // 03
    virtual bool ReadSetting(Setting* a_setting);    // 04
    virtual bool OpenHandle(bool a_create);          // 05
    virtual bool CloseHandle();                      // 06
    virtual void Unk_07();                           // 07
    virtual bool WriteAllSettings();                 // 08
    // Reads every registered setting from the open INI handle under memory context 0x66.
    virtual bool ReadAllSettings();                  // 09, compared: 0x1924c0

    std::uint8_t unk08[0x108];  // 08
    void* handle;               // 110
    SettingListNode settings;   // 118
};
static_assert(sizeof(INISettingCollection) == 0x128, "INISettingCollection size");
static_assert(offsetof(INISettingCollection, handle) == 0x110, "INISettingCollection::handle offset");
static_assert(offsetof(INISettingCollection, settings) == 0x118, "INISettingCollection::settings offset");
