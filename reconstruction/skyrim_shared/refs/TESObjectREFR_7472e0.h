// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::Function7472e0, TESObjectREFR::GetCurrentLocation, BGSLocation, RefObj, Handle, HC_530680, HC_530680::HC_530680, g_event20b3a80: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BGSLocation;

struct RefObj
{
    std::uint8_t  unk00[0x28];
    std::uint32_t flags;    // 28
};

struct Handle
{
    std::uint32_t val;
};

// Stand-in for the pointer-handle constructor at 0x530680: two object handles, two payload
// pointers and a trailing word.
struct HC_530680
{
    Handle        h0;    // 00
    Handle        h4;    // 04
    void*         f8;    // 08
    void*         f10;   // 10
    std::uint32_t f18;   // 18
    HC_530680(void* a_ptr, RefObj* a_ref2, void* a_ptr2, RefObj* a_ref, std::uint32_t a_word);
};
static_assert(sizeof(HC_530680) == 0x20, "handle holder size");

// Story event type identifier used by the queued event call.
extern std::uint32_t g_event20b3a80;

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();
    unsigned AddEvent_Impl(unsigned a_type, void* a_event);
};

class TESObjectREFR
{
public:
    BGSLocation* GetCurrentLocation() const;

    // Builds the event payload from the object's location and two handles, then queues it on the
    // story event manager under the fixed event type.
    void Function7472e0(RefObj* a_ref, RefObj* a_ref2, void* a_ptr, std::uint32_t a_word);  // compared: 0x7472e0
};
