// Source exposure: mixed (Fallout 3 sibling; Fallout 4 and New Vegas siblings, named by the origin check only; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight, NiAVObject, NiNode, BSGeometry, BSCullingProcess, BSMultiBoundRoom, BSPortalSharedNode, NiRTTI, x, y, z, GetRTTI, AsNode, AsGeometry, light, radius, center, worldBound, flags, children, portalStrict, objectNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::AttachSubtree, BSLight::AttachGeometry, BSPortalGraphEntry::FindVisibility, portalGraphEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, NiAVObject, NiNode, BSGeometry, BSCullingProcess, BSMultiBoundRoom, BSPortalSharedNode, BSPortalGraphEntry, NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsInRange: GUESS(low); the one-argument visibility test
// TestBit, IsNodeVisible, PosAdjustState, posAdjust, g_renderMode, g_zeroPoint, g_posAdjustState, NiRTTI_NiDirectionalLight, NiRTTI_PortalTypeA, NiRTTI_PortalTypeB, worldTranslate, childrenSize, NiLight::Unk_00, NiLight::Unk_01, NiAVObject::Unk_00, NiAVObject::Unk_01, NiAVObject::Unk_04, NiAVObject::Unk_05, unknown00, unknown08, unknown50, unknownAC, unknownF8, unknown110, unknown120, unknown138: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp -- TestBit; independently reconstructed overlap, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 -- TestBit; overlap reported by the origin check, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:8952 -- TestBit; overlap reported by the origin check, CC0-1.0.
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// AsMultiBoundNode, NiAVObject::parent, BSMultiBoundNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_shadowSceneNodeRTTI33d4100, unknown38: GUESS(low)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
#pragma once

#include <cmath>
#include <cstdint>
#include "BSLight_15768e0.h"
#include "BSLight_1577100.h"

class BSGeometry;
class BSMultiBoundNode;
class BSMultiBoundRoom;
class BSPortalSharedNode;
class NiNode;

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

extern const NiRTTI NiRTTI_PortalTypeA;
extern const NiRTTI NiRTTI_PortalTypeB;
extern const NiRTTI g_shadowSceneNodeRTTI33d4100;  // data at 0x33d4100; its initializer names ShadowSceneNode

class BSPortalGraphEntry
{
public:
    void* FindVisibility(BSMultiBoundRoom* a_room);
    void* FindVisibility(BSPortalSharedNode* a_node);
};

class BSCullingProcess
{
public:
    std::uint8_t unknown00[0x30190];         // 00
    BSPortalGraphEntry* portalGraphEntry;    // 30190
};

class NiAVObject
{
public:
    virtual void Unk_00();                   // 00
    virtual void Unk_01();                   // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode* AsNode();                // 03
    virtual void Unk_04();                   // 04
    virtual void Unk_05();                   // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry* AsGeometry();        // 07

    std::uint8_t unknown08[0x28];            // 08
    NiNode* parent;                          // 30
    std::uint8_t unknown38[0xAC];            // 38
    NiBound worldBound;                      // E4
    std::uint32_t flags;                     // F4
    std::uint8_t unknownF8[0x18];            // F8
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    std::uint64_t unknown110;                // 110
    NiAVObject** children;                   // 118
    std::uint16_t unknown120;                // 120
    std::uint16_t childrenSize;              // 122
};

class BSMultiBoundRoom : public NiNode
{
};

class BSPortalSharedNode : public NiNode
{
};

// Tells whether the light reaches the bound; a directional light reaches everything.
inline bool BSLight::IsInRange(const NiBound& a_bound) const
{
    NiLight* curLight = light;
    if (curLight->GetRTTI() == &NiRTTI_NiDirectionalLight) {
        return true;
    }
    const float dx = curLight->worldTranslate.x - a_bound.center.x;
    const float dy = curLight->worldTranslate.y - a_bound.center.y;
    const float dz = curLight->worldTranslate.z - a_bound.center.z;
    const NiPoint3& adjust = (g_renderMode == 0x16 || g_renderMode == 0x11)
        ? g_posAdjustState->posAdjust
        : g_zeroPoint;
    const float ax = dx + adjust.x;
    const float ay = dy + adjust.y;
    const float az = dz + adjust.z;
    const float dist = std::sqrt(ay * ay + ax * ax + az * az) - a_bound.radius;
    return dist < curLight->radius.x;
}

// Tells whether the portals let the light see the node; only a light with strict portals is tested.
inline bool BSLight::IsNodeVisible(NiNode* a_node, BSCullingProcess* a_culling) const
{
    if (!a_culling || !portalStrict) {
        return true;
    }
    if (a_node->GetRTTI() == &NiRTTI_PortalTypeA) {
        if (a_culling->portalGraphEntry->FindVisibility(static_cast<BSMultiBoundRoom*>(a_node))) {
            return true;
        }
        return false;
    }
    if (a_node->GetRTTI() == &NiRTTI_PortalTypeB) {
        if (!a_culling->portalGraphEntry->FindVisibility(static_cast<BSPortalSharedNode*>(a_node))) {
            return false;
        }
    }
    return true;
}
