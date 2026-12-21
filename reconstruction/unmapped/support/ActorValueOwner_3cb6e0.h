// Source exposure: mixed (CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESActorBase, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, ActorValueOwner, BGSDestructibleObjectForm, BGSSkinForm, BGSKeywordForm, BGSAttackDataForm, BGSPerkRankArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObjectBase, ActorBaseComponent, ActorBaseFixedString, ActorBaseFullName, text, unk08, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundAnimObjectBase
{
public:
    virtual ~TESBoundAnimObjectBase();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundAnimObjectBase) == 0x30, "TESBoundAnimObjectBase size");

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESContainer
{
public:
    virtual ~TESContainer();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESSpellList
{
public:
    virtual ~TESSpellList();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

class TESAIForm
{
public:
    virtual ~TESAIForm();

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class ActorBaseComponent
{
public:
    virtual ~ActorBaseComponent() {}
};
static_assert(sizeof(ActorBaseComponent) == 0x08, "ActorBaseComponent size");

class ActorBaseFixedString
{
public:
    ~ActorBaseFixedString();

    const char* data;  // 00
};
static_assert(sizeof(ActorBaseFixedString) == 0x08, "ActorBaseFixedString size");

class ActorBaseFullName : public ActorBaseComponent
{
public:
    ~ActorBaseFullName() override {}

    ActorBaseFixedString text;  // 08
};
static_assert(sizeof(ActorBaseFullName) == 0x10, "ActorBaseFullName size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner() {}
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size");

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSSkinForm : public ActorBaseComponent
{
public:
    ~BGSSkinForm() override {}

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BGSSkinForm) == 0x10, "BGSSkinForm size");

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class BGSAttackDataForm
{
public:
    virtual ~BGSAttackDataForm();

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");

class BGSPerkRankArray
{
public:
    virtual ~BGSPerkRankArray();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");

class __declspec(novtable) TESActorBase :
    public TESBoundAnimObjectBase,
    public TESActorBaseData,
    public TESContainer,
    public TESSpellList,
    public TESAIForm,
    public ActorBaseFullName,
    public ActorValueOwner,
    public BGSDestructibleObjectForm,
    public BGSSkinForm,
    public BGSKeywordForm,
    public BGSAttackDataForm,
    public BGSPerkRankArray
{
public:
    ~TESActorBase() override;  // compared: 0x3cb6e0
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");
