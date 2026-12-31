// Source exposure: mixed (pinned image, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject, NiObject, BSMultiBoundShape, BSMultiBoundSphere: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundShape::unk10, BSMultiBoundShape::unk14, BSMultiBoundSphere::centerX, BSMultiBoundSphere::centerY, BSMultiBoundSphere::centerZ, BSMultiBoundSphere::radius: GUESS(low)
// Adapted bodies: none in this file. Reference counting is in gamebryo/nianimation/NiInterpolator.h, credited there.
#pragma once

#include <cstdint>

#include "../nianimation/NiInterpolator.h"

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSMultiBoundShape : public NiObject
{
public:
    ~BSMultiBoundShape() override = default;

    std::uint32_t unk10;
    std::uint32_t unk14;
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    BSMultiBoundSphere();
    ~BSMultiBoundSphere() override = default;

    float centerX;
    float centerY;
    float centerZ;
    float radius;
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");
