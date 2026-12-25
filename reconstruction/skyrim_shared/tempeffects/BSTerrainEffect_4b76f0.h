// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: declarations follow the cited sibling and the community headers; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_o2.cpp:126 (BSTerrainEffect::SetupTerrainEffect)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiPoint3's copy constructor and assignment from the cited sibling file.
// BSTempEffect, cell, initialized: declared and labelled in BSTempEffect.h; BSPointerHandle, NiPointer, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: in BSPointerHandleLookup.h
// BSTerrainEffect, SetupTerrainEffect, orientation, location, collisionFilter, a_modelName, a_handle, a_collisionFilter, TESObjectREFR, TESForm, NiPoint3, NiMatrix3, NiQuaternion, TES, x, y, z, w: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, a_set, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateEffectTransform, GetRotationMatrix, GetCell: CRASHLOGGER_PDB(59818@2026.10.24)
// InitializeModel, hTarget, FromRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// gTES, position, FromRotation::a_rotation, GetRotationMatrix::a_rotation, a_rhs, unk30, unk54, unkA0, unkB0: GUESS(low)
// TES::a_position, unkAC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_position is the parameter of TES::GetCell
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "BSTempEffect.h"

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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    NiMatrix3& GetRotationMatrix(NiMatrix3& a_rotation) const;  // callee at 0x2eedd0

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     position;     // 54
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");

class TES
{
public:
    // Takes a copy of the position, as the cited sibling declares it; CommonLibSSE-NG declares a reference.
    TESObjectCELL* GetCell(NiPoint3 a_position) const;  // callee at 0x1a3c60
};

extern TES* gTES;  // rva: 0x32303b8

class BSTerrainEffect : public BSTempEffect
{
public:
    // Slots 31 to 35 belong to BSTempEffect; the shared header stops at slot 30.
    virtual void SetInterfaceEffect(bool a_set);                  // 31
    virtual bool GetStackable() const;                            // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void Push();                                          // 34
    virtual void Pop();                                           // 35
    virtual bool SetupTerrainEffect(const char* a_modelName, const BSPointerHandle<TESObjectREFR>& a_handle, std::uint32_t a_collisionFilter);  // 36, compared: 0x4b76f0

    bool InitializeModel(const char* a_modelName);  // callee at 0x4b7ee0
    void UpdateEffectTransform();                   // callee at 0x4b7170

    std::uint8_t                   unk30[0x8];       // 30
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
