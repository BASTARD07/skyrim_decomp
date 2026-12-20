// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysStripUpdateModifier::Func37_140D64430, BSStripPSysData::GetPointLastUpdateTime: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysStripUpdateModifier::fUpdateDeltaTime: SYMBOLS(fo4-pdb)
// BSPSysStripUpdateModifier, BSStripPSysData, BSStripPSysData::Functionfbdb20, pointCount, a_time, a_data, a_arg3, a_arg4, a_arg5: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStripPSysData
{
public:
    float GetPointLastUpdateTime(std::uint16_t a_index) const;
    void Functionfbdb20(std::uint16_t a_index, float a_time, void* a_arg3, void* a_arg5);

    std::uint8_t unk00[0x7C];
    // 7C
    std::uint16_t pointCount;
};
static_assert(offsetof(BSStripPSysData, pointCount) == 0x7C, "point count offset");

class BSPSysStripUpdateModifier
{
public:
    bool Func37_140D64430(float a_time, BSStripPSysData* a_data, void* a_arg3, void* a_arg4, void* a_arg5);

    std::uint8_t unk00[0x30];
    // 30
    float fUpdateDeltaTime;
};
static_assert(offsetof(BSPSysStripUpdateModifier, fUpdateDeltaTime) == 0x30, "update interval offset");
