// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; first bases were checked against the image's class tables, the offsets the units use against their pinned image listings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_o2.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:234
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_o2.cpp:462
// The base form of an actor, its race and its head parts, declared once for the units that use them. Partial views: the bases after the first one stand as unnamed members, slots are left out.
// Adapted bodies: none
// TESActorBase, TESNPC, TESNPC::ChangeFlags, TESNPC::ChangeFlags::ChangeFlag, TESNPC::ChangeFlags::kFullName, TESNPC::race, TESNPC::headParts, TESNPC::numHeadParts, TESFullName, TESFullName::SetFullName, TESFullName::fullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSHeadPart, BGSHeadPart::HeadPartType, HeadPartType::kHair, BGSHeadPart::type, BGSHeadPart::extraParts, BGSHeadPart::formEditorID, TESRace, TESRace::data, RACE_DATA, RACE_DATA::headObject, RACE_DATA::hairObject, BIPED_OBJECT, BIPED_OBJECT::kFX01, TESRace::FaceRelatedData, FaceRelatedData::headParts, TESRace::faceRelatedData, a_type, a_name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESNPC::GetHeadPart, TESNPC::GenerateFlattenedHeadPartArray, TESNPCHelper, MergeHeadPartsFunctor, BSContainer, ForEachResult, Stop, Continue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSHeadPart::GetMustHeadPartBeUnique: SYMBOLS(tesv-2013-map)
// TESRace::Function3e6620: GUESS(low); the name the merged TESRace_3e6620.h gives it
// TESNPC::Function3c2940, TESNPC::Function3ca2e0, BGSHeadPart::Function3ca230, HeadPartVisitor3ca230, TESActorBase::fullNameForm, a_root, a_sex, a_visitor, a_functor, a_headParts, unk030, unk0E8, unk150, unk160, unk020, unk068, unk088, unk00, unk134: GUESS(low)
// BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent: from declarations/BaseFormComponent.h, labelled there
// TESForm, TESBoundAnimObject: from skyrim_shared/refs/TESObjectREFR_6b2000.h; BSTArray, BSScrapArray: from bscore/BSTArray_3c39c0.h; BSFixedString: from bscore/BSFixedString.h; labelled there
// a_ref, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSFixedString.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class TESRace;
struct HeadPartVisitor3ca230;

namespace BSContainer
{
    enum ForEachResult
    {
        Stop,
        Continue
    };
}

namespace TESNPCHelper
{
    struct MergeHeadPartsFunctor;
}

// The numbers of the body slots; only the last armor slot is listed.
enum class BIPED_OBJECT : std::uint32_t
{
    kFX01 = 31
};

// The part of a form that keeps its name.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Replaces the name.
    void SetFullName(const char* a_name);

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A piece of a face: a nose, an eyebrow, the hair. Partial view: the bases for its name and its model stand among the unnamed members.
class BGSHeadPart : public TESForm
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kHair = 3
    };

    ~BGSHeadPart() override;  // 00

    static bool GetMustHeadPartBeUnique(HeadPartType a_type);

    void Function3ca230(const HeadPartVisitor3ca230& a_visitor);

    std::uint64_t          unk020[9];     // 020
    std::uint32_t          unk068;        // 068
    HeadPartType           type;          // 06C
    BSTArray<BGSHeadPart*> extraParts;    // 070
    std::uint64_t          unk088[0x12];  // 088
    BSFixedString          formEditorID;  // 118
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");
static_assert(offsetof(BGSHeadPart, extraParts) == 0x70, "BGSHeadPart::extraParts offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "BGSHeadPart::formEditorID offset");

// The settings of a race; only the two worn item slots that cover a head are named.
struct RACE_DATA
{
    std::uint32_t unk00[17];   // 00
    BIPED_OBJECT  headObject;  // 44
    BIPED_OBJECT  hairObject;  // 48
};

// The kind of being an actor is. Partial view: the seven bases after the form stand among the unnamed members.
class TESRace : public TESForm
{
public:
    // What a race has for the faces of one sex.
    struct FaceRelatedData
    {
        std::uint64_t           unk00[24];  // 00
        BSTArray<BGSHeadPart*>* headParts;  // C0
    };

    ~TESRace() override;  // 00

    BGSHeadPart* Function3e6620(std::int32_t a_sex, BGSHeadPart::HeadPartType a_type) const;

    std::uint64_t    unk020[25];          // 020
    RACE_DATA        data;                // 0E8
    std::uint32_t    unk134[0xDD];        // 134
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");

// What persons and creatures have in common. Partial view: of the bases after the first one only the name is given, as a member; the others stand among the unnamed members.
class TESActorBase : public TESBoundAnimObject
{
public:
    ~TESActorBase() override;  // 00

    std::uint64_t unk030[0x15];  // 030
    TESFullName   fullNameForm;  // 0D8
    std::uint64_t unk0E8[0xD];   // 0E8
};
static_assert(offsetof(TESActorBase, fullNameForm) == 0xD8, "TESActorBase::fullNameForm offset");
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// The base form of a person or creature. Partial view: the race form is given by its one member, and the package collection and the event sink stand among the unnamed members.
class TESNPC : public TESActorBase
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFullName = 1 << 5
        };
    };

    ~TESNPC() override;  // 00

    void Function3c2940(TESObjectREFR* a_ref, NiAVObject* a_root);                  // compared: 0x3c2940
    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);  // compared: 0x3c39c0

    std::int32_t            IsFemale();

    // Hands the actor base's own head parts to the functor.
    BSContainer::ForEachResult Function3ca2e0(const TESNPCHelper::MergeHeadPartsFunctor& a_functor);

    // The actor base's own head part of one type, or null.
    BGSHeadPart* GetHeadPart(BGSHeadPart::HeadPartType a_type) const;

    std::uint64_t unk150;        // 150
    TESRace*      race;          // 158
    std::uint64_t unk160[27];    // 160
    BGSHeadPart** headParts;     // 238
    std::uint8_t  numHeadParts;  // 240
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
