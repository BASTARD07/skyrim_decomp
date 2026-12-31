// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSLight::ClearGeometryList and BSTriShapeList::GetNext from the merged bsshader/BSLight_1576870.cpp and its header; NiRefObject::~NiRefObject from the merged bsshader/BSComputeShader.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142850000_b_f4.cpp:265 resembles BSLight::ClearGeometryList (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSLight, NiLight, NiAVObject, NiObjectNET, NiObject, BSGeometry, BSTriShape, BSShaderProperty, BSShaderPropertyLightData, BSCullingProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, except BSLight
// BSMultiBoundRoom, BSPortal, BSPortalSharedNode, BSPortalGraph, BSLensFlareRenderData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::Unk_02, BSLight::Unk_03, a_light, lodDimmer, pointLight, ambientLight, portalStrict, light, worldTranslate, affectLand, portalGraph, objectNode, lensFlareData, lightData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearGeometryList, RemoveLight, shaderProperty, luminance, frustrumCull, geomListFence, rooms, portals, portalSharedNodes, cullingProcess, dynamic, affectWater, lodFade: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTriShapeList, BSTriShapeListItem, geomList, next, prev, element, head, tail, count, fenceItem, GetNext, RemoveAll, a_pos, pos, shape, g_refObjectCount331c620, SlotNN, unkNNN, unknownNN: GUESS(low); names of the merged BSLight units where they have one
// The merged unmapped/support/Owner15787b0_15787b0.h has the destructor of the list under a name made from its address.
// NiPointer, NiRefObject, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3ac6e0.h"
#include "gamebryo/nimain/NiPointer_3bfd30.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

class BSLensFlareRenderData;
class BSLight;
class BSMultiBoundRoom;
class BSPortal;
class BSPortalGraph;
class BSPortalSharedNode;

// volatile: changed by the interlocked functions from any thread, as in the merged unmapped/support/BSFaceGenModelMap_435ea0.h
extern volatile long g_refObjectCount331c620;  // data at 0x331c620

// Counts one object less.
inline NiRefObject::~NiRefObject()
{
    // the total is shared between threads
    _InterlockedDecrement(&g_refObjectCount331c620);
}

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class BSGeometry : public NiAVObject
{
};

class NiLight : public NiAVObject
{
};

class BSShaderPropertyLightData
{
public:
    void RemoveLight(BSLight* a_light);  // callee at 0x1569260
};

// Partial view: the two classes between are left out.
class BSShaderProperty : public NiObjectNET
{
public:
    std::uint8_t               unknown10[0x60];  // 10
    BSShaderPropertyLightData* lightData;        // 70
};
static_assert(offsetof(BSShaderProperty, lightData) == 0x70, "BSShaderProperty::lightData offset");

class BSTriShape : public BSGeometry
{
public:
    std::uint8_t      unknown10[0x118];  // 010
    BSShaderProperty* shaderProperty;    // 128
};
static_assert(offsetof(BSTriShape, shaderProperty) == 0x128, "BSTriShape::shaderProperty offset");

class BSCullingProcess
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual ~BSCullingProcess();  // 15
};

struct BSTriShapeListItem
{
    BSTriShapeListItem*   next;     // 00
    BSTriShapeListItem*   prev;     // 08
    NiPointer<BSTriShape> element;  // 10
};

// The shapes a light shines on.
class BSTriShapeList
{
public:
    ~BSTriShapeList();  // callee at 0x15787b0

    void RemoveAll();  // callee at 0x1578890

    // Gives the element at a place and moves the place on.
    const NiPointer<BSTriShape>& GetNext(BSTriShapeListItem*& a_pos) const
    {
        const NiPointer<BSTriShape>& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    BSTriShapeListItem* head;       // 00
    BSTriShapeListItem* tail;       // 08
    std::uint32_t       count;      // 10
    std::uint32_t       unk14;      // 14
    BSTriShapeListItem* fenceItem;  // 18
};
static_assert(sizeof(BSTriShapeList) == 0x20, "BSTriShapeList size");

class BSLight : public NiRefObject
{
public:
    ~BSLight() override;                    // 00; compared: 0x1575af0
    virtual bool Unk_02(NiLight* a_light);  // 02
    virtual bool Unk_03();                  // 03

    // Takes this light away from every shape in its list, then empties the list.
    void ClearGeometryList()
    {
        BSTriShapeListItem* pos = geomList.head;
        while (pos) {
            BSTriShape* const shape = geomList.GetNext(pos).get();
            if (shape) {
                BSShaderPropertyLightData* lightData = shape->shaderProperty->lightData;
                if (lightData) {
                    lightData->RemoveLight(this);
                }
            }
        }
        geomList.RemoveAll();
    }

    float                         luminance;          // 010
    float                         lodDimmer;          // 014
    BSTriShapeList                geomList;           // 018
    std::uint64_t                 unk038;             // 038
    std::uint32_t                 unk040;             // 040
    bool                          pointLight;         // 044
    bool                          ambientLight;       // 045
    bool                          dynamic;            // 046
    bool                          portalStrict;       // 047
    NiPointer<NiLight>            light;              // 048
    float                         worldTranslate[3];  // 050
    std::uint32_t                 frustrumCull;       // 05C
    std::uint8_t                  unk060;             // 060
    bool                          affectLand;         // 061
    bool                          affectWater;        // 062
    bool                          lodFade;            // 063
    std::uint32_t                 unk064;             // 064
    BSTriShapeListItem*           geomListFence;      // 068
    std::uint8_t                  unk070[0x60];       // 070
    std::uint8_t                  unk0D0;             // 0D0
    BSTArray<BSMultiBoundRoom*>   rooms;              // 0D8
    BSTArray<BSPortal*>           portals;            // 0F0
    BSTArray<BSPortalSharedNode*> portalSharedNodes;  // 108
    BSPortalGraph*                portalGraph;        // 120
    BSCullingProcess*             cullingProcess;     // 128
    NiPointer<NiAVObject>         objectNode;         // 130
    BSLensFlareRenderData*        lensFlareData;      // 138
};
static_assert(offsetof(BSLight, geomListFence) == 0x68, "BSLight::geomListFence offset");
static_assert(offsetof(BSLight, rooms) == 0xD8, "BSLight::rooms offset");
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
