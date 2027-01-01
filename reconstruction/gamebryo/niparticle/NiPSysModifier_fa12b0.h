// Source exposure: mixed (pinned image, CrashLogger PDB layout and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: partial layouts follow the pinned field accesses and cited declarations.
// NiRefObject, NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiObject::~NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::NiObject: OBSERVED
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit, named value in bscore/BSFixedString.h
// ORDER: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG wraps it in stl::enumeration<ORDER, std::uint32_t>
// NiPSysModifier: EXE_RTTI
// NiPSysModifier::name, NiPSysModifier::order, NiPSysModifier::target, NiPSysModifier::active, NiPSysModifier::~NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifier::NiPSysModifier: OBSERVED
// NiPSysModifier, name, order, target, active: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier::NiPSysModifier: CRASHLOGGER_PDB(59818@2026.10.24); the overload taking a name and order
// NiPSysModifier::CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../nimain/NiObject.h"

class NiParticleSystem;

enum class ORDER : std::uint32_t
{
    kKillOldParticles = 0,
    kBSLOD = 1,
    kEmitter = 1000,
    kSpawn = 2000,
    kGeneral = 3000,
    kForce = 4000,
    kCollider = 5000,
    kPosUpdate = 6000,
    kPostPosUpdate = 6500,
    kBoundUpdate = 7000,
    kBSStripUpdate = 8000
};

class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();
    NiPSysModifier(const BSFixedString& a_name, std::uint32_t a_order);
    ~NiPSysModifier() override;
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);

    BSFixedString     name;      // 10
    ORDER             order;     // 18
    NiParticleSystem* target;    // 20
    bool              active;    // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");
static_assert(offsetof(NiPSysModifier, name) == 0x10, "NiPSysModifier::name offset");
static_assert(offsetof(NiPSysModifier, order) == 0x18, "NiPSysModifier::order offset");
static_assert(offsetof(NiPSysModifier, target) == 0x20, "NiPSysModifier::target offset");
static_assert(offsetof(NiPSysModifier, active) == 0x28, "NiPSysModifier::active offset");
