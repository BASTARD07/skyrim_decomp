// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling sources and the pinned image listing, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the MenuLight layout is that of the CrashLogger PDB declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuLight, color, translate, radius, fade, castsShadows, light, last: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// kMenuLightMemoryContext: OBSERVED; the number the function stores as the thread's allocation context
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
    // The image also has this body on its own at 0x98c2c0 (matched as Function98c2c0 in
    // unmapped/support/FreeFunction_98c2c0.h, on a stand-in node); it is a member here because its test is expanded in place.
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
