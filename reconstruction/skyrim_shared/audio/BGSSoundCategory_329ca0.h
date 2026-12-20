// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names and base layout also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory: GUESS(low); kept only so the file's class exists, it does not own this function
// SettingPair: GUESS(low); owner name absent from the name map at this RVA, shape read from the listing
// Setting, SettingT, INIPrefSettingCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::~Setting, INIPrefSettingCollection::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// Setting::unk08, INIPrefSettingCollection::Unk01, INIPrefSettingCollection::Unk02, SettingPair::first, SettingPair::second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSoundCategory
{
};

class Setting
{
public:
    virtual ~Setting();  // 00

    std::uint64_t unk08;  // 08
    char*         name;   // 10
};

class INIPrefSettingCollection
{
public:
    static INIPrefSettingCollection* Create();

    virtual ~INIPrefSettingCollection();                 // 00
    virtual void Unk01();                                // 01
    virtual void Unk02(Setting* a_setting);              // 02
};

template <class T>
class SettingT : public Setting
{
public:
    ~SettingT() override;  // 00
};

template <>
class SettingT<INIPrefSettingCollection> : public Setting
{
public:
    ~SettingT() override { INIPrefSettingCollection::Create()->Unk02(this); }  // 00
};

class SettingPair
{
public:
    ~SettingPair();

    SettingT<INIPrefSettingCollection> first;   // 00
    SettingT<INIPrefSettingCollection> second;  // 18
};
static_assert(sizeof(SettingPair) == 0x30, "SettingPair size");
static_assert(offsetof(SettingPair, second) == 0x18, "SettingPair::second offset");
