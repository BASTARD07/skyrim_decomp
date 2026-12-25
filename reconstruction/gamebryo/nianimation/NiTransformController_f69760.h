// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling bodies named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_6_f2.cpp:182
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// NiTransformController::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetManagerControlled, DontDoUpdate, IsTranslateValid, IsRotateValid, IsScaleValid, SetTranslate, SetScale, NiQuatTransform::NiQuatTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_2_o2.cpp:520 resembles NiQuaternion::ToRotation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ToRotation: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiTimeController, NiTransformController, NiInterpolator, NiTransform, NiPoint3, NiMatrix3, NiQuaternion, NiUpdateData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Start, Stop, SetTarget, IsTransformController, IsVertexController, ComputeScaledTime, Update1, Update2, Update3, Update4, Update5, Update6, IsBoolValueSupported, IsFloatValueSupported, IsQuaternionValueSupported, IsPoint3ValueSupported, IsColorAValueSupported, IsTransformValueSupported, Collapse, GetActiveTimeRange, GuaranteeTimeRange, GetSequenceInterpolator, ResolveDependencies, SetUpDependencies, AlwaysUpdate, NiColorA, NiAVObjectPalette: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, _data, NiExtraData, name, controllers, extra, extraDataSize, maxSize, NiInterpolator::lastTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, time, local, rotate, translate, scale, entry, x, y, z, w, kActive, kManagerControlled, kComputeScaledTime, kForceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBit, GetActive, GetComputeScaledTime, GetForceUpdate, SetCol, a_rotation, a_column, SetRotate, a_rotate, g_invalidTime, g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380, unk12, unk14, unk34, unk2C, unk30, a_bit, computed: GUESS(low)
// interpolator, a_data: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82357 resembles NiMatrix3::SetCol (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:33 resembles NiQuatTransform::IsTranslateValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:34 resembles NiQuatTransform::IsRotateValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:35 resembles NiQuatTransform::IsScaleValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_9_f5_mnipoint3a-nipoint3copy-nipoint3ops-nipoint3-nirefobject.cpp:101 resembles NiAVObject::SetTranslate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_7_f2.cpp:172 resembles NiTimeController::DontDoUpdate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiInterpController, NiSingleInterpController: STANDIN EXE_RTTI; partial views
// NiAVObject, NiObjectNET: STANDIN EXE_RTTI; partial views
// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiAVObjectPalette;
class NiColorA;
class NiExtraData;
class NiTimeController;

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiPoint3
{
public:
    // Copies the three components.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Copies the three components.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    // Sets one column.
    void SetCol(std::uint32_t a_column, float a_0, float a_1, float a_2)
    {
        entry[0][a_column] = a_0;
        entry[1][a_column] = a_1;
        entry[2][a_column] = a_2;
    }

    float entry[3][3];  // 00
};

class NiQuaternion
{
public:
    // Writes the rotation matrix of a unit quaternion.
    void ToRotation(NiMatrix3& a_rotation) const
    {
        const float tx = 2.0f * x;
        const float ty = 2.0f * y;
        const float tz = 2.0f * z;
        const float twx = tx * w;
        const float twy = ty * w;
        const float twz = tz * w;
        const float txx = tx * x;
        const float txy = ty * x;
        const float txz = tz * x;
        const float tyy = ty * y;
        const float tyz = tz * y;
        const float tzz = tz * z;

        a_rotation.SetCol(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
        a_rotation.SetCol(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
        a_rotation.SetCol(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

extern const float        g_invalidTime;              // rva: 0x1a53190
extern const float        g_unsetScale1a53380;        // rva: 0x1a53380
extern const NiPoint3     g_unsetTranslate20cf250;    // rva: 0x20cf250
extern const NiQuaternion g_identityRotation331dde8;  // rva: 0x331dde8

// A translation, rotation and scale; the lowest float marks a part that is not set.
class NiQuatTransform
{
public:
    // The translation and the scale start as not set, the rotation as none.
    NiQuatTransform() : translate(g_unsetTranslate20cf250), rotate(g_identityRotation331dde8), scale(g_unsetScale1a53380) {}

    bool IsTranslateValid() const { return translate.x != -FLT_MAX; }
    bool IsRotateValid() const { return rotate.x != -FLT_MAX; }
    bool IsScaleValid() const { return scale != -FLT_MAX; }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
public:
    void SetTranslate(const NiPoint3& a_translate) { local.translate = a_translate; }
    void SetRotate(NiQuaternion a_rotate) { a_rotate.ToRotation(local.rotate); }
    void SetScale(float a_scale) { local.scale = a_scale; }

    std::uint8_t unk30[0x18];  // 30
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

class NiUpdateData
{
public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

class NiInterpolator : public NiObject
{
public:
    virtual bool            Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);  // 25
    virtual bool            Update2(float a_time, NiObjectNET* a_interpTarget, NiColorA& a_value);         // 26
    virtual bool            Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);         // 27
    virtual bool            Update4(float a_time, NiObjectNET* a_interpTarget, NiQuaternion& a_value);     // 28
    virtual bool            Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value);            // 29
    virtual bool            Update6(float a_time, NiObjectNET* a_interpTarget, bool& a_value);             // 2A
    virtual bool            IsBoolValueSupported() const;                                                  // 2B
    virtual bool            IsFloatValueSupported() const;                                                 // 2C
    virtual bool            IsQuaternionValueSupported() const;                                            // 2D
    virtual bool            IsPoint3ValueSupported() const;                                                // 2E
    virtual bool            IsColorAValueSupported() const;                                                // 2F
    virtual bool            IsTransformValueSupported() const;                                             // 30
    virtual void            Collapse();                                                                    // 31
    virtual void            GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const;          // 32
    virtual void            GuaranteeTimeRange(float a_startTime, float a_endTime);                        // 33
    virtual NiInterpolator* GetSequenceInterpolator(float a_startTime, float a_endTime);                   // 34
    virtual bool            ResolveDependencies(NiAVObjectPalette* a_palette);                             // 35
    virtual bool            SetUpDependencies();                                                           // 36
    virtual bool            AlwaysUpdate() const;                                                          // 37

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 3,
        kManagerControlled = 1 << 5,
        kComputeScaledTime = 1 << 6,
        kForceUpdate = 1 << 7
    };

    virtual void  Start(float a_time);                 // 25
    virtual void  Stop();                              // 26
    virtual void  Update(NiUpdateData& a_data) = 0;    // 27
    virtual void  SetTarget(NiObjectNET* a_target);    // 28
    virtual bool  IsTransformController() const;       // 29
    virtual bool  IsVertexController() const;          // 2A
    virtual float ComputeScaledTime(float a_time);     // 2B

    // Reads one flag bit.
    bool GetBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    bool GetActive() const { return GetBit(3); }
    bool GetManagerControlled() const { return GetBit(5); }
    bool GetComputeScaledTime() const { return GetBit(6); }
    bool GetForceUpdate() const { return GetBit(7); }

    // Says whether nothing changed since the last update; otherwise takes over the scaled time and drops the force flag.
    bool DontDoUpdate(float a_time)
    {
        if (!GetActive() || (a_time == lastTime && !GetForceUpdate())) {
            return true;
        }
        if (GetComputeScaledTime()) {
            const float computed = ComputeScaledTime(a_time);
            if (computed == scaledTime && !GetForceUpdate()) {
                return true;
            }
            scaledTime = computed;
        }
        flags &= static_cast<std::uint16_t>(~kForceUpdate);
        return false;
    }

    std::uint16_t     flags;             // 10
    std::uint16_t     unk12;             // 12
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Partial view: the virtual functions are not declared.
class NiInterpController : public NiTimeController
{
};

class NiSingleInterpController : public NiInterpController
{
public:
    NiInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiSingleInterpController, interpolator) == 0x48, "NiSingleInterpController::interpolator offset");

class NiTransformController : public NiSingleInterpController
{
public:
    void Update(NiUpdateData& a_data) override;  // compared: 0xf69760
};
