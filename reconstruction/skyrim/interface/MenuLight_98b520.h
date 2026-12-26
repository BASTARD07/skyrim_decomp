// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling sources and the pinned image listing, some of them through bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_965d00.h, gamebryo/nimain/NiColor_ef2e80.h, bsinput/SixaxisEvent_7b1380.h and skyrim/interface/UI3DSceneManager_98ad10.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MenuLight layout is that of the CrashLogger PDB declarations, the setting names are those the image gives them.
// color, translate, radius, fade, castsShadows, light, last: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMenuLightMemoryContext: OBSERVED; the number the function stores as the thread's allocation context
// iLoadingMenuShadowLightFlags, fInventoryMenuLightX, fInventoryMenuLightY, fInventoryMenuLightZ, fInventoryLightDiffuseColorR, fInventoryLightDiffuseColorG, fInventoryLightDiffuseColorB, fInventoryLightRadius, fInventoryLightDimmerValue, fInventoryMenuLight2X, fInventoryMenuLight2Y, fInventoryMenuLight2Z, fInventoryLight2DiffuseColorR, fInventoryLight2DiffuseColorG, fInventoryLight2DiffuseColorB, fInventoryLight2Radius, fInventoryLight2DimmerValue, fBookLightX, fBookLightY, fBookLightZ, fBookLightDiffuseColorR, fBookLightDiffuseColorG, fBookLightDiffuseColorB, fBookLightRadius, fBookLightDimmerValue, fBookLight2X, fBookLight2Y, fBookLight2Z, fBookLight2DiffuseColorR, fBookLight2DiffuseColorG, fBookLight2DiffuseColorB, fBookLight2Radius, fBookLight2DimmerValue, fUIPlayerSceneLightX, fUIPlayerSceneLightY, fUIPlayerSceneLightZ, fUIPlayerSceneLightDiffuseColorR, fUIPlayerSceneLightDiffuseColorG, fUIPlayerSceneLightDiffuseColorB, fUIPlayerSceneLightRadius, fUIPlayerSceneLightDimmerValue, fUIPlayerSceneLight2X, fUIPlayerSceneLight2Y, fUIPlayerSceneLight2Z, fUIPlayerSceneLight2DiffuseColorR, fUIPlayerSceneLight2DiffuseColorG, fUIPlayerSceneLight2DiffuseColorB, fUIPlayerSceneLight2Radius, fUIPlayerSceneLight2DimmerValue, fUIPlayerSceneLight3X, fUIPlayerSceneLight3Y, fUIPlayerSceneLight3Z, fUIPlayerSceneLight3DiffuseColorR, fUIPlayerSceneLight3DiffuseColorG, fUIPlayerSceneLight3DiffuseColorB, fUIPlayerSceneLight3Radius, fUIPlayerSceneLight3DimmerValue, fUIRaceSexLightX, fUIRaceSexLightY, fUIRaceSexLightZ, fUIRaceSexLightDiffuseColorR, fUIRaceSexLightDiffuseColorG, fUIRaceSexLightDiffuseColorB, fUIRaceSexLightRadius, fUIRaceSexLightDimmerValue, fUIRaceSexLight2X, fUIRaceSexLight2Y, fUIRaceSexLight2Z, fUIRaceSexLight2DiffuseColorR, fUIRaceSexLight2DiffuseColorG, fUIRaceSexLight2DiffuseColorB, fUIRaceSexLight2Radius, fUIRaceSexLight2DimmerValue, fLockpickLightX, fLockpickLightY, fLockpickLightZ, fLockpickLightDiffuseColorR, fLockpickLightDiffuseColorG, fLockpickLightDiffuseColorB, fLockpickLightRadius, fLockpickLightDimmerValue: OBSERVED; the names the image gives these settings
// SetSize, context, inventory, inventoryFill, book, bookFill, shadowFlags, lightIndex, scene, sceneFill, sceneBack, raceSex, raceSexFill, lockpick: GUESS(low)
// AutoMemContext, MemoryManager, Instance, Allocate, Setting, settingValue, i, GetFloat, NiColor, NiPoint3, UI3DSceneManager_98ad10, MenuLight: from bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_965d00.h, gamebryo/nimain/NiColor_ef2e80.h, bsinput/SixaxisEvent_7b1380.h and skyrim/interface/UI3DSceneManager_98ad10.h, labelled there
// AddLight, a_light, a_color, a_translate, a_radius, a_fade, a_castsShadows, a_size: GUESS(low)
// A light of the menu scene and the manager's table of them.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsmain/Setting_965d00.h"
#include "../../gamebryo/nimain/NiColor_ef2e80.h"
#include "../../bsinput/SixaxisEvent_7b1380.h"
#include "UI3DSceneManager_98ad10.h"

class BSLight;

// The memory context in force while the table is built.
constexpr std::uint32_t kMenuLightMemoryContext = 0x46;

class MenuLight
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MenuLight(const NiColor& a_color, const NiPoint3& a_translate, float a_radius, float a_fade, bool a_castsShadows) :
        color(a_color), translate(a_translate), radius(a_radius), fade(a_fade), castsShadows(a_castsShadows), light(nullptr), last(nullptr)
    {
    }

    // Hands a_light on down the chain that hangs on last, then hangs it on this link too.
    // The image also has this body on its own at 0x98c2c0, a function this project has matched on a stand-in node
    // under unmapped/support; it is a member here because its test is expanded in place.
    void AddLight(MenuLight* a_light)
    {
        if (last) {
            last->AddLight(a_light);
        }
        last = a_light;
    }

    NiColor    color;         // 00
    NiPoint3   translate;     // 0C
    float      radius;        // 18
    float      fade;          // 1C
    bool       castsShadows;  // 20
    BSLight*   light;         // 28
    MenuLight* last;          // 30
};
static_assert(sizeof(MenuLight) == 0x38, "MenuLight size");

// The settings the lights are made from.
// The bits that say which lights of the player scene cast a shadow.
extern Setting iLoadingMenuShadowLightFlags;  // at 0x20bbdd0, the shadow bits of the lights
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
