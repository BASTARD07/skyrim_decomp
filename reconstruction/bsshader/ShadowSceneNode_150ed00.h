// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:903
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142810dd0.cpp:159
// ShadowSceneNode, NiSwitchNode, NiNode, NiAVObject: EXE_RTTI
// ShadowSceneNode_UpdateQueuedObjectLighting, NiSwitchNode_GetActiveChild: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); written UpdateQueuedObjectLighting and GetActiveChild here
// BSMultiBoundRoom, BSPortalSharedNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); only their names are used
// a_object, a_sceneNode, a_activeLightsOnly, a_room, a_portal: GUESS(low); respelled from the parameter names a comment of fnv_decomp src/bsshader/shadowscenenode.cpp lists
// BSGeometry::AttachNearbyLights: CRASHLOGGER_PDB(59818@2026.10.24); at 0x150ee90
// NiObjectNET, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local views, the overrides are left out
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_func, a_property, a_needsUpdate, a_name, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid, a_arg2, a_parent, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, parent, parentIndex, unk03C, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, _data, NiPoint3, NiMatrix3, NiTransform, NiBound, x, y, z, entry, rotate, translate, scale, center, radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound::radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the merged unit NiNode_ee1330 uses the same name
// kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSwitchNode::flags, NiSwitchNode::index: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 (NiTArray::GetAt, through the merged gamebryo/nimain/NiNode_ee1330.h)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 (similar body: NiTArray::GetAt; cited by that merged unit)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 (similar body: NiTArray::GetAt; found by the origin check)
// NiTArray::GetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as the merged unit NiNode_ee1330 has it
// a_index: GUESS(low)
// NiTObjectArray, NiTArray, NiPointer, NiPointer::_ptr, NiPointer::get, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, NiNode::children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"

class NiAlphaProperty;
class NiCullingProcess;
class NiExtraData;
class NiTimeController;
class NiUpdateData;
class PerformOpFunc;
class TESObjectREFR;
class BSMultiBoundRoom;
class BSPortalSharedNode;
class ShadowSceneNode;

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiPoint3
{
public:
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

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiBound
{
public:
    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C, the integer view the code tests against zero
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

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

// Holds one use of an object.
template <class T>
class NiPointer
{
public:
    // Reads the held pointer.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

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

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class NiSwitchNode : public NiNode
{
public:
    // Finds the child that is switched on.
    NiAVObject* GetActiveChild() const
    {
        if (index >= 0 && index < children._freeIdx) {
            return children.GetAt(index).get();
        }
        return nullptr;
    }

    std::uint16_t flags;  // 128
    std::int32_t  index;  // 12C
};
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "NiSwitchNode::index offset");

class BSGeometry : public NiAVObject
{
public:
    static bool AttachNearbyLights(NiAVObject* a_object, ShadowSceneNode* a_sceneNode, bool a_activeLightsOnly, const BSMultiBoundRoom* a_room, const BSPortalSharedNode* a_portal);  // 0x150ee90
};

class ShadowSceneNode : public NiNode
{
public:
    static bool UpdateQueuedObjectLighting(NiAVObject* a_object, ShadowSceneNode* a_sceneNode, bool a_activeLightsOnly, const BSMultiBoundRoom* a_room, const BSPortalSharedNode* a_portal);  // compared: 0x150ed00
};
