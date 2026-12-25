// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_0_f2.cpp:172
// BSFadeNode::OnVisible, NiNode::OnVisible: CRASHLOGGER_PDB(59818@2026.10.24); the meaning of the third argument is a guess
// BSFadeNode, NiCamera, NiCullingProcess, NiPoint3, NiMatrix3, NiTransform, entry, x, y, z, rotate, translate, scale, world, flags, fadeAmount, camera, cameraRelatedUpdates, currentFade, unk13C, unk153: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// UpdateFadeAmount, FadeUpdateData, GetWorldLocation, GetLODAdjust, Has, Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ComputeFadeAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// position, distanceScale, GetFadeKind, kAlwaysShownKind, g_fadeEnabled20d663c, g_fadeDistanceOverride33d3c54, g_fadeFrame20d6690, g_frameSeconds20d68d4: GUESS(low); as in BSFadeNode_14e7120.h and BSFadeNode_14e6440.h
// g_fadeNodes20d663d, g_fadeSeconds20d666c, g_fadeStepLimit20d668c, kFadeSettledBit, kAlwaysDrawnBit, a_other, a_position, a_distanceScale, a_viewpoint, a_distance, a_maxAlpha, a_bit, Slot25 to Slot33, unk2C, unk30, unk20, unkB0, unkF8, unk104, unk110: GUESS(low)
// NiAVObject::OnVisible, name, controllers, NiObjectNET::extra, extraDataSize, maxSize, NiExtraData, NiTimeController, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, _ptr, _data, _capacity, _freeIdx, _size, _growthSize, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lodAdjust, unk128, unk12C, unk134, unk140, unk154, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_alphaGroupIndex: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiTArray, NiTObjectArray, NiTNewInterface: EXE_RTTI
// NiAVObject, NiNode, NiObjectNET: STANDIN EXE_RTTI; partial views
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiExtraData;
class NiTimeController;

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiPoint3
{
public:
    // Copies the three components.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{

public:
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiCullingProcess;

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex);  // 34

    // Reads one flag bit.
    bool Has(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    // Raises one flag bit.
    void Set(std::uint32_t a_bit) { flags |= 1u << a_bit; }

    std::uint8_t  unk30[0x4C];  // 030
    NiTransform   world;        // 07C
    std::uint8_t  unkB0[0x44];  // 0B0
    std::uint32_t flags;        // 0F4
    std::uint8_t  unkF8[0x8];   // 0F8
    float         fadeAmount;   // 100
    std::uint8_t  unk104[0xC];  // 104
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
public:
    const NiPoint3& GetWorldLocation() const { return world.translate; }
    float           GetLODAdjust() const { return lodAdjust; }

    std::uint8_t unk110[0x74];  // 110
    float        lodAdjust;     // 184
};
static_assert(offsetof(NiCamera, lodAdjust) == 0x184, "NiCamera::lodAdjust offset");

// Partial view: the virtual functions are not declared; the start of the object is unnamed here.
class NiCullingProcess
{
public:
    std::uint8_t    unk00[0x18];           // 000
    const NiCamera* camera;                // 018
    std::uint8_t    unk20[0xFC];           // 020
    bool            cameraRelatedUpdates;  // 11C
};
static_assert(offsetof(NiCullingProcess, cameraRelatedUpdates) == 0x11C, "NiCullingProcess::cameraRelatedUpdates offset");

// A counted pointer; partial view.
template <class T>
class NiPointer
{
public:
    T* _ptr;  // 00
};

// Takes an array's storage from the heap with new; only the name is used here.
template <class T>
class NiTNewInterface;

// The engine's arrays; partial views.
template <class T, class Interface>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

class NiNode : public NiAVObject
{
public:
    void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34, callee at 0xee2cc0

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

extern bool         g_fadeNodes20d663d;
extern bool         g_fadeEnabled20d663c;
extern float        g_fadeDistanceOverride33d3c54;
extern float        g_frameSeconds20d68d4;
extern float        g_fadeSeconds20d666c;
extern float        g_fadeStepLimit20d668c;
extern std::int32_t g_fadeFrame20d6690;

class BSFadeNode : public NiNode
{
public:
    // The point a fade is judged from, with the scale for its distance.
    struct FadeUpdateData
    {
        FadeUpdateData(const NiPoint3& a_position, float a_distanceScale) : position(a_position), distanceScale(a_distanceScale) {}

        NiPoint3 position;       // 00
        float    distanceScale;  // 0C
    };

    enum : std::uint32_t
    {
        kFadeSettledBit = 14,
        kAlwaysDrawnBit = 15
    };
    static constexpr std::uint8_t kAlwaysShownKind = 6;

    std::uint8_t GetFadeKind() const { return unk153 & 0xF; }

    void  OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34, compared: 0x14e5f60
    float ComputeFadeAlpha(const FadeUpdateData& a_viewpoint, float& a_distance);  // callee at 0x14e7120
    void  UpdateFadeAmount(float a_maxAlpha, const FadeUpdateData& a_viewpoint);   // callee at 0x14e6170

    float         unk128;        // 128
    float         unk12C;        // 12C
    float         currentFade;   // 130
    std::uint32_t unk134[2];     // 134
    std::int32_t  unk13C;        // 13C
    std::uint8_t  unk140[0x13];  // 140
    std::uint8_t  unk153;        // 153
    std::uint8_t  unk154[0x4];   // 154
};
static_assert(offsetof(BSFadeNode, unk153) == 0x153, "BSFadeNode::unk153 offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");
