// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPSysCollider: EXE_RTTI
// NiPSysCollider::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysCollider::bounce, NiPSysCollider::spawnOnCollide, NiPSysCollider::dieOnCollide, NiPSysCollider::spawnModifier, NiPSysCollider::unk20, NiPSysCollider::manager, NiPSysCollider::next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiObject.h"

class NiPSysCollider : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfc1e20

    float bounce;             // 10
    bool spawnOnCollide;      // 14
    bool dieOnCollide;        // 15
    NiObject* spawnModifier;  // 18
    std::uint8_t unk20[0x10]; // 20
    NiObject* manager;        // 30
    NiPSysCollider* next;     // 38
};
static_assert(sizeof(NiPSysCollider) == 0x40, "NiPSysCollider size");
static_assert(offsetof(NiPSysCollider, bounce) == 0x10, "NiPSysCollider::bounce offset");
static_assert(offsetof(NiPSysCollider, spawnOnCollide) == 0x14, "NiPSysCollider::spawnOnCollide offset");
static_assert(offsetof(NiPSysCollider, dieOnCollide) == 0x15, "NiPSysCollider::dieOnCollide offset");
static_assert(offsetof(NiPSysCollider, spawnModifier) == 0x18, "NiPSysCollider::spawnModifier offset");
static_assert(offsetof(NiPSysCollider, manager) == 0x30, "NiPSysCollider::manager offset");
static_assert(offsetof(NiPSysCollider, next) == 0x38, "NiPSysCollider::next offset");
