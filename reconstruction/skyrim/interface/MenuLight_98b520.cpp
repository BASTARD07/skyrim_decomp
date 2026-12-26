// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling sources and the pinned image listing, some of them through bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_965d00.h, gamebryo/nimain/NiColor_ef2e80.h, bsinput/SixaxisEvent_7b1380.h and skyrim/interface/UI3DSceneManager_98ad10.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MenuLight layout is that of the CrashLogger PDB declarations, the setting names are those the image gives them.
// 0x98b520 UI3DSceneManager_98ad10::CreateMenuLights
// CI hash: 0x98b520 ?CreateMenuLights@UI3DSceneManager_98ad10@@QEAAXXZ
// Adapted bodies: none
#include "MenuLight_98b520.h"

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
