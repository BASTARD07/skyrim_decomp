// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through hkReferencedObject.h).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPositionConstraintMotor, bhkPositionConstraintMotor::bhkPositionConstraintMotor, hkpPositionConstraintMotor, hkpLimitedForceConstraintMotor, hkpConstraintMotor, minForce, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, a_tau: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "hkReferencedObject.h"

class hkpConstraintMotor : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(hkpConstraintMotor) == 0x18, "hkpConstraintMotor size");

class hkpLimitedForceConstraintMotor : public hkpConstraintMotor
{
public:
    float minForce;  // 18
    float maxForce;  // 1C
};
static_assert(offsetof(hkpLimitedForceConstraintMotor, minForce) == 0x18, "hkpLimitedForceConstraintMotor::minForce offset");
static_assert(offsetof(hkpLimitedForceConstraintMotor, maxForce) == 0x1C, "hkpLimitedForceConstraintMotor::maxForce offset");
static_assert(sizeof(hkpLimitedForceConstraintMotor) == 0x20, "hkpLimitedForceConstraintMotor size");

class hkpPositionConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    explicit hkpPositionConstraintMotor(float a_tau);

    float tau;                           // 20
    float damping;                       // 24
    float proportionalRecoveryVelocity;  // 28
    float constantRecoveryVelocity;      // 2C
};
static_assert(offsetof(hkpPositionConstraintMotor, tau) == 0x20, "hkpPositionConstraintMotor::tau offset");
static_assert(offsetof(hkpPositionConstraintMotor, damping) == 0x24, "hkpPositionConstraintMotor::damping offset");
static_assert(offsetof(hkpPositionConstraintMotor, proportionalRecoveryVelocity) == 0x28, "hkpPositionConstraintMotor::proportionalRecoveryVelocity offset");
static_assert(offsetof(hkpPositionConstraintMotor, constantRecoveryVelocity) == 0x2C, "hkpPositionConstraintMotor::constantRecoveryVelocity offset");
static_assert(sizeof(hkpPositionConstraintMotor) == 0x30, "hkpPositionConstraintMotor size");

class bhkPositionConstraintMotor : public hkpPositionConstraintMotor
{
public:
    bhkPositionConstraintMotor();  // compared: 0x10cfce0
    ~bhkPositionConstraintMotor() override;
};
static_assert(sizeof(bhkPositionConstraintMotor) == 0x30, "bhkPositionConstraintMotor size");
