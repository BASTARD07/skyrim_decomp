// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::PushGeometryListFence, geomListFence: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, BSGeometry, BSCullingProcess, NiBound, light, portalStrict, objectNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::AttachObject, BSLight::AttachNodeChildren, BSLight::AttachGeometry, BSLight::AttachSubtree, BSLight::sub_14131D7A0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLight::IsInRange: CRASHLOGGER_PDB(59818@2026.10.24); the three-argument overload
// IsInRange(const NiBound&) const, IsNodeVisible, unknown10: GUESS(low); visibility helpers and the normalized distance
// NiLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShapeListItem, BSTriShapeList, ScopedMemoryContext, next, prev, element, head, tail, count, fenceItem, g_tlsMemoryContext, previous, unknown14, unknown38, unknown50, unknown70, unknown138: GUESS(low)
#pragma once

#include <cstdint>
#include "declarations/NiRefObject.h"

class BSCullingProcess;
class BSGeometry;
class NiAVObject;
class NiLight;
class NiNode;
struct NiBound;

struct BSTriShapeListItem
{
    BSTriShapeListItem* next;                // 00
    BSTriShapeListItem* prev;                // 08
    void* element;                           // 10
};

extern __declspec(thread) std::int32_t g_tlsMemoryContext;

struct ScopedMemoryContext
{
    explicit ScopedMemoryContext(std::int32_t a_context)
        : previous(g_tlsMemoryContext)
    {
        g_tlsMemoryContext = a_context;
    }

    ~ScopedMemoryContext()
    {
        g_tlsMemoryContext = previous;
    }

    std::int32_t previous;                   // 00
};

class BSTriShapeList
{
public:
    void PushFenceHead()
    {
        BSTriShapeListItem* item = fenceItem;
        item->prev = nullptr;
        item->next = head;
        if (head) {
            head->prev = item;
        } else {
            tail = item;
        }
        ++count;
        head = item;
    }

    BSTriShapeListItem* head;                // 00
    BSTriShapeListItem* tail;                // 08
    std::uint32_t count;                     // 10
    std::uint32_t unknown14;                 // 14
    BSTriShapeListItem* fenceItem;           // 18
};

class BSLight : public NiRefObject
{
public:
    virtual ~BSLight();                      // 00
    virtual bool Unk_02(NiLight* a_light);   // 02
    virtual bool Unk_03();                   // 03

    void AttachObject(NiAVObject* a_object, BSCullingProcess* a_culling, bool a_arg3);  // compared: 0x1576390
    void AttachNodeChildren(NiNode* a_node, BSCullingProcess* a_culling, bool a_arg3);
    void AttachGeometry(BSGeometry* a_geometry);
    bool IsInRange(const NiBound& a_bound, NiLight* a_light, float a_radiusScale);  // compared: 0x15768e0
    void sub_14131D7A0(const NiBound& a_bound);  // compared: 0x1577060
    void PushGeometryListFence();            // compared: 0x1577100
    void AttachSubtree(NiAVObject* a_object, BSCullingProcess* a_culling, bool a_arg3);  // compared: 0x1577480

    bool IsInRange(const NiBound& a_bound) const;
    bool IsNodeVisible(NiNode* a_node, BSCullingProcess* a_culling) const;

    float unknown10;                         // 10
    std::uint8_t unknown14[4];               // 14
    BSTriShapeList geomList;                 // 18
    std::uint8_t unknown38[0xF];             // 38
    bool portalStrict;                       // 47
    NiLight* light;                          // 48
    std::uint8_t unknown50[0x18];            // 50
    BSTriShapeListItem* geomListFence;       // 68
    std::uint8_t unknown70[0xC0];            // 70
    NiAVObject* objectNode;                  // 130
    std::uint8_t unknown138[0x8];            // 138
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
