// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and the merged list templates, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: BSSimpleList::RemoveHead (fnv_decomp, CC0-1.0, with the callback branch as in the merged bscore/BSSimpleList_4a31a0.h); BSSimpleList::~BSSimpleList and RemoveAll (fo4-private, as in the merged bscore/BSSimpleList_17b660.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_o2.cpp:317
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BarrierProjectile, Projectile: EXE_RTTI
// Projectile::ProcessImpacts: CRASHLOGGER_PDB(59818@2026.10.24)
// BarrierProjectile::ProcessImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// impacts, flags, ImpactData, desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk44, unk46, unk48, unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactData::~ImpactData: GUESS(low); the function at 0x7f6c40, merged with the stand-in name Function_7f6c40
// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// RemoveHead, IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DestroyCallback, GetHead, entry, context, destroy, RemoveAll::next, impact, unk000, unk0B0, unk1D8: GUESS(low)
// Projectile::Flags, Projectile::Flags::kProcessedImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkCollisionObject;
class BGSMaterialType;
class NiNode;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// A singly linked list whose first node is the list object itself; the shape of the merged list units.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList* entry, void* context);

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    bool IsEmpty() const { return !m_pkNext && !m_item; }

    // The first item, null when the list is empty.
    T GetHead() const { return m_item; }

    // Hands every node after the first to destroy, or deletes it without one, and clears the first item.
    void RemoveAll(DestroyCallback destroy, void* context)
    {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = nullptr;
            if (destroy) {
                destroy(m_pkNext, context);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }

    // Drops the first item: the second node moves into the list object and is removed instead.
    void RemoveHead(DestroyCallback destroy, void* context)
    {
        BSSimpleList* entry = m_pkNext;
        if (entry) {
            m_pkNext = entry->m_pkNext;
            m_item = entry->m_item;
            entry->m_pkNext = nullptr;
            if (destroy) {
                destroy(entry, context);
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

// One recorded hit of a projectile.
struct ImpactData
{
    ~ImpactData();  // 0x7f6c40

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
static_assert(sizeof(ImpactData) == 0x50, "the image frees 0x50 bytes for one impact");

// Partial view: the virtual table and the base classes are not declared.
class Projectile
{
public:
    enum Flags : std::uint32_t
    {
        kProcessedImpacts = 1u << 22
    };

    bool ProcessImpacts();  // 0x7fa910

    std::uint8_t              unk000[0xA0];   // 000
    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint8_t              unk0B0[0x124];  // 0B0
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

class BarrierProjectile : public Projectile
{
public:
    bool ProcessImpacts();  // compared: 0x7df5c0
};
