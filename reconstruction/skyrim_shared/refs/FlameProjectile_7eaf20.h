// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: ResetExpirationTimer drafted from the pinned image listing before the cited sibling bodies were read; the list members are adapted, see below.
// Adapted bodies: BSSimpleList::RemoveAll and ~BSSimpleList follow the merged bscore/BSSimpleList_1c6330.h; IsEmpty and RemoveHead follow the merged bscore/BSSimpleList_4a31a0.h; their sibling sources are cited below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_6_o2.cpp:763
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist_h_unit.cpp:935
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Partial views of Projectile and FlameProjectile; their runtime members sit 8 bytes later than in the community base layout.
// ImpactData, Projectile, Projectile::impacts, Projectile::flags, Projectile::Flags, Projectile::Flags::kProcessedImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData::desiredTargetLoc, ImpactData::negativeVelocity, ImpactData::collidee, ImpactData::colObj, ImpactData::material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData::damageRootNodeType, ImpactData::collidedLayer, ImpactData::damageRootNode, ImpactData::impactResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData::unk44, ImpactData::unk46, ImpactData::unk48, ImpactData::unk49, NiPoint3, NiNode, BGSMaterialType, bhkCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlameProjectile, FlameProjectile::expirationTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlameProjectile::ResetExpirationTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); both cited bodies have this name; the older New Vegas one empties the list and calls a function as here, the Fallout 4 one only resets the timer and the flag
// Projectile_SpawnMuzzleFlash (Projectile::SpawnMuzzleFlash here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the function the New Vegas body calls in the same place, unverified for this address
// BSSimpleList, BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::RemoveHead: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// DestroyCallback, a_entry, a_destroy, a_context: GUESS(low)
// ImpactData::~ImpactData, Projectile::unk00, Projectile::unkB0, Projectile::unk1D8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A singly linked list whose first element is stored in the list object itself. The merged views of this
// class in bscore keep RemoveAll or RemoveHead out of line or leave them out.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList* a_entry, void* a_context);

    // Frees the nodes that are left.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // True without a first element and without a second node.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // Hands every node after the first to a_destroy, or deletes it without one, and clears the first element.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)
    {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (a_destroy) {
                a_destroy(m_pkNext, a_context);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    // Drops the first element: the second node moves into the list object and is removed instead.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        BSSimpleList* entry = m_pkNext;
        if (entry) {
            m_pkNext = entry->m_pkNext;
            m_item = entry->m_item;
            entry->m_pkNext = nullptr;
            if (a_destroy) {
                a_destroy(entry, a_context);
            } else {
                delete entry;
            }
        } else {
            m_item = T();
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class BGSMaterialType;
class NiNode;
class bhkCollisionObject;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// One recorded hit of a projectile.
struct ImpactData
{
    ~ImpactData();  // callee at 0x7f6c40

    NiPoint3            desiredTargetLoc;    // 00
    NiPoint3            negativeVelocity;    // 0C
    std::uint32_t       collidee;            // 18
    bhkCollisionObject* colObj;              // 20
    BGSMaterialType*    material;            // 28
    std::int32_t        damageRootNodeType;  // 30
    std::int32_t        collidedLayer;       // 34
    NiNode*             damageRootNode;      // 38
    std::int32_t        impactResult;        // 40
    std::uint16_t       unk44;               // 44
    std::uint16_t       unk46;               // 46
    std::uint8_t        unk48;               // 48
    std::uint8_t        unk49;               // 49
};
static_assert(sizeof(ImpactData) == 0x50, "ImpactData size");

class Projectile
{
public:
    enum Flags : std::uint32_t
    {
        kProcessedImpacts = 1u << 22
    };

    void SpawnMuzzleFlash();  // callee at 0x802230

    std::uint8_t              unk00[0xA0];   // 000
    BSSimpleList<ImpactData*> impacts;       // 0A0
    std::uint8_t              unkB0[0x124];  // 0B0
    std::uint32_t             flags;         // 1D4
    std::uint8_t              unk1D8[0x8];   // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class FlameProjectile : public Projectile
{
public:
    void ResetExpirationTimer();  // compared: 0x7eaf20

    float expirationTimer;  // 1E0
};
static_assert(offsetof(FlameProjectile, expirationTimer) == 0x1E0, "FlameProjectile::expirationTimer offset");
