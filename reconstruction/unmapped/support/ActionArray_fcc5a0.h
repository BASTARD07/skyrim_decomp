// Source exposure: mixed (public Fallout 4 sibling, CrashLogger layout and pinned image listing).
// Code origin: adapted from the cited sibling, checked against the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:458 (CC0-1.0)
// Adapted bodies: Velocities and Action constructors, Action::SetType from the sibling file above. The default action also follows Objfcb910::InitEnd in Objfcb910_fcb910.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:506 (CC0-1.0)
// BSCurrent, Velocities, Linear, Angular, linear, angular, Action, TYPE, kDefault, kSphere, ParamA, SetType, type, velocities, sphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActionArray, pBuffer, uiBufferSize, uiEffectiveSize, uiCount, Add, arLinear, arAngular, arSphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActionArray: CRASHLOGGER_PDB(59818@2026.10.24); size and member offsets agree with the partial layout
// parameters, g_actionSizes20cf6a8, g_empty_1a69700: GUESS(low); vector counts by kind and the empty parameter vector
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <DirectXMath.h>

namespace BSCurrent {

extern const std::uint32_t    g_actionSizes20cf6a8[];
extern const DirectX::XMVECTOR g_empty_1a69700;

class Velocities
{
public:
    Velocities(const DirectX::XMVECTOR& linear, const DirectX::XMVECTOR& angular) :
        Linear(linear), Angular(angular)
    {}

    DirectX::XMVECTOR Linear;   // 00
    DirectX::XMVECTOR Angular;  // 10
};
static_assert(sizeof(Velocities) == 0x20, "velocity pair size");

class Action : public Velocities
{
public:
    enum TYPE : std::uint32_t { kDefault, kSphere };

    explicit Action(const Velocities& velocities) : Velocities(velocities)
    {
        ParamA = g_empty_1a69700;
        SetType(g_empty_1a69700, kDefault);
    }

    Action(const Velocities& velocities, const DirectX::XMVECTOR& sphere);

private:
    // The first three lanes hold parameters. The last holds the action kind as integer bits.
    void SetType(const DirectX::XMVECTOR& parameters, TYPE type)
    {
        ParamA = DirectX::XMVectorPermute(parameters, DirectX::XMLoadInt(reinterpret_cast<const std::uint32_t*>(&type)), 0, 1, 2, 4);
    }

    DirectX::XMVECTOR ParamA;  // 20
};
static_assert(sizeof(Action) == 0x30, "action size");

class ActionArray
{
public:
    Action* Add(const DirectX::XMVECTOR& arLinear, const DirectX::XMVECTOR& arAngular);
    Action* Add(const DirectX::XMVECTOR& arLinear, const DirectX::XMVECTOR& arAngular,
        const DirectX::XMVECTOR& arSphere);

    DirectX::XMVECTOR* pBuffer;          // 00
    std::uint32_t      uiBufferSize;     // 08
    std::uint32_t      uiEffectiveSize;  // 0C
    std::uint32_t      uiCount;          // 10
};
static_assert(offsetof(ActionArray, uiBufferSize) == 0x08, "capacity offset");
static_assert(offsetof(ActionArray, uiEffectiveSize) == 0x0C, "used length offset");
static_assert(offsetof(ActionArray, uiCount) == 0x10, "action count offset");
static_assert(sizeof(ActionArray) == 0x18, "action array size");

}  // namespace BSCurrent
