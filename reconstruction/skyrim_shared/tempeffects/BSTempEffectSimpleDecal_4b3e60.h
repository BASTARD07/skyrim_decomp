// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the merged headers included below, labelled there; sibling code, for the resemblances noted below only).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectSimpleDecal: EXE_RTTI STANDIN; partial view of the class of skyrim_shared/tempeffects/BSTempEffectSimpleDecal_4b0900.h, which does not declare this method
// NiPoint3, x, y, z, NiColor, red, green, blue, NiMatrix3, entry, BSTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// textureSet, textureSet2, origin2, direction2, avShape, emitterRotation, width, height, depth, subTextureIndex, parallaxOcc, parallaxScale, parallaxPasses, alphaBlending, enableBlending, shininess, color, permanent, unk32, unk1D8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk33, unk55, unk68, unk98, unk1A8, unk1D4, g_decalAngleCos20b2f14: GUESS(low)
// TESObjectLAND: from the included header, labelled there
// TESForm, TESObjectCELL, TESObjectREFR, BGSTextureSet, NiAVObject, BSHandleRefObject, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the compared code uses is declared
// cellFlags, parent, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetLand, TESObjectREFR::FindReferenceFor3D, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::SaveBlock16, BGSSaveGameBuffer::SaveValue, BSHandleRefObject::DecRef, NiPointer<TESObjectREFR>: GUESS(low); SaveBlock16 is the name the merged BGSSaveGameBuffer.h gives this callee, declared here with the arguments the call passes
// BSTempEffectSimpleDecal::Function4b3e60: GUESS(low)
// kInterior, unk00, unk20, a_object, a_data, a_size, a_swapSize, a_flags, a_form, a_value, a_buffer, a_ptr: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_5_f4_mbsscraparray-bstarray.cpp:81 resembles BSHandleRefObject::DecRef (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_f4.cpp:31 resembles NiPointer::NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_5_f4.cpp:163 resembles NiPointer::~NiPointer (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BSTempEffectSimpleDecal::unk30, BSTempEffectSimpleDecal::unk55, BSTempEffectSimpleDecal::unk1A8, BSTempEffectSimpleDecal::unk1D4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSTempEffect_4a98e0.h"
#include "skyrim_shared/world/TESObjectLAND_2b0fc0.h"

// The form part shared by the saved objects.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk00[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint8_t kInterior = 1;

    TESObjectLAND* GetLand();  // callee at 0x2bcbf0

    std::uint8_t unk20[0x20];  // 20
    std::uint8_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class BGSTextureSet : public TESForm
{
};

// The count a game reference shares with the handle table: the low ten bits hold the references.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;

    // Drops one reference and deletes the object with the last one.
    void DecRef()
    {
        // volatile: the count is shared with other threads, as in bscore/HandleReference.h
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0
};

// Holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // The held object.
    operator T*() const { return _ptr; }

    T* _ptr;  // 00
};

// Holds one reference to a game reference.
template <>
class NiPointer<TESObjectREFR>
{
public:
    // Holds a_ptr and takes a reference to it.
    explicit NiPointer(TESObjectREFR* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            // volatile: the count is shared with other threads, as in bscore/HandleReference.h
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&_ptr->_refCount));
        }
    }

    // Drops the reference, if one is held.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRef();
        }
    }

    TESObjectREFR* _ptr;  // 00
};

class BGSSaveGameBuffer
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
    // The merged skyrim_shared/saveload/BGSSaveGameBuffer.h declares it without arguments; this caller hands over three.
    void SaveBlock16(const void* a_data, std::uint32_t a_size, std::uint32_t a_flags);  // callee at 0x639f80

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk00[0x20];  // 10
    NiNode*      parent;       // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

// The shape a decal is drawn on.
class BSTriShape : public NiAVObject
{
};

extern float g_decalAngleCos20b2f14;  // data at 0x20b2f14

// A decal that lasts for a while.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    bool Function4b3e60(BGSSaveGameBuffer* a_buffer);  // compared: 0x4b3e60

    std::uint8_t          unk30[0x2];        // 030
    bool                  unk32;             // 032
    std::uint8_t          unk33[0x21];       // 033
    bool                  permanent;         // 054
    std::uint8_t          unk55[0x3];        // 055
    BGSTextureSet*        textureSet;        // 058
    BGSTextureSet*        textureSet2;       // 060
    std::uint8_t          unk68[0x18];       // 068
    NiPoint3              origin2;           // 080
    NiPoint3              direction2;        // 08C
    std::uint8_t          unk98[0xE0];       // 098
    NiPointer<BSTriShape> avShape;           // 178
    std::uint32_t         unk180;            // 180
    NiMatrix3             emitterRotation;   // 184
    std::uint32_t         unk1A8;            // 1A8
    float                 width;             // 1AC
    float                 height;            // 1B0
    float                 depth;             // 1B4
    std::uint8_t          subTextureIndex;   // 1B8
    bool                  parallaxOcc;       // 1B9
    float                 parallaxScale;     // 1BC
    std::uint8_t          parallaxPasses;    // 1C0
    bool                  alphaBlending;     // 1C1
    bool                  enableBlending;    // 1C2
    float                 shininess;         // 1C4
    NiColor               color;             // 1C8
    std::uint32_t         unk1D4;            // 1D4
    std::uint32_t         unk1D8;            // 1D8
};
static_assert(offsetof(BSTempEffectSimpleDecal, textureSet) == 0x58, "textureSet offset");
static_assert(offsetof(BSTempEffectSimpleDecal, origin2) == 0x80, "origin2 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, avShape) == 0x178, "avShape offset");
static_assert(offsetof(BSTempEffectSimpleDecal, emitterRotation) == 0x184, "emitterRotation offset");
static_assert(offsetof(BSTempEffectSimpleDecal, color) == 0x1C8, "color offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
