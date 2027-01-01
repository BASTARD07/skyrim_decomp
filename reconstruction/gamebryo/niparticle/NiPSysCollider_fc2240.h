// Source exposure: mixed (CrashLogger PDB names through gamebryo/nimain/NiPoint3_edbd10.h; the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x213b70 (reconstruction/gamebryo/nimain/BSPortal_213b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysCollider, NiPSysColliderManager, NiPSysSpawnModifier: EXE_RTTI
// NiPSysCollider::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_fBounce, m_bSpawnOnCollide, m_bDieOnCollide, m_pkSpawnModifier, m_kCollisionPoint, m_fCollisionTime, m_pkManager, m_spNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_f15600.h"
#include "../nimain/NiPoint3_edbd10.h"

// Not used by value here: the modifier that spawns on collision and the manager that owns the collider.
class NiPSysSpawnModifier;
class NiPSysColliderManager;

static_assert(offsetof(NiPoint3, x) == 0, "NiPoint3::x offset");
static_assert(offsetof(NiPoint3, y) == 4, "NiPoint3::y offset");
static_assert(offsetof(NiPoint3, z) == 8, "NiPoint3::z offset");

class NiPSysCollider : public NiObject
{
public:
    NiPSysCollider();
    ~NiPSysCollider() override = default;  // the deleting form is 0xfc2240

    float                     m_fBounce;          // 10
    bool                      m_bSpawnOnCollide;  // 14
    bool                      m_bDieOnCollide;    // 15
    NiPSysSpawnModifier*      m_pkSpawnModifier;  // 18
    NiPoint3                  m_kCollisionPoint;  // 20
    float                     m_fCollisionTime;   // 2C
    NiPSysColliderManager*    m_pkManager;        // 30
    NiPointer<NiPSysCollider> m_spNext;           // 38
};
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");
