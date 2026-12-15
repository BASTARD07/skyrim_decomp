// Source exposure: mixed (community declarations; local target observations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ae5d0 TESObjectLAND::sub_140256770
// CI hash: 0x2aec40 ?ClearLandData@TESObjectLAND@@QEAAXXZ
// CI hash: 0x2b4ad0 ?FreeData@LoadedLandData@@QEAAXXZ
// CI hash: 0x147420 ??1LandDataScope@@QEAA@XZ
// Adapted bodies: none.
// TESObjectLAND::sub_140256770: CRASHLOGGER_PDB(59818@2026.10.24)
// loadedData: CRASHLOGGER_PDB(59818@2026.10.24); member at offset 0x40 in the PDB layout
// ClearLandData, LoadedLandData::FreeData: GUESS(low); names follow the target call order and receiver offsets
// landFlags: GUESS(low); bit 3 cleared at offset 0x28 before the calls
// g_landContext_tls_0x768: GUESS(low); thread allocation context swapped around the calls, previous value restored on exit
#pragma once
#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_landContext_tls_0x768;

struct LoadedLandData
{
    void FreeData();
};

class TESObjectLAND
{
public:
    bool sub_140256770();
    void ClearLandData();

    std::uint8_t unk00[0x28];
    std::uint32_t landFlags;
    std::uint8_t unk2C[0x14];
    LoadedLandData* loadedData;
};

static_assert(offsetof(TESObjectLAND, landFlags) == 0x28, "landFlags offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
