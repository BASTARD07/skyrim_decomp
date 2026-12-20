// Source exposure: mixed (community headers and CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original declarations from community headers and observed offsets
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESWorldSpace, FORM, FORM_GROUP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); accessed members only
// CreateGroupData, IsInteriorCell, formFlags, formID, cellFlags, worldSpace, Flag, kIsInteriorCell, RecordFlags, RecordFlag, kPersistent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// form, length, flags, versionControl, formVersion, vcVersion, groupData, groupOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetGroupBlockKey, TESObjectCELL::GetGroupSubBlockKey: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWorldSpace, GroupType, kTop, kWorldChildren, kInteriorCellBlock, kInteriorCellSubBlock, kExteriorCellBlock, kExteriorCellSubBlock: GUESS(low)
// GroupSignature, CellSignature, WorldSpaceSignature: GUESS(low); observed record-signature data references
#pragma once

#include <cstdint>
#include <cstddef>

struct FORM {
    std::uint32_t form;
    std::uint32_t length;
    std::uint32_t flags;
    std::uint32_t formID;
    std::uint32_t versionControl;
    std::uint16_t formVersion;
    std::uint16_t vcVersion;
};

struct FORM_GROUP {
    FORM groupData;
    std::uint64_t groupOffset;
};

// GroupType: the kind of group a record group header names, stored in its formID word.
enum GroupType : std::uint32_t {
    kTop = 0,
    kWorldChildren = 1,
    kInteriorCellBlock = 2,
    kInteriorCellSubBlock = 3,
    kExteriorCellBlock = 4,
    kExteriorCellSubBlock = 5
};

extern const std::uint32_t GroupSignature;
extern const std::uint32_t CellSignature;
extern const std::uint32_t WorldSpaceSignature;

class TESForm
{
public:
    struct RecordFlags {
        enum RecordFlag : std::uint32_t {
            kPersistent = 1 << 10
        };
    };

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x8];   // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm layout");

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    enum Flag : std::uint16_t {
        kIsInteriorCell = 1 << 0
    };

    bool IsInteriorCell() const
    {
        return (cellFlags & kIsInteriorCell) != 0;
    }

    // GetWorldSpace: an interior cell has no world space.
    TESWorldSpace* GetWorldSpace() const
    {
        return IsInteriorCell() ? nullptr : worldSpace;
    }

    void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);
    std::uint32_t GetGroupBlockKey();
    std::uint32_t GetGroupSubBlockKey();

    std::uint8_t   unk20[0x20];   // 20
    std::uint16_t  cellFlags;     // 40
    std::uint8_t   unk42[0xE6];   // 42
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "worldSpace offset");
