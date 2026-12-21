// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBodyCinfoBefore35, bhkRigidBodyCinfoBefore37, bhkRigidBodyCinfoBefore59, bhkRigidBodyCinfoBefore61, bhkRigidBodyCinfoBefore77, bhkRigidBodyCinfoUpto100, their members and Load: GUESS(low)
// SetZero, SetDefaultMotionState, SetDefaultLimitsAndFlags, FixedString260, FixedString260::Format: GUESS(low)
// g_keepBlendedBodiesInWorld, kOldVersionMessage, kSourceFile: GUESS(low)
#pragma once

#include "bhkRigidBody.h"
#include "bhkRigidBody_10568d0.h"

extern bool g_keepBlendedBodiesInWorld;  // rva: 0x20d1769

extern const char kOldVersionMessage[];  // rva: 0x1a7e300, a format that takes the file name
extern const char kSourceFile[];         // rva: 0x1a7e2a0

// Files before version 35: no local frame and no gravity factor.
struct bhkRigidBodyCinfoBefore35 : bhkEntityCinfo  // destructor copy at 0x105c6c0
{
    std::uint32_t bodyFilterInfo;            // 30
    hkpShape*     bodyShape;                 // 38
    std::int8_t   bodyResponseType;     // 40
    std::uint16_t bodyContactCallbackDelay;  // 42
    hkVector4     position;                  // 50
    hkQuaternion  rotation;                  // 60
    hkVector4     linearVelocity;            // 70
    hkVector4     angularVelocity;           // 80
    hkMatrix3     inertiaLocal;             // 90
    hkVector4     centerOfMass;              // C0
    float         mass;                      // D0
    float         linearDamping;             // D4
    float         angularDamping;            // D8
    float         friction;                  // DC
    float         restitution;               // E0
    float         maxLinearVelocity;         // E4
    float         maxAngularVelocity;        // E8
    float         allowedPenetrationDepth;   // EC
    std::int8_t   motionType;                // F0
    std::int8_t   deactivationKind;           // F1
    std::int8_t   solverSetting;        // F2
    std::int8_t   collisionQuality;               // F3
};
static_assert(sizeof(bhkRigidBodyCinfoBefore35) == 0x100, "cinfo size before version 35");

// Files before version 37: the local frame was added.
struct bhkRigidBodyCinfoBefore37 : bhkEntityCinfo  // destructor copy at 0x105c720
{
    std::uint32_t bodyFilterInfo;            // 30
    hkpShape*     bodyShape;                 // 38
    void*         localFrame;                // 40
    std::int8_t   bodyResponseType;     // 48
    std::uint16_t bodyContactCallbackDelay;  // 4A
    hkVector4     position;                  // 50
    hkQuaternion  rotation;                  // 60
    hkVector4     linearVelocity;            // 70
    hkVector4     angularVelocity;           // 80
    hkMatrix3     inertiaLocal;             // 90
    hkVector4     centerOfMass;              // C0
    float         mass;                      // D0
    float         linearDamping;             // D4
    float         angularDamping;            // D8
    float         friction;                  // DC
    float         restitution;               // E0
    float         maxLinearVelocity;         // E4
    float         maxAngularVelocity;        // E8
    float         allowedPenetrationDepth;   // EC
    std::int8_t   motionType;                // F0
    std::int8_t   deactivationKind;           // F1
    std::int8_t   solverSetting;        // F2
    std::int8_t   collisionQuality;               // F3
};
static_assert(sizeof(bhkRigidBodyCinfoBefore37) == 0x100, "cinfo size before version 37");

// Files before version 59: the gravity factor was added.
struct bhkRigidBodyCinfoBefore59 : bhkEntityCinfo  // destructor copy at 0x105c780
{
    std::uint32_t bodyFilterInfo;            // 30
    hkpShape*     bodyShape;                 // 38
    void*         localFrame;                // 40
    std::int8_t   bodyResponseType;     // 48
    std::uint16_t bodyContactCallbackDelay;  // 4A
    hkVector4     position;                  // 50
    hkQuaternion  rotation;                  // 60
    hkVector4     linearVelocity;            // 70
    hkVector4     angularVelocity;           // 80
    hkMatrix3     inertiaLocal;             // 90
    hkVector4     centerOfMass;              // C0
    float         mass;                      // D0
    float         linearDamping;             // D4
    float         angularDamping;            // D8
    float         gravityFactor;             // DC
    float         friction;                  // E0
    float         restitution;               // E4
    float         maxLinearVelocity;         // E8
    float         maxAngularVelocity;        // EC
    float         allowedPenetrationDepth;   // F0
    std::int8_t   motionType;                // F4
    std::int8_t   deactivationKind;           // F5
    std::int8_t   solverSetting;        // F6
    std::int8_t   collisionQuality;               // F7
};
static_assert(sizeof(bhkRigidBodyCinfoBefore59) == 0x100, "cinfo size before version 59");

inline void SetZero(hkVector4& a_vector) { _mm_store_ps(a_vector.quad, _mm_setzero_ps()); }  // Havok vectors are four-float SSE values

// Havok's defaults: a unit mass at rest at the origin.
template <class Record>
inline void SetDefaultMotionState(Record& a_record)
{
    SetZero(a_record.position);
    _mm_store_ps(a_record.rotation.vec.quad, _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f));  // Havok vectors are four-float SSE values
    SetZero(a_record.linearVelocity);
    SetZero(a_record.angularVelocity);
    a_record.inertiaLocal.SetIdentity();
    SetZero(a_record.centerOfMass);
    a_record.mass = 1.0f;
    a_record.linearDamping = 0.0f;
    a_record.angularDamping = 0.05f;
}

// Havok's defaults for the rest: a body that may move and has no shape yet.
template <class Record>
inline void SetDefaultLimitsAndFlags(Record& a_record)
{
    a_record.restitution = 0.4f;
    a_record.maxLinearVelocity = 200.0f;
    a_record.maxAngularVelocity = 200.0f;
    a_record.allowedPenetrationDepth = -1.0f;
    a_record.motionType = kMotionDynamic;
    a_record.enableDeactivation = true;
    a_record.solverSetting = kSolverSettingDefault;
    a_record.collisionQuality = kQualityUnset;
    a_record.bodyResponseType = kResponseSimpleContact;
    a_record.bodyContactCallbackDelay = 0xFFFF;
    a_record.bodyFilterInfo = 0;
    a_record.bodyShape = nullptr;
    a_record.localFrame = nullptr;
    a_record.autoRemoveLevel = 0;
    a_record.responseModifierFlags = 0;
    a_record.numShapeKeysInContactPointProperties = 0;
}

// Files before version 61: the current motion types and an auto-remove level.
struct bhkRigidBodyCinfoBefore61 : bhkEntityCinfo  // destructor copy at 0x105c7e0
{
    bhkRigidBodyCinfoBefore61()
    {
        SetDefaultMotionState(*this);
        gravityFactor = 1.0f;
        friction = 0.5f;
        SetDefaultLimitsAndFlags(*this);
    }

    std::uint32_t bodyFilterInfo;                        // 30
    hkpShape*     bodyShape;                             // 38
    void*         localFrame;                            // 40
    std::int8_t   bodyResponseType;                 // 48
    std::uint16_t bodyContactCallbackDelay;              // 4A
    hkVector4     position;                              // 50
    hkQuaternion  rotation;                              // 60
    hkVector4     linearVelocity;                        // 70
    hkVector4     angularVelocity;                       // 80
    hkMatrix3     inertiaLocal;                         // 90
    hkVector4     centerOfMass;                          // C0
    float         mass;                                  // D0
    float         linearDamping;                         // D4
    float         angularDamping;                        // D8
    float         gravityFactor;                         // DC
    float         friction;                              // E0
    float         restitution;                           // E4
    float         maxLinearVelocity;                     // E8
    float         maxAngularVelocity;                    // EC
    float         allowedPenetrationDepth;               // F0
    std::int8_t   motionType;                            // F4
    bool          enableDeactivation;                    // F5
    std::int8_t   solverSetting;                    // F6
    std::int8_t   collisionQuality;                           // F7
    std::int8_t   autoRemoveLevel;                       // F8
    std::uint8_t  responseModifierFlags;                 // F9
    std::int8_t   numShapeKeysInContactPointProperties;  // FA
};
static_assert(sizeof(bhkRigidBodyCinfoBefore61) == 0x100, "cinfo size before version 61");

// Files before version 77 may also ask for the collision to run on another processor.
struct bhkRigidBodyCinfoBefore77 : bhkEntityCinfo  // destructor copy at 0x105c600
{
    bhkRigidBodyCinfoBefore77()
    {
        SetDefaultMotionState(*this);
        gravityFactor = 1.0f;
        friction = 0.5f;
        SetDefaultLimitsAndFlags(*this);
        forceCollideOntoPpu = false;
    }

    std::uint32_t Load(NiStream& a_stream);  // callee at 0x105a9b0, returns the size read

    std::uint32_t bodyFilterInfo;                        // 30
    hkpShape*     bodyShape;                             // 38
    void*         localFrame;                            // 40
    std::int8_t   bodyResponseType;                 // 48
    std::uint16_t bodyContactCallbackDelay;              // 4A
    hkVector4     position;                              // 50
    hkQuaternion  rotation;                              // 60
    hkVector4     linearVelocity;                        // 70
    hkVector4     angularVelocity;                       // 80
    hkMatrix3     inertiaLocal;                         // 90
    hkVector4     centerOfMass;                          // C0
    float         mass;                                  // D0
    float         linearDamping;                         // D4
    float         angularDamping;                        // D8
    float         gravityFactor;                         // DC
    float         friction;                              // E0
    float         restitution;                           // E4
    float         maxLinearVelocity;                     // E8
    float         maxAngularVelocity;                    // EC
    float         allowedPenetrationDepth;               // F0
    std::int8_t   motionType;                            // F4
    bool          enableDeactivation;                    // F5
    std::int8_t   solverSetting;                    // F6
    std::int8_t   collisionQuality;                           // F7
    std::int8_t   autoRemoveLevel;                       // F8
    std::uint8_t  responseModifierFlags;                 // F9
    std::int8_t   numShapeKeysInContactPointProperties;  // FA
    bool          forceCollideOntoPpu;                   // FB
};
static_assert(sizeof(bhkRigidBodyCinfoBefore77) == 0x100, "cinfo size before version 77");

// Files up to version 100, field for field like the running game's own record.
struct bhkRigidBodyCinfoUpto100 : bhkEntityCinfo  // destructor copy at 0x105c660
{
    bhkRigidBodyCinfoUpto100()
    {
        SetDefaultMotionState(*this);
        timeFactor = 1.0f;
        gravityFactor = 1.0f;
        friction = 0.5f;
        rollingFrictionMultiplier = 0.0f;
        SetDefaultLimitsAndFlags(*this);
        forceCollideOntoPpu = false;
    }

    void Load(NiStream& a_stream);  // callee at 0x105b160

    std::uint32_t bodyFilterInfo;                        // 30
    hkpShape*     bodyShape;                             // 38
    void*         localFrame;                            // 40
    std::int8_t   bodyResponseType;                 // 48
    std::uint16_t bodyContactCallbackDelay;              // 4A
    hkVector4     position;                              // 50
    hkQuaternion  rotation;                              // 60
    hkVector4     linearVelocity;                        // 70
    hkVector4     angularVelocity;                       // 80
    hkMatrix3     inertiaLocal;                         // 90
    hkVector4     centerOfMass;                          // C0
    float         mass;                                  // D0
    float         linearDamping;                         // D4
    float         angularDamping;                        // D8
    float         timeFactor;                            // DC
    float         gravityFactor;                         // E0
    float         friction;                              // E4
    float         rollingFrictionMultiplier;             // E8
    float         restitution;                           // EC
    float         maxLinearVelocity;                     // F0
    float         maxAngularVelocity;                    // F4
    float         allowedPenetrationDepth;               // F8
    std::int8_t   motionType;                            // FC
    bool          enableDeactivation;                    // FD
    std::int8_t   solverSetting;                    // FE
    std::int8_t   collisionQuality;                           // FF
    std::int8_t   autoRemoveLevel;                       // 100
    std::uint8_t  responseModifierFlags;                 // 101
    std::int8_t   numShapeKeysInContactPointProperties;  // 102
    bool          forceCollideOntoPpu;                   // 103
};
static_assert(sizeof(bhkRigidBodyCinfoUpto100) == 0x110, "cinfo size up to version 100");

// A string held in its own fixed buffer.
struct FixedString260
{
    FixedString260() : data(nullptr), size(0), capacity(0) {}

    ~FixedString260()  // out-of-line copy at 0x19aa10
    {
        if (data) {
            data = nullptr;
        }
    }

    // noexcept: inferred; in 0x10575c0 the message object is alive during this call, yet the unwind map has no state
    // for it there, which fits a formatter that cannot throw.
    void        Format(const char* a_format, ...) noexcept;  // callee at 0x1c9390
    const char* c_str() const { return data ? data : ""; }

    char          buffer[260];  // 000
    char*         data;         // 108
    std::uint16_t size;         // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");
