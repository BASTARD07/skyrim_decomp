// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// MagicItem, MagicItem::MagicItem, TESBoundObject, BaseFormComponent, TESFullName, BGSKeywordForm, formFlags, formID, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicNameString, MagicArrayStorage, MagicArrayHeader, MagicEffectArray, unk08, unk18, unk1B, unk1C, unk20, data, fullName, unk48, storage, header, effects, field70, unk74, field78, field80, unk84, field88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    std::uint8_t formType;    // 1A
    std::uint8_t unk1B;       // 1B
    std::uint32_t unk1C;      // 1C
    std::uint64_t unk20[2];   // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BaseFormComponent
{
public:
    BaseFormComponent() = default;
    virtual ~BaseFormComponent();
};
static_assert(sizeof(BaseFormComponent) == 0x08, "BaseFormComponent size");

struct MagicNameString
{
    MagicNameString();

    const char* data;
};
static_assert(sizeof(MagicNameString) == 0x08, "MagicNameString size");

class TESFullName : public BaseFormComponent
{
public:
    TESFullName()
        : BaseFormComponent()
        , fullName()
    {
    }

    ~TESFullName() override;

    MagicNameString fullName;
};
static_assert(offsetof(TESFullName, fullName) == 0x08, "TESFullName::fullName offset");
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeywordForm
{
public:
    BGSKeywordForm();
    virtual ~BGSKeywordForm();

    std::uint8_t unk48[0x10];
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

struct MagicArrayStorage
{
    MagicArrayStorage();
    ~MagicArrayStorage();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(MagicArrayStorage) == 0x10, "MagicArrayStorage size");

struct MagicArrayHeader
{
    MagicArrayHeader();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(MagicArrayHeader) == 0x08, "MagicArrayHeader size");

struct MagicEffectArray
{
    MagicEffectArray()
        : storage()
        , header()
    {
    }

    MagicArrayStorage storage;
    MagicArrayHeader header;
};
static_assert(sizeof(MagicEffectArray) == 0x18, "MagicEffectArray size");

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    MagicItem();  // compared: 0x14fff0
    ~MagicItem() override;

    MagicEffectArray effects;
    std::uint32_t field70;
    std::uint32_t unk74;
    void* field78;
    std::uint32_t field80;
    std::uint32_t unk84;
    void* field88;
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(offsetof(MagicItem, field70) == 0x70, "MagicItem::field70 offset");
static_assert(offsetof(MagicItem, field78) == 0x78, "MagicItem::field78 offset");
static_assert(offsetof(MagicItem, field80) == 0x80, "MagicItem::field80 offset");
static_assert(offsetof(MagicItem, field88) == 0x88, "MagicItem::field88 offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");
