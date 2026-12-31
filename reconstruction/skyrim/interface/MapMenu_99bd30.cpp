// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; solved units of this project; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99bd30 MapMenu::AdvanceMovie
// Adapted bodies: none in this file
#include "MapMenu_99bd30.h"

// Runs the map for one frame: keeps the cursor in step with the local map, sets up the scene and the camera when the
// map has just been opened, then moves the camera and tells the movie.
void MapMenu::AdvanceMovie(float a_interval, std::uint32_t a_currentTime)
{
    IMenu::AdvanceMovie(a_interval, a_currentTime);
    localMapMenu.Function993260();
    if (localMapMenu.shown && localMapMenu.pending == ShowsCursor()) {
        sub_1408E5900(!localMapMenu.pending);
    }
    Function99d820(a_interval);

    g_fadeEnabled20d663c = false;
    g_fadeNodes20d663d = false;
    g_counter33d3c84 = 0;

    const Sky* const sky = g_tes32303b8->sky;
    if (unk3058B) {
        if (sky) {
            unk30584 = g_waterSystem21a05e8->playerUnderwater;
            g_33d4c10 = true;
            Function14ebf00(false);
            g_main3230530->Function65c8f0()->SetRoomRoot(nullptr);
            g_tes32303b8->unk135 = true;
            g_waterSystem21a05e8->worldSpace = worldSpace;
            g_waterSystem21a05e8->playerUnderwater = false;
            Function9a00a0();
        }

        g_worldSceneGraph3230740->sub_1405C0090(g_fMapMenuNearClipPlane20bc498.GetFloat());
        g_worldSceneGraph3230740->sub_1405C00C0(kMapFarDistance);
        g_worldSceneGraph3230740->SetFOV(g_fDefaultFOV20d6b80.GetFloat(), true, nullptr, false);
        unk3058D = camera.sub_1408DF420(playerMarkerPosition, static_cast<NiCamera*>(GetChildAt(g_worldSceneGraph3230740.get(), 0)));
        if (!unk3058D) {
            Function99a280();
        }

        NiPoint3           position = playerMarkerPosition;
        const ObjectRefPtr cameraRoot(cameraRootRef);
        if (cameraRoot && cameraRootRef.handle != g_playerHandle3230774.handle && !cameraRoot->IsInInteriorOrOutsideWorld()) {
            position = camera.GetTargetPosition(cameraRootRef);
        }
        camera.Unk_03(static_cast<NiCamera*>(GetChildAt(g_worldSceneGraph3230740.get(), 0)), position);
        Function99d2d0();

        GFxValue& movieObject = mapMovie;  // the same step as in the merged MapMenu_99e640.cpp
        if (movieObject.IsObject()) {
            const GFxValue argument(unk3058D);
            movieObject.Invoke(g_methodName1987380, nullptr, &argument, 1);
        }
        Function153d830();
    }

    NiPointer<NiNode> cameraNode;
    unk3058B = !camera.GetNode(cameraNode);
    if (!g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->console)) {
        camera.sub_1408DF1C0(a_interval);
    }
    Function9a0760();
    if (uiMovie._ptr && cameraNode) {
        GFxValue result;
        uiMovie->Invoke(g_methodName19873a0, &result, nullptr, 0);
        if (result.boolean) {
            uiMovie->Invoke(g_methodName19873c0, nullptr, nullptr, 0);
        } else {
            Function99dac0();
        }
    }
    RefreshPickTarget();
}
