// Source exposure: mixed (community declarations; a sibling body named in the header; merged headers; the pinned image listing).
// Code origin: written from the listing; names and the sort as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x657c90 Main::Function657c90
// Adapted bodies: the sort helpers, see the header
#include "Main_657c90.h"

// Prepares the scene for drawing a frame: camera, bounds, sky and the state the passes read. Returns the sun, or null when none is drawn.
Sun* Main::Function657c90()
{
    g_worldSceneGraph3230740->camera->port = g_defaultPort20d6868;
    Function14eca60();
    Function1537a20(g_playerCamera31a5478->GetWorldFOV());
    if (unk1D8) {
        g_worldSceneGraph3230740->camera->port = NiRect<float>{ 0.0f, 1.0f, 1.0f, 0.0f };
    }

    NiCamera* const camera = g_worldSceneGraph3230740->camera;
    const NiBound& playerBound = g_player3230778->Get3D1(false)->worldBound;
    g_worldBound20d69dc.SetCenterAndRadius(playerBound.GetCenter(), playerBound.GetRadius());

    if (g_bPreCullActors20b5df8.data.b) {
        static HighActorCuller culler;
        culler.Function73c720(camera);
    }

    // The sky and the weather stay around the viewer.
    g_skyNode->local.translate = GetChildAt(g_worldSceneGraph3230740, 0)->local.translate;
    NiUpdateData skyUpdate = { 0.0f, 0 };
    g_skyNode->UpdateObjectUpwards(skyUpdate);
    g_weatherNode->local.translate = GetChildAt(g_worldSceneGraph3230740, 0)->local.translate;
    NiUpdateData weatherUpdate = { g_updateTime219e5f0, 1 };
    g_weatherNode->UpdateObjectUpwards(weatherUpdate);

    g_flag33d4c12 = g_bEnableBoundingVolumeOcclusion20b5d20.data.b;
    g_flag33d4c13 = true;
    g_flag33d4c14 = g_bDisplayBoundingVolumes20b5d08.data.b;
    g_flag33d3da5 = false;

    Sun* sun = nullptr;
    const Sky* const sky = g_tes32303b8->sky;
    if (sky && sky->sun && (sky->mode == Sky::Mode::kSkyDomeOnly || sky->mode == Sky::Mode::kFull)) {
        sun = sky->sun;
    }

    g_boundsMin3698b38 = g_noPoint20ced88;
    g_boundsMax3698b48 = -g_noPoint20ced88;

    SceneState34362c0* const state = GetSceneState1537410();
    state->firstPersonRoot = g_player3230778->Get3D1(true);
    state->thirdPersonRoot = g_player3230778->Get3D1(false);
    state->worldRoot = g_worldSceneGraph3230740;
    SetCameraPos(g_worldSceneGraph3230740->camera->world.translate);
    state->shadowSceneNode = g_shadowSceneNode20d68b0;
    state->sun = sun;
    state->firstPersonFOV = g_playerCamera31a5478->GetFirstPersonFOV();
    state->worldFOV = g_playerCamera31a5478->GetWorldFOV();
    state->inKillCam = g_vats31a5720->VATSMode == VATS::VATS_MODE::kKillCam;
    g_playerCamera31a5478->GetFirstPersonNodePosition_14084B030(state->cameraPosition);
    const bool noSky = g_tes32303b8->interiorCell || (g_tes32303b8->GetWorldSpace()->flags & TESWorldSpace::kFixedDimensions) ||
                       g_tes32303b8->GetWorldSpace()->HasNoSky30dd90();
    state->noSky = noSky;

    if (g_focusShadowsEnabled20d6810) {
        // Under the open sky the sun can cast focus shadows; elsewhere a fitting light is needed.
        bool canCast = !noSky;
        if (!canCast) {
            ShadowSceneNode* const shadowSceneNode = g_shadowSceneNode20d68b0;
            for (std::uint32_t i = 0; i < shadowSceneNode->GetShadowLightCount() && !canCast; ++i) {
                if (shadowSceneNode->GetShadowCasterLightByIndex(i)->GetIsFrustumOrDirectionalLight()) {
                    canCast = true;
                }
            }
        }
        if (canCast) {
            SortActorsNearPlayer(g_fMaxFocusShadowMapDistance20d9190.data.f);
            Function65a400();
        }
    }
    return sun;
}
