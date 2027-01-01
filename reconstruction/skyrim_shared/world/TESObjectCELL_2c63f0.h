// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: the render test follows the cited siblings; offsets, sizes, limits and globals from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::RENDER_DATA::RENDER_DATA (momusdigital/f4_decomp@ac7151ed, CC0-1.0); BSShaderManager::UpdateTimers (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); MakeXRotation and MakeZRotation as in the merged skyrim/camera/MapCamera_996740.h and unmapped/support/FreeFunction_120e350.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_f_o2_mnipoint3copy-nipoint4.cpp:119 (the limits)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/main.cpp:677 (UpdateTimers)
// TESObjectCELL::RENDER_DATA, TESObjectCELL::RENDER_FAILURE_DATA, TESObjectCELL::RENDER_TEST_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the accumulated time takes eight bytes here
// BSShaderManager::UpdateTimers: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); this build also adds the last step to a running sum
// Main, ShadowSceneNode, BSShaderAccumulator, BSShaderManager, SceneGraph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the merged headers of these classes bring their own NiPoint3 or NiPointer
// BSShaderManager::State, BSShaderTimerMode, kDelta, kTotal, shadowSceneNode, timerValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MakeXRotation, MakeZRotation: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); methods of the matrix there
// Main::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// g_worldSceneGraph3230740, g_main3230530, g_accumulator3436230, g_shaderState, CountLitShadowLights: GUESS(low); the names of the merged units
// geometryCount, triangleCount (in BSShaderAccumulator), kAccumulatedDelta, g_timerFunction33d3d08, TimerFunction, kDegreesToRadians: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "NiNode_2b9750.h"
#include "TESObjectCELL_2d94b0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

constexpr float kDegreesToRadians = 0.0174532925f;

// Makes a rotation about the X axis.
inline void MakeXRotation(NiMatrix3& a_matrix, float a_angle)
{
    const float sine = std::sin(a_angle);
    const float cosine = std::cos(a_angle);
    a_matrix.entry[0][0] = 1.0f;
    a_matrix.entry[0][1] = 0.0f;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = 0.0f;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = sine;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = -sine;
    a_matrix.entry[2][2] = cosine;
}

// Makes a rotation about the Z axis.
inline void MakeZRotation(NiMatrix3& a_matrix, float a_angle)
{
    const float sine = std::sin(a_angle);
    const float cosine = std::cos(a_angle);
    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// The root of a scene. Its first child carries the camera.
class SceneGraph : public NiNode
{
};

// The root of the lit scene.
class ShadowSceneNode : public NiNode
{
public:
    std::uint16_t CountLitShadowLights();  // callee at 0x150fe20
};

// Collects what a picture draws. Partial view: only the two counts of the last picture.
class BSShaderAccumulator
{
public:
    std::uint8_t  unk000[0xBC];   // 000
    std::uint32_t geometryCount;  // 0BC
    std::uint32_t triangleCount;  // 0C0
};
static_assert(offsetof(BSShaderAccumulator, geometryCount) == 0xBC, "BSShaderAccumulator::geometryCount offset");

class Main
{
public:
    void Render();  // callee at 0x6565b0
};

// Gives the present value of a timer.
using TimerFunction = float (*)(std::int32_t a_timer, bool a_step);

extern NiPointer<SceneGraph> g_worldSceneGraph3230740;  // data at 0x3230740
extern Main*                 g_main3230530;             // data at 0x3230530
extern BSShaderAccumulator*  g_accumulator3436230;      // data at 0x3436230
extern TimerFunction         g_timerFunction33d3d08;    // data at 0x33d3d08

class BSShaderManager
{
public:
    enum BSShaderTimerMode
    {
        kDelta = 1,
        kAccumulatedDelta = 4,
        kTotal = 5
    };

    // The state shared by all shaders. Partial view: the first two members.
    struct State
    {
        ShadowSceneNode* shadowSceneNode[4];   // 000
        float            timerValues[kTotal];  // 020
    };

    static void UpdateTimers(bool a_step);
};
static_assert(offsetof(BSShaderManager::State, timerValues) == 0x20, "BSShaderManager::State::timerValues offset");

extern BSShaderManager::State g_shaderState;  // data at 0x20d68b0

// Reads the timers of the game, or zero without a game to ask, and adds the last step to the running sum.
inline void BSShaderManager::UpdateTimers(bool a_step)
{
    for (int i = 0; i < kAccumulatedDelta; ++i) {
        g_shaderState.timerValues[i] = g_timerFunction33d3d08 ? g_timerFunction33d3d08(i, a_step) : 0.0f;
    }
    g_shaderState.timerValues[kAccumulatedDelta] += g_shaderState.timerValues[kDelta];
}

// What one picture costs. The initial values are the usual limits.
struct TESObjectCELL::RENDER_DATA
{
    RENDER_DATA() :
        geometryCount(1200), triangleCount(800000), newRenderPassCount(100), activeLights(15), totalTime(0xFFFFFFFF), accumulateTime(8)
    {
    }

    std::uint32_t geometryCount;       // 00
    std::uint32_t triangleCount;       // 04
    std::uint32_t newRenderPassCount;  // 08
    std::uint32_t activeLights;        // 0C
    std::uint64_t totalTime;           // 10, in milliseconds
    std::uint64_t accumulateTime;      // 18, in milliseconds
};
static_assert(sizeof(TESObjectCELL::RENDER_DATA) == 0x20, "RENDER_DATA size");

// A picture that costs too much, and where it was taken.
struct TESObjectCELL::RENDER_FAILURE_DATA
{
    RENDER_DATA    renderData;  // 00
    TESObjectCELL* testCell;    // 20
    NiPoint3       testPos;     // 28
    NiMatrix3      testRot;     // 34
};
static_assert(offsetof(TESObjectCELL::RENDER_FAILURE_DATA, testRot) == 0x34, "RENDER_FAILURE_DATA::testRot offset");
static_assert(sizeof(TESObjectCELL::RENDER_FAILURE_DATA) == 0x58, "RENDER_FAILURE_DATA size");

// The limits of a test and whom to tell about a picture beyond them.
struct TESObjectCELL::RENDER_TEST_DATA
{
    using FailureCallback = void (*)(RENDER_FAILURE_DATA* a_failure, void* a_data);

    RENDER_DATA     thresholds;           // 00
    FailureCallback failureCallback;      // 20
    void*           failureCallbackData;  // 28
};
static_assert(sizeof(TESObjectCELL::RENDER_TEST_DATA) == 0x30, "RENDER_TEST_DATA size");
