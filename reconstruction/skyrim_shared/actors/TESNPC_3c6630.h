// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources, and the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; PlayerCharacter::IsPCYoung follows that body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESNPC::GetObjectVoiceType, TESNPC::SetObjectVoiceType, TESRace::defaultVoiceTypes, TESActorBase::voiceType, TESNPC::race, a_voiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, a_autoCalc, TESObject::Clone3D, a_ref, a_arg3, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics, TESObject::Unk_3B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::PlayerFlags, PlayerCharacter::playerFlags, unk2_6, OBJ_REFR::objectReference (PlayerCharacter::objectReference here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); objectReference sits in the reference's data block there
// DEFAULT_OBJECT::kPlayerVoiceMale, DEFAULT_OBJECT::kPlayerVoiceMaleChild, DEFAULT_OBJECT::kPlayerVoiceFemale, DEFAULT_OBJECT::kPlayerVoiceFemaleChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, TESActorBase, TESNPC, TESRace, PlayerCharacter, BGSVoiceType, NiAVObject, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter_IsPCYoung (PlayerCharacter::IsPCYoung here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:2465
// g_player3230778, DefaultObject, a_index, unk000, unk048, unk0, unk1, unk2C, unk30, unk2_0, unk60, unk150: GUESS(low)
// PlayerFlags::unk2_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::boundData, TESBoundObject::BOUND_DATA, boundMin, boundMax, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class NiAVObject;
class TESWaterForm;

// Only its base is named here.
class BGSVoiceType : public TESForm
{
};

class TESObject : public TESForm
{
public:
    virtual void           Unk_3B();                                      // 3B
    virtual bool           IsBoundAnimObject();                           // 3C
    virtual TESWaterForm*  GetWaterType() const;                          // 3D
    virtual bool           IsAutoCalc() const;                            // 3E
    virtual void           SetAutoCalc(bool a_autoCalc);                  // 3F
    virtual NiAVObject*    Clone3D(TESObjectREFR* a_ref, bool a_arg3);    // 40
    virtual void           UnClone3D(TESObjectREFR* a_ref);               // 41
    virtual bool           IsMarker();                                    // 42
    virtual bool           IsOcclusionMarker();                           // 43
    virtual bool           ReplaceModel();                                // 44
    virtual std::uint32_t  IncRef();                                      // 45
    virtual std::uint32_t  DecRef();                                      // 46
    virtual NiAVObject*    LoadGraphics(TESObjectREFR* a_ref);            // 47
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESObject
{
public:
    virtual void          SetObjectVoiceType(BGSVoiceType* a_voiceType);  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const;                     // 49

    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view: only the voice type is named.
class TESActorBase : public TESBoundObject
{
public:
    std::uint8_t  unk30[0x28];  // 030
    BGSVoiceType* voiceType;    // 058
    std::uint8_t  unk60[0xF0];  // 060
};
static_assert(offsetof(TESActorBase, voiceType) == 0x58, "TESActorBase::voiceType");

// Partial view.
class TESRace
{
public:
    std::uint8_t  unk000[0x258];         // 000
    BGSVoiceType* defaultVoiceTypes[2];  // 258; one per sex
};
static_assert(offsetof(TESRace, defaultVoiceTypes) == 0x258, "TESRace::defaultVoiceTypes");

// Partial view up to the race.
class TESNPC : public TESActorBase
{
public:
    void          SetObjectVoiceType(BGSVoiceType* a_voiceType) override;  // 48
    BGSVoiceType* GetObjectVoiceType() const override;                     // 49; compared: 0x3c6630

    std::int32_t IsFemale() const;  // callee at 0x3afeb0

    std::uint8_t unk150[0x08];  // 150
    TESRace*     race;          // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race");

enum DefaultObject : std::uint32_t
{
    kPlayerVoiceMale = 14,
    kPlayerVoiceMaleChild = 15,
    kPlayerVoiceFemale = 16,
    kPlayerVoiceFemaleChild = 17
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// Partial view.
class PlayerCharacter
{
public:
    struct PlayerFlags
    {
        std::uint8_t unk0;        // 0
        std::uint8_t unk1;        // 1
        std::uint8_t unk2_0 : 6;  // 2:0
        bool         unk2_6 : 1;  // 2:6
        bool         unk2_7 : 1;  // 2:7
    };

    // Whether the player is a child for now.
    bool IsPCYoung() const { return playerFlags.unk2_6; }

    std::uint8_t    unk000[0x40];     // 000
    TESBoundObject* objectReference;  // 040
    std::uint8_t    unk048[0xBA0];    // 048
    PlayerFlags     playerFlags;      // BE8
};
static_assert(offsetof(PlayerCharacter, objectReference) == 0x40, "PlayerCharacter::objectReference");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
