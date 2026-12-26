// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the MenuLight layout is that of the CrashLogger PDB declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuLight, color, translate, radius, fade, castsShadows, light, last: CRASHLOGGER_PDB(59818@2026.10.24)
// AddLight, CreateMenuLights, BSLight: GUESS(low)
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

class MenuLight
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MenuLight(const NiColor& a_color, const NiPoint3& a_translate, float a_radius, float a_fade, bool a_castsShadows) :
        color(a_color), translate(a_translate), radius(a_radius), fade(a_fade), castsShadows(a_castsShadows), light(nullptr), last(nullptr)
    {
    }

    // Puts a_light at the end of the chain that starts here.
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
