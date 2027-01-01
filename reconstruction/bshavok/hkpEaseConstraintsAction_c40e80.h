// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through bshavok/hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpArrayAction, hkpEaseConstraintsAction: EXE_RTTI
// hkpAction, hkpEntity, hkpWorld, hkpConstraintInstance: EXE_RTTI STANDIN; only what this function needs is declared
// hkpEaseConstraintsAction::duration, hkpEaseConstraintsAction::timePassed, hkpEaseConstraintsAction::originalConstraints, hkpEaseConstraintsAction::originalLimits, hkpArrayAction::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime, hkpAction::world, hkpAction::island, hkpAction::userData, hkpAction::name, hkpEntity::world: CRASHLOGGER_PDB(59818@2026.10.24)
// GetClassType, CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveAction, RestoreConstraints, EaseConstraint, ApplyAction, a_stepInfo, a_action, a_duration, a_collector, a_class, a_constraint, a_originalLimits, a_factor: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "generated/crashlogger_pdb/types/hkStepInfo.h"

class hkClass;
class hkStatisticsCollector;
class hkpAction;
class hkpConstraintInstance;

static_assert(offsetof(hkStepInfo, startTime) == 0x00, "hkStepInfo::startTime offset");
static_assert(offsetof(hkStepInfo, endTime) == 0x04, "hkStepInfo::endTime offset");
static_assert(offsetof(hkStepInfo, deltaTime) == 0x08, "hkStepInfo::deltaTime offset");
static_assert(offsetof(hkStepInfo, invDeltaTime) == 0x0C, "hkStepInfo::invDeltaTime offset");

class hkpWorld
{
public:
    void RemoveAction(hkpAction* a_action);  // callee at 0xb55e20
};

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld* world;  // 10
};

class hkpAction : public hkReferencedObject
{
public:
    virtual const hkClass* GetClassType() const;                                                                // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual void           ApplyAction(const hkStepInfo& a_stepInfo);                                           // 03

    hkpWorld*     world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    const char*   name;      // 28
};

class hkpArrayAction : public hkpAction
{
public:
    hkArray<hkpEntity*> entities;  // 30
};

class hkpEaseConstraintsAction : public hkpArrayAction
{
public:
    void ApplyAction(const hkStepInfo& a_stepInfo) override;  // compared: 0xc40e80
    void RestoreConstraints(float a_duration);                // callee at 0xc40e50

    float                           duration;             // 40
    float                           timePassed;           // 44
    hkArray<hkpConstraintInstance*> originalConstraints;  // 48
    hkArray<float>                  originalLimits;       // 58
};
static_assert(offsetof(hkpEaseConstraintsAction, duration) == 0x40, "hkpEaseConstraintsAction::duration offset");
static_assert(offsetof(hkpEaseConstraintsAction, originalLimits) == 0x58, "hkpEaseConstraintsAction::originalLimits offset");

// Moves the limits of one constraint a part of the way back and returns how many of the saved values are its own.
std::int32_t EaseConstraint(hkpConstraintInstance* a_constraint, const float* a_originalLimits, float a_factor);  // callee at 0xc41290
