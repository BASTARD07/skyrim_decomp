// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; community headers and sibling sources through the included header; names from merged units; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiTargetTreadTransfController, BSBlendTreadTransfInterpolator, BlendInterpsA, unk50, unk58, unk60: from gamebryo/nianimation/BSMultiTargetTreadTransfController_f5e830.h, labelled there
// NiQuatTransform, translate, rotate, scale, g_unsetScale1a53380, g_unsetTranslate20cf250, g_identityRotation331dde8, NiInterpolator, NiPoint3, NiMatrix3, NiTransform, NiQuaternion, NiQuaternion::Functionef8b30, NiQuaternion::ToRotation: from gamebryo/nianimation/NiTransformController_f69760.h and gamebryo/nimain/NiPoint3_8fcd50.h, labelled there
// TreadBinding, interpolatorIndex, target, endpoints, NiAVObject_f5ed30::selective, NiAVObject_f5ed30::flags, NiAVObject_f5ed30, NiQuatTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiInterpolator::UpdateTransform: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// m_usFlags, m_kLocal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSBlendTreadTransfInterpolator::GetLerpDelta, m_fCurrLerp, GetActive: GUESS(low); as in the merged nianimation headers
// Unk00, a_time, a_target, a_value, a_point, a_sum, a_term, a_scalar, unk00, unk08, unk12, unk4C, unk7C: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_a_o2.cpp:767
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:221 resembles NiAVObject_f5ed30::selective (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_8fcd50.h"

extern const float        g_unsetScale1a53380;        // external: 0x1a53380
extern const NiPoint3     g_unsetTranslate20cf250;    // external: 0x20cf250
extern const NiQuaternion g_identityRotation331dde8;  // external: 0x331dde8

// The point scaled by a number.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scalar)
{
    return NiPoint3(a_point.x * a_scalar, a_point.y * a_scalar, a_point.z * a_scalar);
}

// Adds a vector to another in place.
inline NiPoint3& operator+=(NiPoint3& a_sum, const NiPoint3& a_term)
{
    a_sum.x += a_term.x;
    a_sum.y += a_term.y;
    a_sum.z += a_term.z;
    return a_sum;
}

// A translation, rotation and scale.
class NiQuatTransform
{
public:
    // The translation and the scale start as not set, the rotation as none.
    NiQuatTransform() : translate(g_unsetTranslate20cf250), rotate(g_identityRotation331dde8), scale(g_unsetScale1a53380) {}

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

// A partial view of a scene object: its local transform and its flags.
struct NiAVObject_f5ed30
{
    // Whether the object takes part in selective updates.
    bool selective() const { return (flags & 2) != 0; }

    std::uint8_t  unk00[0x48];  // 00
    NiTransform   m_kLocal;     // 48
    std::uint8_t  unk7C[0x78];  // 7C
    std::uint32_t flags;        // F4
};
static_assert(offsetof(NiAVObject_f5ed30, flags) == 0xF4, "NiAVObject_f5ed30::flags offset");

// A partial view of an interpolator. Only the slot of the transform update is used.
class NiInterpolator
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual bool UpdateTransform(float a_time, NiAVObject_f5ed30* a_target, NiQuatTransform& a_value);  // 25

    std::uint8_t unk08[0x40];  // 08
};

// The blend of tread interpolators.
class BSBlendTreadTransfInterpolator : public NiInterpolator
{
public:
    float GetLerpDelta() const { return m_fCurrLerp; }

    float        m_fCurrLerp;  // 48
    std::uint8_t unk4C[0x4];   // 4C
};
static_assert(sizeof(BSBlendTreadTransfInterpolator) == 0x50, "BSBlendTreadTransfInterpolator size");

// One target that follows one of the interpolators, between two transforms.
struct TreadBinding
{
    std::uint16_t    interpolatorIndex;  // 00
    NiAVObject_f5ed30*      target;             // 08
    NiQuatTransform* endpoints;          // 10
};

// A partial view of the controller that drives the tread transforms of several targets.
class BSMultiTargetTreadTransfController
{
public:
    // The fourth flag bit switches the controller on.
    bool GetActive() const { return ((m_usFlags >> 3) & 1) != 0; }

    void Update(const float& a_time);  // compared: 0xf5ed30

    std::uint8_t                    unk00[0x10];    // 00
    std::uint16_t                   m_usFlags;      // 10
    std::uint8_t                    unk12[0x36];    // 12
    BSBlendTreadTransfInterpolator* BlendInterpsA;  // 48
    std::uint16_t                   unk50;          // 50, number of interpolators
    TreadBinding**                  unk58;          // 58, the bindings of the targets
    std::uint16_t                   unk60;          // 60, number of bindings
};
static_assert(offsetof(BSMultiTargetTreadTransfController, unk60) == 0x60, "BSMultiTargetTreadTransfController::unk60 offset");
