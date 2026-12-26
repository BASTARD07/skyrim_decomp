// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling sources and the pinned image listing, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the setting names are those the image gives them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98b520 UI3DSceneManager_98ad10::CreateMenuLights
// Adapted bodies: none
#include "MenuLight_98b520.h"

// The settings the lights are made from.
extern Setting iLoadingMenuShadowLightFlags;  // 0x20bbdd0
extern Setting fInventoryMenuLightX;
extern Setting fInventoryMenuLightY;
extern Setting fInventoryMenuLightZ;
extern Setting fInventoryLightDiffuseColorR;
extern Setting fInventoryLightDiffuseColorG;
extern Setting fInventoryLightDiffuseColorB;
extern Setting fInventoryLightRadius;
extern Setting fInventoryLightDimmerValue;
extern Setting fInventoryMenuLight2X;
extern Setting fInventoryMenuLight2Y;
extern Setting fInventoryMenuLight2Z;
extern Setting fInventoryLight2DiffuseColorR;
extern Setting fInventoryLight2DiffuseColorG;
extern Setting fInventoryLight2DiffuseColorB;
extern Setting fInventoryLight2Radius;
extern Setting fInventoryLight2DimmerValue;
extern Setting fBookLightX;
extern Setting fBookLightY;
extern Setting fBookLightZ;
extern Setting fBookLightDiffuseColorR;
extern Setting fBookLightDiffuseColorG;
extern Setting fBookLightDiffuseColorB;
extern Setting fBookLightRadius;
extern Setting fBookLightDimmerValue;
extern Setting fBookLight2X;
extern Setting fBookLight2Y;
extern Setting fBookLight2Z;
extern Setting fBookLight2DiffuseColorR;
extern Setting fBookLight2DiffuseColorG;
extern Setting fBookLight2DiffuseColorB;
extern Setting fBookLight2Radius;
extern Setting fBookLight2DimmerValue;
extern Setting fUIPlayerSceneLightX;
extern Setting fUIPlayerSceneLightY;
extern Setting fUIPlayerSceneLightZ;
extern Setting fUIPlayerSceneLightDiffuseColorR;
extern Setting fUIPlayerSceneLightDiffuseColorG;
extern Setting fUIPlayerSceneLightDiffuseColorB;
extern Setting fUIPlayerSceneLightRadius;
extern Setting fUIPlayerSceneLightDimmerValue;
extern Setting fUIPlayerSceneLight2X;
extern Setting fUIPlayerSceneLight2Y;
extern Setting fUIPlayerSceneLight2Z;
extern Setting fUIPlayerSceneLight2DiffuseColorR;
extern Setting fUIPlayerSceneLight2DiffuseColorG;
extern Setting fUIPlayerSceneLight2DiffuseColorB;
extern Setting fUIPlayerSceneLight2Radius;
extern Setting fUIPlayerSceneLight2DimmerValue;
extern Setting fUIPlayerSceneLight3X;
extern Setting fUIPlayerSceneLight3Y;
extern Setting fUIPlayerSceneLight3Z;
extern Setting fUIPlayerSceneLight3DiffuseColorR;
extern Setting fUIPlayerSceneLight3DiffuseColorG;
extern Setting fUIPlayerSceneLight3DiffuseColorB;
extern Setting fUIPlayerSceneLight3Radius;
extern Setting fUIPlayerSceneLight3DimmerValue;
extern Setting fUIRaceSexLightX;
extern Setting fUIRaceSexLightY;
extern Setting fUIRaceSexLightZ;
extern Setting fUIRaceSexLightDiffuseColorR;
extern Setting fUIRaceSexLightDiffuseColorG;
extern Setting fUIRaceSexLightDiffuseColorB;
extern Setting fUIRaceSexLightRadius;
extern Setting fUIRaceSexLightDimmerValue;
extern Setting fUIRaceSexLight2X;
extern Setting fUIRaceSexLight2Y;
extern Setting fUIRaceSexLight2Z;
extern Setting fUIRaceSexLight2DiffuseColorR;
extern Setting fUIRaceSexLight2DiffuseColorG;
extern Setting fUIRaceSexLight2DiffuseColorB;
extern Setting fUIRaceSexLight2Radius;
extern Setting fUIRaceSexLight2DimmerValue;
extern Setting fLockpickLightX;
extern Setting fLockpickLightY;
extern Setting fLockpickLightZ;
extern Setting fLockpickLightDiffuseColorR;
extern Setting fLockpickLightDiffuseColorG;
extern Setting fLockpickLightDiffuseColorB;
extern Setting fLockpickLightRadius;
extern Setting fLockpickLightDimmerValue;

// Builds the eight entries of the light table: a chain of lights for each menu that has a scene of its own.
void UI3DSceneManager_98ad10::CreateMenuLights()
{
    AutoMemContext context(kMenuLightMemoryContext);

    menuLights.SetSize(8);
    for (std::uint32_t i = 0; i < 8; ++i) {
        menuLights[i] = nullptr;
    }

    MenuLight* inventory = new MenuLight(NiColor(fInventoryLightDiffuseColorR.GetFloat(), fInventoryLightDiffuseColorG.GetFloat(), fInventoryLightDiffuseColorB.GetFloat()),
        NiPoint3(fInventoryMenuLightX.GetFloat(), fInventoryMenuLightY.GetFloat(), fInventoryMenuLightZ.GetFloat()),
        fInventoryLightRadius.GetFloat(), fInventoryLightDimmerValue.GetFloat(), false);
    MenuLight* inventoryFill = new MenuLight(NiColor(fInventoryLight2DiffuseColorR.GetFloat(), fInventoryLight2DiffuseColorG.GetFloat(), fInventoryLight2DiffuseColorB.GetFloat()),
        NiPoint3(fInventoryMenuLight2X.GetFloat(), fInventoryMenuLight2Y.GetFloat(), fInventoryMenuLight2Z.GetFloat()),
        fInventoryLight2Radius.GetFloat(), fInventoryLight2DimmerValue.GetFloat(), false);
    inventory->AddLight(inventoryFill);
    menuLights[1] = inventory;

    MenuLight* book = new MenuLight(NiColor(fBookLightDiffuseColorR.GetFloat(), fBookLightDiffuseColorG.GetFloat(), fBookLightDiffuseColorB.GetFloat()),
        NiPoint3(fBookLightX.GetFloat(), fBookLightY.GetFloat(), fBookLightZ.GetFloat()),
        fBookLightRadius.GetFloat(), fBookLightDimmerValue.GetFloat(), false);
    MenuLight* bookFill = new MenuLight(NiColor(fBookLight2DiffuseColorR.GetFloat(), fBookLight2DiffuseColorG.GetFloat(), fBookLight2DiffuseColorB.GetFloat()),
        NiPoint3(fBookLight2X.GetFloat(), fBookLight2Y.GetFloat(), fBookLight2Z.GetFloat()),
        fBookLight2Radius.GetFloat(), fBookLight2DimmerValue.GetFloat(), false);
    book->AddLight(bookFill);
    menuLights[3] = book;

    const std::uint32_t shadowFlags = iLoadingMenuShadowLightFlags.settingValue.i;
    // One bit of the setting for each of the three lights, counted as they are made: does it cast a shadow?
    std::uint32_t lightIndex = 0;
    MenuLight* scene = new MenuLight(NiColor(fUIPlayerSceneLightDiffuseColorR.GetFloat(), fUIPlayerSceneLightDiffuseColorG.GetFloat(), fUIPlayerSceneLightDiffuseColorB.GetFloat()),
        NiPoint3(fUIPlayerSceneLightX.GetFloat(), fUIPlayerSceneLightY.GetFloat(), fUIPlayerSceneLightZ.GetFloat()),
        fUIPlayerSceneLightRadius.GetFloat(), fUIPlayerSceneLightDimmerValue.GetFloat(), (shadowFlags & (1 << lightIndex++)) != 0);
    MenuLight* sceneFill = new MenuLight(NiColor(fUIPlayerSceneLight2DiffuseColorR.GetFloat(), fUIPlayerSceneLight2DiffuseColorG.GetFloat(), fUIPlayerSceneLight2DiffuseColorB.GetFloat()),
        NiPoint3(fUIPlayerSceneLight2X.GetFloat(), fUIPlayerSceneLight2Y.GetFloat(), fUIPlayerSceneLight2Z.GetFloat()),
        fUIPlayerSceneLight2Radius.GetFloat(), fUIPlayerSceneLight2DimmerValue.GetFloat(), (shadowFlags & (1 << lightIndex++)) != 0);
    MenuLight* sceneBack = new MenuLight(NiColor(fUIPlayerSceneLight3DiffuseColorR.GetFloat(), fUIPlayerSceneLight3DiffuseColorG.GetFloat(), fUIPlayerSceneLight3DiffuseColorB.GetFloat()),
        NiPoint3(fUIPlayerSceneLight3X.GetFloat(), fUIPlayerSceneLight3Y.GetFloat(), fUIPlayerSceneLight3Z.GetFloat()),
        fUIPlayerSceneLight3Radius.GetFloat(), fUIPlayerSceneLight3DimmerValue.GetFloat(), (shadowFlags & (1 << lightIndex++)) != 0);
    scene->AddLight(sceneFill);
    sceneFill->AddLight(sceneBack);
    menuLights[4] = scene;

    MenuLight* raceSex = new MenuLight(NiColor(fUIRaceSexLightDiffuseColorR.GetFloat(), fUIRaceSexLightDiffuseColorG.GetFloat(), fUIRaceSexLightDiffuseColorB.GetFloat()),
        NiPoint3(fUIRaceSexLightX.GetFloat(), fUIRaceSexLightY.GetFloat(), fUIRaceSexLightZ.GetFloat()),
        fUIRaceSexLightRadius.GetFloat(), fUIRaceSexLightDimmerValue.GetFloat(), false);
    MenuLight* raceSexFill = new MenuLight(NiColor(fUIRaceSexLight2DiffuseColorR.GetFloat(), fUIRaceSexLight2DiffuseColorG.GetFloat(), fUIRaceSexLight2DiffuseColorB.GetFloat()),
        NiPoint3(fUIRaceSexLight2X.GetFloat(), fUIRaceSexLight2Y.GetFloat(), fUIRaceSexLight2Z.GetFloat()),
        fUIRaceSexLight2Radius.GetFloat(), fUIRaceSexLight2DimmerValue.GetFloat(), false);
    raceSex->AddLight(raceSexFill);
    menuLights[5] = raceSex;

    MenuLight* lockpick = new MenuLight(NiColor(fLockpickLightDiffuseColorR.GetFloat(), fLockpickLightDiffuseColorG.GetFloat(), fLockpickLightDiffuseColorB.GetFloat()),
        NiPoint3(fLockpickLightX.GetFloat(), fLockpickLightY.GetFloat(), fLockpickLightZ.GetFloat()),
        fLockpickLightRadius.GetFloat(), fLockpickLightDimmerValue.GetFloat(), false);
    menuLights[7] = lockpick;
}
