// Source exposure: mixed (sibling source of f4_decomp; the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_f_o2.cpp:557 (counterpart: TESWaterSystem::ComputeWaterVisibility)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 (similar body: BSTArray::operator[])
// TESWaterSystem, TESWaterObject, TESWorldSpace, TES, NiPointer, NiPoint3, NiBound, NiRefObject, NiObject, NiAVObject, NiNode, BSFadeNode, BSShaderProperty, BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSMultiBoundShape, BSMultiBoundAABB, BSMultiBound, BSMultiBoundNode, BSMultiBoundRoom, BSCullingProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSOcclusionShape, BSOcclusionPlane, BSPortal, BSPortalSharedNode, BSPortalGraphEntry, BSCompoundFrustum, ShadowSceneNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// shape, waterRippleObject, waterType, reflections, displacement, normals, multiBounds, plane, worldSpace, interiorCell, kFixedDimensions, TESWorldSpace::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteThis, GetRTTI, AsNode, AsGeometry, TestBaseVisibility3, a_bound, parent, controllers, extra, parentIndex, collisionObject, local, world, previousWorld, worldBound, userData, NiAVObject::flags, kHidden, children, currentFade, fadeNode, modelBound, multiBound, data, center, radius, _ptr, get, size, NiCamera, NiRTTI, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// size of the plane, cullingPlanes, basePlaneStates, corners, edgeFlags, twoSided, translation, rotation, visibilityState, updateFacesOrVertices, portalGraphEntry, compoundFrustum, visibleUnboundSpace, skipViewFrustum, prethreaded, entranceRoom, exitRoom, lights, portal, activePlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// kCullUntested, kCullVisible, kCullCulled, GetActivePlaneState, SetActivePlaneState, Process, a_culler, alphaProperty, shaderProperty: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// WorldRootCamera, NiObjectNET, BSNiNode, NiObjectNET::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldSpace: GUESS(low); as merged units have them
// ComputeWaterVisibility, IsWaterObjectVisible, TestBaseVisibility: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSMBCullResult, cullResult, FindVisibility, ProcessMultiBoundShape: GUESS(low); as the merged units and the image's name table have them
// TestCachedAABBVisibility, TestGeometryVisibility, IsVisiblePastOccluders1514e70, IsVisiblePastOccluders1514ce0, NodeInFrustum, Main: GUESS(low); as the merged units have them
// g_tes32303b8, g_shadowSceneNode20d68b0, g_multiBoundRoomRTTI, g_portalSharedNodeRTTI, g_rttiMultiBoundNode332e3c0: GUESS(low); as the merged units have them
// a_water, a_viewPoint, a_object, a_shape, a_node, a_states, a_count, a_target, a_camera, childrenCapacity, unk*, Unk*, NiRefObject::refCount: GUESS(low)
// BSTArray, TESForm, TESFullName, TESModel: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../forms/TESForm_6b3a20.h"

class BSGeometry;
class BSPortalGraphEntry;
class NiCamera;
class NiNode;
class TESObjectCELL;
struct NiRTTI;

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiBound
{
public:
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial view: the virtual functions after the last one used here are left out.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual void          Unk04();          // 04
    virtual void          Unk05();          // 05
    virtual void          Unk06();          // 06
    virtual BSGeometry*   AsGeometry();     // 07
};

class NiObjectNET : public NiObject
{
public:
    const char*   name;         // 10
    void*         controllers;  // 18
    void*         extra;        // 20
    std::uint64_t unk28;        // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    static constexpr std::uint32_t kHidden = 1 << 0;

    NiNode*       parent;             // 030
    std::uint32_t parentIndex;        // 038
    std::uint32_t unk3C;              // 03C
    void*         collisionObject;    // 040
    float         local[13];          // 048
    float         world[13];          // 07C
    float         previousWorld[13];  // 0B0
    NiBound       worldBound;         // 0E4
    std::uint32_t flags;              // 0F4
    void*         userData;           // 0F8
    std::uint64_t unk100;             // 100
    std::uint64_t unk108;             // 108
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;            // 110
    NiAVObject**  children;          // 118
    std::uint64_t childrenCapacity;  // 120
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFadeNode : public NiNode
{
public:
    std::uint64_t unk128;       // 128
    float         currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

// Partial view: the two classes between are left out.
class BSShaderProperty : public NiObjectNET
{
public:
    std::uint64_t unk30[6];  // 30
    BSFadeNode*   fadeNode;   // 60
};
static_assert(offsetof(BSShaderProperty, fadeNode) == 0x60, "BSShaderProperty::fadeNode offset");

class BSGeometry : public NiAVObject
{
public:
    NiBound                     modelBound;      // 110
    void*                       alphaProperty;   // 120
    NiPointer<BSShaderProperty> shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

// What the last test said about the volume.
enum class BSMBCullResult : std::uint32_t
{
    kCullUntested = 0,
    kCullVisible = 1,
    kCullCulled = 2
};

class BSMultiBoundShape : public NiObject
{
public:
    BSMBCullResult cullResult;  // 10
    std::uint32_t  unk14;       // 14
};

class BSMultiBoundAABB : public BSMultiBoundShape
{
};

class BSMultiBound : public NiObject
{
public:
    std::uint64_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};

class BSNiNode : public NiNode
{
};

class BSMultiBoundNode : public BSNiNode
{
public:
    NiPointer<BSMultiBound> multiBound;  // 128
};

class BSMultiBoundRoom : public BSMultiBoundNode
{
};

class BSOcclusionShape : public NiObject
{
public:
    float          translation[3];         // 10
    float          rotation[9];            // 1C
    std::uint32_t  visibilityState;        // 40
    bool           updateFacesOrVertices;  // 44
};
static_assert(sizeof(BSOcclusionShape) == 0x48, "BSOcclusionShape size");

class BSOcclusionPlane : public BSOcclusionShape
{
public:
    float         size[2];            // 048
    float         cullingPlanes[24];  // 050
    std::uint32_t activePlanes;       // 0B0
    std::uint32_t basePlaneStates;    // 0B4
    std::uint32_t unkB8;              // 0B8
    std::uint32_t unkBC;              // 0BC
    float         corners[12];        // 0C0
    std::uint8_t  edgeFlags[4];       // 0F0
    bool          twoSided;           // 0F4
    std::uint64_t unkF8[4];           // 0F8
};
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");

class BSPortal : public BSOcclusionPlane
{
public:
    BSMultiBoundRoom* entranceRoom;  // 118
    BSMultiBoundRoom* exitRoom;      // 120
};

class BSPortalSharedNode : public NiNode
{
public:
    BSTArray<void*> lights;  // 128
    BSPortal*       portal;  // 140
};
static_assert(offsetof(BSPortalSharedNode, portal) == 0x140, "BSPortalSharedNode::portal offset");

class BSCullingProcess
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 00
    virtual void          Unk01();          // 01
    virtual void          Unk02();          // 02
    virtual void          Unk03();          // 03
    virtual void          Unk04();          // 04
    virtual void          Unk05();          // 05
    virtual void          Unk06();          // 06
    virtual void          Unk07();          // 07
    virtual void          Unk08();          // 08
    virtual void          Unk09();          // 09
    virtual void          Unk0A();          // 0A
    virtual void          Unk0B();          // 0B
    virtual void          Unk0C();          // 0C
    virtual void          Unk0D();          // 0D
    virtual void          Unk0E();          // 0E
    virtual void          Unk0F();          // 0F
    virtual void          Unk10();          // 10
    virtual void          Unk11();          // 11
    virtual void          Unk12();          // 12
    virtual void          Unk13();          // 13
    virtual void          Unk14();          // 14
    virtual ~BSCullingProcess();            // 15
    virtual void          Unk16();          // 16
    virtual void          Unk17();          // 17
    virtual void          Unk18();          // 18
    virtual void          Unk19();          // 19
    virtual void          Unk1A();          // 1A
    virtual void          Unk1B();          // 1B
    virtual bool TestBaseVisibility3(const NiBound& a_bound) const;  // 1C

    bool TestBaseVisibility(BSMultiBoundShape& a_shape);  // callee at 0xfeea50

    std::uint8_t        unk00008[0x94];    // 00008
    std::uint32_t       activePlanes;      // 0009C
    std::uint8_t        unk000A0[0x300F0]; // 000A0
    BSPortalGraphEntry* portalGraphEntry;  // 30190
};
static_assert(offsetof(BSCullingProcess, activePlanes) == 0x9C, "BSCullingProcess::activePlanes offset");
static_assert(offsetof(BSCullingProcess, portalGraphEntry) == 0x30190, "BSCullingProcess::portalGraphEntry offset");

// Several sets of planes and a small program that says how their tests are combined.
class BSCompoundFrustum
{
public:
    void GetActivePlaneState(std::uint32_t* a_states, std::uint32_t a_count);  // callee at 0xff91e0
    void SetActivePlaneState(std::uint32_t* a_states, std::uint32_t a_count);  // callee at 0xff9230; the merged body needs no count, but this caller passes one
    bool Process(const NiAVObject& a_target);                                  // callee at 0xff7790
    bool ProcessMultiBoundShape(BSMultiBoundShape* a_shape);                   // callee at 0xff7ae0

    std::uint8_t unk00[0xC4];      // 00
    bool         skipViewFrustum;  // C4
    bool         prethreaded;      // C5
    std::uint8_t unkC6[2];         // C6
};
static_assert(sizeof(BSCompoundFrustum) == 0xC8, "BSCompoundFrustum size");

class BSPortalGraphEntry : public NiRefObject
{
public:
    BSCompoundFrustum* FindVisibility(const NiNode* a_node) const;  // callee at 0xfd9900

    std::uint8_t      unk10[0x58];          // 010
    BSCompoundFrustum compoundFrustum;      // 068
    bool              visibleUnboundSpace;  // 130
};

class ShadowSceneNode : public NiNode
{
public:
    void TestCachedAABBVisibility(BSMultiBoundShape* a_shape, const NiPoint3& a_viewPoint, BSCullingProcess& a_culler);  // callee at 0x1510db0
    void TestGeometryVisibility(BSMultiBoundNode* a_node, const NiPoint3& a_viewPoint, BSCullingProcess& a_culler);      // callee at 0x1510c90
};

// Whether no occluder of the scene hides the volume from the view point.
bool IsVisiblePastOccluders1514e70(const NiPoint3& a_viewPoint, BSCullingProcess& a_culler, BSMultiBoundShape* a_shape);  // callee at 0x1514e70
bool IsVisiblePastOccluders1514ce0(const NiPoint3& a_viewPoint, BSCullingProcess& a_culler, BSMultiBound* a_bound);       // callee at 0x1514ce0

bool NodeInFrustum(NiAVObject* a_object, NiCamera* a_camera);  // callee at 0x224640

class Main
{
public:
    static NiCamera* WorldRootCamera();  // callee at 0x65c480
};

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    static constexpr std::uint8_t kFixedDimensions = 1 << 6;

    std::uint8_t unk58[0x48];  // 58
    std::uint8_t flags;        // A0
};

class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x1a2610

    std::uint8_t   unk00[0xC0];   // 00
    TESObjectCELL* interiorCell;  // C0
};

// A piece of water in the scene.
class TESWaterObject : public NiRefObject
{
public:
    float                                 plane[4];           // 10
    NiPointer<BSGeometry>                 shape;              // 20
    NiPointer<NiAVObject>                 waterRippleObject;  // 28
    void*                                 waterType;          // 30
    std::uint64_t                         unk38;              // 38
    void*                                 reflections;        // 40
    void*                                 displacement;       // 48
    void*                                 normals;            // 50
    BSTArray<NiPointer<BSMultiBoundAABB>> multiBounds;        // 58
};
static_assert(offsetof(TESWaterObject, multiBounds) == 0x58, "TESWaterObject::multiBounds offset");

class TESWaterSystem
{
public:
    bool ComputeWaterVisibility(TESWaterObject* a_water, const NiPoint3& a_viewPoint, BSCullingProcess* a_culler);  // compared: 0x52c760

    // Whether the last test left the node of the water visible.
    bool IsWaterObjectVisible(NiAVObject* a_object);

    std::uint8_t   unk000[0xA8];  // 000
    TESWorldSpace* worldSpace;    // 0A8
};

extern TES*             g_tes32303b8;                  // data at 0x32303b8
extern ShadowSceneNode* g_shadowSceneNode20d68b0;      // data at 0x20d68b0
extern const NiRTTI     g_multiBoundRoomRTTI;          // 0x3327818
extern const NiRTTI     g_portalSharedNodeRTTI;        // 0x332e278
extern const NiRTTI     g_rttiMultiBoundNode332e3c0;   // 0x332e3c0
