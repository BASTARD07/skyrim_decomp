// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESWaterSystem, TESWaterSystem::Function52cfd0, WaterItem, items, count: GUESS(low); names for the compared body
// TESWaterForm, WaterItem::water, WaterItem::value: GUESS(low); reduced local view holding only the member the body calls
// TESWaterForm::Function307010: CRASHLOGGER_PDB(59818@2026.10.24); suggested name for the called function, bound by the comparator
#pragma once

#include <cstdint>

class TESWaterForm
{
public:
    bool Function307010() const;
};

struct WaterItem
{
    std::uint8_t unk00[0x10];
    // 10
    TESWaterForm* water;
    // 18
    float value;
};

class TESWaterSystem
{
public:
    virtual ~TESWaterSystem();

    WaterItem* Function52cfd0(float a_value, TESWaterForm* a_water);

    std::uint8_t unk08[0x48];
    // 50
    WaterItem** items;
    std::uint8_t unk58[8];
    // 60
    std::uint32_t count;
};
