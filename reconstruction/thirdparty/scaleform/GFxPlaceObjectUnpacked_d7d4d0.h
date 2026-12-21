// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxPlaceObjectUnpacked, GFxPlaceObjectUnpacked::~GFxPlaceObjectUnpacked, GFxPlaceObjectUnpacked::Execute1, GFxPlaceObjectUnpacked::Unk_06, GFxPlaceObjectUnpacked::GetPlaceObjectData, GFxPlaceObjectUnpacked::GetPlaceFlags, GFxPlaceObjectBase::GetPlaceObjectData, GFxPlaceObjectBase::GetClipActions, GFxPlaceObjectBase::GetPlaceFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxPlaceObjectBase, GFxSprite, GFxPlaceObjectData, GFxPlaceFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxPlaceObjectUnpacked::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, gGlobalHeap, Free, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, GASExecuteTag, ownedData, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;
class GFxPlaceObjectData;
class GFxPlaceFlags;

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();       // 00
    virtual void Slot01();        // 08
    virtual void Slot02();        // 10
    virtual void Slot03();        // 18
    virtual void Slot04();        // 20
    virtual void Slot05();        // 28
    virtual void Slot06();        // 30
    virtual void Slot07();        // 38
    virtual void Slot08();        // 40
    virtual void Slot09();        // 48
    virtual void Slot0A();        // 50
    virtual void Slot0B();        // 58
    virtual void Free(void* ptr); // 60
};

extern GMemoryHeap* gGlobalHeap;

class GASExecuteTag
{
public:
    virtual ~GASExecuteTag() {}  // 00
};
static_assert(sizeof(GASExecuteTag) == 0x8, "GASExecuteTag size");

class GFxPlaceObjectBase : public GASExecuteTag
{
public:
    virtual void GetPlaceObjectData(GFxPlaceObjectData& a_data);  // 08
    virtual void* GetClipActions();  // 09
    virtual void GetPlaceFlags(GFxPlaceFlags& a_flags);  // 0A
};
static_assert(sizeof(GFxPlaceObjectBase) == 0x8, "GFxPlaceObjectBase size");

class GFxPlaceObjectUnpacked : public GFxPlaceObjectBase
{
public:
    ~GFxPlaceObjectUnpacked() override;  // compared: 0xd7d4d0  // slot 00
    virtual void Execute1(GFxSprite* a_sprite);  // 01
    virtual void Unk_06(void);  // 06
    void GetPlaceObjectData(GFxPlaceObjectData& a_data) override;  // 08
    void GetPlaceFlags(GFxPlaceFlags& a_flags) override;  // 0A
    GFxPlaceObjectUnpacked();

    void* ownedData;              // 08
    std::uint8_t unk10[0x58];     // 10
};
static_assert(sizeof(GFxPlaceObjectUnpacked) == 0x68, "GFxPlaceObjectUnpacked size");
static_assert(offsetof(GFxPlaceObjectUnpacked, ownedData) == 0x08, "ownedData offset");
