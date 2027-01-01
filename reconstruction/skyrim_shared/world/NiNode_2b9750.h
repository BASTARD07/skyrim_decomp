// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; sibling sources; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; the short accessors resemble the siblings named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiNode::GetAt (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_f_o2_mnipoint3copy-nipoint4.cpp:25 (NiNode::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56886 resembles NiNode::GetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f5_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3-nirefobject.cpp:101 resembles NiAVObject::SetTranslate (found by the origin check; nothing was adapted from it; CC0-1.0)
// NiNode::GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObjectNET, NiAVObject, NiNode, NiTransform, NiUpdateData, bhkRefObject, bhkSerializable, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for the cell units, because the merged headers of these classes bring their own NiPoint3, NiMatrix3 or NiPointer
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachChild, InsertChildAt, DetachChild1, DetachChild2, DetachChildAt1, DetachChildAt2, SetAt1, SetAt2, UpdateUpwardPass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, local, world, previousWorld, flags, kTopFadeNode, children, rotate, translate, scale, time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorld::LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkWorld_104fca0.h
// SetTranslate, SetRotate, unk03C, unk0E4, unk0F8, unk18, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiMatrix3_ede280.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "../../gamebryo/nimain/NiTArray_150ed00.h"
#include "TESObjectCELL_2d94b0.h"

class NiAlphaProperty;
class NiCollisionObject;
class NiCullingProcess;
class NiExtraData;
class NiTimeController;
class PerformOpFunc;
class ahkpWorld;
class hkpWorld;

// A rotation, a move and a scale.
struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The time and the kind of an update of the scene.
class NiUpdateData
{
public:
    NiUpdateData(float a_time = 0.0f, std::uint32_t a_flags = 0) : time(a_time), flags(a_flags) {}

    float         time;   // 0
    std::uint32_t flags;  // 4
};
static_assert(sizeof(NiUpdateData) == 8, "NiUpdateData size");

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

// An object with a place in the scene. Partial view: the members after the flags are left out.
class NiAVObject : public NiObjectNET
{
public:
    enum Flag : std::uint32_t
    {
        kTopFadeNode = 1 << 14
    };

    virtual void        UpdateControllers(NiUpdateData& a_data);                                                           // 25
    virtual void        PerformOp(PerformOpFunc& a_func);                                                                  // 26
    virtual void        AttachProperty(NiAlphaProperty* a_property);                                                       // 27
    virtual void        SetMaterialNeedsUpdate(bool a_needsUpdate);                                                        // 28
    virtual void        SetDefaultMaterialNeedsUpdateFlag(bool a_flag);                                                    // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);                                                      // 2A
    virtual void        SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void        UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);                                    // 2C
    virtual void        UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);                            // 2D
    virtual void        UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);                               // 2E
    virtual void        UpdateWorldBound();                                                                                // 2F
    virtual void        UpdateWorldData(NiUpdateData* a_data);                                                             // 30
    virtual void        UpdateTransformAndBounds(NiUpdateData& a_data);                                                    // 31
    virtual void        PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);                                           // 32
    virtual void        PostAttachUpdate();                                                                                // 33
    virtual void        OnVisible(NiCullingProcess& a_process);                                                            // 34

    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    void SetTranslate(const NiPoint3& a_translate) { local.translate = a_translate; }
    void SetRotate(const NiMatrix3& a_rotate) { local.rotate = a_rotate; }

    NiNode*                      parent;           // 030
    std::uint32_t                parentIndex;      // 038
    std::uint32_t                unk03C;           // 03C
    NiPointer<NiCollisionObject> collisionObject;  // 040
    NiTransform                  local;            // 048
    NiTransform                  world;            // 07C
    NiTransform                  previousWorld;    // 0B0
    float                        unk0E4[4];        // 0E4
    std::uint32_t                flags;            // 0F4
    std::uint64_t                unk0F8[3];        // 0F8
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children.
class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);                                // 35
    virtual void InsertChildAt(std::uint32_t a_index, NiAVObject* a_child);                          // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);               // 37
    virtual void DetachChild2(NiAVObject* a_child);                                                  // 38
    virtual void DetachChildAt1(std::uint32_t a_index, NiPointer<NiAVObject>& a_childOut);           // 39
    virtual void DetachChildAt2(std::uint32_t a_index);                                              // 3A
    virtual void SetAt1(std::uint32_t a_index, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_index, NiAVObject* a_child);                                 // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);                                             // 3D

    // The child at a place, or nothing behind the last place in use.
    NiAVObject* GetAt(std::uint32_t a_index) const
    {
        if (children._freeIdx <= a_index) {
            return nullptr;
        }
        return children.GetAt(a_index);
    }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// The game's owner of an object of the physics engine.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(void* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    void* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

// An owner whose object can be written to a file.
class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();                     // 27
    virtual ahkpWorld* GetWorld2();                     // 28
    virtual void       MoveToWorld(bhkWorld* a_world);  // 29
    virtual void       RemoveFromCurrentWorld();        // 2A
    virtual void       Slot2B();                        // 2B
    virtual void       Slot2C();                        // 2C
    virtual void       Slot2D();                        // 2D
    virtual void       Slot2E();                        // 2E
    virtual void       Slot2F();                        // 2F
    virtual void       Slot30();                        // 30
    virtual void       Slot31();                        // 31

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The physics of a cell. Partial view.
class bhkWorld : public bhkSerializable
{
public:
    virtual void Slot32(bool a_flag);  // 32

    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};
