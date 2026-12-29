// Source exposure: mixed (the pinned image listing; community headers; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController: EXE_RTTI
// Update: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetFlip, GetAxis, m_pkLookAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3::operator-, NiPoint3::operator+, NiPoint3::operator*, NiPoint3::operator-=, NiPoint3::Dot, NiPoint3::Cross, the adapted bodies: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); both forms of operator-
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET, NiAVObject, NiNode, NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// NiTransform, rotate, translate, scale, parent, local, world, flags, target, Start, Stop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetActive, lookAtFlags: GUESS(low)
// g_identity20ced98, g_unitY20ced58, g_unitZ20ced68: GUESS(low)
// a_scale, a_data: GUESS(low)
// unk10, unk12, unk38, unk40: GUESS(low)
// NiMatrix3, NiObject: from the included gamebryo/nimain headers, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helpers: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp lines 33, 28, 43, 53, 66, 111, 103 resemble the NiPoint3 operators, Dot and Cross (found by the similarity check after the draft; nothing was adapted from them)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:113 resembles NiPoint3::operator-= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27 resembles NiPoint3::Cross (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f2.cpp:177 resembles NiTimeController::GetActive (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f2.cpp:193 resembles NiLookAtController::GetFlip (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:2662 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14731 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_rhs, a_time, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiMatrix3_1d6580.h"
#include "../nimain/NiObject.h"

// A vector of three floats.
class NiPoint3
{
public:
    NiPoint3() {}
    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The difference of two points.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    // The sum of two points.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    // The point scaled by a number.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    // The opposite point.
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }
    // Subtracts a point in place.
    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }
    // Scalar product.
    float Dot(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }
    // Vector product.
    NiPoint3 Cross(const NiPoint3& a_rhs) const
    {
        return NiPoint3(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
    }
    // Scales the point to unit length; callee at 0x2b6540, named as nimain/NiPoint3_f23b90.h names it.
    // noalias: the function reads and writes nothing but this point. The sibling declares its Unitize the same way.
    __declspec(noalias) void Unitize();

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A named object.
class NiObjectNET : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
};

class NiNode;

// A rotation, a translation and a uniform scale.
struct NiTransform
{
    NiMatrix3 rotate;    // 00
    NiPoint3 translate;  // 24
    float scale;         // 30
};

// A node of the scene graph.
class NiAVObject : public NiObjectNET
{
public:
    NiNode* parent;          // 30
    std::uint8_t unk38[0x10];  // 38
    NiTransform local;       // 48
    NiTransform world;       // 7C
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class NiNode : public NiAVObject
{
};

class NiUpdateData;

// The base of the animation controllers.
class NiTimeController : public NiObject
{
public:
    virtual void Start(float a_time);          // 25
    virtual void Stop();                       // 26
    virtual void Update(NiUpdateData& a_data);  // 27

    // Whether the controller is running.
    bool GetActive() const { return ((flags >> 3) & 1) != 0; }

    std::uint16_t flags;       // 10
    std::uint8_t unk12[0x26];  // 12
    NiObjectNET* target;       // 38
    std::uint8_t unk40[0x8];   // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(offsetof(NiTimeController, target) == 0x38, "NiTimeController::target offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Turns its target so that it faces another object.
class NiLookAtController : public NiTimeController
{
public:
    void Update(NiUpdateData& a_data) override;  // 27, compared: 0xf7f610

    // Whether the facing direction is reversed.
    bool GetFlip() const { return (lookAtFlags & 1) != 0; }
    // Which column of the rotation points at the other object.
    unsigned short GetAxis() const { return (lookAtFlags >> 1) & 3; }

    std::uint16_t lookAtFlags;  // 48
    NiAVObject* m_pkLookAt;     // 50
};
static_assert(offsetof(NiLookAtController, m_pkLookAt) == 0x50, "NiLookAtController::m_pkLookAt offset");

extern const NiMatrix3 g_identity20ced98;  // data at 0x20ced98
extern const NiPoint3 g_unitY20ced58;      // data at 0x20ced58
extern const NiPoint3 g_unitZ20ced68;      // data at 0x20ced68
