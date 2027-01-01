// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; a Fallout 4 sibling source for resemblance only; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSHandleRefObject::DecRefCount follows the merged skyrim_shared/quest/BGSSceneActionPackage_3ac630.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:259 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, BSHandleRefObject, BSTempEffectSimpleDecal: EXE_RTTI
// BSHandleRefObject::DecRefCount, kRefCountMask, TESObjectREFR::FindReferenceFor3D, a_object, TESObjectREFR::Get3D2, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectSimpleDecal::permanent, textureSet, textureSet2, origin2, direction2, avShape, emitterRotation, width, height, depth, subTextureIndex, parallaxOcc, parallaxScale, parallaxPasses, alphaBlending, enableBlending, shininess, color: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColor, NiColor::red, NiColor::green, NiColor::blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA, origin, direction, surfaceNormal, avObj, clone, texSet, texSet2, rotation, parentCell, angleThreshold, colorR, colorG, colorB, parallax, alphaTesting: CRASHLOGGER_PDB(59818@2026.10.24)
// g_decalAngleCos20b2f14: GUESS(low); as in the merged BSTempEffectSimpleDecal_4b0900.h
// BSTempEffectSimpleDecal::Function4b3be0, a_data, count, ref, objRefHandle, Slot*, unk*: GUESS(low)
// TESForm, BSTempEffect, NiRefObject, NiAVObject, NiPoint3, NiMatrix3, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../forms/TESForm_2e1810.h"
#include "BSTempEffect_4b76f0.h"

class BGSTextureSet;

// A counted object that handles can name; the low ten bits of the word are the count.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Gives one reference back; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if ((count & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// A placed object. Partial view: the two bases after these and all members are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

// What a new decal is made from.
struct DECAL_CREATION_DATA
{
    NiPoint3              origin;           // 00
    NiPoint3              direction;        // 0C
    NiPoint3              surfaceNormal;    // 18
    std::uint32_t         objRefHandle;     // 24
    NiPointer<NiAVObject> avObj;            // 28
    NiNode*               clone;            // 30
    BGSTextureSet*        texSet;           // 38
    BGSTextureSet*        texSet2;          // 40
    std::int32_t          unk48;            // 48
    float                 width;            // 4C
    float                 height;           // 50
    float                 depth;            // 54
    NiMatrix3             rotation;         // 58
    std::uint32_t         unk7C;            // 7C
    TESObjectCELL*        parentCell;       // 80
    float                 parallaxScale;    // 88
    std::uint32_t         unk8C;            // 8C
    std::uint64_t         unk90;            // 90
    float                 shininess;        // 98
    float                 angleThreshold;   // 9C
    float                 unkA0;            // A0
    float                 colorR;           // A4
    float                 colorG;           // A8
    float                 colorB;           // AC
    std::uint32_t         unkB0;            // B0
    std::uint8_t          subTextureIndex;  // B4
    bool                  permanent;        // B5
    bool                  unkB6;            // B6
    bool                  parallax;         // B7
    bool                  alphaTesting;     // B8; takes the decal's alphaBlending
    bool                  alphaBlending;    // B9; takes the decal's enableBlending
    std::uint8_t          parallaxPasses;   // BA
    std::uint8_t          unkBB[4];         // BB
    bool                  unkBF;            // BF
    std::uint32_t         unkC0;            // C0
};
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, unkBF) == 0xBF, "DECAL_CREATION_DATA::unkBF offset");
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");

extern float g_decalAngleCos20b2f14;  // data at 0x20b2f14

// A decal that lasts for a while. Partial view: the members the code does not use are left unnamed.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    ~BSTempEffectSimpleDecal() override;  // 00

    void Function4b3be0(DECAL_CREATION_DATA& a_data) const;  // compared: 0x4b3be0

    std::uint8_t          unk30[2];         // 030
    bool                  unk32;            // 032
    std::uint8_t          unk33[0x21];      // 033
    bool                  permanent;        // 054
    std::uint8_t          unk55[3];         // 055
    BGSTextureSet*        textureSet;       // 058
    BGSTextureSet*        textureSet2;      // 060
    NiPoint3              origin1;          // 068
    NiPoint3              direction1;       // 074
    NiPoint3              origin2;          // 080
    NiPoint3              direction2;       // 08C
    std::uint64_t         unk98[0x1C];      // 098
    NiPointer<NiAVObject> avShape;          // 178; the community declaration points to the shape class
    float                 unk180;           // 180
    NiMatrix3             emitterRotation;  // 184
    std::uint32_t         unk1A8;           // 1A8
    float                 width;            // 1AC
    float                 height;           // 1B0
    float                 depth;            // 1B4
    std::uint8_t          subTextureIndex;  // 1B8
    bool                  parallaxOcc;      // 1B9
    float                 parallaxScale;    // 1BC
    std::uint8_t          parallaxPasses;   // 1C0
    bool                  alphaBlending;    // 1C1
    bool                  enableBlending;   // 1C2
    float                 shininess;        // 1C4
    NiColor               color;            // 1C8
    std::uint8_t          unk1D4[4];        // 1D4
    std::uint32_t         unk1D8;           // 1D8
};
static_assert(offsetof(BSTempEffectSimpleDecal, avShape) == 0x178, "BSTempEffectSimpleDecal::avShape offset");
static_assert(offsetof(BSTempEffectSimpleDecal, color) == 0x1C8, "BSTempEffectSimpleDecal::color offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
