// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShape, hkpSphereRepShape, hkpConvexShape, hkpShapeContainer, hkpConvexListShape: EXE_RTTI
// unk10, unk18, unk20, Functionb45aa0, Functionb45210, unk30, unk34, unk68: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkpShape : public hkReferencedObject
{
public:
    hkpShape()
    {
        unk10 = nullptr;
        unk18 = 0x17;
    }
    ~hkpShape() override;

    void*         unk10;  // 10
    std::uint32_t unk18;  // 18
};

class hkpSphereRepShape : public hkpShape
{
public:
    hkpSphereRepShape()
    {}
    ~hkpSphereRepShape() override;
};

class hkpConvexShape : public hkpSphereRepShape
{
public:
    hkpConvexShape()
    {
        unk20 = 0.0f;
    }
    ~hkpConvexShape() override;

    float unk20;  // 20
};

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};

class hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer
{
public:
    hkpConvexListShape(void* a_arg1, void* a_arg2, float a_arg3);
    ~hkpConvexListShape() override;

    void Functionb45aa0(void* a_arg1, void* a_arg2, float a_arg3);

    void Functionb45210(bool a_arg1);

    float          unk30;  // 30
    std::uint8_t   unk34[0x34];  // 34
    hkArray<void*> unk68;  // 68
};
