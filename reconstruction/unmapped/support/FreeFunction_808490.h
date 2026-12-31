// Source exposure: mixed (the pinned image listing; merged header skyrim/ai/BSPointerHandleManagerInterface.h).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from skyrim/ai/BSPointerHandleManagerInterface.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// TargetQuery_808490::Function808490, GetActorHeight_808490, Vec3_808490, Form_808490, ObjectRef_808490, Actor_808490, HandleHolder_808490, HandleSlot_808490, TargetQuery_808490, g_zeroPoint_808490: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"

struct Vec3_808490
{
    Vec3_808490() = default;
    Vec3_808490(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vec3_808490(const Vec3_808490& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Vec3_808490& operator=(const Vec3_808490& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_808490 operator-(const Vec3_808490& a_rhs) const
    {
        return Vec3_808490(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float Unitize()
    {
        float len = std::sqrt(y * y + x * x + z * z);
        if (len > 1e-6f) {
            const float inv = 1.0f / len;
            x *= inv;
            y *= inv;
            z *= inv;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            len = 0.0f;
        }
        return len;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_808490) == 0x0C, "Vec3_808490 size");

extern Vec3_808490 g_zeroPoint_808490;  // data at 0x331c458

class Form_808490
{
public:
    virtual ~Form_808490();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(Form_808490, formType) == 0x1A, "Form_808490::formType offset");
static_assert(sizeof(Form_808490) == 0x20, "Form_808490 size");

class Actor_808490;

class ObjectRef_808490 : public Form_808490, public BSHandleRefObject
{
public:
    static constexpr std::uint8_t kFormTypeActor = 0x3E;

    Actor_808490* AsActor()
    {
        return formType == kFormTypeActor ? reinterpret_cast<Actor_808490*>(this) : nullptr;
    }

    std::uint8_t unk30[0x24];  // 30
    Vec3_808490  position;     // 54
};
static_assert(offsetof(ObjectRef_808490, position) == 0x54, "ObjectRef_808490::position offset");

class Actor_808490 : public ObjectRef_808490
{
};

float GetActorHeight_808490(const Actor_808490* a_actor);  // callee at 0x685a30

using RefHandle_808490 = BSPointerHandle<ObjectRef_808490>;
using RefSmartPtr_808490 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<ObjectRef_808490>>;

struct HandleHolder_808490
{
    std::uint8_t     unk00[0x0C];  // 00
    RefHandle_808490 handle;       // 0C
};
static_assert(offsetof(HandleHolder_808490, handle) == 0x0C, "HandleHolder_808490::handle offset");

struct HandleSlot_808490
{
    HandleHolder_808490* holder;  // 00
};

struct TargetQuery_808490
{
    Vec3_808490 Function808490(float a_leadPercent) const;  // compared: 0x808490

    std::uint64_t      unk00;       // 00
    HandleSlot_808490* slot;        // 08
    std::uint64_t      unk10;       // 10
    std::uint32_t      enabled;     // 18
    std::uint8_t       unk1C[0x7C]; // 1C
    ObjectRef_808490*  targetRef;   // 98
    std::uint64_t      unkA0;       // A0
    Actor_808490*      attacker;    // A8
};
static_assert(offsetof(TargetQuery_808490, enabled) == 0x18, "TargetQuery_808490::enabled offset");
static_assert(offsetof(TargetQuery_808490, targetRef) == 0x98, "TargetQuery_808490::targetRef offset");
static_assert(offsetof(TargetQuery_808490, attacker) == 0xA8, "TargetQuery_808490::attacker offset");
