// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: written from the pinned image listing; GetHeadPart is adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_o2.cpp:462
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESNPC::headParts, TESNPC::numHeadParts, TESNPC::race, TESRace, TESRace::data, RACE_DATA, headObject, hairObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSHeadPart, HeadPartType, kHair, BGSHeadPart::type, BGSHeadPart::formEditorID, TESForm, TESObjectREFR, TESBoundObject, InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FixedStrings, FixedStrings::GetSingleton, bsFaceGenNiNodeSkinned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BIPED_OBJECT, kFX01, TESObjectREFR::GetBaseObject, TESNPC::GetHeadPart's a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::GetHeadPart: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::IsFemale, TESObjectREFR::GetInventoryChanges, InventoryChanges::GetWornMask: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::GetNiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace::Function3e6620: GUESS(low); the name the merged TESRace_3e6620.h gives it
// TESNPC::Function3c2940, Function3cc770, BGSHeadPart::Function3ca230, HeadPartVisitor3ca230, HeadPartVisitor3ca230::root, HeadPartVisitor3ca230::race, HeadPartVisitor3ca230::hidden, GetBipedObjectMask, ShowPartitionsOutsidePrefix, g_namePrefix185f378: GUESS(low)
// TESNPC::a_ref, a_root, TESRace::a_type, a_sex, a_object, a_race, a_hidden, a_visitor, a_prefix, kHiddenFlag, baseObject, unk08, unk00, unk20, unk68, unk70, unk000, unk020, unk160, mask, part, headPart: GUESS(low)
// NiAVObject, NiAVObject::flags, NiAVObject::GetBoneFromName, BSFixedString: declared and labelled in the included header
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject.h"

enum class BIPED_OBJECT : std::uint32_t
{
    kFX01 = 31,  // the last armor slot
};

class TESNPC;
class TESRace;

// Partial view: only the size and the destructor's slot are used.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class InventoryChanges
{
public:
    std::uint32_t GetWornMask();
};

// Partial view: up to the base object.
class TESObjectREFR : public TESForm
{
public:
    NiAVObject*       GetNiNode();
    InventoryChanges* GetInventoryChanges() const;

    // The base form the reference was placed from.
    TESBoundObject* GetBaseObject() const { return baseObject; }

    std::uint64_t   unk20[4];    // 20
    TESBoundObject* baseObject;  // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

// The game's table of node names; partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    BSFixedString unk000[50];              // 000
    BSFixedString bsFaceGenNiNodeSkinned;  // 190
};
static_assert(offsetof(FixedStrings, bsFaceGenNiNodeSkinned) == 0x190, "FixedStrings::bsFaceGenNiNodeSkinned offset");

// Handed to every extra part of a head part.
struct HeadPartVisitor3ca230
{
    NiAVObject* root;    // 00
    TESRace*    race;    // 08
    bool        hidden;  // 10
};

// Partial view of a head part.
class BGSHeadPart : public TESForm
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kHair = 3,
    };

    void Function3ca230(const HeadPartVisitor3ca230& a_visitor);

    std::uint64_t unk20[9];      // 020
    std::uint32_t unk68;         // 068
    HeadPartType  type;          // 06C
    std::uint64_t unk70[21];     // 070
    BSFixedString formEditorID;  // 118
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart::formEditorID offset");

// Partial view: the two worn item slots that cover a head.
struct RACE_DATA
{
    std::uint32_t unk00[17];   // 00
    BIPED_OBJECT  headObject;  // 44
    BIPED_OBJECT  hairObject;  // 48
};

class TESRace : public TESForm
{
public:
    BGSHeadPart* Function3e6620(std::int32_t a_sex, BGSHeadPart::HeadPartType a_type) const;

    std::uint64_t unk020[25];  // 020
    RACE_DATA     data;        // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Partial view of an actor base.
class TESNPC : public TESBoundObject
{
public:
    void Function3c2940(TESObjectREFR* a_ref, NiAVObject* a_root);

    std::int32_t IsFemale();

    // The actor base's own head part of one type, or null.
    BGSHeadPart* GetHeadPart(BGSHeadPart::HeadPartType a_type) const
    {
        BGSHeadPart* part = nullptr;
        for (std::uint32_t i = 0; !part && i < numHeadParts; ++i) {
            BGSHeadPart* const headPart = headParts[i];
            if (headPart && headPart->type == a_type) {
                part = headPart;
            }
        }
        return part;
    }

    std::uint64_t unk020[39];    // 020
    TESRace*      race;          // 158
    std::uint64_t unk160[27];    // 160
    BGSHeadPart** headParts;     // 238
    std::uint8_t  numHeadParts;  // 240
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");

// The bit of a body slot in a mask of worn items; a slot past the armor slots has none.
inline std::uint32_t GetBipedObjectMask(BIPED_OBJECT a_object)
{
    std::uint32_t mask = 0;
    if (a_object <= BIPED_OBJECT::kFX01) {
        mask = 1 << static_cast<std::uint32_t>(a_object);
    }
    return mask;
}

// guess: shows or hides one part of the hair.
void Function3cc770(NiAVObject* a_object, TESRace* a_race, bool a_hidden);

// Shows the skin partitions below an object, except where a name starts with the prefix.
void ShowPartitionsOutsidePrefix(NiAVObject* a_object, const char* a_prefix);

extern const char g_namePrefix185f378[];  // rva: 0x185f378

constexpr std::uint32_t kHiddenFlag = 1;
