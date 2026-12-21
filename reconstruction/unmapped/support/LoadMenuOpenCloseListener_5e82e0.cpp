// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x5e82e0 LoadMenuOpenCloseListener::ProcessEvent
// CI hash: 0x5e82e0 ?ProcessEvent@LoadMenuOpenCloseListener@@UEAAIPEBULoadMenuEvent@@PEAX@Z
// Adapted bodies: none
#include "LoadMenuOpenCloseListener_5e82e0.h"

// Fades the loading-menu sound category out on open or back in on close.
std::uint32_t LoadMenuOpenCloseListener::ProcessEvent(const LoadMenuEvent* a_event, void* a_source)
{
    (void)a_source;
    if (a_event->menuName == g_loadMenuStrings->loadingMenuName) {
        SoundCategoryObject* category = GetDefaultSoundCategory(0x8Du);
        if (a_event->opening) {
            std::uint16_t fade = ClampFadeSeconds(g_loadFadeOutSeconds);
            if (category != nullptr) {
                SoundCategoryHandle handle(&category->categoryData);
                handle.FadeOut(fade);
            }
        } else {
            std::uint16_t fade = ClampFadeSeconds(g_loadFadeInSeconds);
            if (category != nullptr) {
                SoundCategoryHandle handle(&category->categoryData);
                handle.FadeIn(fade);
            }
        }
    }
    return 0;
}
