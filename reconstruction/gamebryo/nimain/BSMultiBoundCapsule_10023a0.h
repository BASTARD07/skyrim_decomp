// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundCapsule, BSMultiBoundShape: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess, CreateClone, CopyMembers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSMultiBoundShape::unk10, a_size, a_dest, a_cloning: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// NiPoint3, NiPoint3::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=, a_rhs: GUESS(low); a user-written assignment that copies one coordinate at a time, which the clone copies show
// BSMultiBoundCapsule::pointA, ::pointB, ::radius: GUESS(low); as in the matched factory unit BSMultiBoundCapsule_1002670.h
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copy one coordinate at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(BSMultiBoundShape* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x8];  // 10
};

class BSMultiBoundCapsule : public BSMultiBoundShape
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSMultiBoundCapsule()
    {
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, then the two points and the radius; inline in CreateClone.
    void CopyMembers(BSMultiBoundCapsule* a_dest, NiCloningProcess& a_cloning)
    {
        BSMultiBoundShape::CopyMembers(a_dest, a_cloning);
        a_dest->pointA = pointA;
        a_dest->pointB = pointB;
        a_dest->radius = radius;
    }

    NiPoint3 pointA;  // 18
    NiPoint3 pointB;  // 24
    float radius;     // 30
};
static_assert(sizeof(BSMultiBoundCapsule) == 0x38, "the allocation size the factory requests");
