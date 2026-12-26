// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkConstraintCinfo, hkpConstraintMotor: EXE_RTTI
// hkpConstraintMotor::type: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveMotor, MotorType_1091460, kNone, kPosition, kVelocity, kSpringDamper, GetMotorType, SaveValue, SavePositionMotor, SaveVelocityMotor, SaveSpringDamperMotor: GUESS(low)
// Adapted bodies: none
#pragma once

#include "hkConstraintCinfo.h"

// The kinds of motors a file can hold.
enum MotorType_1091460 : std::int8_t
{
    kNone = 0,
    kPosition = 1,
    kVelocity = 2,
    kSpringDamper = 3,
};

// The motor as its savers see it: the kind is the first byte of its own data.
inline std::int8_t& GetMotorType(hkpConstraintMotor& a_motor)
{
    return reinterpret_cast<std::int8_t&>(a_motor.unk10[0]);
}

// The motors write themselves. The merged units compare the three as member functions of the motor classes: the first two in
// unmapped/support/Record10d0240.h, the last in bshavok/bhkPositionConstraintMotor_10cfd30.h.
void SavePositionMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);      // callee at 0x10cfe30
void SaveVelocityMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);      // callee at 0x10d0240
void SaveSpringDamperMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);  // callee at 0x10d05d0
