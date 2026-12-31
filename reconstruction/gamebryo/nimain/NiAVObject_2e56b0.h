// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; short excerpts of three public sibling files, see the Sibling exposure note).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: NiPointer::get, NiPointer::operator->, NiPointer::operator bool and NiTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h and include/RE/N/NiTArray.h (MIT); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// NiAVObject, NiNode, NiObjectNET, NiProperty, BSGeometry, alphaProperty, shaderProperty, previousWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, unk03C, collisionObject, local, world, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, lodMode, flags02, unk10A: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiTimeController, NiCollisionObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiTObjectArray, AsNode, AsGeometry, children, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasControllersRecursive: GUESS(low)
// Sibling exposure note: a few lines around the child-array accessor were seen, after the function body was written, in momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:72, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2_2.cpp:1086 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_5_o2.cpp:656 (CC0-1.0); nothing was adapted from them. The file on the next line is a different one.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c74e90.cpp:377 resembles NiTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "NiObject.h"
#include "NiPoint3_331c458.h"
#include "NiPointer_194880.h"

class NiNode;
class BSGeometry;
class NiExtraData;
class NiTimeController;
class NiCollisionObject;
class TESObjectREFR;

static_assert(0x34 == sizeof(NiTransform), "transform size");

static_assert(0x10 == sizeof(NiRefObject), "reference-counted base size");

class NiObjectNET : public NiObject
{
public:
    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
};
static_assert(0x18 == offsetof(NiObjectNET, controllers), "controller list head");
static_assert(0x30 == sizeof(NiObjectNET), "named object size");

class NiProperty : public NiObjectNET
{
};

class NiAVObject : public NiObjectNET
{
public:
    static bool HasControllersRecursive(NiAVObject* object);

    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk03C;                   // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint8_t                 lodMode;                  // 108
    std::uint8_t                 flags02;                  // 109
    std::uint16_t                unk10A;                   // 10A
};
static_assert(0xF8 == offsetof(NiAVObject, userData), "owning reference offset");
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

// Growable array; _freeIdx is one past the last used entry, and entries below it may be null.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    const T& operator[](std::uint32_t index) const { return _data[index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(0x18 == sizeof(NiTObjectArray<NiPointer<NiAVObject>>), "child list size");

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(0x110 == offsetof(NiNode, children), "child list offset");
static_assert(0x128 == sizeof(NiNode), "node size");

// Leading members only; the skin and renderer data after them are not used here.
// The property element type is the community one; the PDB names the derived property types.
class BSGeometry : public NiAVObject
{
public:
    NiBound               modelBound;      // 110
    NiPointer<NiProperty> alphaProperty;   // 120
    NiPointer<NiProperty> shaderProperty;  // 128
};
static_assert(0x120 == offsetof(BSGeometry, alphaProperty), "alpha property offset");
static_assert(0x128 == offsetof(BSGeometry, shaderProperty), "shader property offset");
