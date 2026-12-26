// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpFirstPersonGun_ba7030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGravityGun: EXE_RTTI STANDIN; only what these functions need is declared
// g_gravityGunName, BodyArray, _data, _size, _capacityAndFlags, grabbedBodies, maxNumObjectsPicked, maxMassOfObject, maxDistance, impulseWhenObject, impulseWhenNoObject, capturedObjectPosition, capturedObjectsOffset: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpFirstPersonGun_ba7030.h"

extern const char g_gravityGunName[];
struct BodyArray
{
    // Starts empty.
    BodyArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}
    void**       _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
class hkpGravityGun : public hkpFirstPersonGun
{
public:
    hkpGravityGun();
    virtual ~hkpGravityGun();
    BodyArray    grabbedBodies;           // 38
    std::int32_t maxNumObjectsPicked;     // 48
    float        maxMassOfObject;         // 4C
    float        maxDistance;             // 50
    float        impulseWhenObject;       // 54
    float        impulseWhenNoObject;     // 58
    hkVector4    capturedObjectPosition;  // 60
    hkVector4    capturedObjectsOffset;   // 70
};
