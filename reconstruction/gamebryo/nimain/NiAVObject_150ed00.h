// Source exposure: mixed (community headers; the pinned image listing; sibling sources; the executable's run-time type information).
// Code origin: declarations after the community headers; NiTArray::GetAt follows the merged header named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTArray::GetAt from the merged gamebryo/nimain/NiNode_ee1330.h, which cites the first file below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 (similar body: NiTArray::GetAt; cited by that merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 (similar body: NiTArray::GetAt; found by the origin check)
// NiObjectNET, NiAVObject, NiNode, NiTObjectArray, NiTArray, NiPointer, NiTimeController, NiExtraData, NiUpdateData, PerformOpFunc, NiAlphaProperty, NiCullingProcess, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the overrides of the classes are left out
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_func, a_property, a_needsUpdate, a_name, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid, a_arg2, a_flag, a_parent, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, parent, parentIndex, unk03C, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A, kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _freeIdx, _size, _growthSize, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_index: GUESS(low)
// NiObject, BSFixedString, NiTransform, NiBound: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "NiObject.h"
#include "NiTransform_73c5c0.h"

class NiAlphaProperty;
class NiCullingProcess;
class NiExtraData;
class NiTimeController;
class PerformOpFunc;
class TESObjectREFR;
struct NiUpdateData;

template <class T>
class NiPointer;

// An object with a name, controllers and extra data.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    // Set on objects that are not to be drawn.
    static constexpr std::uint32_t kHidden = 1 << 0;

    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    NiNode*        parent;                   // 030
    std::uint32_t  parentIndex;              // 038
    std::uint32_t  unk03C;                   // 03C
    void*          collisionObject;          // 040
    NiTransform    local;                    // 048
    NiTransform    world;                    // 07C
    NiTransform    previousWorld;            // 0B0
    NiBound        worldBound;               // 0E4
    std::uint32_t  flags;                    // 0F4
    TESObjectREFR* userData;                 // 0F8
    float          fadeAmount;               // 100
    std::uint32_t  lastUpdatedFrameCounter;  // 104
    std::uint8_t   unk108;                   // 108
    std::uint8_t   flags02;                  // 109
    std::uint16_t  unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array of objects.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    // The element at an index.
    const T& GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray<void*>) == 0x18, "NiTArray size");

// An array that holds counted objects.
template <class T>
class NiTObjectArray : public NiTArray<T>
{
};

// An object with children.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
