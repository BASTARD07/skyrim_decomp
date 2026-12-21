// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiStandardAllocator, NiStandardAllocator::TrackAllocate_140C26F60: CRASHLOGGER_PDB(59818@2026.10.24)
// UnkEAFA60Lock, LockFn, AllocFn, g_lockObj, g_state: GUESS(low) STANDIN; external symbols read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct UnkEAFA60Lock
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

extern UnkEAFA60Lock g_lockObj;
extern std::uint32_t g_state;

void LockFn(UnkEAFA60Lock* a_obj, std::uint32_t* a_state);
void* AllocFn(UnkEAFA60Lock* a_obj, std::size_t a_size, std::uint32_t a_flag, bool a_track);

class NiStandardAllocator
{
public:
    void* TrackAllocate_140C26F60(std::size_t* a_size, bool* a_flag, std::uint32_t a_type);  // compared: 0xeafa60
};
