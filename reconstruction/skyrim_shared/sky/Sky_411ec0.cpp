// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x411ec0 Sky::Update
// Adapted bodies: Sky::Update, from the sibling cited in the header (CC0-1.0)
// kSkyMemoryContext: GUESS(low); as in the merged bsmain/Main_65c0f0.h
#include "Sky_411ec0.h"

// Brings the sky up to date once per frame: the light of the room the camera is in, the weather, the wind, the moons and everything the sky draws.
void Sky::Update(float a_delta)
{
    constexpr std::uint32_t kSkyMemoryContext = 0x5D;

    AutoMemContext context(kSkyMemoryContext);
    if (!g_player3230778->parentCell) {
        return;
    }

    currentGameHour = g_calendar21a05d0->GetHour();

    ObjectRefHandle newRoom(g_invalidHandle219e55c);
    BSMultiBoundRoom* const cameraRoom = g_main3230530->GetCameraRootMultiBound();
    // The sibling also asks for the player's cell again once the room is known.
    if (cameraRoom && g_player3230778->parentCell) {
        g_player3230778->parentCell->GetRefMultiboundMap()->GetAt(cameraRoom, newRoom);
    }

    bool lightingReset = false;
    if (flags & kResetLighting) {
        previousRoom = ObjectRefHandle(g_invalidHandle219e55c);
        currentRoom = newRoom;
        lightingTransition = 0.0f;
        lightingTransitionTimer = 0.0f;
    } else if (flags & kKeepLightingTransition) {
        previousRoom = newRoom;
        currentRoom = newRoom;
        lightingTransitionTimer = 0.0f;
        g_lightingReset343635f = true;
        lightingReset = true;
        flags &= ~kKeepLightingTransition;
    } else {
        if (newRoom.handle != currentRoom.handle && lightingTransition == 0.0f) {
            previousRoom = currentRoom;
            currentRoom = newRoom;
            lightingTransition = 0.00001f;
        }
        if (lightingTransition > 0.0f) {
            lightingTransitionTimer += g_secondsSinceLastFrame3275608;
            const float share = ClampShare(lightingTransitionTimer / g_fLightingTransitionDuration209e7c0.GetFloat(), 0.0f, 1.0f);
            lightingTransition = (3.0f - 2.0f * share) * (share * share);
            if (lightingTransition >= 1.0f) {
                previousRoom = ObjectRefHandle(g_invalidHandle219e55c);
                lightingTransition = 0.0f;
                lightingTransitionTimer = 0.0f;
            }
        }
    }

    TESImageSpace* previousImageSpace;
    {
        const ObjectRefHandlePtr room(previousRoom);
        previousImageSpace = room ? room->extraList.GetRoomImageSpace() : nullptr;
    }
    TESImageSpace* currentImageSpace;
    {
        const ObjectRefHandlePtr room(currentRoom);
        currentImageSpace = room ? room->extraList.GetRoomImageSpace() : nullptr;
    }
    if (previousImageSpace || currentImageSpace || lightingReset) {
        const ImageSpaceBaseData* const previousData = previousImageSpace ? &previousImageSpace->data : g_tes32303b8->GetCurrentCell()->GetImageSpaceData2bf340();
        const ImageSpaceBaseData* const currentData = currentImageSpace ? &currentImageSpace->data : g_tes32303b8->GetCurrentCell()->GetImageSpaceData2bf340();
        if (lightingTransition > 0.0f) {
            TESImageSpace::SetBaseData(&g_imageSpaceData31df470, previousData, currentData, lightingTransition);
            g_imageSpaceManager33d40a0->Function14eeaf0(&g_imageSpaceData31df470);
        } else {
            g_imageSpaceManager33d40a0->Function14eeaf0(currentData);
        }
    }

    if (mode == Mode::kInterior && !g_saveLoadGame3223e18->GetGlobalFlag(BGSSaveLoadGame::kLoadingBit)) {
        UpdateInterior(a_delta);
        return;
    }

    HandleClimateChange();
    UpdateWeather();
    Function412df0();
    Function413a30();
    UpdateWind();
    UpdateSound();
    UpdateAurora();
    if (atmosphere) {
        atmosphere->Update(this, a_delta);
    }
    if (stars) {
        stars->Update(this, a_delta);
    }
    if (clouds) {
        clouds->Update(this, a_delta);
    }
    if (sun) {
        sun->Update(this, a_delta);
    }
    if (auroraRoot) {
        NiUpdateData updateData = { g_updateTime219e5f0, 1 };
        auroraRoot->Update(updateData);
    }
    Function4182d0();

    if (((flags & kUpdateMoonPhase) && lastMoonPhaseUpdate < g_calendar21a05d0->GetDaysPassed()) || g_saveLoadGame3223e18->GetGlobalFlag(BGSSaveLoadGame::kLoadingBit)) {
        const bool phaseChanged = Function40d370();
        if (masser && phaseChanged && masser->updateMoonTexture == Moon::UpdateStatus::kNotRequired) {
            masser->updateMoonTexture = g_saveLoadGame3223e18->GetGlobalFlag(BGSSaveLoadGame::kLoadingBit) ? Moon::UpdateStatus::kInitialize : Moon::UpdateStatus::kWhenCulled;
        }
        if (secunda && phaseChanged && secunda->updateMoonTexture == Moon::UpdateStatus::kNotRequired) {
            secunda->updateMoonTexture = g_saveLoadGame3223e18->GetGlobalFlag(BGSSaveLoadGame::kLoadingBit) ? Moon::UpdateStatus::kInitialize : Moon::UpdateStatus::kWhenCulled;
        }
        lastMoonPhaseUpdate = g_calendar21a05d0->GetDaysPassed();
    }
    if (masser) {
        masser->Update(this, a_delta);
    }
    if (secunda) {
        secunda->Update(this, a_delta);
    }
    if (precip) {
        precip->Update(a_delta);
    }

    if (flash > 0.0f) {
        flash = 1.0f - static_cast<float>(g_counterValue3275610 - flashTime) / (g_fWeatherFlashDuration209e748.GetFloat() * 1000.0f);
    }
    if (flash < 0.0f) {
        flash = 0.0f;
    }

    PublishSkyColor();
    flags &= ~(kUpdateAll | kUpdateWind);
}
