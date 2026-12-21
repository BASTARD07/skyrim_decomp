// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LoadMenuOpenCloseListener: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadMenuStringHolder, LoadMenuStringHolder::unk00, LoadMenuStringHolder::loadingMenuName, LoadMenuEvent, LoadMenuEvent::menuName, LoadMenuEvent::opening, SoundCategoryObject, SoundCategoryObject::unk00, SoundCategoryObject::categoryData, SoundCategoryHandle, SoundCategoryHandle::data, SoundCategoryHandle::FadeOut, SoundCategoryHandle::FadeIn, g_loadMenuStrings, g_loadFadeOutSeconds, g_loadFadeInSeconds, GetDefaultSoundCategory, ClampFadeSeconds, LoadMenuOpenCloseListener::ProcessEvent, a_event, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadMenuStringHolder
{
    std::uint8_t unk00[0xE8];     // 00
    const char* loadingMenuName;  // E8
};
static_assert(offsetof(LoadMenuStringHolder, loadingMenuName) == 0xE8, "LoadMenuStringHolder::loadingMenuName offset");

struct LoadMenuEvent
{
    const char* menuName;  // 00
    bool opening;          // 08
};
static_assert(offsetof(LoadMenuEvent, opening) == 0x08, "LoadMenuEvent::opening offset");

struct SoundCategoryObject
{
    std::uint8_t unk00[0x30];  // 00
    std::uint64_t categoryData; // 30
};
static_assert(offsetof(SoundCategoryObject, categoryData) == 0x30, "SoundCategoryObject::categoryData offset");

struct SoundCategoryHandle
{
    explicit SoundCategoryHandle(void* a_data);
    void FadeOut(std::uint16_t a_fadeMs);
    void FadeIn(std::uint16_t a_fadeMs);

    void* data;  // 00
};
static_assert(sizeof(SoundCategoryHandle) == 0x08, "SoundCategoryHandle size");

extern LoadMenuStringHolder* g_loadMenuStrings;
extern float g_loadFadeOutSeconds;
extern float g_loadFadeInSeconds;

SoundCategoryObject* GetDefaultSoundCategory(std::uint32_t a_index);
std::uint16_t ClampFadeSeconds(float a_seconds);

class LoadMenuOpenCloseListener
{
public:
    virtual ~LoadMenuOpenCloseListener();
    virtual std::uint32_t ProcessEvent(const LoadMenuEvent* a_event, void* a_source);
};
