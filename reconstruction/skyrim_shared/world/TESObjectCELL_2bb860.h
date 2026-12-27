// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named below).
// Code origin: original reconstruction from the pinned image listing; the inline GetOwner and GetEncounterZone helpers follow the merged TESObjectCELL unit's bodies of those functions (TESObjectCELL.cpp in this folder).
// Adapted bodies: none known from outside the project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, TESWorldSpace, BGSEncounterZone, ExtraDataList, LOADED_CELL_DATA, TESNPC, TESActorBase, TESActorBaseData, TESBoundObject, TESFaction, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::GetBaseObject, TESForm::formID, TESForm::formType, TESObjectCELL::cellFlags, TESObjectCELL::extraList, TESObjectCELL::worldSpace, TESObjectCELL::loadedData, TESObjectCELL::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::encounterZone, LOADED_CELL_DATA::encounterZone, kIsInteriorCell, NPC, Faction, faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetRank, ExtraDataList::GetOwner, ExtraDataList::GetEncounterZone, BGSRelationship, BGSRelationship::GetRelationshipFavorPointsValue: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetEncounterZone: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSEncounterZone::zoneOwner, gDefaultEncounterZone, TESActorBaseData::Function1dd650, PlayerCharacter::Function75b060, g_player3230778: GUESS(low); the names merged units already use
// TESObjectCELL::IsOwnerOrInOwningFaction, TESObjectREFR::baseObject, kPlayerBaseID, kNoRank, npc, owner, rank, inRank, zone, isPlayer: GUESS(low)
// TESForm::unk08, TESForm::unk10, TESForm::unk18, TESForm::unk1B, TESBoundObject::unk20, TESActorBaseData::unk08, ExtraDataList::unk00, TESObjectCELL::unk30, TESObjectCELL::unk42, TESObjectCELL::unk60, TESWorldSpace::unk000, LOADED_CELL_DATA::unk000, BGSEncounterZone::unk28, TESObjectREFR::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Faction = 0x0B,
    NPC = 0x2B
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    // 08
    void* unk08;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t unk18;
    // 1A
    FormType formType;
    std::uint8_t unk1B;
};
static_assert(0x20 == sizeof(TESForm), "the form base takes 0x20 bytes");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

class TESFaction : public TESForm
{
};

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];
};
static_assert(0x30 == sizeof(TESBoundObject), "the bound object base takes 0x30 bytes");

class TESActorBaseData : public BaseFormComponent
{
public:
    // The actor's rank in the faction, or a negative value when it is not a member.
    std::int8_t Function1dd650(const TESFaction* faction, bool isPlayer) const;

    std::uint8_t unk08[0x50];
};

class TESActorBase : public TESBoundObject, public TESActorBaseData
{
};

class TESNPC : public TESActorBase
{
};

class TESObjectREFR
{
public:
    // The base object the reference places.
    TESBoundObject* GetBaseObject();

    std::uint8_t unk00[0x40];
    // 40
    TESForm* baseObject;
};

class PlayerCharacter : public TESObjectREFR
{
public:
    // A positive value when the player has standing with the faction.
    std::int32_t Function75b060(TESFaction* faction);
};

extern PlayerCharacter* g_player3230778;

class BGSRelationship
{
public:
    static std::int32_t GetRelationshipFavorPointsValue(TESForm* npc, TESForm* other);
};

class BGSEncounterZone : public TESForm
{
public:
    // 20
    TESForm* zoneOwner;
    std::uint8_t unk28[0x8];
};

extern BGSEncounterZone* gDefaultEncounterZone;

class ExtraDataList
{
public:
    std::int32_t GetRank();
    TESForm* GetOwner();
    BGSEncounterZone* GetEncounterZone();

    std::uint8_t unk00[0x18];
};
static_assert(0x18 == sizeof(ExtraDataList), "extra data storage is three pointers wide");

class TESWorldSpace
{
public:
    std::uint8_t unk000[0x220];
    // 220
    BGSEncounterZone* encounterZone;
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk000[0x160];
    // 160
    BGSEncounterZone* encounterZone;
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    enum : std::int32_t
    {
        kNoRank = -1
    };

    enum : std::uint32_t
    {
        kPlayerBaseID = 7
    };

    bool IsOwnerOrInOwningFaction(TESNPC* npc);

    BGSEncounterZone* GetEncounterZone()
    {
        if (loadedData) {
            return loadedData->encounterZone;
        }
        BGSEncounterZone* zone = extraList.GetEncounterZone();
        if (!zone && !(cellFlags & kIsInteriorCell) && worldSpace) {
            zone = worldSpace->encounterZone;
        }
        return zone;
    }

    TESForm* GetOwner()
    {
        TESForm* owner = extraList.GetOwner();
        if (!owner) {
            BGSEncounterZone* zone = GetEncounterZone();
            if (zone && zone != gDefaultEncounterZone) {
                owner = zone->zoneOwner;
            }
        }
        return owner;
    }

    // 30
    std::uint8_t unk30[0x10];
    // 40
    std::uint16_t cellFlags;
    // 42
    std::uint8_t unk42[0x6];
    // 48
    ExtraDataList extraList;
    // 60
    std::uint8_t unk60[0xC8];
    // 128
    TESWorldSpace* worldSpace;
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "the extra data sits at 0x48");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "the world space sits at 0x128");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "the loaded data sits at 0x130");
