// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: adapted from the cited siblings; offsets, types and the counts of the picture from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c63f0 TESObjectCELL::RenderTestPos
// 0x2c67c0 TESObjectCELL::RenderTestPosRot
// Adapted bodies: TESObjectCELL::RenderTestPos (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESObjectCELL::RenderTestPosRot (momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:9598 (RenderTestPos), :16200 (RenderTestPosRot)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_f_o2_mnipoint3copy-nipoint4.cpp:154 (RenderTestPosRot)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_e_o2.cpp:458 (RenderTestPos)
// TESObjectCELL::RenderTestPos, TESObjectCELL::RenderTestPosRot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2c63f0.h"

// Draws the world in eight directions at each of three pitches: 45 degrees to one side, level, and 45 degrees to the other side.
bool TESObjectCELL::RenderTestPos(TESObjectCELL* a_cell, const NiPoint3& a_position, RENDER_TEST_DATA* a_testData)
{
    bool passed = true;
    int  xAngle = 45;
    for (int i = 0; i < 3; ++i) {
        NiMatrix3 xRotation;
        MakeXRotation(xRotation, xAngle * kDegreesToRadians);
        xAngle -= 45;

        int zAngle = 0;
        for (int j = 0; j < 8; ++j) {
            NiMatrix3 zRotation;
            MakeZRotation(zRotation, zAngle * kDegreesToRadians);
            zAngle += 45;
            if (!RenderTestPosRot(a_cell, a_position, zRotation * xRotation, a_testData)) {
                passed = false;
            }
        }
    }
    return passed;
}

// Moves the camera of the world to a position, draws one picture and compares what it costs with the limits. A picture beyond a limit is
// reported to the callback of the test.
bool TESObjectCELL::RenderTestPosRot(TESObjectCELL* a_cell, const NiPoint3& a_position, const NiMatrix3& a_rotation, RENDER_TEST_DATA* a_testData)
{
    const SceneGraph* worldRoot = g_worldSceneGraph3230740;
    worldRoot->GetAt(0)->SetTranslate(a_position);
    worldRoot->GetAt(0)->SetRotate(a_rotation);
    NiUpdateData updateData;
    worldRoot->GetAt(0)->UpdateObjectUpwards(updateData);

    const std::uint32_t startTime = GetTickCount();
    g_main3230530->Render();
    const BSShaderAccumulator* accumulator = g_accumulator3436230;
    BSShaderManager::UpdateTimers(true);

    RENDER_FAILURE_DATA failure;
    failure.renderData.totalTime = GetTickCount() - startTime;
    failure.renderData.geometryCount = accumulator->geometryCount;
    failure.renderData.triangleCount = accumulator->triangleCount;
    failure.renderData.activeLights = g_shaderState.shadowSceneNode[0]->CountLitShadowLights();

    // NOTE: original compares the count of new render passes and the time to accumulate although nothing measures them; both keep their
    // initial values, as in the cited siblings.
    bool failed = false;
    if (failure.renderData.geometryCount > a_testData->thresholds.geometryCount) {
        failed = true;
    } else if (failure.renderData.triangleCount > a_testData->thresholds.triangleCount) {
        failed = true;
    } else if (failure.renderData.newRenderPassCount > a_testData->thresholds.newRenderPassCount) {
        failed = true;
    } else if (failure.renderData.activeLights > a_testData->thresholds.activeLights) {
        failed = true;
    } else if (failure.renderData.accumulateTime > a_testData->thresholds.accumulateTime) {
        failed = true;
    } else if (failure.renderData.totalTime > a_testData->thresholds.totalTime) {
        failed = true;
    }

    if (failed && a_testData->failureCallback) {
        failure.testCell = a_cell;
        failure.testPos = a_position;
        failure.testRot = a_rotation;
        a_testData->failureCallback(&failure, a_testData->failureCallbackData);
    }
    return !failed;
}
