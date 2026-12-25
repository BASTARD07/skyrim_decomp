// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing; declarations follow it and the community headers, offsets come from the listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_o2.cpp:126 (BSTerrainEffect::SetupTerrainEffect)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiPoint3's copy constructor and assignment from the cited sibling file.
// NiObject: declared and labelled in gamebryo/nimain/NiObject.h; BSPointerHandle, NiPointer, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: in BSPointerHandleLookup.h
// BSTerrainEffect, SetupTerrainEffect, orientation, location, collisionFilter, a_modelName, a_handle, a_collisionFilter, TESObjectREFR, TESForm, NiPoint3, NiMatrix3, NiQuaternion, TES, x, y, z, w: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTempEffect, lifetime, cell, age, initialized, effectID, TEMP_EFFECT_TYPE, Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, a_arg1, a_buf, a_set, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared BSTempEffect.h stops at slot 30
// BSTEventSink, PositionPlayerEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots after the destructor are left out
// UpdateEffectTransform, GetRotationMatrix, GetCell: CRASHLOGGER_PDB(59818@2026.10.24)
// InitializeModel, hTarget, FromRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_tes32303b8, FromRotation::a_rotation, GetRotationMatrix::a_rotation, a_rhs, unk54, unkA0, unkB0: GUESS(low)
// TES::a_position, unkAC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_position is the parameter of TES::GetCell
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../../gamebryo/nimain/NiObject.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class NiAVObject;
class TESObjectCELL;
struct PositionPlayerEvent;

class NiPoint3
{
public:
    NiPoint3() {}
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiMatrix3
{
public:
    float entry[3][3];  // 00
};

class NiQuaternion
{
public:
    void FromRotation(const NiMatrix3& a_rotation);  // callee at 0xef9250

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    NiMatrix3& GetRotationMatrix(NiMatrix3& a_rotation) const;  // callee at 0x2eedd0

    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TES
{
public:
    // Takes a copy of the position, as the cited sibling declares it; CommonLibSSE-NG declares a reference.
    TESObjectCELL* GetCell(NiPoint3 a_position) const;  // callee at 0x1a3c60
};

extern TES* g_tes32303b8;  // rva: 0x32303b8

enum class TEMP_EFFECT_TYPE;

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;                                      // 00
    virtual void             Initialize();                         // 25
    virtual void             Attach();                             // 26
    virtual void             Detach();                             // 27
    virtual bool             Update(float a_arg1);                 // 28
    virtual NiAVObject*      Get3D() const;                        // 29
    virtual bool             GetManagerHandlesSaveLoad() const;    // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;   // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                      // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);   // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);   // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// Partial view: only the destructor's slot.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class BSTerrainEffect : public BSTempEffect, public BSTEventSink<PositionPlayerEvent>
{
public:
    virtual bool SetupTerrainEffect(const char* a_modelName, const BSPointerHandle<TESObjectREFR>& a_handle, std::uint32_t a_collisionFilter);  // 36, compared: 0x4b76f0

    bool InitializeModel(const char* a_modelName);  // callee at 0x4b7ee0
    void UpdateEffectTransform();                   // callee at 0x4b7170

    NiQuaternion                   orientation;      // 38
    NiPoint3                       location;         // 48
    std::uint8_t                   unk54[0x48];      // 54
    BSPointerHandle<TESObjectREFR> hTarget;          // 9C
    std::uint64_t                  unkA0;            // A0
    std::uint32_t                  collisionFilter;  // A8
    std::uint32_t                  unkAC;            // AC
    std::uint64_t                  unkB0;            // B0
};
static_assert(offsetof(BSTerrainEffect, hTarget) == 0x9C, "BSTerrainEffect::hTarget offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");
