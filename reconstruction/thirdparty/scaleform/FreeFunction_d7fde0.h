// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetFontData: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::GFx::MovieDataDef::LoadTaskData::GetFontData
// LoadTaskNodeStandIn: STANDIN GUESS(low)
// LoadTaskDataStandIn: STANDIN GUESS(low)
// key, value, next, head: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

struct LoadTaskNodeStandIn {
    std::uint32_t key;
    std::uint8_t unk04[0x4];
    void* value;
    std::uint8_t unk10[0x8];
    // volatile: the link is re-read from the node on every step and the image keeps the key load inside the loop, which only a volatile link read reproduces; both callers pass a plain stack temporary as the key
    LoadTaskNodeStandIn* volatile next;
};
static_assert(offsetof(LoadTaskNodeStandIn, value) == 0x8, "value sits at 0x8");
static_assert(offsetof(LoadTaskNodeStandIn, next) == 0x18, "next sits at 0x18");

struct LoadTaskDataStandIn {
    std::uint8_t unk00[0x110];
    LoadTaskNodeStandIn* head;
};
static_assert(offsetof(LoadTaskDataStandIn, head) == 0x110, "head sits at 0x110");

void* GetFontData(LoadTaskDataStandIn* self, const std::uint32_t* key);  // compared: 0xd7fde0
